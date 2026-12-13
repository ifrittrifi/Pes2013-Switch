#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_821B0000"))) PPC_WEAK_FUNC(sub_821B0000);
PPC_FUNC_IMPL(__imp__sub_821B0000) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// li r10,20
	ctx.r10.s64 = 20;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r8,r9,-14352
	ctx.r8.s64 = ctx.r9.s64 + -14352;
	// lis r9,-31950
	ctx.r9.s64 = -2093875200;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,23808
	ctx.r11.s64 = ctx.r11.s64 + 23808;
	// addi r9,r9,7744
	ctx.r9.s64 = ctx.r9.s64 + 7744;
	// addi r10,r8,-4
	ctx.r10.s64 = ctx.r8.s64 + -4;
loc_821B0024:
	// lwz r7,32(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x821b0040
	if (!cr6.eq) goto loc_821B0040;
	// stw r11,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
loc_821B0040:
	// stwu r8,44(r10)
	ea = 44 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// bdnz 0x821b0024
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B0024;
	// b 0x821b03c8
	sub_821B03C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B0054"))) PPC_WEAK_FUNC(sub_821B0054);
PPC_FUNC_IMPL(__imp__sub_821B0054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0058"))) PPC_WEAK_FUNC(sub_821B0058);
PPC_FUNC_IMPL(__imp__sub_821B0058) {
	PPC_FUNC_PROLOGUE();
	// b 0x821b0158
	sub_821B0158(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B005C"))) PPC_WEAK_FUNC(sub_821B005C);
PPC_FUNC_IMPL(__imp__sub_821B005C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0060"))) PPC_WEAK_FUNC(sub_821B0060);
PPC_FUNC_IMPL(__imp__sub_821B0060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a10550
	sub_82A10550(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B006C"))) PPC_WEAK_FUNC(sub_821B006C);
PPC_FUNC_IMPL(__imp__sub_821B006C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B0070"))) PPC_WEAK_FUNC(sub_821B0070);
PPC_FUNC_IMPL(__imp__sub_821B0070) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B0078;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// addic. r31,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r31.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt 0x821b00a8
	if (cr0.lt) goto loc_821B00A8;
loc_821B0090:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x821B009C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// add r30,r30,r29
	ctx.r30.u64 = ctx.r30.u64 + ctx.r29.u64;
	// bge 0x821b0090
	if (!cr0.lt) goto loc_821B0090;
loc_821B00A8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B00B0"))) PPC_WEAK_FUNC(sub_821B00B0);
PPC_FUNC_IMPL(__imp__sub_821B00B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B00B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mullw r11,r4,r5
	ctx.r11.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r5.s32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// addic. r31,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r31.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// add r30,r11,r3
	ctx.r30.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blt 0x821b00ec
	if (cr0.lt) goto loc_821B00EC;
loc_821B00D4:
	// subf r30,r29,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r29.s64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x821B00E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bge 0x821b00d4
	if (!cr0.lt) goto loc_821B00D4;
loc_821B00EC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B00F4"))) PPC_WEAK_FUNC(sub_821B00F4);
PPC_FUNC_IMPL(__imp__sub_821B00F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B00F8"))) PPC_WEAK_FUNC(sub_821B00F8);
PPC_FUNC_IMPL(__imp__sub_821B00F8) {
	PPC_FUNC_PROLOGUE();
	// li r4,16
	ctx.r4.s64 = 16;
	// b 0x82a10568
	sub_82A10568(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B0100"))) PPC_WEAK_FUNC(sub_821B0100);
PPC_FUNC_IMPL(__imp__sub_821B0100) {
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
	// mullw r30,r3,r4
	ctx.r30.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r4.s32);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10568
	ctx.lr = 0x821B0124;
	sub_82A10568(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b013c
	if (cr0.eq) goto loc_821B013C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B013C;
	sub_82A0FBE0(ctx, base);
loc_821B013C:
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

__attribute__((alias("__imp__sub_821B0158"))) PPC_WEAK_FUNC(sub_821B0158);
PPC_FUNC_IMPL(__imp__sub_821B0158) {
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
	// bne cr6,0x821b0170
	if (!cr6.eq) goto loc_821B0170;
	// li r3,1
	ctx.r3.s64 = 1;
loc_821B0170:
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x82a10568
	ctx.lr = 0x821B0178;
	sub_82A10568(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821b0198
	if (!cr0.eq) goto loc_821B0198;
	// bl 0x82a0f5d8
	ctx.lr = 0x821B0184;
	sub_82A0F5D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b0194
	if (cr0.eq) goto loc_821B0194;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// bctrl 
	ctx.lr = 0x821B0194;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821B0194:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B0198:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B01A8"))) PPC_WEAK_FUNC(sub_821B01A8);
PPC_FUNC_IMPL(__imp__sub_821B01A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r25,14652(r5)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r5.u32 + 14652);
	// lwz r16,-23640(r21)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r21.u32 + -23640);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// addi r11,r11,-2316
	ctx.r11.s64 = ctx.r11.s64 + -2316;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r10,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r6,r31,80
	ctx.r6.s64 = ctx.r31.s64 + 80;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lis r3,16493
	ctx.r3.s64 = 1080885248;
	// ori r3,r3,5000
	ctx.r3.u64 = ctx.r3.u64 | 5000;
	// bl 0x82a38278
	ctx.lr = 0x821B0208;
	sub_82A38278(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B01B0"))) PPC_WEAK_FUNC(sub_821B01B0);
PPC_FUNC_IMPL(__imp__sub_821B01B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// addi r11,r11,-2316
	ctx.r11.s64 = ctx.r11.s64 + -2316;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r10,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r6,r31,80
	ctx.r6.s64 = ctx.r31.s64 + 80;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lis r3,16493
	ctx.r3.s64 = 1080885248;
	// ori r3,r3,5000
	ctx.r3.u64 = ctx.r3.u64 | 5000;
	// bl 0x82a38278
	ctx.lr = 0x821B0208;
	sub_82A38278(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B0228"))) PPC_WEAK_FUNC(sub_821B0228);
PPC_FUNC_IMPL(__imp__sub_821B0228) {
	PPC_FUNC_PROLOGUE();
	// li r3,-1
	ctx.r3.s64 = -1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B0234"))) PPC_WEAK_FUNC(sub_821B0234);
PPC_FUNC_IMPL(__imp__sub_821B0234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0238"))) PPC_WEAK_FUNC(sub_821B0238);
PPC_FUNC_IMPL(__imp__sub_821B0238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x821B0240;
	__savegprlr_24(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a380d8
	ctx.lr = 0x821B0254;
	sub_82A380D8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83253aac
	ctx.lr = 0x821B025C;
	__imp__XGetVideoMode(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// li r29,2
	ctx.r29.s64 = 2;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x821b02a0
	if (!cr6.eq) goto loc_821B02A0;
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// li r30,720
	ctx.r30.s64 = 720;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// bne cr6,0x821b0298
	if (!cr6.eq) goto loc_821B0298;
	// li r31,1280
	ctx.r31.s64 = 1280;
loc_821B028C:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x821b031c
	goto loc_821B031C;
loc_821B0298:
	// li r31,960
	ctx.r31.s64 = 960;
	// b 0x821b028c
	goto loc_821B028C;
loc_821B02A0:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lwz r10,108(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lfs f13,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// li r28,4
	ctx.r28.s64 = 4;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lfs f0,80(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// bne cr6,0x821b02d8
	if (!cr6.eq) goto loc_821B02D8;
	// li r31,1280
	ctx.r31.s64 = 1280;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// li r30,720
	ctx.r30.s64 = 720;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// b 0x821b02f8
	goto loc_821B02F8;
loc_821B02D8:
	// li r31,640
	ctx.r31.s64 = 640;
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// li r30,576
	ctx.r30.s64 = 576;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// beq cr6,0x821b02f8
	if (cr6.eq) goto loc_821B02F8;
	// li r30,480
	ctx.r30.s64 = 480;
loc_821B02F8:
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821b0310
	if (cr6.eq) goto loc_821B0310;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// b 0x821b031c
	goto loc_821B031C;
loc_821B0310:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x821b031c
	if (cr6.eq) goto loc_821B031C;
	// li r28,3
	ctx.r28.s64 = 3;
loc_821B031C:
	// bl 0x82305bc8
	ctx.lr = 0x821B0320;
	sub_82305BC8(ctx, base);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// stw r29,144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 144, ctx.r29.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r29,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r29.u32);
	// addi r5,r10,-31324
	ctx.r5.s64 = ctx.r10.s64 + -31324;
	// stw r31,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r31.u32);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// stw r7,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// lwz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r27,4(r8)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r26,8(r8)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// li r24,6
	ctx.r24.s64 = 6;
	// lwz r25,12(r8)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// stw r31,-31324(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31324, ctx.r31.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r4,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r4.u32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// stw r29,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r29.u32);
	// stw r7,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r7.u32);
	// addi r4,r3,100
	ctx.r4.s64 = ctx.r3.s64 + 100;
	// stw r30,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r30.u32);
	// stw r27,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r27.u32);
	// stw r26,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r26.u32);
	// stw r25,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r25.u32);
	// stw r31,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r31.u32);
	// stw r24,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r24.u32);
	// stw r30,20(r5)
	PPC_STORE_U32(ctx.r5.u32 + 20, ctx.r30.u32);
	// stw r29,24(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24, ctx.r29.u32);
	// stw r10,28(r5)
	PPC_STORE_U32(ctx.r5.u32 + 28, ctx.r10.u32);
	// stw r7,32(r5)
	PPC_STORE_U32(ctx.r5.u32 + 32, ctx.r7.u32);
	// stw r30,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r30.u32);
	// stw r9,40(r5)
	PPC_STORE_U32(ctx.r5.u32 + 40, ctx.r9.u32);
	// stw r7,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r7.u32);
	// stw r6,36(r5)
	PPC_STORE_U32(ctx.r5.u32 + 36, ctx.r6.u32);
	// stw r28,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r28.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B03C8"))) PPC_WEAK_FUNC(sub_821B03C8);
PPC_FUNC_IMPL(__imp__sub_821B03C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x821B03D0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31885
	ctx.r31.s64 = -2089615360;
	// lwz r11,-24800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24800);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821b040c
	if (!cr0.eq) goto loc_821B040C;
	// lis r9,-31885
	ctx.r9.s64 = -2089615360;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// addi r10,r10,-2256
	ctx.r10.s64 = ctx.r10.s64 + -2256;
	// stw r11,-24800(r31)
	PPC_STORE_U32(ctx.r31.u32 + -24800, ctx.r11.u32);
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// stw r10,-32728(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32728, ctx.r10.u32);
	// addi r3,r8,19280
	ctx.r3.s64 = ctx.r8.s64 + 19280;
	// bl 0x82a10528
	ctx.lr = 0x821B0408;
	sub_82A10528(ctx, base);
	// lwz r11,-24800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24800);
loc_821B040C:
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821b0430
	if (!cr0.eq) goto loc_821B0430;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,-24800(r31)
	PPC_STORE_U32(ctx.r31.u32 + -24800, ctx.r11.u32);
	// bl 0x822a2880
	ctx.lr = 0x821B0420;
	sub_822A2880(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19264
	ctx.r3.s64 = ctx.r11.s64 + 19264;
	// bl 0x82a10528
	ctx.lr = 0x821B042C;
	sub_82A10528(ctx, base);
	// lwz r11,-24800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24800);
loc_821B0430:
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// rlwinm. r9,r11,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r29,r10,32528
	ctx.r29.s64 = ctx.r10.s64 + 32528;
	// bne 0x821b0474
	if (!cr0.eq) goto loc_821B0474;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,-24800(r31)
	PPC_STORE_U32(ctx.r31.u32 + -24800, ctx.r11.u32);
	// bl 0x822a1e68
	ctx.lr = 0x821B044C;
	sub_822A1E68(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,26276
	ctx.r9.s64 = ctx.r10.s64 + 26276;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,68(r29)
	PPC_STORE_U32(ctx.r29.u32 + 68, ctx.r11.u32);
	// stw r9,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r9.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// stw r10,72(r29)
	PPC_STORE_U32(ctx.r29.u32 + 72, ctx.r10.u32);
	// addi r3,r11,19216
	ctx.r3.s64 = ctx.r11.s64 + 19216;
	// bl 0x82a10528
	ctx.lr = 0x821B0474;
	sub_82A10528(ctx, base);
loc_821B0474:
	// bl 0x822a4798
	ctx.lr = 0x821B0478;
	sub_822A4798(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822cfb18
	ctx.lr = 0x821B0480;
	sub_822CFB18(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822d1fb8
	ctx.lr = 0x821B0488;
	sub_822D1FB8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822d1c78
	ctx.lr = 0x821B0490;
	sub_822D1C78(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x82299458
	ctx.lr = 0x821B0498;
	sub_82299458(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x82299cb0
	ctx.lr = 0x821B04A0;
	sub_82299CB0(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r24,r11,32660
	ctx.r24.s64 = ctx.r11.s64 + 32660;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822a2b48
	ctx.lr = 0x821B04B8;
	sub_822A2B48(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822a2b48
	ctx.lr = 0x821B04C4;
	sub_822A2B48(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822a2b48
	ctx.lr = 0x821B04D0;
	sub_822A2B48(ctx, base);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r11,r11,31328
	ctx.r11.s64 = ctx.r11.s64 + 31328;
	// addi r4,r11,52
	ctx.r4.s64 = ctx.r11.s64 + 52;
	// bl 0x822a2b48
	ctx.lr = 0x821B04E4;
	sub_822A2B48(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x822a2b48
	ctx.lr = 0x821B04F0;
	sub_822A2B48(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822a2b48
	ctx.lr = 0x821B04FC;
	sub_822A2B48(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x822a2b48
	ctx.lr = 0x821B0508;
	sub_822A2B48(ctx, base);
	// bl 0x821b01b0
	ctx.lr = 0x821B050C;
	sub_821B01B0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r30,r11,31272
	ctx.r30.s64 = ctx.r11.s64 + 31272;
	// stw r31,-32680(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32680, ctx.r31.u32);
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x83253a9c
	ctx.lr = 0x821B0524;
	__imp__XamLoaderGetLaunchDataSize(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821b0564
	if (!cr0.eq) goto loc_821B0564;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x821b0158
	ctx.lr = 0x821B0534;
	sub_821B0158(ctx, base);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x83253acc
	ctx.lr = 0x821B0540;
	__imp__XamLoaderGetLaunchData(ctx, base);
	// lis r10,17220
	ctx.r10.s64 = 1128529920;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// ori r11,r10,22577
	ctx.r11.u64 = ctx.r10.u64 | 22577;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821B0564:
	// bl 0x821b0238
	ctx.lr = 0x821B0568;
	sub_821B0238(ctx, base);
	// bl 0x83253abc
	ctx.lr = 0x821B056C;
	__imp__XGetGameRegion(ctx, base);
	// cmplwi cr6,r3,508
	cr6.compare<uint32_t>(ctx.r3.u32, 508, xer);
	// bgt cr6,0x821b05a0
	if (cr6.gt) goto loc_821B05A0;
	// beq cr6,0x821b05ac
	if (cr6.eq) goto loc_821B05AC;
	// cmplwi cr6,r3,255
	cr6.compare<uint32_t>(ctx.r3.u32, 255, xer);
	// beq cr6,0x821b0598
	if (cr6.eq) goto loc_821B0598;
	// cmplwi cr6,r3,257
	cr6.compare<uint32_t>(ctx.r3.u32, 257, xer);
	// beq cr6,0x821b0590
	if (cr6.eq) goto loc_821B0590;
	// cmplwi cr6,r3,258
	cr6.compare<uint32_t>(ctx.r3.u32, 258, xer);
	// b 0x821b05a4
	goto loc_821B05A4;
loc_821B0590:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x821b05b0
	goto loc_821B05B0;
loc_821B0598:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821b05b0
	goto loc_821B05B0;
loc_821B05A0:
	// cmplwi cr6,r3,511
	cr6.compare<uint32_t>(ctx.r3.u32, 511, xer);
loc_821B05A4:
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x821b05b0
	if (!cr6.eq) goto loc_821B05B0;
loc_821B05AC:
	// li r11,3
	ctx.r11.s64 = 3;
loc_821B05B0:
	// li r10,4
	ctx.r10.s64 = 4;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r8,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r8.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,31572(r9)
	PPC_STORE_U32(ctx.r9.u32 + 31572, ctx.r11.u32);
	// bl 0x822a1f70
	ctx.lr = 0x821B05D8;
	sub_822A1F70(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B05E0"))) PPC_WEAK_FUNC(sub_821B05E0);
PPC_FUNC_IMPL(__imp__sub_821B05E0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-2304
	ctx.r11.s64 = ctx.r11.s64 + -2304;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x821b060c
	if (cr0.eq) goto loc_821B060C;
	// bl 0x82a10550
	ctx.lr = 0x821B060C;
	sub_82A10550(ctx, base);
loc_821B060C:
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

__attribute__((alias("__imp__sub_821B0624"))) PPC_WEAK_FUNC(sub_821B0624);
PPC_FUNC_IMPL(__imp__sub_821B0624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0628"))) PPC_WEAK_FUNC(sub_821B0628);
PPC_FUNC_IMPL(__imp__sub_821B0628) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lwsync 
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
loc_821B063C:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r11
	ea = ctx.r11.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r11
	ea = ctx.r11.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821b063c
	if (!cr0.eq) goto loc_821B063C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe. r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b0670
	if (cr0.eq) goto loc_821B0670;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x821b0690
	goto loc_821B0690;
loc_821B0670:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b068c
	if (cr6.eq) goto loc_821B068C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B068C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821B068C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B0690:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B06A0"))) PPC_WEAK_FUNC(sub_821B06A0);
PPC_FUNC_IMPL(__imp__sub_821B06A0) {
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
	// add r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 + ctx.r5.u64;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// add r10,r4,r6
	ctx.r10.u64 = ctx.r4.u64 + ctx.r6.u64;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-29508(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29508);
	// bl 0x822e7d88
	ctx.lr = 0x821B06D4;
	sub_822E7D88(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B06E4"))) PPC_WEAK_FUNC(sub_821B06E4);
PPC_FUNC_IMPL(__imp__sub_821B06E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B06E8"))) PPC_WEAK_FUNC(sub_821B06E8);
PPC_FUNC_IMPL(__imp__sub_821B06E8) {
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
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0158
	ctx.lr = 0x821B06FC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b070c
	if (cr0.eq) goto loc_821B070C;
	// bl 0x82240c38
	ctx.lr = 0x821B0708;
	sub_82240C38(ctx, base);
	// b 0x821b0710
	goto loc_821B0710;
loc_821B070C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B0710:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r11,r11,31896
	ctx.r11.s64 = ctx.r11.s64 + 31896;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B072C"))) PPC_WEAK_FUNC(sub_821B072C);
PPC_FUNC_IMPL(__imp__sub_821B072C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0730"))) PPC_WEAK_FUNC(sub_821B0730);
PPC_FUNC_IMPL(__imp__sub_821B0730) {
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
	// li r3,488
	ctx.r3.s64 = 488;
	// bl 0x821b0158
	ctx.lr = 0x821B0744;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b0754
	if (cr0.eq) goto loc_821B0754;
	// bl 0x821bd3e8
	ctx.lr = 0x821B0750;
	sub_821BD3E8(ctx, base);
	// b 0x821b0758
	goto loc_821B0758;
loc_821B0754:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B0758:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r11,r11,31368
	ctx.r11.s64 = ctx.r11.s64 + 31368;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B0774"))) PPC_WEAK_FUNC(sub_821B0774);
PPC_FUNC_IMPL(__imp__sub_821B0774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0778"))) PPC_WEAK_FUNC(sub_821B0778);
PPC_FUNC_IMPL(__imp__sub_821B0778) {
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
	// li r3,204
	ctx.r3.s64 = 204;
	// bl 0x821b0158
	ctx.lr = 0x821B078C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b07a4
	if (cr0.eq) goto loc_821B07A4;
	// bl 0x8231d260
	ctx.lr = 0x821B0798;
	sub_8231D260(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-32188(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32188, ctx.r3.u32);
	// b 0x821b07b0
	goto loc_821B07B0;
loc_821B07A4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32188(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32188, ctx.r11.u32);
loc_821B07B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B07C0"))) PPC_WEAK_FUNC(sub_821B07C0);
PPC_FUNC_IMPL(__imp__sub_821B07C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B07C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82306130
	ctx.lr = 0x821B07D4;
	sub_82306130(ctx, base);
	// bl 0x82305bc8
	ctx.lr = 0x821B07D8;
	sub_82305BC8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r3,100
	ctx.r5.s64 = ctx.r3.s64 + 100;
	// stb r6,172(r3)
	PPC_STORE_U8(ctx.r3.u32 + 172, ctx.r6.u8);
	// addi r4,r3,88
	ctx.r4.s64 = ctx.r3.s64 + 88;
	// bl 0x82305c10
	ctx.lr = 0x821B07EC;
	sub_82305C10(ctx, base);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821b0854
	if (cr6.eq) goto loc_821B0854;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r10,r11,-29712
	ctx.r10.s64 = ctx.r11.s64 + -29712;
	// lwz r11,116(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821b0850
	if (cr6.eq) goto loc_821B0850;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// stw r6,116(r10)
	PPC_STORE_U32(ctx.r10.u32 + 116, ctx.r6.u32);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// lwz r11,-29508(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -29508);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b0850
	if (cr6.eq) goto loc_821B0850;
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// lis r8,-31947
	ctx.r8.s64 = -2093678592;
	// addi r9,r9,-22200
	ctx.r9.s64 = ctx.r9.s64 + -22200;
	// addi r8,r8,-22212
	ctx.r8.s64 = ctx.r8.s64 + -22212;
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r9,14000(r11)
	PPC_STORE_U32(ctx.r11.u32 + 14000, ctx.r9.u32);
	// lwz r10,116(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	// lwz r9,12284(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12284);
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// rlwimi r9,r10,23,2,8
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 23) & 0x3F800000) | (ctx.r9.u64 & 0xFFFFFFFFC07FFFFF);
	// stw r9,12284(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12284, ctx.r9.u32);
loc_821B0850:
	// stw r6,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r6.u32);
loc_821B0854:
	// bl 0x821b3160
	ctx.lr = 0x821B0858;
	sub_821B3160(ctx, base);
	// bl 0x82271b60
	ctx.lr = 0x821B085C;
	sub_82271B60(ctx, base);
	// bl 0x821bd130
	ctx.lr = 0x821B0860;
	sub_821BD130(ctx, base);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// bl 0x8224b6d8
	ctx.lr = 0x821B0868;
	sub_8224B6D8(ctx, base);
	// bl 0x8231ce08
	ctx.lr = 0x821B086C;
	sub_8231CE08(ctx, base);
	// bl 0x82244090
	ctx.lr = 0x821B0870;
	sub_82244090(ctx, base);
	// bl 0x821cf038
	ctx.lr = 0x821B0874;
	sub_821CF038(ctx, base);
	// bl 0x8240c430
	ctx.lr = 0x821B0878;
	sub_8240C430(ctx, base);
	// bl 0x821bfbc8
	ctx.lr = 0x821B087C;
	sub_821BFBC8(ctx, base);
	// bl 0x821b06e8
	ctx.lr = 0x821B0880;
	sub_821B06E8(ctx, base);
	// bl 0x821b0730
	ctx.lr = 0x821B0884;
	sub_821B0730(ctx, base);
	// bl 0x821b0778
	ctx.lr = 0x821B0888;
	sub_821B0778(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-32696(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32696);
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b2298
	ctx.lr = 0x821B0898;
	sub_821B2298(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B08AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82271450
	ctx.lr = 0x821B08B0;
	sub_82271450(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lfs f0,30496(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30496);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-22556(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -22556, temp.u32);
	// bl 0x8224dff0
	ctx.lr = 0x821B08C4;
	sub_8224DFF0(ctx, base);
	// bl 0x8224d7b8
	ctx.lr = 0x821B08C8;
	sub_8224D7B8(ctx, base);
	// bl 0x8224dff0
	ctx.lr = 0x821B08CC;
	sub_8224DFF0(ctx, base);
	// bl 0x8224ddb0
	ctx.lr = 0x821B08D0;
	sub_8224DDB0(ctx, base);
	// bl 0x82310ad0
	ctx.lr = 0x821B08D4;
	sub_82310AD0(ctx, base);
	// bl 0x82306b28
	ctx.lr = 0x821B08D8;
	sub_82306B28(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1098
	ctx.lr = 0x821B08E0;
	sub_821B1098(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B08EC"))) PPC_WEAK_FUNC(sub_821B08EC);
PPC_FUNC_IMPL(__imp__sub_821B08EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B08F0"))) PPC_WEAK_FUNC(sub_821B08F0);
PPC_FUNC_IMPL(__imp__sub_821B08F0) {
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
	ctx.lr = 0x821B08F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x821b6c10
	ctx.lr = 0x821B0904;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x821B090C;
	sub_821B7198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq 0x821b0940
	if (cr0.eq) goto loc_821B0940;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,31344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31344);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0940
	if (cr6.eq) goto loc_821B0940;
	// bl 0x82a10550
	ctx.lr = 0x821B092C;
	sub_82A10550(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,31344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 31344, ctx.r28.u32);
	// b 0x821b0940
	goto loc_821B0940;
loc_821B0938:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x821B0940;
	sub_82A38568(ctx, base);
loc_821B0940:
	// bl 0x82368c48
	ctx.lr = 0x821B0944;
	sub_82368C48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b0938
	if (!cr0.eq) goto loc_821B0938;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-32672(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32672);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x822d9da8
	ctx.lr = 0x821B095C;
	sub_822D9DA8(ctx, base);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// bl 0x821bab78
	ctx.lr = 0x821B0964;
	sub_821BAB78(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x82a3ac60
	ctx.lr = 0x821B0974;
	sub_82A3AC60(ctx, base);
	// b 0x821b097c
	goto loc_821B097C;
loc_821B0978:
	// bl 0x82a38568
	ctx.lr = 0x821B097C;
	sub_82A38568(ctx, base);
loc_821B097C:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b0978
	if (!cr6.eq) goto loc_821B0978;
	// bl 0x821b2c68
	ctx.lr = 0x821B0994;
	sub_821B2C68(ctx, base);
	// bl 0x82368b40
	ctx.lr = 0x821B0998;
	sub_82368B40(ctx, base);
	// bl 0x822425d0
	ctx.lr = 0x821B099C;
	sub_822425D0(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32668(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32668);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b09c8
	if (cr6.eq) goto loc_821B09C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B09C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-32668(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32668, ctx.r28.u32);
loc_821B09C8:
	// bl 0x82310638
	ctx.lr = 0x821B09CC;
	sub_82310638(ctx, base);
	// bl 0x8224dff0
	ctx.lr = 0x821B09D0;
	sub_8224DFF0(ctx, base);
	// bl 0x8224e560
	ctx.lr = 0x821B09D4;
	sub_8224E560(ctx, base);
	// bl 0x8224d7b8
	ctx.lr = 0x821B09D8;
	sub_8224D7B8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b0a24
	if (cr0.eq) goto loc_821B0A24;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b09f4
	if (cr6.eq) goto loc_821B09F4;
	// bl 0x82a10550
	ctx.lr = 0x821B09F0;
	sub_82A10550(ctx, base);
	// stw r28,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r28.u32);
loc_821B09F4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r28,31912(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31912, ctx.r28.u32);
	// beq cr6,0x821b0a10
	if (cr6.eq) goto loc_821B0A10;
	// bl 0x82a10550
	ctx.lr = 0x821B0A10;
	sub_82A10550(ctx, base);
loc_821B0A10:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B0A24;
	sub_82A10550(ctx, base);
loc_821B0A24:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,31916(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31916);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b0a44
	if (cr6.eq) goto loc_821B0A44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224dbb8
	ctx.lr = 0x821B0A3C;
	sub_8224DBB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B0A44;
	sub_82A10550(ctx, base);
loc_821B0A44:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32580(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32580);
	// bl 0x8230eff8
	ctx.lr = 0x821B0A50;
	sub_8230EFF8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32572(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32572);
	// bl 0x8230eff8
	ctx.lr = 0x821B0A5C;
	sub_8230EFF8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32576(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32576);
	// bl 0x8230eff8
	ctx.lr = 0x821B0A68;
	sub_8230EFF8(ctx, base);
	// lwz r11,-32580(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32580);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821b0acc
	if (!cr6.eq) goto loc_821B0ACC;
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x821b0ab4
	goto loc_821B0AB4;
loc_821B0A84:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,48(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821b0ab0
	if (cr6.eq) goto loc_821B0AB0;
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x821b0ab0
	if (!cr6.eq) goto loc_821B0AB0;
	// li r8,7
	ctx.r8.s64 = 7;
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// stw r7,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
loc_821B0AB0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821B0AB4:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x821b0a84
	if (!cr6.eq) goto loc_821B0A84;
	// b 0x821b0acc
	goto loc_821B0ACC;
loc_821B0AC0:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82a38568
	ctx.lr = 0x821B0AC8;
	sub_82A38568(ctx, base);
	// bl 0x823082e0
	ctx.lr = 0x821B0ACC;
	sub_823082E0(ctx, base);
loc_821B0ACC:
	// bl 0x823085b8
	ctx.lr = 0x821B0AD0;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b0ac0
	if (cr0.eq) goto loc_821B0AC0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32696(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32696);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B0AF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82309aa0
	ctx.lr = 0x821B0AF4;
	sub_82309AA0(ctx, base);
	// bl 0x82309b40
	ctx.lr = 0x821B0AF8;
	sub_82309B40(ctx, base);
	// bl 0x823b3590
	ctx.lr = 0x821B0AFC;
	sub_823B3590(ctx, base);
	// bl 0x82a36038
	ctx.lr = 0x821B0B00;
	sub_82A36038(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r28,-31912(r10)
	PPC_STORE_U8(ctx.r10.u32 + -31912, ctx.r28.u8);
	// lwz r11,-32188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32188);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0b2c
	if (cr6.eq) goto loc_821B0B2C;
	// bl 0x8231d5a0
	ctx.lr = 0x821B0B24;
	sub_8231D5A0(ctx, base);
	// lwz r11,-32188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32188);
	// stw r28,108(r11)
	PPC_STORE_U32(ctx.r11.u32 + 108, ctx.r28.u32);
loc_821B0B2C:
	// bl 0x82320e98
	ctx.lr = 0x821B0B30;
	sub_82320E98(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r29,-32136(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32136);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x821b0b50
	if (cr6.eq) goto loc_821B0B50;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82321720
	ctx.lr = 0x821B0B48;
	sub_82321720(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B0B50;
	sub_82A10550(ctx, base);
loc_821B0B50:
	// stw r28,-32136(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32136, ctx.r28.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// bl 0x8231cfe0
	ctx.lr = 0x821B0B5C;
	sub_8231CFE0(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-32140(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32140);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0b78
	if (cr6.eq) goto loc_821B0B78;
	// bl 0x821b0628
	ctx.lr = 0x821B0B70;
	sub_821B0628(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-32140(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32140, ctx.r28.u32);
loc_821B0B78:
	// lwz r3,-32188(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32188);
	// stw r28,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r28.u32);
	// bl 0x8231d930
	ctx.lr = 0x821B0B84;
	sub_8231D930(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r28,-32188(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32188, ctx.r28.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// lwz r31,31368(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31368);
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// subfe r11,r11,r31
	temp.u8 = (~ctx.r11.u32 + ctx.r31.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r31.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r31.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b0bdc
	if (cr0.eq) goto loc_821B0BDC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bd2d8
	ctx.lr = 0x821B0BB0;
	sub_821BD2D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b0bc4
	if (cr0.eq) goto loc_821B0BC4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bdb18
	ctx.lr = 0x821B0BC4;
	sub_821BDB18(ctx, base);
loc_821B0BC4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b0bdc
	if (cr6.eq) goto loc_821B0BDC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bd708
	ctx.lr = 0x821B0BD4;
	sub_821BD708(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B0BDC;
	sub_82A10550(ctx, base);
loc_821B0BDC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31896(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31896);
	// bl 0x82240dd8
	ctx.lr = 0x821B0BE8;
	sub_82240DD8(ctx, base);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r31,31372(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31372);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x821b0c2c
	if (cr0.eq) goto loc_821B0C2C;
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x821b0c18
	if (cr6.eq) goto loc_821B0C18;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bf7c8
	ctx.lr = 0x821B0C0C;
	sub_821BF7C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B0C14;
	sub_82A10550(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_821B0C18:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,31372(r29)
	PPC_STORE_U32(ctx.r29.u32 + 31372, ctx.r28.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B0C2C;
	sub_82A10550(ctx, base);
loc_821B0C2C:
	// bl 0x8240c800
	ctx.lr = 0x821B0C30;
	sub_8240C800(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,31404(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31404);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x821b0c50
	if (cr0.eq) goto loc_821B0C50;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821cfbd8
	ctx.lr = 0x821B0C4C;
	sub_821CFBD8(ctx, base);
	// lwz r31,31404(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31404);
loc_821B0C50:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b0ca8
	if (cr6.eq) goto loc_821B0CA8;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0c7c
	if (cr6.eq) goto loc_821B0C7C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B0C78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_821B0C7C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0c98
	if (cr6.eq) goto loc_821B0C98;
	// bl 0x82a10550
	ctx.lr = 0x821B0C8C;
	sub_82A10550(ctx, base);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_821B0C98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B0CA0;
	sub_82A10550(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,31404(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31404, ctx.r28.u32);
loc_821B0CA8:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,31400(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31400);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b0cdc
	if (cr6.eq) goto loc_821B0CDC;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0ccc
	if (cr6.eq) goto loc_821B0CCC;
	// bl 0x82a10550
	ctx.lr = 0x821B0CC8;
	sub_82A10550(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_821B0CCC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B0CD4;
	sub_82A10550(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,31400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31400, ctx.r28.u32);
loc_821B0CDC:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,31908(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31908);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0d08
	if (cr6.eq) goto loc_821B0D08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B0D00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,31908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 31908, ctx.r28.u32);
loc_821B0D08:
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// bl 0x821b0628
	ctx.lr = 0x821B0D10;
	sub_821B0628(ctx, base);
	// bl 0x82272660
	ctx.lr = 0x821B0D14;
	sub_82272660(ctx, base);
	// bl 0x82305bc8
	ctx.lr = 0x821B0D18;
	sub_82305BC8(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32684(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32684);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0d44
	if (cr6.eq) goto loc_821B0D44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B0D3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-32684(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32684, ctx.r28.u32);
loc_821B0D44:
	// bl 0x82306418
	ctx.lr = 0x821B0D48;
	sub_82306418(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B0D54"))) PPC_WEAK_FUNC(sub_821B0D54);
PPC_FUNC_IMPL(__imp__sub_821B0D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0D58"))) PPC_WEAK_FUNC(sub_821B0D58);
PPC_FUNC_IMPL(__imp__sub_821B0D58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821B0D60;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r31,31908(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31908);
	// lwz r11,1380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1380);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b0d84
	if (!cr6.eq) goto loc_821B0D84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224ba38
	ctx.lr = 0x821B0D84;
	sub_8224BA38(ctx, base);
loc_821B0D84:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r29,1380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1380, ctx.r29.u32);
	// li r30,2
	ctx.r30.s64 = 2;
	// stb r28,1376(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1376, ctx.r28.u8);
	// lwz r31,31372(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31372);
loc_821B0DA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x821bf8f8
	ctx.lr = 0x821B0DB0;
	sub_821BF8F8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x821b0da0
	if (!cr0.eq) goto loc_821B0DA0;
	// bl 0x822425d0
	ctx.lr = 0x821B0DBC;
	sub_822425D0(ctx, base);
	// bl 0x8224d7b8
	ctx.lr = 0x821B0DC0;
	sub_8224D7B8(ctx, base);
	// lis r30,-31936
	ctx.r30.s64 = -2092957696;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// stw r29,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r29.u32);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// addi r31,r11,30096
	ctx.r31.s64 = ctx.r11.s64 + 30096;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// lwz r3,-29508(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -29508);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r4,r3,13052
	ctx.r4.s64 = ctx.r3.s64 + 13052;
	// stb r28,3120(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3120, ctx.r28.u8);
	// stb r28,3162(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3162, ctx.r28.u8);
	// stb r28,3144(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3144, ctx.r28.u8);
	// stb r28,3164(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3164, ctx.r28.u8);
	// stw r28,12288(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12288, ctx.r28.u32);
	// bl 0x822e7d88
	ctx.lr = 0x821B0E00;
	sub_822E7D88(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,-29712
	ctx.r11.s64 = ctx.r11.s64 + -29712;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r6,92(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r5,88(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x821b06a0
	ctx.lr = 0x821B0E1C;
	sub_821B06A0(ctx, base);
	// li r6,94
	ctx.r6.s64 = 94;
	// lwz r3,-29508(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -29508);
	// li r5,34
	ctx.r5.s64 = 34;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822dd7e8
	ctx.lr = 0x821B0E30;
	sub_822DD7E8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32696(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32696);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B0E48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,31876(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31876);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,31876(r11)
	PPC_STORE_U32(ctx.r11.u32 + 31876, ctx.r10.u32);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x821b0e68
	if (cr6.lt) goto loc_821B0E68;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,31876(r11)
	PPC_STORE_U32(ctx.r11.u32 + 31876, ctx.r29.u32);
loc_821B0E68:
	// lwz r9,31908(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31908);
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r29,3128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3128, ctx.r29.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r28,3162(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3162, ctx.r28.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-29508(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -29508);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stb r29,1376(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1376, ctx.r29.u8);
	// bl 0x822dd7e8
	ctx.lr = 0x821B0E94;
	sub_822DD7E8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b1020
	ctx.lr = 0x821B0E9C;
	sub_821B1020(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B0EA8"))) PPC_WEAK_FUNC(sub_821B0EA8);
PPC_FUNC_IMPL(__imp__sub_821B0EA8) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,7824(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7824);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b0ed8
	if (cr0.eq) goto loc_821B0ED8;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x821b0fc4
	goto loc_821B0FC4;
loc_821B0ED8:
	// bl 0x82305bc8
	ctx.lr = 0x821B0EDC;
	sub_82305BC8(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,31368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31368);
	// stb r10,285(r11)
	PPC_STORE_U8(ctx.r11.u32 + 285, ctx.r10.u8);
	// bl 0x821b3248
	ctx.lr = 0x821B0EF4;
	sub_821B3248(ctx, base);
	// bl 0x821b1680
	ctx.lr = 0x821B0EF8;
	sub_821B1680(ctx, base);
	// bl 0x821b3960
	ctx.lr = 0x821B0EFC;
	sub_821B3960(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32692(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32692);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B0F14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-32596(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32596);
	// lwz r3,20(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// bl 0x823f99a8
	ctx.lr = 0x821B0F24;
	sub_823F99A8(ctx, base);
	// lwz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b0f3c
	if (cr6.eq) goto loc_821B0F3C;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x823f99a8
	ctx.lr = 0x821B0F3C;
	sub_823F99A8(ctx, base);
loc_821B0F3C:
	// bl 0x823f99a8
	ctx.lr = 0x821B0F40;
	sub_823F99A8(ctx, base);
	// bl 0x823082e0
	ctx.lr = 0x821B0F44;
	sub_823082E0(ctx, base);
	// bl 0x823072b8
	ctx.lr = 0x821B0F48;
	sub_823072B8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32696(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32696);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B0F60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82311358
	ctx.lr = 0x821B0F64;
	sub_82311358(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32668);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b0f84
	if (cr6.eq) goto loc_821B0F84;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B0F84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821B0F84:
	// lwz r3,31368(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31368);
	// bl 0x821be000
	ctx.lr = 0x821B0F8C;
	sub_821BE000(ctx, base);
	// bl 0x8224d7b8
	ctx.lr = 0x821B0F90;
	sub_8224D7B8(ctx, base);
	// bl 0x8224d958
	ctx.lr = 0x821B0F94;
	sub_8224D958(ctx, base);
	// bl 0x8224d7b8
	ctx.lr = 0x821B0F98;
	sub_8224D7B8(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// bl 0x821b1118
	ctx.lr = 0x821B0FB0;
	sub_821B1118(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_821B0FC4:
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

__attribute__((alias("__imp__sub_821B0FDC"))) PPC_WEAK_FUNC(sub_821B0FDC);
PPC_FUNC_IMPL(__imp__sub_821B0FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0FE0"))) PPC_WEAK_FUNC(sub_821B0FE0);
PPC_FUNC_IMPL(__imp__sub_821B0FE0) {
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
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bne cr6,0x821b0ffc
	if (!cr6.eq) goto loc_821B0FFC;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x821b1010
	goto loc_821B1010;
loc_821B0FFC:
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x821b100c
	if (!cr6.eq) goto loc_821B100C;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x821b2c68
	ctx.lr = 0x821B100C;
	sub_821B2C68(ctx, base);
loc_821B100C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B1010:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B1020"))) PPC_WEAK_FUNC(sub_821B1020);
PPC_FUNC_IMPL(__imp__sub_821B1020) {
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
	// bl 0x822aaaf0
	ctx.lr = 0x821B1038;
	sub_822AAAF0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r11,31364(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 31364);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b1074
	if (cr0.eq) goto loc_821B1074;
	// bl 0x822a5d08
	ctx.lr = 0x821B104C;
	sub_822A5D08(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r3,-29508(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29508);
	// bl 0x822ea328
	ctx.lr = 0x821B1058;
	sub_822EA328(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r11,r11,28592
	ctx.r11.s64 = ctx.r11.s64 + 28592;
	// lwz r3,144(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// lbz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b1074
	if (cr0.eq) goto loc_821B1074;
	// bl 0x832539bc
	ctx.lr = 0x821B1074;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_821B1074:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a383c8
	ctx.lr = 0x821B107C;
	sub_82A383C8(ctx, base);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,40(r31)
	PPC_STORE_U64(ctx.r31.u32 + 40, ctx.r11.u64);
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

__attribute__((alias("__imp__sub_821B1098"))) PPC_WEAK_FUNC(sub_821B1098);
PPC_FUNC_IMPL(__imp__sub_821B1098) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// bl 0x82a383e8
	ctx.lr = 0x821B10C4;
	sub_82A383E8(ctx, base);
	// lis r10,762
	ctx.r10.s64 = 49938432;
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// ori r10,r10,61568
	ctx.r10.u64 = ctx.r10.u64 | 61568;
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// bne cr6,0x821b10e0
	if (!cr6.eq) goto loc_821B10E0;
	// lis r11,761
	ctx.r11.s64 = 49872896;
	// ori r11,r11,2104
	ctx.r11.u64 = ctx.r11.u64 | 2104;
loc_821B10E0:
	// std r30,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r30.u64);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(ctx.r11.u64, 0, xer);
	// std r30,32(r31)
	PPC_STORE_U64(ctx.r31.u32 + 32, ctx.r30.u64);
	// std r11,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r11.u64);
	// std r30,40(r31)
	PPC_STORE_U64(ctx.r31.u32 + 40, ctx.r30.u64);
	// bne cr6,0x821b1100
	if (!cr6.eq) goto loc_821B1100;
	// li r11,1000
	ctx.r11.s64 = 1000;
	// std r11,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r11.u64);
loc_821B1100:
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

__attribute__((alias("__imp__sub_821B1118"))) PPC_WEAK_FUNC(sub_821B1118);
PPC_FUNC_IMPL(__imp__sub_821B1118) {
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
	// bl 0x82305bc8
	ctx.lr = 0x821B1130;
	sub_82305BC8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x821b1168
	if (cr0.eq) goto loc_821B1168;
	// bl 0x82305bc8
	ctx.lr = 0x821B1148;
	sub_82305BC8(ctx, base);
	// lwz r11,152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x821b1160
	if (cr6.lt) goto loc_821B1160;
	// bl 0x821b11c8
	ctx.lr = 0x821B115C;
	sub_821B11C8(ctx, base);
	// b 0x821b1190
	goto loc_821B1190;
loc_821B1160:
	// bl 0x821b1318
	ctx.lr = 0x821B1164;
	sub_821B1318(ctx, base);
	// b 0x821b1190
	goto loc_821B1190;
loc_821B1168:
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r9,r9,-19752
	ctx.r9.s64 = ctx.r9.s64 + -19752;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x821b1190
	if (!cr6.lt) goto loc_821B1190;
	// li r3,1
	ctx.r3.s64 = 1;
loc_821B1190:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b11a8
	if (cr0.eq) goto loc_821B11A8;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x821b11b0
	goto loc_821B11B0;
loc_821B11A8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B11B0:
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

__attribute__((alias("__imp__sub_821B11C8"))) PPC_WEAK_FUNC(sub_821B11C8);
PPC_FUNC_IMPL(__imp__sub_821B11C8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82305bc8
	ctx.lr = 0x821B11E0;
	sub_82305BC8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x821b1200
	if (!cr6.eq) goto loc_821B1200;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lfs f13,44(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11116(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11116);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// b 0x821b120c
	goto loc_821B120C;
loc_821B1200:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,668(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	ctx.f0.f64 = double(temp.f32);
loc_821B120C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lwz r10,152(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// fctidz f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// addi r9,r9,-19716
	ctx.r9.s64 = ctx.r9.s64 + -19716;
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// blt cr6,0x821b1300
	if (cr6.lt) goto loc_821B1300;
	// cmpldi cr6,r8,0
	cr6.compare<uint64_t>(ctx.r8.u64, 0, xer);
	// beq cr6,0x821b1300
	if (cr6.eq) goto loc_821B1300;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// beq cr6,0x821b1300
	if (cr6.eq) goto loc_821B1300;
	// ld r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// ld r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// li r9,0
	ctx.r9.s64 = 0;
	// mulld r10,r10,r7
	ctx.r10.s64 = ctx.r10.s64 * ctx.r7.s64;
	// std r9,32(r31)
	PPC_STORE_U64(ctx.r31.u32 + 32, ctx.r9.u64);
	// divdu r10,r10,r11
	ctx.r10.u64 = PPCDivide(ctx.r10.u64, ctx.r11.u64);
	// tdllei r11,0
	// cmpldi cr6,r6,0
	cr6.compare<uint64_t>(ctx.r6.u64, 0, xer);
	// beq cr6,0x821b127c
	if (cr6.eq) goto loc_821B127C;
	// lwz r7,12(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpd cr6,r7,r11
	cr6.compare<int64_t>(ctx.r7.s64, ctx.r11.s64, xer);
	// ble cr6,0x821b1298
	if (!cr6.gt) goto loc_821B1298;
loc_821B127C:
	// ld r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 40);
	// std r11,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r11.u64);
	// lwz r11,152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x821b1294
	if (cr6.lt) goto loc_821B1294;
	// stw r9,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r9.u32);
loc_821B1294:
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
loc_821B1298:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x821b1300
	if (!cr6.lt) goto loc_821B1300;
	// ld r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// tdllei r8,0
	// ld r9,40(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 40);
	// divdu r11,r11,r8
	ctx.r11.u64 = PPCDivide(ctx.r11.u64, ctx.r8.u64);
	// ld r7,24(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r10,r7,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r7.s64;
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(ctx.r11.u64, ctx.r10.u64, xer);
	// bgt cr6,0x821b1300
	if (cr6.gt) goto loc_821B1300;
	// li r11,1000
	ctx.r11.s64 = 1000;
	// tdllei r8,0
	// divdu r11,r11,r8
	ctx.r11.u64 = PPCDivide(ctx.r11.u64, ctx.r8.u64);
	// rldicl r11,r11,62,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 62) & 0x3FFFFFFFFFFFFFFF;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x821b12e8
	if (!cr6.eq) goto loc_821B12E8;
	// li r3,-2
	ctx.r3.s64 = -2;
loc_821B12E8:
	// bl 0x82a38568
	ctx.lr = 0x821B12EC;
	sub_82A38568(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// b 0x821b1304
	goto loc_821B1304;
loc_821B1300:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B1304:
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

__attribute__((alias("__imp__sub_821B1318"))) PPC_WEAK_FUNC(sub_821B1318);
PPC_FUNC_IMPL(__imp__sub_821B1318) {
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
	// bl 0x82305bc8
	ctx.lr = 0x821B1330;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// ld r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 32);
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(ctx.r11.u64, 0, xer);
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// std r7,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r7.u64);
	// tdllei r10,0
	// divdu r10,r9,r10
	ctx.r10.u64 = PPCDivide(ctx.r9.u64, ctx.r10.u64);
	// beq cr6,0x821b13a8
	if (cr6.eq) goto loc_821B13A8;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// bge cr6,0x821b13a8
	if (!cr6.lt) goto loc_821B13A8;
	// mulli r8,r10,10
	ctx.r8.s64 = ctx.r10.s64 * 10;
	// ld r9,40(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 40);
	// li r7,100
	ctx.r7.s64 = 100;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// divdu r8,r8,r7
	ctx.r8.u64 = PPCDivide(ctx.r8.u64, ctx.r7.u64);
	// std r11,32(r31)
	PPC_STORE_U64(ctx.r31.u32 + 32, ctx.r11.u64);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// cmpld cr6,r9,r8
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r8.u64, xer);
	// ble cr6,0x821b13a8
	if (!cr6.gt) goto loc_821B13A8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpld cr6,r9,r11
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r11.u64, xer);
	// ble cr6,0x821b13b0
	if (!cr6.gt) goto loc_821B13B0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821b13b4
	goto loc_821B13B4;
loc_821B13A8:
	// ld r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 40);
	// std r11,32(r31)
	PPC_STORE_U64(ctx.r31.u32 + 32, ctx.r11.u64);
loc_821B13B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B13B4:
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

__attribute__((alias("__imp__sub_821B13C8"))) PPC_WEAK_FUNC(sub_821B13C8);
PPC_FUNC_IMPL(__imp__sub_821B13C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2208
	ctx.r3.s64 = ctx.r11.s64 + -2208;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B13E0"))) PPC_WEAK_FUNC(sub_821B13E0);
PPC_FUNC_IMPL(__imp__sub_821B13E0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,-23924(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23924);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821b1410
	if (cr6.eq) goto loc_821B1410;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1410;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821B1410:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1424;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a106f8
	ctx.lr = 0x821B143C;
	sub_82A106F8(ctx, base);
}

__attribute__((alias("__imp__sub_821B143C"))) PPC_WEAK_FUNC(sub_821B143C);
PPC_FUNC_IMPL(__imp__sub_821B143C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1440"))) PPC_WEAK_FUNC(sub_821B1440);
PPC_FUNC_IMPL(__imp__sub_821B1440) {
	PPC_FUNC_PROLOGUE();
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a106f8
	sub_82A106F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B1458"))) PPC_WEAK_FUNC(sub_821B1458);
PPC_FUNC_IMPL(__imp__sub_821B1458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B1460;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,36(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
loc_821B1478:
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b1490
	if (cr0.eq) goto loc_821B1490;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b14a8
	if (!cr6.eq) goto loc_821B14A8;
loc_821B1490:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bl 0x821b1868
	ctx.lr = 0x821B14A8;
	sub_821B1868(ctx, base);
loc_821B14A8:
	// lwz r31,40(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// bne cr6,0x821b1478
	if (!cr6.eq) goto loc_821B1478;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B14C4"))) PPC_WEAK_FUNC(sub_821B14C4);
PPC_FUNC_IMPL(__imp__sub_821B14C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B14C8"))) PPC_WEAK_FUNC(sub_821B14C8);
PPC_FUNC_IMPL(__imp__sub_821B14C8) {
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
	ctx.lr = 0x821B14D0;
	__savegprlr_29(ctx, base);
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
	// bne cr6,0x821b14f0
	if (!cr6.eq) goto loc_821B14F0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b1510
	goto loc_821B1510;
loc_821B14F0:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x821b1504
	if (cr6.eq) goto loc_821B1504;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821b1510
	goto loc_821B1510;
loc_821B1504:
	// lbz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 48);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821B1510:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b1550
	if (!cr0.eq) goto loc_821B1550;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r29,12(r30)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1534;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b1550
	if (cr0.eq) goto loc_821B1550;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b1550
	if (cr0.eq) goto loc_821B1550;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1558
	ctx.lr = 0x821B1550;
	sub_821B1558(ctx, base);
loc_821B1550:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B1558"))) PPC_WEAK_FUNC(sub_821B1558);
PPC_FUNC_IMPL(__imp__sub_821B1558) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b1664
	if (cr6.eq) goto loc_821B1664;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821b1af8
	ctx.lr = 0x821B158C;
	sub_821B1AF8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1458
	ctx.lr = 0x821B159C;
	sub_821B1458(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b164c
	if (cr6.eq) goto loc_821B164C;
	// lwz r9,108(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
loc_821B15AC:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b15c0
	if (cr6.eq) goto loc_821B15C0;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821B15C0:
	// lwz r10,8(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// rlwinm r11,r9,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r9,r9,30
	ctx.r9.u64 = ctx.r9.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x821b15d8
	if (cr6.gt) goto loc_821B15D8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_821B15D8:
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x821B15F8;
	sub_821B14C8(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b164c
	if (cr6.eq) goto loc_821B164C;
	// lwz r9,108(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r8,104(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// bne cr6,0x821b15ac
	if (!cr6.eq) goto loc_821B15AC;
loc_821B164C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8288c0b0
	ctx.lr = 0x821B1654;
	sub_8288C0B0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b1664
	if (cr6.eq) goto loc_821B1664;
	// bl 0x82a10550
	ctx.lr = 0x821B1664;
	sub_82A10550(ctx, base);
loc_821B1664:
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

__attribute__((alias("__imp__sub_821B167C"))) PPC_WEAK_FUNC(sub_821B167C);
PPC_FUNC_IMPL(__imp__sub_821B167C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1680"))) PPC_WEAK_FUNC(sub_821B1680);
PPC_FUNC_IMPL(__imp__sub_821B1680) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,7824
	ctx.r31.s64 = ctx.r11.s64 + 7824;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b172c
	if (cr0.eq) goto loc_821B172C;
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b172c
	if (cr0.eq) goto loc_821B172C;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_821B16B8:
	// lwz r11,-32664(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32664);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821b16d8
	if (!cr6.eq) goto loc_821B16D8;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b16e4
	if (cr6.eq) goto loc_821B16E4;
loc_821B16D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x821B16E0;
	sub_82A38568(ctx, base);
	// b 0x821b16b8
	goto loc_821B16B8;
loc_821B16E4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32696(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32696);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B16FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// bl 0x821b14c8
	ctx.lr = 0x821B1724;
	sub_821B14C8(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
loc_821B172C:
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

__attribute__((alias("__imp__sub_821B1744"))) PPC_WEAK_FUNC(sub_821B1744);
PPC_FUNC_IMPL(__imp__sub_821B1744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1748"))) PPC_WEAK_FUNC(sub_821B1748);
PPC_FUNC_IMPL(__imp__sub_821B1748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,7824
	ctx.r10.s64 = ctx.r10.s64 + 7824;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// stw r3,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r3.u32);
	// blt cr6,0x821b1838
	if (cr6.lt) goto loc_821B1838;
	// beq cr6,0x821b1830
	if (cr6.eq) goto loc_821B1830;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x821b17e4
	if (cr6.lt) goto loc_821B17E4;
	// beq cr6,0x821b17d8
	if (cr6.eq) goto loc_821B17D8;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// blt cr6,0x821b1798
	if (cr6.lt) goto loc_821B1798;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b17b0
	goto loc_821B17B0;
loc_821B1798:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_821B17B0:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,1
	ctx.r10.s64 = 1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r8,r9,-13464
	ctx.r8.s64 = ctx.r9.s64 + -13464;
	// stb r10,-13464(r9)
	PPC_STORE_U8(ctx.r9.u32 + -13464, ctx.r10.u8);
	// beq 0x821b17d0
	if (cr0.eq) goto loc_821B17D0;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x821b184c
	goto loc_821B184C;
loc_821B17D0:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x821b184c
	goto loc_821B184C;
loc_821B17D8:
	// li r11,5
	ctx.r11.s64 = 5;
loc_821B17DC:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x821b1840
	goto loc_821B1840;
loc_821B17E4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-13464
	ctx.r11.s64 = ctx.r11.s64 + -13464;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x821b1800
	if (cr6.eq) goto loc_821B1800;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// bne cr6,0x821b1810
	if (!cr6.eq) goto loc_821B1810;
loc_821B1800:
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// blr 
	return;
loc_821B1810:
	// li r9,1
	ctx.r9.s64 = 1;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// li r10,8
	ctx.r10.s64 = 8;
	// beq cr6,0x821b1828
	if (cr6.eq) goto loc_821B1828;
	// li r10,9
	ctx.r10.s64 = 9;
loc_821B1828:
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// blr 
	return;
loc_821B1830:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x821b17dc
	goto loc_821B17DC;
loc_821B1838:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_821B1840:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r8,r9,-13464
	ctx.r8.s64 = ctx.r9.s64 + -13464;
	// stb r10,-13464(r9)
	PPC_STORE_U8(ctx.r9.u32 + -13464, ctx.r10.u8);
loc_821B184C:
	// stw r11,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B1854"))) PPC_WEAK_FUNC(sub_821B1854);
PPC_FUNC_IMPL(__imp__sub_821B1854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1858"))) PPC_WEAK_FUNC(sub_821B1858);
PPC_FUNC_IMPL(__imp__sub_821B1858) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,7824
	ctx.r11.s64 = ctx.r11.s64 + 7824;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B1868"))) PPC_WEAK_FUNC(sub_821B1868);
PPC_FUNC_IMPL(__imp__sub_821B1868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B1870;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi. r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821b18ac
	if (!cr0.eq) goto loc_821B18AC;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x821b18ac
	if (cr6.gt) goto loc_821B18AC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821b1948
	ctx.lr = 0x821B18AC;
	sub_821B1948(ctx, base);
loc_821B18AC:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r29,r11,r9
	ctx.r29.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r29,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x821b18cc
	if (cr6.gt) goto loc_821B18CC;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_821B18CC:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b18f8
	if (!cr6.eq) goto loc_821B18F8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x821B18E8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b1928
	if (cr0.eq) goto loc_821B1928;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
loc_821B18F8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r29,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b1914
	if (cr0.eq) goto loc_821B1914;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_821B1914:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_821B1928:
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
	ctx.lr = 0x821B1944;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_821B1944"))) PPC_WEAK_FUNC(sub_821B1944);
PPC_FUNC_IMPL(__imp__sub_821B1944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1948"))) PPC_WEAK_FUNC(sub_821B1948);
PPC_FUNC_IMPL(__imp__sub_821B1948) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821B1950;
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
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bge cr6,0x821b1980
	if (!cr6.lt) goto loc_821B1980;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2188
	ctx.r3.s64 = ctx.r11.s64 + -2188;
	// bl 0x82a0f810
	ctx.lr = 0x821B1980;
	sub_82A0F810(ctx, base);
loc_821B1980:
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bge cr6,0x821b1990
	if (!cr6.lt) goto loc_821B1990;
	// li r10,8
	ctx.r10.s64 = 8;
loc_821B1990:
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bge cr6,0x821b19a8
	if (!cr6.lt) goto loc_821B19A8;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x821b19a8
	if (cr6.gt) goto loc_821B19A8;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
loc_821B19A8:
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r28,r11,30,2,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// bl 0x823f96c8
	ctx.lr = 0x821B19BC;
	sub_823F96C8(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r31,r28,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r31,r3
	ctx.r3.u64 = ctx.r31.u64 + ctx.r3.u64;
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
	ctx.lr = 0x821B19F0;
	sub_82A10300(ctx, base);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r3,r3,r27
	ctx.r3.u64 = ctx.r3.u64 + ctx.r27.u64;
	// cmplw cr6,r28,r29
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r29.u32, xer);
	// bgt cr6,0x821b1a6c
	if (cr6.gt) goto loc_821B1A6C;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// subf r27,r28,r29
	ctx.r27.s64 = ctx.r29.s64 - ctx.r28.s64;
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
	ctx.lr = 0x821B1A1C;
	sub_82A10300(ctx, base);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x821b1a44
	if (cr6.eq) goto loc_821B1A44;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x821b1a44
	if (cr0.eq) goto loc_821B1A44;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
loc_821B1A3C:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x821b1a3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B1A3C;
loc_821B1A44:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x821b1ad0
	if (cr6.eq) goto loc_821B1AD0;
	// addi r11,r26,-4
	ctx.r11.s64 = ctx.r26.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x821b1ad0
	if (cr0.eq) goto loc_821B1AD0;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
loc_821B1A60:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x821b1a60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B1A60;
	// b 0x821b1ad0
	goto loc_821B1AD0;
loc_821B1A6C:
	// rlwinm r28,r29,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r4,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r4.s64;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a10300
	ctx.lr = 0x821B1A84;
	sub_82A10300(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// add r4,r28,r11
	ctx.r4.u64 = ctx.r28.u64 + ctx.r11.u64;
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
	ctx.lr = 0x821B1AA8;
	sub_82A10300(ctx, base);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x821b1ad0
	if (cr6.eq) goto loc_821B1AD0;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x821b1ad0
	if (cr0.eq) goto loc_821B1AD0;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_821B1AC8:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x821b1ac8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B1AC8;
loc_821B1AD0:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b1ae0
	if (cr6.eq) goto loc_821B1AE0;
	// bl 0x82a10550
	ctx.lr = 0x821B1AE0;
	sub_82A10550(ctx, base);
loc_821B1AE0:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r26,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r26.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B1AF8"))) PPC_WEAK_FUNC(sub_821B1AF8);
PPC_FUNC_IMPL(__imp__sub_821B1AF8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B1B20;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b1b70
	if (cr0.eq) goto loc_821B1B70;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// std r11,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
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
loc_821B1B70:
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
	ctx.lr = 0x821B1B88;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_821B1B88"))) PPC_WEAK_FUNC(sub_821B1B88);
PPC_FUNC_IMPL(__imp__sub_821B1B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,32(r4)
	PPC_STORE_U32(ctx.r4.u32 + 32, ctx.r3.u32);
	// stb r11,8(r4)
	PPC_STORE_U8(ctx.r4.u32 + 8, ctx.r11.u8);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b1ba4
	if (!cr6.eq) goto loc_821B1BA4;
	// stw r4,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r4.u32);
loc_821B1BA4:
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// b 0x821b1bc0
	goto loc_821B1BC0;
loc_821B1BB0:
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x821b1bd4
	if (cr6.eq) goto loc_821B1BD4;
loc_821B1BC0:
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r9,16(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bgt cr6,0x821b1bb0
	if (cr6.gt) goto loc_821B1BB0;
	// b 0x821b1bd8
	goto loc_821B1BD8;
loc_821B1BD4:
	// stw r4,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r4.u32);
loc_821B1BD8:
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// stw r11,44(r4)
	PPC_STORE_U32(ctx.r4.u32 + 44, ctx.r11.u32);
	// stw r10,40(r4)
	PPC_STORE_U32(ctx.r4.u32 + 40, ctx.r10.u32);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// stw r4,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r4.u32);
	// stw r4,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B1BF4"))) PPC_WEAK_FUNC(sub_821B1BF4);
PPC_FUNC_IMPL(__imp__sub_821B1BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1BF8"))) PPC_WEAK_FUNC(sub_821B1BF8);
PPC_FUNC_IMPL(__imp__sub_821B1BF8) {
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
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x821b1c3c
	if (cr6.eq) goto loc_821B1C3C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b1c3c
	if (!cr6.eq) goto loc_821B1C3C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_821B1C3C:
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

__attribute__((alias("__imp__sub_821B1C50"))) PPC_WEAK_FUNC(sub_821B1C50);
PPC_FUNC_IMPL(__imp__sub_821B1C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B1C58;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r30,r3,64
	ctx.r30.s64 = ctx.r3.s64 + 64;
	// addi r11,r11,14012
	ctx.r11.s64 = ctx.r11.s64 + 14012;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8296ea10
	ctx.lr = 0x821B1C80;
	sub_8296EA10(ctx, base);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// li r9,1024
	ctx.r9.s64 = 1024;
	// stw r31,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r31.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r10,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r10.u8);
	// stw r9,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
	// addi r7,r31,48
	ctx.r7.s64 = ctx.r31.s64 + 48;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// addi r9,r31,48
	ctx.r9.s64 = ctx.r31.s64 + 48;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stb r11,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r11.u8);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r31,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r31.u32);
loc_821B1CCC:
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x821b1ccc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B1CCC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B1CE4;
	sub_821BAB78(ctx, base);
	// stw r31,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r31.u32);
	// stw r31,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r31.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-32696(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32696);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1D08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B1D14"))) PPC_WEAK_FUNC(sub_821B1D14);
PPC_FUNC_IMPL(__imp__sub_821B1D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1D18"))) PPC_WEAK_FUNC(sub_821B1D18);
PPC_FUNC_IMPL(__imp__sub_821B1D18) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14012
	ctx.r11.s64 = ctx.r11.s64 + 14012;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bne cr6,0x821b1d60
	if (!cr6.eq) goto loc_821B1D60;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-32696(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32696);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1D60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821B1D60:
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// bl 0x821bab78
	ctx.lr = 0x821B1D68;
	sub_821BAB78(ctx, base);
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b1d78
	if (cr6.eq) goto loc_821B1D78;
	// bl 0x82a10550
	ctx.lr = 0x821B1D78;
	sub_82A10550(ctx, base);
loc_821B1D78:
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

__attribute__((alias("__imp__sub_821B1D8C"))) PPC_WEAK_FUNC(sub_821B1D8C);
PPC_FUNC_IMPL(__imp__sub_821B1D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1D90"))) PPC_WEAK_FUNC(sub_821B1D90);
PPC_FUNC_IMPL(__imp__sub_821B1D90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B1D98;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x821b1e8c
	if (!cr6.eq) goto loc_821B1E8C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x821b1de0
	if (cr6.eq) goto loc_821B1DE0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x821B1DE0;
	sub_821B14C8(ctx, base);
loc_821B1DE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1fb8
	ctx.lr = 0x821B1DE8;
	sub_821B1FB8(ctx, base);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b1e38
	if (cr6.eq) goto loc_821B1E38;
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// bne cr6,0x821b1e14
	if (!cr6.eq) goto loc_821B1E14;
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// bne cr6,0x821b1e14
	if (!cr6.eq) goto loc_821B1E14;
	// stw r30,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r30.u32);
loc_821B1E14:
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
	// stw r31,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r31.u32);
	// stw r31,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r31.u32);
loc_821B1E38:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x821b1e48
	if (cr6.eq) goto loc_821B1E48;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_821B1E48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1e98
	ctx.lr = 0x821B1E50;
	sub_821B1E98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1bf8
	ctx.lr = 0x821B1E58;
	sub_821B1BF8(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-32696(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32696);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1E74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-32696(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32696);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1E8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821B1E8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B1E94"))) PPC_WEAK_FUNC(sub_821B1E94);
PPC_FUNC_IMPL(__imp__sub_821B1E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1E98"))) PPC_WEAK_FUNC(sub_821B1E98);
PPC_FUNC_IMPL(__imp__sub_821B1E98) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b1fa4
	if (cr6.eq) goto loc_821B1FA4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821b1af8
	ctx.lr = 0x821B1EC4;
	sub_821B1AF8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1458
	ctx.lr = 0x821B1ED4;
	sub_821B1458(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b1f8c
	if (cr6.eq) goto loc_821B1F8C;
	// lwz r9,108(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
loc_821B1EE4:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b1ef8
	if (cr6.eq) goto loc_821B1EF8;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821B1EF8:
	// lwz r10,8(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// rlwinm r11,r9,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r9,r9,30
	ctx.r9.u64 = ctx.r9.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x821b1f10
	if (cr6.gt) goto loc_821B1F10;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_821B1F10:
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B1F38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b1f8c
	if (cr6.eq) goto loc_821B1F8C;
	// lwz r9,108(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r8,104(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// bne cr6,0x821b1ee4
	if (!cr6.eq) goto loc_821B1EE4;
loc_821B1F8C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8288c0b0
	ctx.lr = 0x821B1F94;
	sub_8288C0B0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b1fa4
	if (cr6.eq) goto loc_821B1FA4;
	// bl 0x82a10550
	ctx.lr = 0x821B1FA4;
	sub_82A10550(ctx, base);
loc_821B1FA4:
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

__attribute__((alias("__imp__sub_821B1FB8"))) PPC_WEAK_FUNC(sub_821B1FB8);
PPC_FUNC_IMPL(__imp__sub_821B1FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B1FC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,64
	ctx.r31.s64 = ctx.r3.s64 + 64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821b2e60
	ctx.lr = 0x821B1FD8;
	sub_821B2E60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B1FE0;
	sub_821BAB78(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x821b201c
	goto loc_821B201C;
loc_821B200C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x821b14c8
	ctx.lr = 0x821B2018;
	sub_821B14C8(ctx, base);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_821B201C:
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x821b200c
	if (!cr6.eq) goto loc_821B200C;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bab78
	ctx.lr = 0x821B2030;
	sub_821BAB78(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b2040
	if (cr6.eq) goto loc_821B2040;
	// bl 0x82a10550
	ctx.lr = 0x821B2040;
	sub_82A10550(ctx, base);
loc_821B2040:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2048"))) PPC_WEAK_FUNC(sub_821B2048);
PPC_FUNC_IMPL(__imp__sub_821B2048) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x821B206C;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-2052
	ctx.r11.s64 = ctx.r11.s64 + -2052;
	// li r3,12
	ctx.r3.s64 = 12;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B2088;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b21d0
	if (cr0.eq) goto loc_821B21D0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// lwz r9,100(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r3,84
	ctx.r3.s64 = 84;
	// addi r11,r11,-2156
	ctx.r11.s64 = ctx.r11.s64 + -2156;
	// stw r9,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r9.u32);
	// stw r31,31280(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31280, ctx.r31.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B20BC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b20d8
	if (cr0.eq) goto loc_821B20D8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2144
	ctx.r4.s64 = ctx.r11.s64 + -2144;
	// bl 0x821b1c50
	ctx.lr = 0x821B20D0;
	sub_821B1C50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x821b20dc
	goto loc_821B20DC;
loc_821B20D8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_821B20DC:
	// stw r4,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x821b20f0
	if (cr0.eq) goto loc_821B20F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x821B20F0;
	sub_821B1B88(ctx, base);
loc_821B20F0:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B20F8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b2114
	if (cr0.eq) goto loc_821B2114;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2132
	ctx.r4.s64 = ctx.r11.s64 + -2132;
	// bl 0x821b1c50
	ctx.lr = 0x821B210C;
	sub_821B1C50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x821b2118
	goto loc_821B2118;
loc_821B2114:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_821B2118:
	// stw r4,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x821b212c
	if (cr0.eq) goto loc_821B212C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x821B212C;
	sub_821B1B88(ctx, base);
loc_821B212C:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B2134;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b2150
	if (cr0.eq) goto loc_821B2150;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2120
	ctx.r4.s64 = ctx.r11.s64 + -2120;
	// bl 0x821b1c50
	ctx.lr = 0x821B2148;
	sub_821B1C50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x821b2154
	goto loc_821B2154;
loc_821B2150:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_821B2154:
	// stw r4,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x821b2168
	if (cr0.eq) goto loc_821B2168;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x821B2168;
	sub_821B1B88(ctx, base);
loc_821B2168:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B2170;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b218c
	if (cr0.eq) goto loc_821B218C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2108
	ctx.r4.s64 = ctx.r11.s64 + -2108;
	// bl 0x821b1c50
	ctx.lr = 0x821B2184;
	sub_821B1C50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x821b2190
	goto loc_821B2190;
loc_821B218C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_821B2190:
	// stw r4,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x821b21a4
	if (cr0.eq) goto loc_821B21A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x821B21A4;
	sub_821B1B88(ctx, base);
loc_821B21A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b2610
	ctx.lr = 0x821B21AC;
	sub_821B2610(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b2c68
	ctx.lr = 0x821B21B4;
	sub_821B2C68(ctx, base);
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
loc_821B21D0:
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
	ctx.lr = 0x821B21E8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_821B21E8"))) PPC_WEAK_FUNC(sub_821B21E8);
PPC_FUNC_IMPL(__imp__sub_821B21E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B21F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r10,-2052
	ctx.r10.s64 = ctx.r10.s64 + -2052;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,100(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r10.u32);
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// stw r11,31280(r9)
	PPC_STORE_U32(ctx.r9.u32 + 31280, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// beq cr6,0x821b2250
	if (cr6.eq) goto loc_821B2250;
loc_821B2238:
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x821B2240;
	sub_82A10550(ctx, base);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b2238
	if (!cr6.eq) goto loc_821B2238;
loc_821B2250:
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b2260
	if (cr6.eq) goto loc_821B2260;
	// bl 0x82a10550
	ctx.lr = 0x821B2260;
	sub_82A10550(ctx, base);
loc_821B2260:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x821B2268;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b2278
	if (cr0.eq) goto loc_821B2278;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B2278;
	sub_82A10550(ctx, base);
loc_821B2278:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2284"))) PPC_WEAK_FUNC(sub_821B2284);
PPC_FUNC_IMPL(__imp__sub_821B2284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2288"))) PPC_WEAK_FUNC(sub_821B2288);
PPC_FUNC_IMPL(__imp__sub_821B2288) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31280(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31280);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B2294"))) PPC_WEAK_FUNC(sub_821B2294);
PPC_FUNC_IMPL(__imp__sub_821B2294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2298"))) PPC_WEAK_FUNC(sub_821B2298);
PPC_FUNC_IMPL(__imp__sub_821B2298) {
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
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r11,31280(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31280);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b22cc
	if (!cr6.eq) goto loc_821B22CC;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x821B22C0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b22cc
	if (cr0.eq) goto loc_821B22CC;
	// bl 0x821b2048
	ctx.lr = 0x821B22CC;
	sub_821B2048(ctx, base);
loc_821B22CC:
	// lwz r3,31280(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31280);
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

__attribute__((alias("__imp__sub_821B22E4"))) PPC_WEAK_FUNC(sub_821B22E4);
PPC_FUNC_IMPL(__imp__sub_821B22E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B22E8"))) PPC_WEAK_FUNC(sub_821B22E8);
PPC_FUNC_IMPL(__imp__sub_821B22E8) {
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
	// bl 0x821b1d18
	ctx.lr = 0x821B2308;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b2320
	if (cr0.eq) goto loc_821B2320;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b2320
	if (cr6.eq) goto loc_821B2320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B2320;
	sub_82A10550(ctx, base);
loc_821B2320:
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

__attribute__((alias("__imp__sub_821B233C"))) PPC_WEAK_FUNC(sub_821B233C);
PPC_FUNC_IMPL(__imp__sub_821B233C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2340"))) PPC_WEAK_FUNC(sub_821B2340);
PPC_FUNC_IMPL(__imp__sub_821B2340) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x821B2364;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-1980
	ctx.r11.s64 = ctx.r11.s64 + -1980;
	// li r3,12
	ctx.r3.s64 = 12;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B2380;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b24dc
	if (cr0.eq) goto loc_821B24DC;
	// li r11,600
	ctx.r11.s64 = 600;
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// addi r10,r31,116
	ctx.r10.s64 = ctx.r31.s64 + 116;
	// lwz r9,84(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stw r9,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r9.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
loc_821B23B8:
	// stbx r30,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b23b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B23B8;
	// li r10,600
	ctx.r10.s64 = 600;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,716
	ctx.r9.s64 = ctx.r31.s64 + 716;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B23D4:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b23d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B23D4;
	// li r10,20
	ctx.r10.s64 = 20;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,1316
	ctx.r9.s64 = ctx.r31.s64 + 1316;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B23F0:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b23f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B23F0;
	// li r10,320
	ctx.r10.s64 = 320;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,1336
	ctx.r9.s64 = ctx.r31.s64 + 1336;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B240C:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b240c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B240C;
	// li r10,80
	ctx.r10.s64 = 80;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,1656
	ctx.r9.s64 = ctx.r31.s64 + 1656;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B2428:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b2428
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B2428;
	// li r10,80
	ctx.r10.s64 = 80;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,1736
	ctx.r9.s64 = ctx.r31.s64 + 1736;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B2444:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b2444
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B2444;
	// li r10,80
	ctx.r10.s64 = 80;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,1816
	ctx.r9.s64 = ctx.r31.s64 + 1816;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B2460:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b2460
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B2460;
	// li r10,20
	ctx.r10.s64 = 20;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,1896
	ctx.r9.s64 = ctx.r31.s64 + 1896;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B247C:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b247c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B247C;
	// li r10,40
	ctx.r10.s64 = 40;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,1916
	ctx.r9.s64 = ctx.r31.s64 + 1916;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B2498:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b2498
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B2498;
	// li r10,20
	ctx.r10.s64 = 20;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,1956
	ctx.r9.s64 = ctx.r31.s64 + 1956;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B24B4:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b24b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B24B4;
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
loc_821B24DC:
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
	ctx.lr = 0x821B24F4;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_821B24F4"))) PPC_WEAK_FUNC(sub_821B24F4);
PPC_FUNC_IMPL(__imp__sub_821B24F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B24F8"))) PPC_WEAK_FUNC(sub_821B24F8);
PPC_FUNC_IMPL(__imp__sub_821B24F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B2500;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b251c
	if (cr6.eq) goto loc_821B251C;
	// bl 0x82a10550
	ctx.lr = 0x821B251C;
	sub_82A10550(ctx, base);
loc_821B251C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r10.u32);
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// beq cr6,0x821b2568
	if (cr6.eq) goto loc_821B2568;
loc_821B2550:
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x821B2558;
	sub_82A10550(ctx, base);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b2550
	if (!cr6.eq) goto loc_821B2550;
loc_821B2568:
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b2578
	if (cr6.eq) goto loc_821B2578;
	// bl 0x82a10550
	ctx.lr = 0x821B2578;
	sub_82A10550(ctx, base);
loc_821B2578:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x821B2580;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b2598
	if (cr0.eq) goto loc_821B2598;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b2598
	if (cr6.eq) goto loc_821B2598;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B2598;
	sub_82A10550(ctx, base);
loc_821B2598:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B25A4"))) PPC_WEAK_FUNC(sub_821B25A4);
PPC_FUNC_IMPL(__imp__sub_821B25A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B25A8"))) PPC_WEAK_FUNC(sub_821B25A8);
PPC_FUNC_IMPL(__imp__sub_821B25A8) {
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
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-1956
	ctx.r10.s64 = ctx.r10.s64 + -1956;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,31708(r9)
	PPC_STORE_U32(ctx.r9.u32 + 31708, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x821B25E0;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b25f0
	if (cr0.eq) goto loc_821B25F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B25F0;
	sub_82A10550(ctx, base);
loc_821B25F0:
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

__attribute__((alias("__imp__sub_821B260C"))) PPC_WEAK_FUNC(sub_821B260C);
PPC_FUNC_IMPL(__imp__sub_821B260C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2610"))) PPC_WEAK_FUNC(sub_821B2610);
PPC_FUNC_IMPL(__imp__sub_821B2610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x821B2618;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B2628;
	sub_821B0158(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r26,r11,-2320
	ctx.r26.s64 = ctx.r11.s64 + -2320;
	// beq 0x821b265c
	if (cr0.eq) goto loc_821B265C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B2648;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-2028
	ctx.r11.s64 = ctx.r11.s64 + -2028;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821b2660
	goto loc_821B2660;
loc_821B265C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2660:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b2670
	if (cr6.eq) goto loc_821B2670;
	// lwz r3,84(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 84);
	// bl 0x821b1b88
	ctx.lr = 0x821B2670;
	sub_821B1B88(ctx, base);
loc_821B2670:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B2678;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b26a0
	if (cr0.eq) goto loc_821B26A0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B268C;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-2004
	ctx.r11.s64 = ctx.r11.s64 + -2004;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821b26a4
	goto loc_821B26A4;
loc_821B26A0:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B26A4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b26b4
	if (cr6.eq) goto loc_821B26B4;
	// lwz r3,84(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 84);
	// bl 0x821b1b88
	ctx.lr = 0x821B26B4;
	sub_821B1B88(ctx, base);
loc_821B26B4:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B26BC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b26e4
	if (cr0.eq) goto loc_821B26E4;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B26D0;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1448
	ctx.r11.s64 = ctx.r11.s64 + -1448;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821b26e8
	goto loc_821B26E8;
loc_821B26E4:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B26E8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b26f8
	if (cr6.eq) goto loc_821B26F8;
	// lwz r3,84(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 84);
	// bl 0x821b1b88
	ctx.lr = 0x821B26F8;
	sub_821B1B88(ctx, base);
loc_821B26F8:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B2700;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b2730
	if (cr0.eq) goto loc_821B2730;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B2714;
	sub_821B1C50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,21584
	ctx.r11.s64 = ctx.r11.s64 + 21584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r31,32448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32448, ctx.r31.u32);
	// b 0x821b2734
	goto loc_821B2734;
loc_821B2730:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2734:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b2744
	if (cr6.eq) goto loc_821B2744;
	// lwz r3,84(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 84);
	// bl 0x821b1b88
	ctx.lr = 0x821B2744;
	sub_821B1B88(ctx, base);
loc_821B2744:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B274C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b2774
	if (cr0.eq) goto loc_821B2774;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B2760;
	sub_821B1C50(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-19592
	ctx.r11.s64 = ctx.r11.s64 + -19592;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821b2778
	goto loc_821B2778;
loc_821B2774:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2778:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b2788
	if (cr6.eq) goto loc_821B2788;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2788;
	sub_821B1B88(ctx, base);
loc_821B2788:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r4,-30980(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30980);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x821b27d8
	if (!cr6.eq) goto loc_821B27D8;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B27A0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b27c8
	if (cr0.eq) goto loc_821B27C8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B27B4;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,5720
	ctx.r11.s64 = ctx.r11.s64 + 5720;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821b27cc
	goto loc_821B27CC;
loc_821B27C8:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B27CC:
	// stw r4,-30980(r30)
	PPC_STORE_U32(ctx.r30.u32 + -30980, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b27e0
	if (cr6.eq) goto loc_821B27E0;
loc_821B27D8:
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B27E0;
	sub_821B1B88(ctx, base);
loc_821B27E0:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r4,-30976(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30976);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x821b286c
	if (!cr6.eq) goto loc_821B286C;
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0158
	ctx.lr = 0x821B27F8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b2860
	if (cr0.eq) goto loc_821B2860;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B280C;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r3,12
	ctx.r3.s64 = 12;
	// addi r11,r11,5752
	ctx.r11.s64 = ctx.r11.s64 + 5752;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r27,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B2824;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b2848
	if (cr0.eq) goto loc_821B2848;
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stw r31,-30976(r30)
	PPC_STORE_U32(ctx.r30.u32 + -30976, ctx.r31.u32);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// b 0x821b2864
	goto loc_821B2864;
loc_821B2848:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x821B2860;
	sub_821B13E0(ctx, base);
loc_821B2860:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2864:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b2874
	if (cr6.eq) goto loc_821B2874;
loc_821B286C:
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2874;
	sub_821B1B88(ctx, base);
loc_821B2874:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b28b4
	if (!cr6.eq) goto loc_821B28B4;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x821b0158
	ctx.lr = 0x821B288C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b28a0
	if (cr0.eq) goto loc_821B28A0;
	// bl 0x82245db0
	ctx.lr = 0x821B2898;
	sub_82245DB0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x821b28a4
	goto loc_821B28A4;
loc_821B28A0:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B28A4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b28b4
	if (cr6.eq) goto loc_821B28B4;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B28B4;
	sub_821B1B88(ctx, base);
loc_821B28B4:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r4,31408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31408);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x821b28f0
	if (!cr6.eq) goto loc_821B28F0;
	// li r3,236
	ctx.r3.s64 = 236;
	// bl 0x821b0158
	ctx.lr = 0x821B28CC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b28e0
	if (cr0.eq) goto loc_821B28E0;
	// bl 0x821d1a58
	ctx.lr = 0x821B28D8;
	sub_821D1A58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x821b28e4
	goto loc_821B28E4;
loc_821B28E0:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B28E4:
	// stw r4,31408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 31408, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b28f8
	if (cr6.eq) goto loc_821B28F8;
loc_821B28F0:
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B28F8;
	sub_821B1B88(ctx, base);
loc_821B28F8:
	// li r3,1976
	ctx.r3.s64 = 1976;
	// bl 0x821b0158
	ctx.lr = 0x821B2900;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b2914
	if (cr0.eq) goto loc_821B2914;
	// bl 0x821b2340
	ctx.lr = 0x821B290C;
	sub_821B2340(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x821b2918
	goto loc_821B2918;
loc_821B2914:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2918:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r11,r11,-31976
	ctx.r11.s64 = ctx.r11.s64 + -31976;
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// beq cr6,0x821b2934
	if (cr6.eq) goto loc_821B2934;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2934;
	sub_821B1B88(ctx, base);
loc_821B2934:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r4,31376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31376);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x821b2988
	if (!cr6.eq) goto loc_821B2988;
	// li r3,184
	ctx.r3.s64 = 184;
	// bl 0x821b0158
	ctx.lr = 0x821B294C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b295c
	if (cr0.eq) goto loc_821B295C;
	// bl 0x821c0d60
	ctx.lr = 0x821B2958;
	sub_821C0D60(ctx, base);
	// b 0x821b2960
	goto loc_821B2960;
loc_821B295C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_821B2960:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// stw r3,31376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 31376, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r10,r11,24448
	ctx.r10.s64 = ctx.r11.s64 + 24448;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r27,24448(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24448, ctx.r27.u32);
	// stw r27,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r27.u32);
	// stw r27,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r27.u32);
	// stw r27,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r27.u32);
	// beq cr6,0x821b2990
	if (cr6.eq) goto loc_821B2990;
loc_821B2988:
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2990;
	sub_821B1B88(ctx, base);
loc_821B2990:
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821bfd58
	ctx.lr = 0x821B2998;
	sub_821BFD58(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// addi r30,r11,31884
	ctx.r30.s64 = ctx.r11.s64 + 31884;
	// addi r29,r30,-4
	ctx.r29.s64 = ctx.r30.s64 + -4;
loc_821B29A8:
	// li r3,388
	ctx.r3.s64 = 388;
	// bl 0x821b0158
	ctx.lr = 0x821B29B0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b29c0
	if (cr0.eq) goto loc_821B29C0;
	// bl 0x8223c350
	ctx.lr = 0x821B29BC;
	sub_8223C350(ctx, base);
	// b 0x821b29c4
	goto loc_821B29C4;
loc_821B29C0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_821B29C4:
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// stw r31,268(r3)
	PPC_STORE_U32(ctx.r3.u32 + 268, ctx.r31.u32);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x821b29a8
	if (cr6.lt) goto loc_821B29A8;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r27,31892(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31892, ctx.r27.u32);
	// beq cr6,0x821b29f8
	if (cr6.eq) goto loc_821B29F8;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B29F8;
	sub_821B1B88(ctx, base);
loc_821B29F8:
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b2a0c
	if (cr6.eq) goto loc_821B2A0C;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2A0C;
	sub_821B1B88(ctx, base);
loc_821B2A0C:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x821B2A14;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r28,1
	ctx.r28.s64 = 1;
	// beq 0x821b2a58
	if (cr0.eq) goto loc_821B2A58;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B2A2C;
	sub_821B1C50(ctx, base);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// stb r28,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r28.u8);
	// addi r10,r10,-1956
	ctx.r10.s64 = ctx.r10.s64 + -1956;
	// stb r27,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r27.u8);
	// addi r9,r9,-2096
	ctx.r9.s64 = ctx.r9.s64 + -2096;
	// stb r28,86(r31)
	PPC_STORE_U8(ctx.r31.u32 + 86, ctx.r28.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// b 0x821b2a5c
	goto loc_821B2A5C;
loc_821B2A58:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2A5C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r11,r11,31708
	ctx.r11.s64 = ctx.r11.s64 + 31708;
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// beq cr6,0x821b2a78
	if (cr6.eq) goto loc_821B2A78;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2A78;
	sub_821B1B88(ctx, base);
loc_821B2A78:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821B2A80;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b2b10
	if (cr0.eq) goto loc_821B2B10;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B2A94;
	sub_821B1C50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,13800
	ctx.r11.s64 = ctx.r11.s64 + 13800;
	// addi r10,r10,13776
	ctx.r10.s64 = ctx.r10.s64 + 13776;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// lwz r4,280(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	// bl 0x821bd2d8
	ctx.lr = 0x821B2ABC;
	sub_821BD2D8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x821b2b08
	if (cr0.eq) goto loc_821B2B08;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x821b0158
	ctx.lr = 0x821B2ACC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b2af0
	if (cr0.eq) goto loc_821B2AF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c3278
	ctx.lr = 0x821B2ADC;
	sub_821C3278(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r10,r10,13824
	ctx.r10.s64 = ctx.r10.s64 + 13824;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x821b2af4
	goto loc_821B2AF4;
loc_821B2AF0:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2AF4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,31716
	ctx.r11.s64 = ctx.r11.s64 + 31716;
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// bl 0x821c6ec8
	ctx.lr = 0x821B2B08;
	sub_821C6EC8(ctx, base);
loc_821B2B08:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x821b2b14
	goto loc_821B2B14;
loc_821B2B10:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2B14:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r11,r11,31712
	ctx.r11.s64 = ctx.r11.s64 + 31712;
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// beq cr6,0x821b2b30
	if (cr6.eq) goto loc_821B2B30;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2B30;
	sub_821B1B88(ctx, base);
loc_821B2B30:
	// li r3,888
	ctx.r3.s64 = 888;
	// bl 0x821b0158
	ctx.lr = 0x821B2B38;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b2bb0
	if (cr0.eq) goto loc_821B2BB0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x821B2B4C;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r10,44
	ctx.r10.s64 = 44;
	// addi r9,r11,-5948
	ctx.r9.s64 = ctx.r11.s64 + -5948;
	// addi r11,r31,76
	ctx.r11.s64 = ctx.r31.s64 + 76;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B2B64:
	// stw r27,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r27.u32);
	// stw r27,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r27.u32);
	// stwu r27,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r27.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x821b2b64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B2B64;
	// li r11,18
	ctx.r11.s64 = 18;
	// stw r27,860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 860, ctx.r27.u32);
	// addi r10,r31,788
	ctx.r10.s64 = ctx.r31.s64 + 788;
	// stw r27,864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 864, ctx.r27.u32);
	// stw r27,868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 868, ctx.r27.u32);
	// stb r27,876(r31)
	PPC_STORE_U8(ctx.r31.u32 + 876, ctx.r27.u8);
	// stw r28,880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 880, ctx.r28.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r10,-4
	ctx.r11.s64 = ctx.r10.s64 + -4;
	// stw r27,884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 884, ctx.r27.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
loc_821B2BA0:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x821b2ba0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B2BA0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x821b2bb4
	goto loc_821B2BB4;
loc_821B2BB0:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_821B2BB4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r11,r11,-31332
	ctx.r11.s64 = ctx.r11.s64 + -31332;
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// beq cr6,0x821b2bd0
	if (cr6.eq) goto loc_821B2BD0;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2BD0;
	sub_821B1B88(ctx, base);
loc_821B2BD0:
	// bl 0x82c88e00
	ctx.lr = 0x821B2BD4;
	sub_82C88E00(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x821b2be4
	if (cr0.eq) goto loc_821B2BE4;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2BE4;
	sub_821B1B88(ctx, base);
loc_821B2BE4:
	// bl 0x82c89210
	ctx.lr = 0x821B2BE8;
	sub_82C89210(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x821b2bf8
	if (cr0.eq) goto loc_821B2BF8;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2BF8;
	sub_821B1B88(ctx, base);
loc_821B2BF8:
	// bl 0x82c89698
	ctx.lr = 0x821B2BFC;
	sub_82C89698(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x821b2c0c
	if (cr0.eq) goto loc_821B2C0C;
	// lwz r3,96(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 96);
	// bl 0x821b1b88
	ctx.lr = 0x821B2C0C;
	sub_821B1B88(ctx, base);
loc_821B2C0C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2C14"))) PPC_WEAK_FUNC(sub_821B2C14);
PPC_FUNC_IMPL(__imp__sub_821B2C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2C18"))) PPC_WEAK_FUNC(sub_821B2C18);
PPC_FUNC_IMPL(__imp__sub_821B2C18) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b2c3c
	if (!cr6.eq) goto loc_821B2C3C;
	// bl 0x821b1558
	ctx.lr = 0x821B2C34;
	sub_821B1558(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821b2c68
	ctx.lr = 0x821B2C3C;
	sub_821B2C68(ctx, base);
loc_821B2C3C:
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

__attribute__((alias("__imp__sub_821B2C50"))) PPC_WEAK_FUNC(sub_821B2C50);
PPC_FUNC_IMPL(__imp__sub_821B2C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,92(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// b 0x821b1b88
	sub_821B1B88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2C60"))) PPC_WEAK_FUNC(sub_821B2C60);
PPC_FUNC_IMPL(__imp__sub_821B2C60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B2C64"))) PPC_WEAK_FUNC(sub_821B2C64);
PPC_FUNC_IMPL(__imp__sub_821B2C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2C68"))) PPC_WEAK_FUNC(sub_821B2C68);
PPC_FUNC_IMPL(__imp__sub_821B2C68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B2C70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// beq cr6,0x821b2d3c
	if (cr6.eq) goto loc_821B2D3C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x821b2d08
	if (cr6.eq) goto loc_821B2D08;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x821b2cd8
	if (cr6.eq) goto loc_821B2CD8;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x821b2d8c
	if (!cr6.eq) goto loc_821B2D8C;
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x821b0158
	ctx.lr = 0x821B2CA4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b2d88
	if (cr0.eq) goto loc_821B2D88;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x821B2CBC;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,-1472
	ctx.r11.s64 = ctx.r11.s64 + -1472;
	// addi r10,r10,-1484
	ctx.r10.s64 = ctx.r10.s64 + -1484;
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// b 0x821b2d74
	goto loc_821B2D74;
loc_821B2CD8:
	// li r3,300
	ctx.r3.s64 = 300;
	// bl 0x821b0158
	ctx.lr = 0x821B2CE0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b2cf0
	if (cr0.eq) goto loc_821B2CF0;
	// bl 0x82330de0
	ctx.lr = 0x821B2CEC;
	sub_82330DE0(ctx, base);
	// b 0x821b2cf4
	goto loc_821B2CF4;
loc_821B2CF0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_821B2CF4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,-32032
	ctx.r11.s64 = ctx.r11.s64 + -32032;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// b 0x821b2d8c
	goto loc_821B2D8C;
loc_821B2D08:
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x821b0158
	ctx.lr = 0x821B2D10;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b2d88
	if (cr0.eq) goto loc_821B2D88;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x821B2D28;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r11,r11,-1472
	ctx.r11.s64 = ctx.r11.s64 + -1472;
	// addi r10,r10,-1484
	ctx.r10.s64 = ctx.r10.s64 + -1484;
	// b 0x821b2d70
	goto loc_821B2D70;
loc_821B2D3C:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0158
	ctx.lr = 0x821B2D44;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b2d88
	if (cr0.eq) goto loc_821B2D88;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x821B2D5C;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// addi r11,r11,-1540
	ctx.r11.s64 = ctx.r11.s64 + -1540;
	// addi r10,r10,-1572
	ctx.r10.s64 = ctx.r10.s64 + -1572;
loc_821B2D70:
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
loc_821B2D74:
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// b 0x821b2d8c
	goto loc_821B2D8C;
loc_821B2D88:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_821B2D8C:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
loc_821B2D90:
	// lwz r11,-32664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32664);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821b2db0
	if (!cr6.eq) goto loc_821B2DB0;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b2dbc
	if (cr6.eq) goto loc_821B2DBC;
loc_821B2DB0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x821B2DB8;
	sub_82A38568(ctx, base);
	// b 0x821b2d90
	goto loc_821B2D90;
loc_821B2DBC:
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lwz r30,31280(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31280);
	// lwz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b2e38
	if (cr6.eq) goto loc_821B2E38;
	// addi r31,r30,100
	ctx.r31.s64 = ctx.r30.s64 + 100;
loc_821B2DD4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B2DF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b2e28
	if (cr6.eq) goto loc_821B2E28;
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
	ctx.lr = 0x821B2E1C;
	sub_82A10550(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_821B2E28:
	// lwz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b2dd4
	if (!cr6.eq) goto loc_821B2DD4;
	// lwz r30,31280(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31280);
loc_821B2E38:
	// lwz r3,88(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// bl 0x821b1e98
	ctx.lr = 0x821B2E40;
	sub_821B1E98(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x821b2e58
	if (cr6.eq) goto loc_821B2E58;
	// lwz r11,31280(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31280);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x821b1b88
	ctx.lr = 0x821B2E58;
	sub_821B1B88(ctx, base);
loc_821B2E58:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2E60"))) PPC_WEAK_FUNC(sub_821B2E60);
PPC_FUNC_IMPL(__imp__sub_821B2E60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B2E68;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8296ea10
	ctx.lr = 0x821B2E7C;
	sub_8296EA10(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x821b2ea0
	goto loc_821B2EA0;
loc_821B2E90:
	// addi r5,r31,8
	ctx.r5.s64 = ctx.r31.s64 + 8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b2eb8
	ctx.lr = 0x821B2E9C;
	sub_821B2EB8(ctx, base);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_821B2EA0:
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x821b2e90
	if (!cr6.eq) goto loc_821B2E90;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2EB4"))) PPC_WEAK_FUNC(sub_821B2EB4);
PPC_FUNC_IMPL(__imp__sub_821B2EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2EB8"))) PPC_WEAK_FUNC(sub_821B2EB8);
PPC_FUNC_IMPL(__imp__sub_821B2EB8) {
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
	// bl 0x821b2f30
	ctx.lr = 0x821B2EE0;
	sub_821B2F30(ctx, base);
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x821b2f04
	if (!cr6.lt) goto loc_821B2F04;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x821B2F04;
	sub_82A0F810(ctx, base);
loc_821B2F04:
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

__attribute__((alias("__imp__sub_821B2F30"))) PPC_WEAK_FUNC(sub_821B2F30);
PPC_FUNC_IMPL(__imp__sub_821B2F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B2F38;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,12
	ctx.r3.s64 = 12;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x821b0158
	ctx.lr = 0x821B2F50;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b2f78
	if (cr0.eq) goto loc_821B2F78;
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// beq 0x821b2f70
	if (cr0.eq) goto loc_821B2F70;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_821B2F70:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_821B2F78:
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
	ctx.lr = 0x821B2F94;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_821B2F94"))) PPC_WEAK_FUNC(sub_821B2F94);
PPC_FUNC_IMPL(__imp__sub_821B2F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2F98"))) PPC_WEAK_FUNC(sub_821B2F98);
PPC_FUNC_IMPL(__imp__sub_821B2F98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821B2FA0;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bl 0x821b32c0
	ctx.lr = 0x821B2FB0;
	sub_821B32C0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// addi r11,r11,-1648
	ctx.r11.s64 = ctx.r11.s64 + -1648;
	// addi r10,r10,-1644
	ctx.r10.s64 = ctx.r10.s64 + -1644;
	// addi r9,r9,-1640
	ctx.r9.s64 = ctx.r9.s64 + -1640;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r8,-32241
	ctx.r8.s64 = -2112946176;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r7,-32241
	ctx.r7.s64 = -2112946176;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lis r6,-32241
	ctx.r6.s64 = -2112946176;
	// addi r11,r8,-1636
	ctx.r11.s64 = ctx.r8.s64 + -1636;
	// addi r10,r7,-1632
	ctx.r10.s64 = ctx.r7.s64 + -1632;
	// addi r9,r6,-1628
	ctx.r9.s64 = ctx.r6.s64 + -1628;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r5,-32241
	ctx.r5.s64 = -2112946176;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// lis r4,-32241
	ctx.r4.s64 = -2112946176;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lis r3,-32241
	ctx.r3.s64 = -2112946176;
	// addi r11,r5,-1624
	ctx.r11.s64 = ctx.r5.s64 + -1624;
	// addi r10,r4,-1620
	ctx.r10.s64 = ctx.r4.s64 + -1620;
	// addi r9,r3,-1616
	ctx.r9.s64 = ctx.r3.s64 + -1616;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lis r29,-32241
	ctx.r29.s64 = -2112946176;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lis r28,-32241
	ctx.r28.s64 = -2112946176;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// lis r27,-32241
	ctx.r27.s64 = -2112946176;
	// addi r11,r29,-1612
	ctx.r11.s64 = ctx.r29.s64 + -1612;
	// addi r10,r28,-1608
	ctx.r10.s64 = ctx.r28.s64 + -1608;
	// addi r9,r27,-1604
	ctx.r9.s64 = ctx.r27.s64 + -1604;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// bl 0x822dca78
	ctx.lr = 0x821B304C;
	sub_822DCA78(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// stb r30,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r30.u8);
	// addi r9,r31,35
	ctx.r9.s64 = ctx.r31.s64 + 35;
	// stb r30,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B306C:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x821b306c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B306C;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r8,r11,-1600
	ctx.r8.s64 = ctx.r11.s64 + -1600;
loc_821B3090:
	// addi r11,r8,7
	ctx.r11.s64 = ctx.r8.s64 + 7;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// beq cr6,0x821b30b8
	if (cr6.eq) goto loc_821B30B8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -48;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_821B30B8:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x821b3090
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B3090;
	// li r11,12
	ctx.r11.s64 = 12;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821B30D4:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r7,65
	cr6.compare<uint32_t>(ctx.r7.u32, 65, xer);
	// bne cr6,0x821b3104
	if (!cr6.eq) goto loc_821B3104;
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi cr6,r7,117
	cr6.compare<uint32_t>(ctx.r7.u32, 117, xer);
	// bne cr6,0x821b3104
	if (!cr6.eq) goto loc_821B3104;
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi cr6,r11,103
	cr6.compare<uint32_t>(ctx.r11.u32, 103, xer);
	// bne cr6,0x821b3104
	if (!cr6.eq) goto loc_821B3104;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_821B3104:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x821b30d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B30D4;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821B3120:
	// addi r11,r8,4
	ctx.r11.s64 = ctx.r8.s64 + 4;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// beq cr6,0x821b3148
	if (cr6.eq) goto loc_821B3148;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -48;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_821B3148:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x821b3120
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B3120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B315C"))) PPC_WEAK_FUNC(sub_821B315C);
PPC_FUNC_IMPL(__imp__sub_821B315C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3160"))) PPC_WEAK_FUNC(sub_821B3160);
PPC_FUNC_IMPL(__imp__sub_821B3160) {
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
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r11,31284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b31a4
	if (!cr6.eq) goto loc_821B31A4;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x821b0158
	ctx.lr = 0x821B3188;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b319c
	if (cr0.eq) goto loc_821B319C;
	// bl 0x821b2f98
	ctx.lr = 0x821B3194;
	sub_821B2F98(ctx, base);
	// stw r3,31284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 31284, ctx.r3.u32);
	// b 0x821b31a4
	goto loc_821B31A4;
loc_821B319C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 31284, ctx.r11.u32);
loc_821B31A4:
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

__attribute__((alias("__imp__sub_821B31B8"))) PPC_WEAK_FUNC(sub_821B31B8);
PPC_FUNC_IMPL(__imp__sub_821B31B8) {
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
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31284(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31284);
	// stw r3,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r3.u32);
	// lwz r31,31284(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31284);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// bl 0x822dca78
	ctx.lr = 0x821B31E4;
	sub_822DCA78(ctx, base);
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// lwz r11,31284(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31284);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r10.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31284(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31284);
	// stb r10,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_821B3218"))) PPC_WEAK_FUNC(sub_821B3218);
PPC_FUNC_IMPL(__imp__sub_821B3218) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3228"))) PPC_WEAK_FUNC(sub_821B3228);
PPC_FUNC_IMPL(__imp__sub_821B3228) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r3,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3238"))) PPC_WEAK_FUNC(sub_821B3238);
PPC_FUNC_IMPL(__imp__sub_821B3238) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r3,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3248"))) PPC_WEAK_FUNC(sub_821B3248);
PPC_FUNC_IMPL(__imp__sub_821B3248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B3250;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,31284(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31284);
	// lbz r11,33(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b3274
	if (!cr0.eq) goto loc_821B3274;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b32b8
	goto loc_821B32B8;
loc_821B3274:
	// bl 0x822dca78
	ctx.lr = 0x821B3278;
	sub_822DCA78(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x821b328c
	if (cr6.eq) goto loc_821B328C;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// b 0x821b3290
	goto loc_821B3290;
loc_821B328C:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
loc_821B3290:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// li r9,1000
	ctx.r9.s64 = 1000;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// divwu r30,r11,r9
	ctx.r30.u32 = PPCDivide(ctx.r11.u32, ctx.r9.u32);
	// beq 0x821b32b4
	if (cr0.eq) goto loc_821B32B4;
	// lwz r31,31284(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31284);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// bl 0x822dca78
	ctx.lr = 0x821B32B0;
	sub_822DCA78(ctx, base);
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
loc_821B32B4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_821B32B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B32C0"))) PPC_WEAK_FUNC(sub_821B32C0);
PPC_FUNC_IMPL(__imp__sub_821B32C0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x821B32E4;
	sub_822DCA78(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_821B330C"))) PPC_WEAK_FUNC(sub_821B330C);
PPC_FUNC_IMPL(__imp__sub_821B330C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3310"))) PPC_WEAK_FUNC(sub_821B3310);
PPC_FUNC_IMPL(__imp__sub_821B3310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x821B3318;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// li r26,4
	ctx.r26.s64 = 4;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r10,31312(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31312);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stw r3,31288(r9)
	PPC_STORE_U32(ctx.r9.u32 + 31288, ctx.r3.u32);
	// bne cr6,0x821b33b0
	if (!cr6.eq) goto loc_821B33B0;
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x821b0158
	ctx.lr = 0x821B3360;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b33b0
	if (cr0.eq) goto loc_821B33B0;
	// stw r30,31312(r29)
	PPC_STORE_U32(ctx.r29.u32 + 31312, ctx.r30.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a389d8
	ctx.lr = 0x821B3374;
	sub_82A389D8(ctx, base);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// addi r10,r30,80
	ctx.r10.s64 = ctx.r30.s64 + 80;
	// stw r26,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r26.u32);
	// addi r11,r30,64
	ctx.r11.s64 = ctx.r30.s64 + 64;
	// stw r26,64(r30)
	PPC_STORE_U32(ctx.r30.u32 + 64, ctx.r26.u32);
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
loc_821B3390:
	// stw r31,-48(r11)
	PPC_STORE_U32(ctx.r11.u32 + -48, ctx.r31.u32);
	// std r31,-48(r10)
	PPC_STORE_U64(ctx.r10.u32 + -48, ctx.r31.u64);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// stdu r31,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r31.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x821b3390
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B3390;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r31.u32);
loc_821B33B0:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// li r28,-1
	ctx.r28.s64 = -1;
	// lwz r11,31328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b33e4
	if (!cr6.eq) goto loc_821B33E4;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x821B33CC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b33e4
	if (cr0.eq) goto loc_821B33E4;
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// stw r3,31328(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31328, ctx.r3.u32);
loc_821B33E4:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31336(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31336);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b342c
	if (!cr6.eq) goto loc_821B342C;
	// li r3,6212
	ctx.r3.s64 = 6212;
	// bl 0x821b0158
	ctx.lr = 0x821B33FC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b342c
	if (cr0.eq) goto loc_821B342C;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r31,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r31.u8);
	// stb r31,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r31.u8);
	// li r5,3120
	ctx.r5.s64 = 3120;
	// stb r31,6208(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6208, ctx.r31.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r3,31336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31336, ctx.r3.u32);
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B342C;
	sub_82A0FBE0(ctx, base);
loc_821B342C:
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r11,31340(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31340);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b34b8
	if (!cr6.eq) goto loc_821B34B8;
	// li r3,140
	ctx.r3.s64 = 140;
	// bl 0x821b0158
	ctx.lr = 0x821B3444;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b34b8
	if (cr0.eq) goto loc_821B34B8;
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// addi r3,r30,112
	ctx.r3.s64 = ctx.r30.s64 + 112;
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r30,31340(r29)
	PPC_STORE_U32(ctx.r29.u32 + 31340, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3470;
	sub_82A0FBE0(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3480;
	sub_82A0FBE0(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,64
	ctx.r3.s64 = ctx.r30.s64 + 64;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3490;
	sub_82A0FBE0(ctx, base);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r11,r30,60
	ctx.r11.s64 = ctx.r30.s64 + 60;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
loc_821B349C:
	// stw r28,-44(r11)
	PPC_STORE_U32(ctx.r11.u32 + -44, ctx.r28.u32);
	// stw r28,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r28.u32);
	// stb r31,-36(r11)
	PPC_STORE_U8(ctx.r11.u32 + -36, ctx.r31.u8);
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
	// stbu r31,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x821b349c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B349C;
loc_821B34B8:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31308(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b3590
	if (!cr6.eq) goto loc_821B3590;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x821B34D0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b3590
	if (cr0.eq) goto loc_821B3590;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// stw r3,31308(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31308, ctx.r3.u32);
	// addi r27,r3,-4
	ctx.r27.s64 = ctx.r3.s64 + -4;
loc_821B34E4:
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0158
	ctx.lr = 0x821B34EC;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b357c
	if (cr0.eq) goto loc_821B357C;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r30,1332
	ctx.r3.s64 = ctx.r30.s64 + 1332;
	// bl 0x83253eac
	ctx.lr = 0x821B3500;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// stw r31,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r31.u32);
	// stw r31,1072(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1072, ctx.r31.u32);
	// stw r31,1076(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1076, ctx.r31.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3520;
	sub_82A0FBE0(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,36
	ctx.r3.s64 = ctx.r30.s64 + 36;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3530;
	sub_82A0FBE0(ctx, base);
	// li r5,1008
	ctx.r5.s64 = 1008;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,64
	ctx.r3.s64 = ctx.r30.s64 + 64;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3540;
	sub_82A0FBE0(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,1080
	ctx.r3.s64 = ctx.r30.s64 + 1080;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3550;
	sub_82A0FBE0(ctx, base);
	// addi r29,r30,1108
	ctx.r29.s64 = ctx.r30.s64 + 1108;
	// li r5,224
	ctx.r5.s64 = 224;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3564;
	sub_82A0FBE0(ctx, base);
	// li r11,28
	ctx.r11.s64 = 28;
	// addi r10,r29,-8
	ctx.r10.s64 = ctx.r29.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821B3570:
	// stwu r28,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r28.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x821b3570
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B3570;
	// b 0x821b3580
	goto loc_821B3580;
loc_821B357C:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_821B3580:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stwu r30,4(r27)
	ea = 4 + ctx.r27.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r27.u32 = ea;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// blt cr6,0x821b34e4
	if (cr6.lt) goto loc_821B34E4;
loc_821B3590:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b362c
	if (!cr6.eq) goto loc_821B362C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x821B35A8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b362c
	if (cr0.eq) goto loc_821B362C;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// stw r3,31316(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31316, ctx.r3.u32);
	// addi r28,r3,-4
	ctx.r28.s64 = ctx.r3.s64 + -4;
loc_821B35BC:
	// li r3,19660
	ctx.r3.s64 = 19660;
	// bl 0x821b0158
	ctx.lr = 0x821B35C4;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b3618
	if (cr0.eq) goto loc_821B3618;
	// li r11,5000
	ctx.r11.s64 = 5000;
	// stw r29,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r29.u32);
	// li r5,19600
	ctx.r5.s64 = 19600;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x821B35F0;
	sub_82A0FBE0(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,19632
	ctx.r3.s64 = ctx.r30.s64 + 19632;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3600;
	sub_82A0FBE0(ctx, base);
	// stw r31,19616(r30)
	PPC_STORE_U32(ctx.r30.u32 + 19616, ctx.r31.u32);
	// stw r31,19620(r30)
	PPC_STORE_U32(ctx.r30.u32 + 19620, ctx.r31.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r31,19624(r30)
	PPC_STORE_U32(ctx.r30.u32 + 19624, ctx.r31.u32);
	// stw r31,19628(r30)
	PPC_STORE_U32(ctx.r30.u32 + 19628, ctx.r31.u32);
	// b 0x821b361c
	goto loc_821B361C;
loc_821B3618:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_821B361C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// stwu r11,4(r28)
	ea = 4 + ctx.r28.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r28.u32 = ea;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(ctx.r29.s32, 4, xer);
	// blt cr6,0x821b35bc
	if (cr6.lt) goto loc_821B35BC;
loc_821B362C:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31304(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31304);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b366c
	if (!cr6.eq) goto loc_821B366C;
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0158
	ctx.lr = 0x821B3644;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b366c
	if (cr0.eq) goto loc_821B366C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r26,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r26.u32);
	// li r5,84
	ctx.r5.s64 = 84;
	// stw r31,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,92(r3)
	PPC_STORE_U8(ctx.r3.u32 + 92, ctx.r11.u8);
	// stw r3,31304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31304, ctx.r3.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x821B366C;
	sub_82A0FBE0(ctx, base);
loc_821B366C:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b3698
	if (!cr6.eq) goto loc_821B3698;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821B3684;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b3698
	if (cr0.eq) goto loc_821B3698;
	// stb r31,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r31.u8);
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,31332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31332, ctx.r3.u32);
loc_821B3698:
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r11,31324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b36d0
	if (!cr6.eq) goto loc_821B36D0;
	// li r3,3856
	ctx.r3.s64 = 3856;
	// bl 0x821b0158
	ctx.lr = 0x821B36B0;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b36d0
	if (cr0.eq) goto loc_821B36D0;
	// li r5,3848
	ctx.r5.s64 = 3848;
	// stw r30,31324(r29)
	PPC_STORE_U32(ctx.r29.u32 + 31324, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B36CC;
	sub_82A0FBE0(ctx, base);
	// stw r31,3848(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3848, ctx.r31.u32);
loc_821B36D0:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b36f8
	if (!cr6.eq) goto loc_821B36F8;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x821B36E8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b36f8
	if (cr0.eq) goto loc_821B36F8;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r3,31320(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31320, ctx.r3.u32);
loc_821B36F8:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31300(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b3720
	if (!cr6.eq) goto loc_821B3720;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b0158
	ctx.lr = 0x821B3710;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b3720
	if (cr0.eq) goto loc_821B3720;
	// stb r31,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r31.u8);
	// stw r3,31300(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31300, ctx.r3.u32);
loc_821B3720:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B372C"))) PPC_WEAK_FUNC(sub_821B372C);
PPC_FUNC_IMPL(__imp__sub_821B372C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3730"))) PPC_WEAK_FUNC(sub_821B3730);
PPC_FUNC_IMPL(__imp__sub_821B3730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821B3738;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b3758
	if (cr6.eq) goto loc_821B3758;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,31300(r11)
	PPC_STORE_U32(ctx.r11.u32 + 31300, ctx.r10.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B3758;
	sub_82A10550(ctx, base);
loc_821B3758:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r3,31320(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b3774
	if (cr6.eq) goto loc_821B3774;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31320(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31320, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B3774;
	sub_82A10550(ctx, base);
loc_821B3774:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r3,31324(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b3790
	if (cr6.eq) goto loc_821B3790;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31324(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31324, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B3790;
	sub_82A10550(ctx, base);
loc_821B3790:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r3,31332(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31332);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b37ac
	if (cr6.eq) goto loc_821B37AC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31332(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31332, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B37AC;
	sub_82A10550(ctx, base);
loc_821B37AC:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r3,31304(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31304);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b37c8
	if (cr6.eq) goto loc_821B37C8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31304(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31304, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B37C8;
	sub_82A10550(ctx, base);
loc_821B37C8:
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lwz r11,31316(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b3828
	if (cr6.eq) goto loc_821B3828;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// li r29,4
	ctx.r29.s64 = 4;
loc_821B37E4:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x821b380c
	if (cr6.eq) goto loc_821B380C;
	// b 0x821b37f8
	goto loc_821B37F8;
loc_821B37F4:
	// bl 0x821b5810
	ctx.lr = 0x821B37F8;
	sub_821B5810(ctx, base);
loc_821B37F8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b37f4
	if (!cr6.eq) goto loc_821B37F4;
	// bl 0x82a10550
	ctx.lr = 0x821B380C;
	sub_82A10550(ctx, base);
loc_821B380C:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x821b37e4
	if (!cr0.eq) goto loc_821B37E4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,31316(r27)
	PPC_STORE_U32(ctx.r27.u32 + 31316, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B3828;
	sub_82A10550(ctx, base);
loc_821B3828:
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lwz r11,31308(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b38a0
	if (cr6.eq) goto loc_821B38A0;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// li r29,4
	ctx.r29.s64 = 4;
loc_821B3844:
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b3884
	if (cr6.eq) goto loc_821B3884;
	// b 0x821b385c
	goto loc_821B385C;
loc_821B3854:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5118
	ctx.lr = 0x821B385C;
	sub_821B5118(ctx, base);
loc_821B385C:
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b3854
	if (!cr6.eq) goto loc_821B3854;
	// b 0x821b3870
	goto loc_821B3870;
loc_821B386C:
	// bl 0x821b5338
	ctx.lr = 0x821B3870;
	sub_821B5338(ctx, base);
loc_821B3870:
	// lwz r11,1072(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1072);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b386c
	if (!cr6.eq) goto loc_821B386C;
	// bl 0x82a10550
	ctx.lr = 0x821B3884;
	sub_82A10550(ctx, base);
loc_821B3884:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821b3844
	if (!cr0.eq) goto loc_821B3844;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,31308(r27)
	PPC_STORE_U32(ctx.r27.u32 + 31308, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B38A0;
	sub_82A10550(ctx, base);
loc_821B38A0:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,31340(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31340);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b38d4
	if (cr6.eq) goto loc_821B38D4;
	// b 0x821b38b8
	goto loc_821B38B8;
loc_821B38B4:
	// bl 0x821b69d8
	ctx.lr = 0x821B38B8;
	sub_821B69D8(ctx, base);
loc_821B38B8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b38b4
	if (!cr6.eq) goto loc_821B38B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31340, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B38D4;
	sub_82A10550(ctx, base);
loc_821B38D4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r3,31336(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b38f0
	if (cr6.eq) goto loc_821B38F0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31336(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31336, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B38F0;
	sub_82A10550(ctx, base);
loc_821B38F0:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,31328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b3924
	if (cr6.eq) goto loc_821B3924;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x821b3914
	if (cr6.eq) goto loc_821B3914;
	// bl 0x82a38570
	ctx.lr = 0x821B3914;
	sub_82A38570(ctx, base);
loc_821B3914:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,31328(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31328, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B3924;
	sub_82A10550(ctx, base);
loc_821B3924:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,31312(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31312);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b394c
	if (cr6.eq) goto loc_821B394C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a38570
	ctx.lr = 0x821B393C;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,31312(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31312, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B394C;
	sub_82A10550(ctx, base);
loc_821B394C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31288(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31288, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B3960"))) PPC_WEAK_FUNC(sub_821B3960);
PPC_FUNC_IMPL(__imp__sub_821B3960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821B3968;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x821B3978;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r10,-1
	ctx.r10.s64 = -1;
	// beq 0x821b3988
	if (cr0.eq) goto loc_821B3988;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_821B3988:
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r11,31288(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31288);
	// lwz r3,31312(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31312);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x821b5590
	ctx.lr = 0x821B39A0;
	sub_821B5590(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31328(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31328);
	// bl 0x821b5dd0
	ctx.lr = 0x821B39AC;
	sub_821B5DD0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31340(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31340);
	// bl 0x821b69d8
	ctx.lr = 0x821B39B8;
	sub_821B69D8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,4
	ctx.r31.s64 = 4;
	// lwz r11,31308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31308);
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_821B39C8:
	// lwzu r29,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r29.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r27,r29,1332
	ctx.r27.s64 = ctx.r29.s64 + 1332;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x821B39D8;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b5118
	ctx.lr = 0x821B39E0;
	sub_821B5118(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b5338
	ctx.lr = 0x821B39E8;
	sub_821B5338(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x821B39F0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x821b39c8
	if (!cr0.eq) goto loc_821B39C8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,4
	ctx.r31.s64 = 4;
	// lwz r11,31316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31316);
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_821B3A08:
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// bl 0x821b5810
	ctx.lr = 0x821B3A10;
	sub_821B5810(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x821b3a08
	if (!cr0.eq) goto loc_821B3A08;
	// lwz r11,31288(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31288);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,31332(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31332);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// blt cr6,0x821b3a40
	if (cr6.lt) goto loc_821B3A40;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x821b3a58
	goto loc_821B3A58;
loc_821B3A40:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_821B3A58:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b3a6c
	if (cr0.eq) goto loc_821B3A6C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r11.u8);
	// b 0x821b3a88
	goto loc_821B3A88;
loc_821B3A6C:
	// lbz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b3a84
	if (cr0.eq) goto loc_821B3A84;
	// bl 0x822dca78
	ctx.lr = 0x821B3A7C;
	sub_822DCA78(ctx, base);
	// lwz r11,31332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31332);
	// stw r3,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
loc_821B3A84:
	// stb r29,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r29.u8);
loc_821B3A88:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,31324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31324);
	// lwz r11,3848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3848);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b3ab0
	if (!cr6.eq) goto loc_821B3AB0;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// bl 0x82a37f20
	ctx.lr = 0x821B3AA4;
	sub_82A37F20(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x821B3AA8;
	sub_822DCA78(ctx, base);
	// lwz r11,31324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31324);
	// stw r3,3848(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3848, ctx.r3.u32);
loc_821B3AB0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B3AB8"))) PPC_WEAK_FUNC(sub_821B3AB8);
PPC_FUNC_IMPL(__imp__sub_821B3AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3AD4"))) PPC_WEAK_FUNC(sub_821B3AD4);
PPC_FUNC_IMPL(__imp__sub_821B3AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3AD8"))) PPC_WEAK_FUNC(sub_821B3AD8);
PPC_FUNC_IMPL(__imp__sub_821B3AD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// blt cr6,0x821b3af4
	if (cr6.lt) goto loc_821B3AF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821B3AF4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3B10"))) PPC_WEAK_FUNC(sub_821B3B10);
PPC_FUNC_IMPL(__imp__sub_821B3B10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r11,-13464
	ctx.r3.s64 = ctx.r11.s64 + -13464;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3B1C"))) PPC_WEAK_FUNC(sub_821B3B1C);
PPC_FUNC_IMPL(__imp__sub_821B3B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3B20"))) PPC_WEAK_FUNC(sub_821B3B20);
PPC_FUNC_IMPL(__imp__sub_821B3B20) {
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
	// li r5,40
	ctx.r5.s64 = 40;
	// stb r30,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stb r30,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3B54;
	sub_82A0FBE0(ctx, base);
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B3B64;
	sub_82A0FBE0(ctx, base);
	// stb r30,556(r31)
	PPC_STORE_U8(ctx.r31.u32 + 556, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_821B3B80"))) PPC_WEAK_FUNC(sub_821B3B80);
PPC_FUNC_IMPL(__imp__sub_821B3B80) {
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
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x821B3BA0;
	sub_82A12C20(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r10,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_821B3BC4"))) PPC_WEAK_FUNC(sub_821B3BC4);
PPC_FUNC_IMPL(__imp__sub_821B3BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3BC8"))) PPC_WEAK_FUNC(sub_821B3BC8);
PPC_FUNC_IMPL(__imp__sub_821B3BC8) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b3c24
	if (cr6.eq) goto loc_821B3C24;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// bl 0x82a385b8
	ctx.lr = 0x821B3C08;
	sub_82A385B8(ctx, base);
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a384b8
	ctx.lr = 0x821B3C24;
	sub_82A384B8(ctx, base);
loc_821B3C24:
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

__attribute__((alias("__imp__sub_821B3C38"))) PPC_WEAK_FUNC(sub_821B3C38);
PPC_FUNC_IMPL(__imp__sub_821B3C38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r25,14652(r5)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r5.u32 + 14652);
	// lwz r16,-23664(r21)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r21.u32 + -23664);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,4096
	ctx.r11.s64 = 4096;
	// stw r4,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r4.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stw r9,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r9.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r6,r31,80
	ctx.r6.s64 = ctx.r31.s64 + 80;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lis r3,16493
	ctx.r3.s64 = 1080885248;
	// ori r3,r3,5000
	ctx.r3.u64 = ctx.r3.u64 | 5000;
	// bl 0x82a38278
	ctx.lr = 0x821B3C90;
	sub_82A38278(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3C40"))) PPC_WEAK_FUNC(sub_821B3C40);
PPC_FUNC_IMPL(__imp__sub_821B3C40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,4096
	ctx.r11.s64 = 4096;
	// stw r4,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r4.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stw r9,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r9.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r6,r31,80
	ctx.r6.s64 = ctx.r31.s64 + 80;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lis r3,16493
	ctx.r3.s64 = 1080885248;
	// ori r3,r3,5000
	ctx.r3.u64 = ctx.r3.u64 | 5000;
	// bl 0x82a38278
	ctx.lr = 0x821B3C90;
	sub_82A38278(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3CB0"))) PPC_WEAK_FUNC(sub_821B3CB0);
PPC_FUNC_IMPL(__imp__sub_821B3CB0) {
	PPC_FUNC_PROLOGUE();
	// li r3,-1
	ctx.r3.s64 = -1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3CBC"))) PPC_WEAK_FUNC(sub_821B3CBC);
PPC_FUNC_IMPL(__imp__sub_821B3CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3CC0"))) PPC_WEAK_FUNC(sub_821B3CC0);
PPC_FUNC_IMPL(__imp__sub_821B3CC0) {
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
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b3c40
	ctx.lr = 0x821B3CDC;
	sub_821B3C40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b3bc8
	ctx.lr = 0x821B3CE4;
	sub_821B3BC8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B3CF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x821b3d40
	goto loc_821B3D40;
loc_821B3CFC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B3D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821b3d4c
	if (cr6.eq) goto loc_821B3D4C;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b3d34
	if (!cr6.eq) goto loc_821B3D34;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x821B3D30;
	sub_82A38568(ctx, base);
	// b 0x821b3d40
	goto loc_821B3D40;
loc_821B3D34:
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x82a0c148
	ctx.lr = 0x821B3D40;
	sub_82A0C148(ctx, base);
loc_821B3D40:
	// lbz r11,37(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 37);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b3cfc
	if (!cr6.eq) goto loc_821B3CFC;
loc_821B3D4C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B3D60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b3d7c
	if (cr6.eq) goto loc_821B3D7C;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x82a38528
	ctx.lr = 0x821B3D74;
	sub_82A38528(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x82a38570
	ctx.lr = 0x821B3D7C;
	sub_82A38570(ctx, base);
loc_821B3D7C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_821B3D9C"))) PPC_WEAK_FUNC(sub_821B3D9C);
PPC_FUNC_IMPL(__imp__sub_821B3D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3DA0"))) PPC_WEAK_FUNC(sub_821B3DA0);
PPC_FUNC_IMPL(__imp__sub_821B3DA0) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r8,-32241
	ctx.r8.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,-32692(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32692);
	// addi r10,r8,-1588
	ctx.r10.s64 = ctx.r8.s64 + -1588;
	// addi r9,r9,-1560
	ctx.r9.s64 = ctx.r9.s64 + -1560;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// stb r11,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r11.u8);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r8,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r8.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B3E14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_821B3E2C"))) PPC_WEAK_FUNC(sub_821B3E2C);
PPC_FUNC_IMPL(__imp__sub_821B3E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3E30"))) PPC_WEAK_FUNC(sub_821B3E30);
PPC_FUNC_IMPL(__imp__sub_821B3E30) {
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
	// lwz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-1560
	ctx.r11.s64 = ctx.r11.s64 + -1560;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x821b3e6c
	if (cr6.eq) goto loc_821B3E6C;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x82a0c148
	ctx.lr = 0x821B3E64;
	sub_82A0C148(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82a38570
	ctx.lr = 0x821B3E6C;
	sub_82A38570(ctx, base);
loc_821B3E6C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-32692(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32692);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B3E88;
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

__attribute__((alias("__imp__sub_821B3E9C"))) PPC_WEAK_FUNC(sub_821B3E9C);
PPC_FUNC_IMPL(__imp__sub_821B3E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3EA0"))) PPC_WEAK_FUNC(sub_821B3EA0);
PPC_FUNC_IMPL(__imp__sub_821B3EA0) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// stw r5,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// stb r11,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r8,r3,24
	ctx.r8.s64 = ctx.r3.s64 + 24;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r5,r10,21912
	ctx.r5.s64 = ctx.r10.s64 + 21912;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a10838
	ctx.lr = 0x821B3EE4;
	sub_82A10838(ctx, base);
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82a0bab8
	ctx.lr = 0x821B3EF0;
	sub_82A0BAB8(ctx, base);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82a0bc88
	ctx.lr = 0x821B3EFC;
	sub_82A0BC88(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82a38640
	ctx.lr = 0x821B3F04;
	sub_82A38640(ctx, base);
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

__attribute__((alias("__imp__sub_821B3F18"))) PPC_WEAK_FUNC(sub_821B3F18);
PPC_FUNC_IMPL(__imp__sub_821B3F18) {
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
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,37(r3)
	PPC_STORE_U8(ctx.r3.u32 + 37, ctx.r10.u8);
	// b 0x821b3f40
	goto loc_821B3F40;
loc_821B3F38:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x821B3F40;
	sub_82A38568(ctx, base);
loc_821B3F40:
	// lbz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821b3f38
	if (cr6.eq) goto loc_821B3F38;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B3F64;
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

__attribute__((alias("__imp__sub_821B3F78"))) PPC_WEAK_FUNC(sub_821B3F78);
PPC_FUNC_IMPL(__imp__sub_821B3F78) {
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
	// bl 0x821b3e30
	ctx.lr = 0x821B3F98;
	sub_821B3E30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b3fb0
	if (cr0.eq) goto loc_821B3FB0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b3fb0
	if (cr6.eq) goto loc_821B3FB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B3FB0;
	sub_82A10550(ctx, base);
loc_821B3FB0:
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

__attribute__((alias("__imp__sub_821B3FCC"))) PPC_WEAK_FUNC(sub_821B3FCC);
PPC_FUNC_IMPL(__imp__sub_821B3FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3FD0"))) PPC_WEAK_FUNC(sub_821B3FD0);
PPC_FUNC_IMPL(__imp__sub_821B3FD0) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-31328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31328);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x821b4010
	if (!cr6.eq) goto loc_821B4010;
	// li r3,416
	ctx.r3.s64 = 416;
	// bl 0x821b0158
	ctx.lr = 0x821B3FF8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b4008
	if (cr0.eq) goto loc_821B4008;
	// bl 0x8240e0e0
	ctx.lr = 0x821B4004;
	sub_8240E0E0(ctx, base);
	// b 0x821b400c
	goto loc_821B400C;
loc_821B4008:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B400C:
	// stw r3,-31328(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31328, ctx.r3.u32);
loc_821B4010:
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

__attribute__((alias("__imp__sub_821B4024"))) PPC_WEAK_FUNC(sub_821B4024);
PPC_FUNC_IMPL(__imp__sub_821B4024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B4028"))) PPC_WEAK_FUNC(sub_821B4028);
PPC_FUNC_IMPL(__imp__sub_821B4028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B4030;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,88(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r11,-1496
	ctx.r11.s64 = ctx.r11.s64 + -1496;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x821b4060
	if (cr6.eq) goto loc_821B4060;
	// bl 0x821b0628
	ctx.lr = 0x821B405C;
	sub_821B0628(ctx, base);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
loc_821B4060:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b4074
	if (cr6.eq) goto loc_821B4074;
	// bl 0x821b0628
	ctx.lr = 0x821B4070;
	sub_821B0628(ctx, base);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_821B4074:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b4088
	if (cr6.eq) goto loc_821B4088;
	// bl 0x82243fc8
	ctx.lr = 0x821B4084;
	sub_82243FC8(ctx, base);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
loc_821B4088:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823090e8
	ctx.lr = 0x821B4090;
	sub_823090E8(ctx, base);
	// clrlwi. r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b40a0
	if (cr0.eq) goto loc_821B40A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B40A0;
	sub_82A10550(ctx, base);
loc_821B40A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B40AC"))) PPC_WEAK_FUNC(sub_821B40AC);
PPC_FUNC_IMPL(__imp__sub_821B40AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B40B0"))) PPC_WEAK_FUNC(sub_821B40B0);
PPC_FUNC_IMPL(__imp__sub_821B40B0) {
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
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r10,-1540
	ctx.r10.s64 = ctx.r10.s64 + -1540;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// beq cr6,0x821b4104
	if (cr6.eq) goto loc_821B4104;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,41(r11)
	PPC_STORE_U8(ctx.r11.u32 + 41, ctx.r10.u8);
	// lwz r3,92(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b4104
	if (cr6.eq) goto loc_821B4104;
	// bl 0x821b3f18
	ctx.lr = 0x821B40FC;
	sub_821B3F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_821B4104:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x821B410C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b411c
	if (cr0.eq) goto loc_821B411C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B411C;
	sub_82A10550(ctx, base);
loc_821B411C:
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

__attribute__((alias("__imp__sub_821B4138"))) PPC_WEAK_FUNC(sub_821B4138);
PPC_FUNC_IMPL(__imp__sub_821B4138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B4140;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821b42f0
	if (cr6.lt) goto loc_821B42F0;
	// beq cr6,0x821b42dc
	if (cr6.eq) goto loc_821B42DC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821b422c
	if (cr6.lt) goto loc_821B422C;
	// beq cr6,0x821b4174
	if (cr6.eq) goto loc_821B4174;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x821b43d4
	if (!cr6.lt) goto loc_821B43D4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821b43d8
	goto loc_821B43D8;
loc_821B4174:
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b41d4
	if (!cr6.eq) goto loc_821B41D4;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x821b0158
	ctx.lr = 0x821B418C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b41bc
	if (cr0.eq) goto loc_821B41BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b3da0
	ctx.lr = 0x821B419C;
	sub_821B3DA0(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stb r29,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1516
	ctx.r11.s64 = ctx.r11.s64 + -1516;
	// stb r29,41(r31)
	PPC_STORE_U8(ctx.r31.u32 + 41, ctx.r29.u8);
	// stw r29,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r29.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821b41c0
	goto loc_821B41C0;
loc_821B41BC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_821B41C0:
	// stw r3,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r3.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-1572
	ctx.r4.s64 = ctx.r11.s64 + -1572;
	// bl 0x821b3ea0
	ctx.lr = 0x821B41D4;
	sub_821B3EA0(ctx, base);
loc_821B41D4:
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// lbz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b43d4
	if (!cr0.eq) goto loc_821B43D4;
	// lbz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b420c
	if (cr0.eq) goto loc_821B420C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r11,32735
	ctx.r9.s64 = ctx.r11.s64 + 32735;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r10,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r10.u32);
	// stw r11,-1443(r9)
	PPC_STORE_U32(ctx.r9.u32 + -1443, ctx.r11.u32);
	// b 0x821b4218
	goto loc_821B4218;
loc_821B420C:
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_821B4218:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b43d4
	if (cr6.eq) goto loc_821B43D4;
	// bl 0x821b3f18
	ctx.lr = 0x821B4224;
	sub_821B3F18(ctx, base);
	// stw r29,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r29.u32);
	// b 0x821b43d4
	goto loc_821B43D4;
loc_821B422C:
	// bl 0x8240d008
	ctx.lr = 0x821B4230;
	sub_8240D008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b43d4
	if (cr0.eq) goto loc_821B43D4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r29,-30972(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x821b42b8
	if (!cr6.gt) goto loc_821B42B8;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r31,r29,12
	ctx.r31.s64 = ctx.r29.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821b428c
	if (cr6.eq) goto loc_821B428C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b4288
	if (!cr6.eq) goto loc_821B4288;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x821b42b8
	if (cr6.eq) goto loc_821B42B8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x821b42b8
	if (cr6.eq) goto loc_821B42B8;
loc_821B4288:
	// bl 0x8245fea0
	ctx.lr = 0x821B428C;
	sub_8245FEA0(ctx, base);
loc_821B428C:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x821B42AC;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b42b8
	if (cr0.eq) goto loc_821B42B8;
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
loc_821B42B8:
	// bl 0x821b3fd0
	ctx.lr = 0x821B42BC;
	sub_821B3FD0(ctx, base);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stb r28,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r28.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,84(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r11,32735(r9)
	PPC_STORE_U8(ctx.r9.u32 + 32735, ctx.r11.u8);
	// stw r10,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r10.u32);
	// b 0x821b43d4
	goto loc_821B43D4;
loc_821B42DC:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,32735(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32735, ctx.r11.u8);
	// bl 0x8240cd48
	ctx.lr = 0x821B42EC;
	sub_8240CD48(ctx, base);
	// b 0x821b43c8
	goto loc_821B43C8;
loc_821B42F0:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x823086d8
	ctx.lr = 0x821B42F8;
	sub_823086D8(ctx, base);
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
	// bne 0x821b4328
	if (!cr0.eq) goto loc_821B4328;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r9,r11,32735
	ctx.r9.s64 = ctx.r11.s64 + 32735;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B4318:
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,-1443(r9)
	PPC_STORE_U32(ctx.r9.u32 + -1443, ctx.r11.u32);
	// stw r10,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r10.u32);
	// b 0x821b43d4
	goto loc_821B43D4;
loc_821B4328:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x823086d8
	ctx.lr = 0x821B4330;
	sub_823086D8(ctx, base);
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
	// bne 0x821b4354
	if (!cr0.eq) goto loc_821B4354;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r9,r11,32735
	ctx.r9.s64 = ctx.r11.s64 + 32735;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x821b4318
	goto loc_821B4318;
loc_821B4354:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32460(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// bl 0x82273bd0
	ctx.lr = 0x821B4360;
	sub_82273BD0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82273ce0
	ctx.lr = 0x821B4368;
	sub_82273CE0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82273dd0
	ctx.lr = 0x821B4370;
	sub_82273DD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82273a70
	ctx.lr = 0x821B4380;
	sub_82273A70(ctx, base);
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
	// bne 0x821b43a4
	if (!cr0.eq) goto loc_821B43A4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r9,r11,32735
	ctx.r9.s64 = ctx.r11.s64 + 32735;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x821b4318
	goto loc_821B4318;
loc_821B43A4:
	// bl 0x82a36028
	ctx.lr = 0x821B43A8;
	sub_82A36028(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,32735
	ctx.r11.s64 = ctx.r11.s64 + 32735;
	// li r5,400
	ctx.r5.s64 = 400;
	// addi r3,r11,1041
	ctx.r3.s64 = ctx.r11.s64 + 1041;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,889(r11)
	PPC_STORE_U8(ctx.r11.u32 + 889, ctx.r10.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x821B43C8;
	sub_82A0FBE0(ctx, base);
loc_821B43C8:
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_821B43D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B43D8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B43E0"))) PPC_WEAK_FUNC(sub_821B43E0);
PPC_FUNC_IMPL(__imp__sub_821B43E0) {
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
	ctx.lr = 0x821B43E8;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,41(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 41);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b457c
	if (!cr0.eq) goto loc_821B457C;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r27,6
	ctx.r27.s64 = 6;
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
	// addi r26,r11,-31608
	ctx.r26.s64 = ctx.r11.s64 + -31608;
	// addi r24,r10,-29392
	ctx.r24.s64 = ctx.r10.s64 + -29392;
loc_821B441C:
	// lwz r11,44(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x821b457c
	if (cr6.eq) goto loc_821B457C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821b44d0
	if (cr6.lt) goto loc_821B44D0;
	// beq cr6,0x821b44c4
	if (cr6.eq) goto loc_821B44C4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821b448c
	if (cr6.lt) goto loc_821B448C;
	// beq cr6,0x821b4484
	if (cr6.eq) goto loc_821B4484;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x821b447c
	if (cr6.lt) goto loc_821B447C;
	// bne cr6,0x821b4570
	if (!cr6.eq) goto loc_821B4570;
	// lbz r11,32734(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 32734);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b4550
	if (!cr0.eq) goto loc_821B4550;
	// bl 0x82299bd8
	ctx.lr = 0x821B445C;
	sub_82299BD8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B4474;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,32734(r25)
	PPC_STORE_U8(ctx.r25.u32 + 32734, ctx.r28.u8);
	// b 0x821b4550
	goto loc_821B4550;
loc_821B447C:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x821b4558
	goto loc_821B4558;
loc_821B4484:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x821b4558
	goto loc_821B4558;
loc_821B448C:
	// lwz r31,32460(r23)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32460);
	// bl 0x82273bd0
	ctx.lr = 0x821B4494;
	sub_82273BD0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82273d50
	ctx.lr = 0x821B449C;
	sub_82273D50(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82273dd0
	ctx.lr = 0x821B44A4;
	sub_82273DD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82273a70
	ctx.lr = 0x821B44B4;
	sub_82273A70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x821b4548
	goto loc_821B4548;
loc_821B44C4:
	// bl 0x82308770
	ctx.lr = 0x821B44C8;
	sub_82308770(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x821b454c
	goto loc_821B454C;
loc_821B44D0:
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r26,8
	ctx.r30.s64 = ctx.r26.s64 + 8;
loc_821B44D8:
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// beq cr6,0x821b4534
	if (cr6.eq) goto loc_821B4534;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// beq cr6,0x821b4534
	if (cr6.eq) goto loc_821B4534;
	// cmplwi cr6,r31,15
	cr6.compare<uint32_t>(ctx.r31.u32, 15, xer);
	// beq cr6,0x821b4534
	if (cr6.eq) goto loc_821B4534;
	// cmplwi cr6,r31,18
	cr6.compare<uint32_t>(ctx.r31.u32, 18, xer);
	// beq cr6,0x821b4534
	if (cr6.eq) goto loc_821B4534;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b4534
	if (cr6.eq) goto loc_821B4534;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// beq cr6,0x821b4534
	if (cr6.eq) goto loc_821B4534;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// beq cr6,0x821b4534
	if (cr6.eq) goto loc_821B4534;
	// cmplwi cr6,r31,17
	cr6.compare<uint32_t>(ctx.r31.u32, 17, xer);
	// beq cr6,0x821b4534
	if (cr6.eq) goto loc_821B4534;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b4534
	if (!cr0.eq) goto loc_821B4534;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823086d8
	ctx.lr = 0x821B452C;
	sub_823086D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b4560
	if (cr0.eq) goto loc_821B4560;
loc_821B4534:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmplwi cr6,r31,19
	cr6.compare<uint32_t>(ctx.r31.u32, 19, xer);
	// blt cr6,0x821b44d8
	if (cr6.lt) goto loc_821B44D8;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_821B4548:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_821B454C:
	// beq 0x821b4568
	if (cr0.eq) goto loc_821B4568;
loc_821B4550:
	// lwz r11,44(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_821B4558:
	// stw r11,44(r29)
	PPC_STORE_U32(ctx.r29.u32 + 44, ctx.r11.u32);
	// b 0x821b4570
	goto loc_821B4570;
loc_821B4560:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b4548
	goto loc_821B4548;
loc_821B4568:
	// stb r28,40(r29)
	PPC_STORE_U8(ctx.r29.u32 + 40, ctx.r28.u8);
	// stw r27,44(r29)
	PPC_STORE_U32(ctx.r29.u32 + 44, ctx.r27.u32);
loc_821B4570:
	// lbz r11,41(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 41);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b441c
	if (cr0.eq) goto loc_821B441C;
loc_821B457C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B4588"))) PPC_WEAK_FUNC(sub_821B4588);
PPC_FUNC_IMPL(__imp__sub_821B4588) {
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
	ctx.lr = 0x821B4590;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgt cr6,0x821b45e0
	if (cr6.gt) goto loc_821B45E0;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-6248
	ctx.r12.s64 = ctx.r12.s64 + -6248;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32229
	ctx.r12.s64 = -2112159744;
	// addi r12,r12,17868
	ctx.r12.s64 = ctx.r12.s64 + 17868;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_821B45CC;
	case 1:
		goto loc_821B45EC;
	case 2:
		goto loc_821B4600;
	case 3:
		goto loc_821B469C;
	case 4:
		goto loc_821B46A4;
	case 5:
		goto loc_821B46CC;
	case 6:
		goto loc_821B46E0;
	case 7:
		goto loc_821B470C;
	case 8:
		goto loc_821B4734;
	case 9:
		goto loc_821B4770;
	case 10:
		goto loc_821B4794;
	case 11:
		goto loc_821B47E4;
	case 12:
		goto loc_821B4834;
	case 13:
		goto loc_821B4840;
	case 14:
		goto loc_821B4AB0;
	case 15:
		goto loc_821B45F0;
	case 16:
		goto loc_821B4B6C;
	case 17:
		goto loc_821B4B8C;
	case 18:
		goto loc_821B4B98;
	default:
		return;
	}
loc_821B45CC:
	// li r9,1
	ctx.r9.s64 = 1;
loc_821B45D0:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r9,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r9.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,32735(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32735, ctx.r11.u8);
loc_821B45E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B45E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_821B45EC:
	// bl 0x8240cd48
	ctx.lr = 0x821B45F0;
	sub_8240CD48(ctx, base);
loc_821B45F0:
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r11.u32);
	// b 0x821b45e0
	goto loc_821B45E0;
loc_821B4600:
	// bl 0x8240d008
	ctx.lr = 0x821B4604;
	sub_8240D008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b45e0
	if (cr0.eq) goto loc_821B45E0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x821b468c
	if (!cr6.gt) goto loc_821B468C;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821b465c
	if (cr6.eq) goto loc_821B465C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b4658
	if (!cr6.eq) goto loc_821B4658;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x821b468c
	if (cr6.eq) goto loc_821B468C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x821b468c
	if (cr6.eq) goto loc_821B468C;
loc_821B4658:
	// bl 0x8245fea0
	ctx.lr = 0x821B465C;
	sub_8245FEA0(ctx, base);
loc_821B465C:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x821B467C;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b468c
	if (cr0.eq) goto loc_821B468C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_821B468C:
	// bl 0x821b3fd0
	ctx.lr = 0x821B4690;
	sub_821B3FD0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r11.u8);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B469C:
	// li r9,4
	ctx.r9.s64 = 4;
	// b 0x821b45d0
	goto loc_821B45D0;
loc_821B46A4:
	// bl 0x82308d38
	ctx.lr = 0x821B46A8;
	sub_82308D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82308f18
	ctx.lr = 0x821B46B0;
	sub_82308F18(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b45f0
	if (cr6.eq) goto loc_821B45F0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,32733(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32733, ctx.r11.u8);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B46CC:
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,7824
	ctx.r10.s64 = ctx.r10.s64 + 7824;
	// stb r11,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r11.u8);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B46E0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32188);
	// lwz r10,104(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821b46fc
	if (!cr6.eq) goto loc_821B46FC;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r10.u32);
loc_821B46FC:
	// lbz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 200);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b45e0
	if (cr0.eq) goto loc_821B45E0;
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B470C:
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lwz r11,30668(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30668);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,30668(r10)
	PPC_STORE_U32(ctx.r10.u32 + 30668, ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x821b45f0
	if (cr6.gt) goto loc_821B45F0;
	// bl 0x82318c20
	ctx.lr = 0x821B4728;
	sub_82318C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82311828
	ctx.lr = 0x821B4730;
	sub_82311828(ctx, base);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B4734:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x821b4758
	if (!cr6.eq) goto loc_821B4758;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821b475c
	if (cr6.eq) goto loc_821B475C;
loc_821B4758:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B475C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b45e0
	if (!cr6.eq) goto loc_821B45E0;
	// bl 0x82311000
	ctx.lr = 0x821B476C;
	sub_82311000(ctx, base);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B4770:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32508(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32508);
	// bl 0x8228e830
	ctx.lr = 0x821B4780;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32580(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32580);
	// bl 0x8228e830
	ctx.lr = 0x821B4790;
	sub_8228E830(ctx, base);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B4794:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32508(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32508);
	// bl 0x8228ea38
	ctx.lr = 0x821B47A4;
	sub_8228EA38(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b47d0
	if (!cr6.eq) goto loc_821B47D0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32580(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32580);
	// bl 0x8228ea38
	ctx.lr = 0x821B47C0;
	sub_8228EA38(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821b47d4
	if (cr6.eq) goto loc_821B47D4;
loc_821B47D0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B47D4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_821B47D8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b45e0
	if (!cr6.eq) goto loc_821B45E0;
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B47E4:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,7824
	ctx.r11.s64 = ctx.r11.s64 + 7824;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x821b4800
	if (cr6.eq) goto loc_821B4800;
	// bl 0x82272ca0
	ctx.lr = 0x821B47FC;
	sub_82272CA0(ctx, base);
	// b 0x821b4804
	goto loc_821B4804;
loc_821B4800:
	// bl 0x82272e58
	ctx.lr = 0x821B4804;
	sub_82272E58(ctx, base);
loc_821B4804:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lwz r11,32456(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32456);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B4834:
	// bl 0x82273098
	ctx.lr = 0x821B4838;
	sub_82273098(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// b 0x821b47d8
	goto loc_821B47D8;
loc_821B4840:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31908(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31908);
	// bl 0x8224b730
	ctx.lr = 0x821B484C;
	sub_8224B730(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,31404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31404);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b48d4
	if (cr0.eq) goto loc_821B48D4;
	// lwz r11,-32620(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32620);
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32508);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b489c
	if (cr0.eq) goto loc_821B489C;
	// ble cr6,0x821b4890
	if (!cr6.gt) goto loc_821B4890;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r4,r11,7004
	ctx.r4.s64 = ctx.r11.s64 + 7004;
	// b 0x821b48b4
	goto loc_821B48B4;
loc_821B4890:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r4,r11,6980
	ctx.r4.s64 = ctx.r11.s64 + 6980;
	// b 0x821b48b4
	goto loc_821B48B4;
loc_821B489C:
	// ble cr6,0x821b48ac
	if (!cr6.gt) goto loc_821B48AC;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r4,r11,6956
	ctx.r4.s64 = ctx.r11.s64 + 6956;
	// b 0x821b48b4
	goto loc_821B48B4;
loc_821B48AC:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r4,r11,6932
	ctx.r4.s64 = ctx.r11.s64 + 6932;
loc_821B48B4:
	// bl 0x821cf9a8
	ctx.lr = 0x821B48B8;
	sub_821CF9A8(ctx, base);
	// lwz r3,31404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31404);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b48d4
	if (cr0.eq) goto loc_821B48D4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821cfaf0
	ctx.lr = 0x821B48D0;
	sub_821CFAF0(ctx, base);
	// lwz r3,31404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31404);
loc_821B48D4:
	// lwz r11,-32620(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32620);
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b48f8
	if (cr0.eq) goto loc_821B48F8;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b48f8
	if (cr0.eq) goto loc_821B48F8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x821cfaf0
	ctx.lr = 0x821B48F8;
	sub_821CFAF0(ctx, base);
loc_821B48F8:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-30800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30800);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b493c
	if (cr0.eq) goto loc_821B493C;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,56
	ctx.r4.u64 = ctx.r4.u64 | 56;
	// bl 0x8245b9a8
	ctx.lr = 0x821B491C;
	sub_8245B9A8(ctx, base);
	// lwz r3,-30800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30800);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b493c
	if (cr0.eq) goto loc_821B493C;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,738
	ctx.r4.u64 = ctx.r4.u64 | 738;
	// bl 0x8245b9a8
	ctx.lr = 0x821B493C;
	sub_8245B9A8(ctx, base);
loc_821B493C:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,-30972(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30972);
	// bl 0x82440390
	ctx.lr = 0x821B494C;
	sub_82440390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-30972(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30972);
	// bl 0x82440390
	ctx.lr = 0x821B4958;
	sub_82440390(ctx, base);
	// bl 0x82219568
	ctx.lr = 0x821B495C;
	sub_82219568(ctx, base);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,7844
	ctx.r3.s64 = ctx.r11.s64 + 7844;
	// lwz r11,7844(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7844);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B4974;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,7868
	ctx.r3.s64 = ctx.r11.s64 + 7868;
	// lwz r11,7868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7868);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B498C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,7888
	ctx.r3.s64 = ctx.r11.s64 + 7888;
	// lwz r11,7888(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7888);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B49A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x8224dff0
	ctx.lr = 0x821B49A8;
	sub_8224DFF0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b4a1c
	if (cr0.eq) goto loc_821B4A1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224e560
	ctx.lr = 0x821B49B8;
	sub_8224E560(ctx, base);
	// lis r5,3584
	ctx.r5.s64 = 234881024;
	// li r6,-1
	ctx.r6.s64 = -1;
	// ori r5,r5,5
	ctx.r5.u64 = ctx.r5.u64 | 5;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224e090
	ctx.lr = 0x821B49D0;
	sub_8224E090(ctx, base);
	// lis r5,3584
	ctx.r5.s64 = 234881024;
	// li r6,-1
	ctx.r6.s64 = -1;
	// ori r5,r5,4
	ctx.r5.u64 = ctx.r5.u64 | 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224e090
	ctx.lr = 0x821B49E8;
	sub_8224E090(ctx, base);
	// lis r5,3584
	ctx.r5.s64 = 234881024;
	// li r6,-1
	ctx.r6.s64 = -1;
	// ori r5,r5,2
	ctx.r5.u64 = ctx.r5.u64 | 2;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224e090
	ctx.lr = 0x821B4A00;
	sub_8224E090(ctx, base);
	// lis r5,3584
	ctx.r5.s64 = 234881024;
	// li r6,-1
	ctx.r6.s64 = -1;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224e090
	ctx.lr = 0x821B4A18;
	sub_8224E090(ctx, base);
	// bl 0x8224ea38
	ctx.lr = 0x821B4A1C;
	sub_8224EA38(ctx, base);
loc_821B4A1C:
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x821b0158
	ctx.lr = 0x821B4A24;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b4a64
	if (cr0.eq) goto loc_821B4A64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x821B4A34;
	sub_82309030(ctx, base);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-1496
	ctx.r9.s64 = ctx.r10.s64 + -1496;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// addi r10,r10,31352
	ctx.r10.s64 = ctx.r10.s64 + 31352;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stb r11,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r11.u8);
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// b 0x821b4a74
	goto loc_821B4A74;
loc_821B4A64:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r10,r11,31352
	ctx.r10.s64 = ctx.r11.s64 + 31352;
	// stw r31,31352(r11)
	PPC_STORE_U32(ctx.r11.u32 + 31352, ctx.r31.u32);
loc_821B4A74:
	// lis r4,2816
	ctx.r4.s64 = 184549376;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// bl 0x823091a0
	ctx.lr = 0x821B4A84;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821B4A8C;
	sub_823092B0(ctx, base);
	// bl 0x82369518
	ctx.lr = 0x821B4A90;
	sub_82369518(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x821B4AA0;
	sub_821BD2D8(ctx, base);
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,121(r11)
	PPC_STORE_U8(ctx.r11.u32 + 121, ctx.r10.u8);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B4AB0:
	// bl 0x821cf0d8
	ctx.lr = 0x821B4AB4;
	sub_821CF0D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b45e0
	if (cr0.eq) goto loc_821B45E0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r31,r10,32735
	ctx.r31.s64 = ctx.r10.s64 + 32735;
	// stw r11,-1439(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1439, ctx.r11.u32);
	// bl 0x8240cc88
	ctx.lr = 0x821B4AD0;
	sub_8240CC88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b45e0
	if (cr0.eq) goto loc_821B45E0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,-1439(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1439, ctx.r11.u32);
	// lwz r11,31352(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31352);
	// lbz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b45e0
	if (cr0.eq) goto loc_821B45E0;
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,-1439(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1439, ctx.r11.u32);
	// lwz r3,31408(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31408);
	// bl 0x821d2f38
	ctx.lr = 0x821B4B08;
	sub_821D2F38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b45e0
	if (cr0.eq) goto loc_821B45E0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,-1439(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1439, ctx.r11.u32);
	// lwz r3,31368(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x821B4B28;
	sub_821BD2D8(ctx, base);
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821b4b48
	if (cr6.eq) goto loc_821B4B48;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821b4b4c
	if (cr6.eq) goto loc_821B4B4C;
loc_821B4B48:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B4B4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b45e0
	if (cr0.eq) goto loc_821B45E0;
	// lwz r10,88(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,-1439(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1439, ctx.r11.u32);
	// stw r10,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r10.u32);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B4B6C:
	// lis r9,-31957
	ctx.r9.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r8,-31950
	ctx.r8.s64 = -2093875200;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,-24681(r9)
	PPC_STORE_U8(ctx.r9.u32 + -24681, ctx.r11.u8);
	// addi r11,r8,7824
	ctx.r11.s64 = ctx.r8.s64 + 7824;
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B4B8C:
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x82c89910
	ctx.lr = 0x821B4B94;
	sub_82C89910(ctx, base);
	// b 0x821b45f0
	goto loc_821B45F0;
loc_821B4B98:
	// bl 0x821b3fd0
	ctx.lr = 0x821B4B9C;
	sub_821B3FD0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r11.u8);
	// bl 0x821b3fd0
	ctx.lr = 0x821B4BA8;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240e808
	ctx.lr = 0x821B4BB0;
	sub_8240E808(ctx, base);
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,7824
	ctx.r10.s64 = ctx.r10.s64 + 7824;
	// stb r11,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r11.u8);
	// bl 0x823085b8
	ctx.lr = 0x821B4BC4;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b45e0
	if (cr0.eq) goto loc_821B45E0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b2c68
	ctx.lr = 0x821B4BD4;
	sub_821B2C68(ctx, base);
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r11.u32);
	// b 0x821b45e4
	goto loc_821B45E4;
}

__attribute__((alias("__imp__sub_821B4BE8"))) PPC_WEAK_FUNC(sub_821B4BE8);
PPC_FUNC_IMPL(__imp__sub_821B4BE8) {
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
	// lis r30,-31957
	ctx.r30.s64 = -2094333952;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,-24305(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -24305);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b4c30
	if (cr0.eq) goto loc_821B4C30;
	// bl 0x821b4138
	ctx.lr = 0x821B4C14;
	sub_821B4138(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b4c34
	if (cr0.eq) goto loc_821B4C34;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stb r11,-24305(r30)
	PPC_STORE_U8(ctx.r30.u32 + -24305, ctx.r11.u8);
	// b 0x821b4c34
	goto loc_821B4C34;
loc_821B4C30:
	// bl 0x821b4588
	ctx.lr = 0x821B4C34;
	sub_821B4588(ctx, base);
loc_821B4C34:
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

__attribute__((alias("__imp__sub_821B4C4C"))) PPC_WEAK_FUNC(sub_821B4C4C);
PPC_FUNC_IMPL(__imp__sub_821B4C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B4C50"))) PPC_WEAK_FUNC(sub_821B4C50);
PPC_FUNC_IMPL(__imp__sub_821B4C50) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-1472
	ctx.r11.s64 = ctx.r11.s64 + -1472;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x821B4C7C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b4c8c
	if (cr0.eq) goto loc_821B4C8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B4C8C;
	sub_82A10550(ctx, base);
loc_821B4C8C:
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

__attribute__((alias("__imp__sub_821B4CA8"))) PPC_WEAK_FUNC(sub_821B4CA8);
PPC_FUNC_IMPL(__imp__sub_821B4CA8) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821b4d60
	if (cr6.lt) goto loc_821B4D60;
	// beq cr6,0x821b4d54
	if (cr6.eq) goto loc_821B4D54;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821b4ce8
	if (cr6.lt) goto loc_821B4CE8;
	// bne cr6,0x821b4d7c
	if (!cr6.eq) goto loc_821B4D7C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b2c68
	ctx.lr = 0x821B4CE4;
	sub_821B2C68(ctx, base);
	// b 0x821b4d7c
	goto loc_821B4D7C;
loc_821B4CE8:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b4d44
	if (!cr6.eq) goto loc_821B4D44;
	// bl 0x82c89758
	ctx.lr = 0x821B4CF8;
	sub_82C89758(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r3,31352(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b4d24
	if (cr6.eq) goto loc_821B4D24;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B4D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,31352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31352, ctx.r11.u32);
loc_821B4D24:
	// bl 0x8240ca80
	ctx.lr = 0x821B4D28;
	sub_8240CA80(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31404(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31404);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b4d70
	if (cr0.eq) goto loc_821B4D70;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821cfbd8
	ctx.lr = 0x821B4D40;
	sub_821CFBD8(ctx, base);
	// b 0x821b4d70
	goto loc_821B4D70;
loc_821B4D44:
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,7824(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7824, ctx.r11.u8);
	// b 0x821b4d70
	goto loc_821B4D70;
loc_821B4D54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b4ee8
	ctx.lr = 0x821B4D5C;
	sub_821B4EE8(ctx, base);
	// b 0x821b4d68
	goto loc_821B4D68;
loc_821B4D60:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b4d98
	ctx.lr = 0x821B4D68;
	sub_821B4D98(ctx, base);
loc_821B4D68:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b4d7c
	if (cr0.eq) goto loc_821B4D7C;
loc_821B4D70:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_821B4D7C:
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

__attribute__((alias("__imp__sub_821B4D94"))) PPC_WEAK_FUNC(sub_821B4D94);
PPC_FUNC_IMPL(__imp__sub_821B4D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B4D98"))) PPC_WEAK_FUNC(sub_821B4D98);
PPC_FUNC_IMPL(__imp__sub_821B4D98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B4DA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,-24681(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24681, ctx.r11.u8);
	// bl 0x82308d38
	ctx.lr = 0x821B4DB8;
	sub_82308D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82308e88
	ctx.lr = 0x821B4DC0;
	sub_82308E88(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b4de0
	if (cr6.eq) goto loc_821B4DE0;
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
	ctx.lr = 0x821B4DE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821B4DE0:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// stb r11,32735(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32735, ctx.r11.u8);
	// lwz r3,-32580(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32580);
	// bl 0x8230eff8
	ctx.lr = 0x821B4DF8;
	sub_8230EFF8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32572(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32572);
	// bl 0x8230eff8
	ctx.lr = 0x821B4E04;
	sub_8230EFF8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32576(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32576);
	// bl 0x8230eff8
	ctx.lr = 0x821B4E10;
	sub_8230EFF8(ctx, base);
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b4e70
	if (cr6.eq) goto loc_821B4E70;
	// lwz r11,-32580(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32580);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821b4e70
	if (!cr6.eq) goto loc_821B4E70;
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x821b4e68
	goto loc_821B4E68;
loc_821B4E38:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,48(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821b4e64
	if (cr6.eq) goto loc_821B4E64;
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x821b4e64
	if (!cr6.eq) goto loc_821B4E64;
	// li r8,7
	ctx.r8.s64 = 7;
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// stw r7,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
loc_821B4E64:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821B4E68:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x821b4e38
	if (!cr6.eq) goto loc_821B4E38;
loc_821B4E70:
	// bl 0x82309aa0
	ctx.lr = 0x821B4E74;
	sub_82309AA0(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b4eb4
	if (cr6.eq) goto loc_821B4EB4;
	// lwz r30,4(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x821b4eac
	goto loc_821B4EAC;
loc_821B4E90:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,896(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b4ea8
	if (cr6.eq) goto loc_821B4EA8;
	// bl 0x82f77e88
	ctx.lr = 0x821B4EA8;
	sub_82F77E88(ctx, base);
loc_821B4EA8:
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_821B4EAC:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x821b4e90
	if (!cr6.eq) goto loc_821B4E90;
loc_821B4EB4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82309b40
	ctx.lr = 0x821B4EBC;
	sub_82309B40(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26752
	ctx.r11.s64 = ctx.r11.s64 + -26752;
	// lwz r11,3892(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3892);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x821b4edc
	if (cr6.eq) goto loc_821B4EDC;
	// lis r3,-25080
	ctx.r3.s64 = -1643642880;
	// ori r3,r3,40236
	ctx.r3.u64 = ctx.r3.u64 | 40236;
	// bl 0x82311620
	ctx.lr = 0x821B4EDC;
	sub_82311620(ctx, base);
loc_821B4EDC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B4EE8"))) PPC_WEAK_FUNC(sub_821B4EE8);
PPC_FUNC_IMPL(__imp__sub_821B4EE8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82308c88
	ctx.lr = 0x821B4F00;
	sub_82308C88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b4f10
	if (!cr0.eq) goto loc_821B4F10;
loc_821B4F08:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b4fac
	goto loc_821B4FAC;
loc_821B4F10:
	// bl 0x823085b8
	ctx.lr = 0x821B4F14;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b4f84
	if (!cr0.eq) goto loc_821B4F84;
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b4f08
	if (cr6.eq) goto loc_821B4F08;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32580(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32580);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821b4f08
	if (!cr6.eq) goto loc_821B4F08;
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x821b4f78
	goto loc_821B4F78;
loc_821B4F48:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,48(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821b4f74
	if (cr6.eq) goto loc_821B4F74;
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x821b4f74
	if (!cr6.eq) goto loc_821B4F74;
	// li r8,7
	ctx.r8.s64 = 7;
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// stw r7,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
loc_821B4F74:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821B4F78:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x821b4f48
	if (!cr6.eq) goto loc_821B4F48;
	// b 0x821b4f08
	goto loc_821B4F08;
loc_821B4F84:
	// bl 0x8224dff0
	ctx.lr = 0x821B4F88;
	sub_8224DFF0(ctx, base);
	// bl 0x8224e560
	ctx.lr = 0x821B4F8C;
	sub_8224E560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b4f08
	if (cr0.eq) goto loc_821B4F08;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31908);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821B4FAC:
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

__attribute__((alias("__imp__sub_821B4FC0"))) PPC_WEAK_FUNC(sub_821B4FC0);
PPC_FUNC_IMPL(__imp__sub_821B4FC0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-1448
	ctx.r11.s64 = ctx.r11.s64 + -1448;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x821B4FEC;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b4ffc
	if (cr0.eq) goto loc_821B4FFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B4FFC;
	sub_82A10550(ctx, base);
loc_821B4FFC:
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

__attribute__((alias("__imp__sub_821B5018"))) PPC_WEAK_FUNC(sub_821B5018);
PPC_FUNC_IMPL(__imp__sub_821B5018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821B5020;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82309aa0
	ctx.lr = 0x821B5028;
	sub_82309AA0(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b50ec
	if (cr6.eq) goto loc_821B50EC;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lwz r11,19804(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19804);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// ble cr6,0x821b5050
	if (!cr6.gt) goto loc_821B5050;
	// li r11,15
	ctx.r11.s64 = 15;
	// stw r11,19804(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19804, ctx.r11.u32);
loc_821B5050:
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-31760
	ctx.r10.s64 = ctx.r10.s64 + -31760;
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// lis r8,-32241
	ctx.r8.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r26,0
	ctx.r26.s64 = 0;
	// lfsx f13,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,488(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 488);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f0,28296(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28296);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// bl 0x82fa1d40
	ctx.lr = 0x821B508C;
	sub_82FA1D40(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x821b509c
	if (!cr6.eq) goto loc_821B509C;
	// li r26,1
	ctx.r26.s64 = 1;
loc_821B509C:
	// lwz r29,4(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// beq cr6,0x821b50ec
	if (cr6.eq) goto loc_821B50EC;
	// lis r27,-32240
	ctx.r27.s64 = -2112880640;
loc_821B50B0:
	// lfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f0,28440(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x821b50cc
	if (cr6.eq) goto loc_821B50CC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8230f8d8
	ctx.lr = 0x821B50CC;
	sub_8230F8D8(ctx, base);
loc_821B50CC:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8230f980
	ctx.lr = 0x821B50D8;
	sub_8230F980(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x8230fd70
	ctx.lr = 0x821B50E0;
	sub_8230FD70(ctx, base);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x821b50b0
	if (!cr6.eq) goto loc_821B50B0;
loc_821B50EC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B50F4"))) PPC_WEAK_FUNC(sub_821B50F4);
PPC_FUNC_IMPL(__imp__sub_821B50F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B50F8"))) PPC_WEAK_FUNC(sub_821B50F8);
PPC_FUNC_IMPL(__imp__sub_821B50F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31304);
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5108"))) PPC_WEAK_FUNC(sub_821B5108);
PPC_FUNC_IMPL(__imp__sub_821B5108) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31304);
	// lbz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 92);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5118"))) PPC_WEAK_FUNC(sub_821B5118);
PPC_FUNC_IMPL(__imp__sub_821B5118) {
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
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821b5158
	if (cr6.eq) goto loc_821B5158;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821b517c
	if (!cr6.eq) goto loc_821B517C;
	// bl 0x821b5288
	ctx.lr = 0x821B5144;
	sub_821B5288(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b517c
	if (!cr6.eq) goto loc_821B517C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b5178
	goto loc_821B5178;
loc_821B5158:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5190
	ctx.lr = 0x821B5160;
	sub_821B5190(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_821B5178:
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_821B517C:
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

__attribute__((alias("__imp__sub_821B5190"))) PPC_WEAK_FUNC(sub_821B5190);
PPC_FUNC_IMPL(__imp__sub_821B5190) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// bge cr6,0x821b51dc
	if (!cr6.lt) goto loc_821B51DC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_821B51DC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b51ec
	if (cr0.eq) goto loc_821B51EC;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82a38970
	ctx.lr = 0x821B51EC;
	sub_82A38970(ctx, base);
loc_821B51EC:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// ld r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// li r8,28
	ctx.r8.s64 = 28;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a388e8
	ctx.lr = 0x821B5210;
	sub_82A388E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b5220
	if (cr0.eq) goto loc_821B5220;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b526c
	goto loc_821B526C;
loc_821B5220:
	// addi r31,r30,36
	ctx.r31.s64 = ctx.r30.s64 + 36;
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B5234;
	sub_82A0FBE0(ctx, base);
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// li r5,1008
	ctx.r5.s64 = 1008;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B5248;
	sub_82A0FBE0(ctx, base);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r5,1008
	ctx.r5.s64 = 1008;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a389c0
	ctx.lr = 0x821B5260;
	sub_82A389C0(ctx, base);
	// addi r11,r3,-997
	ctx.r11.s64 = ctx.r3.s64 + -997;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_821B526C:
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

__attribute__((alias("__imp__sub_821B5284"))) PPC_WEAK_FUNC(sub_821B5284);
PPC_FUNC_IMPL(__imp__sub_821B5284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5288"))) PPC_WEAK_FUNC(sub_821B5288);
PPC_FUNC_IMPL(__imp__sub_821B5288) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,36
	ctx.r3.s64 = ctx.r3.s64 + 36;
	// bl 0x82a0ba20
	ctx.lr = 0x821B52AC;
	sub_82A0BA20(ctx, base);
	// cmplwi cr6,r3,996
	cr6.compare<uint32_t>(ctx.r3.u32, 996, xer);
	// bne cr6,0x821b52bc
	if (!cr6.eq) goto loc_821B52BC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b5324
	goto loc_821B5324;
loc_821B52BC:
	// li r11,28
	ctx.r11.s64 = 28;
	// addi r7,r31,64
	ctx.r7.s64 = ctx.r31.s64 + 64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r8,r11,7528
	ctx.r8.s64 = ctx.r11.s64 + 7528;
loc_821B52D0:
	// lwz r11,32(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32);
	// rlwinm. r11,r11,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b5318
	if (cr0.eq) goto loc_821B5318;
	// lwz r9,0(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_821B52E8:
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, xer);
	// beq cr6,0x821b530c
	if (cr6.eq) goto loc_821B530C;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r6,r8,112
	ctx.r6.s64 = ctx.r8.s64 + 112;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// blt cr6,0x821b52e8
	if (cr6.lt) goto loc_821B52E8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_821B530C:
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
loc_821B5318:
	// addi r7,r7,36
	ctx.r7.s64 = ctx.r7.s64 + 36;
	// bdnz 0x821b52d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B52D0;
	// li r3,1
	ctx.r3.s64 = 1;
loc_821B5324:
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

__attribute__((alias("__imp__sub_821B5338"))) PPC_WEAK_FUNC(sub_821B5338);
PPC_FUNC_IMPL(__imp__sub_821B5338) {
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
	// lwz r11,1072(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1072);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821b539c
	if (cr6.eq) goto loc_821B539C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821b53f8
	if (!cr6.eq) goto loc_821B53F8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,1080
	ctx.r3.s64 = ctx.r3.s64 + 1080;
	// bl 0x82a0ba20
	ctx.lr = 0x821B5374;
	sub_82A0BA20(ctx, base);
	// addi r11,r3,-996
	ctx.r11.s64 = ctx.r3.s64 + -996;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b53f8
	if (!cr6.eq) goto loc_821B53F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b53f4
	goto loc_821B53F4;
loc_821B5394:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5118
	ctx.lr = 0x821B539C;
	sub_821B5118(ctx, base);
loc_821B539C:
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b5394
	if (!cr6.eq) goto loc_821B5394;
	// addi r30,r31,1080
	ctx.r30.s64 = ctx.r31.s64 + 1080;
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B53BC;
	sub_82A0FBE0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r31,1108
	ctx.r4.s64 = ctx.r31.s64 + 1108;
	// lwz r3,1076(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// bl 0x82a38680
	ctx.lr = 0x821B53CC;
	sub_82A38680(ctx, base);
	// addi r11,r3,-997
	ctx.r11.s64 = ctx.r3.s64 + -997;
	// li r10,2
	ctx.r10.s64 = 2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r9,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r9.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_821B53F4:
	// stw r11,1072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1072, ctx.r11.u32);
loc_821B53F8:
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

__attribute__((alias("__imp__sub_821B5410"))) PPC_WEAK_FUNC(sub_821B5410);
PPC_FUNC_IMPL(__imp__sub_821B5410) {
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
	ctx.lr = 0x821B5418;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x821b553c
	if (cr6.eq) goto loc_821B553C;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x821b54bc
	if (cr6.eq) goto loc_821B54BC;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x821b5458
	if (cr6.eq) goto loc_821B5458;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x821b5588
	if (!cr6.eq) goto loc_821B5588;
	// bl 0x822dca78
	ctx.lr = 0x821B5448;
	sub_822DCA78(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31320);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// b 0x821b5588
	goto loc_821B5588;
loc_821B5458:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r11,-32672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32672);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b5588
	if (cr6.eq) goto loc_821B5588;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x822d9da8
	ctx.lr = 0x821B5470;
	sub_822D9DA8(ctx, base);
	// lwz r11,-32672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32672);
	// lwz r30,36(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x821b54a8
	if (cr6.eq) goto loc_821B54A8;
loc_821B5484:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B5498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x821b5484
	if (!cr6.eq) goto loc_821B5484;
	// lwz r11,-32672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32672);
loc_821B54A8:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a3ac60
	ctx.lr = 0x821B54B8;
	sub_82A3AC60(ctx, base);
	// b 0x821b5588
	goto loc_821B5588;
loc_821B54BC:
	// addi r27,r29,68
	ctx.r27.s64 = ctx.r29.s64 + 68;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r29,80
	ctx.r28.s64 = ctx.r29.s64 + 80;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
loc_821B54CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a38848
	ctx.lr = 0x821B54D4;
	sub_82A38848(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a389e0
	ctx.lr = 0x821B54E8;
	sub_82A389E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne 0x821b54f8
	if (!cr0.eq) goto loc_821B54F8;
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_821B54F8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stdu r11,8(r28)
	ea = 8 + ctx.r28.u32;
	PPC_STORE_U64(ea, ctx.r11.u64);
	ctx.r28.u32 = ea;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x821b54cc
	if (cr6.lt) goto loc_821B54CC;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,60
	ctx.r10.s64 = 60;
	// stw r10,120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 120, ctx.r10.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821B551C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x821b5530
	if (cr6.eq) goto loc_821B5530;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 120, ctx.r11.u32);
loc_821B5530:
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// bdnz 0x821b551c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B551C;
	// b 0x821b5588
	goto loc_821B5588;
loc_821B553C:
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lis r8,-31957
	ctx.r8.s64 = -2094333952;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r10,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,32456(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32456);
	// stb r10,-24681(r8)
	PPC_STORE_U8(ctx.r8.u32 + -24681, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b557c
	if (cr6.eq) goto loc_821B557C;
	// clrlwi. r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// beq 0x821b5574
	if (cr0.eq) goto loc_821B5574;
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// b 0x821b5578
	goto loc_821B5578;
loc_821B5574:
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
loc_821B5578:
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
loc_821B557C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31300);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
loc_821B5588:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B5590"))) PPC_WEAK_FUNC(sub_821B5590);
PPC_FUNC_IMPL(__imp__sub_821B5590) {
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
	ctx.lr = 0x821B5598;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r3,8
	ctx.r31.s64 = ctx.r3.s64 + 8;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// b 0x821b55b4
	goto loc_821B55B4;
loc_821B55AC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b5410
	ctx.lr = 0x821B55B4;
	sub_821B5410(ctx, base);
loc_821B55B4:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x83253adc
	ctx.lr = 0x821B55C8;
	__imp__XNotifyGetNext(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x821b55ac
	if (!cr0.eq) goto loc_821B55AC;
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b55e8
	if (cr6.eq) goto loc_821B55E8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 120, ctx.r11.u32);
	// b 0x821b5804
	goto loc_821B5804;
loc_821B55E8:
	// lis r21,-31920
	ctx.r21.s64 = -2091909120;
	// lwz r8,31288(r21)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31288);
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5600
	if (cr6.lt) goto loc_821B5600;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5600:
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,64(r29)
	PPC_STORE_U32(ctx.r29.u32 + 64, ctx.r11.u32);
	// addi r9,r29,64
	ctx.r9.s64 = ctx.r29.s64 + 64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821B5610:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x821b5610
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B5610;
	// addi r23,r29,32
	ctx.r23.s64 = ctx.r29.s64 + 32;
	// addi r22,r29,16
	ctx.r22.s64 = ctx.r29.s64 + 16;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r26,r23
	ctx.r26.u64 = ctx.r23.u64;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// subfic r25,r29,-16
	xer.ca = ctx.r29.u32 <= 4294967280;
	ctx.r25.s64 = -16 - ctx.r29.s64;
	// lis r24,-31920
	ctx.r24.s64 = -2091909120;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// blt cr6,0x821b5648
	if (cr6.lt) goto loc_821B5648;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b565c
	goto loc_821B565C;
loc_821B5648:
	// lwz r10,52(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 52);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821B565C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b568c
	if (!cr0.eq) goto loc_821B568C;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// bge cr6,0x821b5680
	if (!cr6.lt) goto loc_821B5680;
	// ld r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r26.u32 + 0);
	// ld r10,56(r26)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r26.u32 + 56);
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(ctx.r11.u64, ctx.r10.u64, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x821b5684
	if (!cr6.eq) goto loc_821B5684;
loc_821B5680:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B5684:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b5730
	if (cr0.eq) goto loc_821B5730;
loc_821B568C:
	// lwz r11,31308(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 31308);
	// add r10,r25,r28
	ctx.r10.u64 = ctx.r25.u64 + ctx.r28.u64;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r30,r31,1332
	ctx.r30.s64 = ctx.r31.s64 + 1332;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x821B56A4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// b 0x821b56b0
	goto loc_821B56B0;
loc_821B56A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5118
	ctx.lr = 0x821B56B0;
	sub_821B5118(ctx, base);
loc_821B56B0:
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b56a8
	if (!cr6.eq) goto loc_821B56A8;
	// b 0x821b56c8
	goto loc_821B56C8;
loc_821B56C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5338
	ctx.lr = 0x821B56C8;
	sub_821B5338(ctx, base);
loc_821B56C8:
	// lwz r11,1072(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1072);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b56c0
	if (!cr6.eq) goto loc_821B56C0;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B56E4;
	sub_82A0FBE0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b56f8
	if (cr6.lt) goto loc_821B56F8;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821b5710
	goto loc_821B5710;
loc_821B56F8:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// lwz r11,31288(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31288);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_821B5710:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x821b5724
	if (!cr0.eq) goto loc_821B5724;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_821B5724:
	// bl 0x832539ac
	ctx.lr = 0x821B5728;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b59e0
	ctx.lr = 0x821B5730;
	sub_821B59E0(ctx, base);
loc_821B5730:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// blt cr6,0x821b5648
	if (cr6.lt) goto loc_821B5648;
	// lwz r11,64(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 64);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x821b5774
	if (!cr6.lt) goto loc_821B5774;
	// addi r10,r11,11
	ctx.r10.s64 = ctx.r11.s64 + 11;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r10,r10,r29
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + ctx.r29.u32);
	// ldx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r29.u32);
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(ctx.r11.u64, ctx.r10.u64, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x821b5778
	if (!cr6.eq) goto loc_821B5778;
loc_821B5774:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B5778:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b57d8
	if (cr0.eq) goto loc_821B57D8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x821b57d8
	if (!cr6.gt) goto loc_821B57D8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// addi r5,r11,7824
	ctx.r5.s64 = ctx.r11.s64 + 7824;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r6,r7,-13464
	ctx.r6.s64 = ctx.r7.s64 + -13464;
	// stb r8,-13464(r7)
	PPC_STORE_U8(ctx.r7.u32 + -13464, ctx.r8.u8);
	// stb r11,1(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1, ctx.r11.u8);
	// bne cr6,0x821b57c8
	if (!cr6.eq) goto loc_821B57C8;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,5
	ctx.r9.s64 = 5;
	// b 0x821b57d0
	goto loc_821B57D0;
loc_821B57C8:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,4
	ctx.r9.s64 = 4;
loc_821B57D0:
	// stw r9,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r9.u32);
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
loc_821B57D8:
	// lwz r8,64(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 64);
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r9,r23,-8
	ctx.r9.s64 = ctx.r23.s64 + -8;
	// addi r10,r22,-4
	ctx.r10.s64 = ctx.r22.s64 + -4;
	// stw r8,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r8.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821B57F0:
	// lwz r11,56(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// ld r11,64(r9)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r9.u32 + 64);
	// stdu r11,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U64(ea, ctx.r11.u64);
	ctx.r9.u32 = ea;
	// bdnz 0x821b57f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B57F0;
loc_821B5804:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B580C"))) PPC_WEAK_FUNC(sub_821B580C);
PPC_FUNC_IMPL(__imp__sub_821B580C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5810"))) PPC_WEAK_FUNC(sub_821B5810);
PPC_FUNC_IMPL(__imp__sub_821B5810) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821b5998
	if (cr6.eq) goto loc_821B5998;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x821b5948
	if (cr6.eq) goto loc_821B5948;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821b58f4
	if (cr6.eq) goto loc_821B58F4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x821b589c
	if (cr6.eq) goto loc_821B589C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821b5874
	if (cr6.eq) goto loc_821B5874;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x821b59c8
	if (!cr6.eq) goto loc_821B59C8;
	// li r5,19600
	ctx.r5.s64 = 19600;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B586C;
	sub_82A0FBE0(ctx, base);
loc_821B586C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x821b59c4
	goto loc_821B59C4;
loc_821B5874:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b5894
	if (cr6.eq) goto loc_821B5894;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x821b59c8
	goto loc_821B59C8;
loc_821B5894:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x821b59c4
	goto loc_821B59C4;
loc_821B589C:
	// li r11,100
	ctx.r11.s64 = 100;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r31,40
	ctx.r10.s64 = ctx.r31.s64 + 40;
	// stw r30,19624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19624, ctx.r30.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821B58B0:
	// ld r11,-24(r10)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r10.u32 + -24);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(ctx.r11.u64, 0, xer);
	// beq cr6,0x821b58d4
	if (cr6.eq) goto loc_821B58D4;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r11,r11,0,0,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b58d4
	if (!cr0.eq) goto loc_821B58D4;
	// lwz r11,19624(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19624);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,19624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19624, ctx.r11.u32);
loc_821B58D4:
	// addi r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 + 196;
	// bdnz 0x821b58b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B58B0;
	// bl 0x822dca78
	ctx.lr = 0x821B58E0;
	sub_822DCA78(ctx, base);
	// li r11,5000
	ctx.r11.s64 = 5000;
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// b 0x821b59c8
	goto loc_821B59C8;
loc_821B58F4:
	// lwz r11,19632(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19632);
	// addi r30,r31,19632
	ctx.r30.s64 = ctx.r31.s64 + 19632;
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x821b59c8
	if (cr6.eq) goto loc_821B59C8;
	// lwz r3,19628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19628);
	// bl 0x82a38570
	ctx.lr = 0x821B590C;
	sub_82A38570(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0ba20
	ctx.lr = 0x821B591C;
	sub_82A0BA20(ctx, base);
	// stw r3,19616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19616, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b586c
	if (cr0.eq) goto loc_821B586C;
	// cmplwi cr6,r3,18
	cr6.compare<uint32_t>(ctx.r3.u32, 18, xer);
	// beq cr6,0x821b586c
	if (cr6.eq) goto loc_821B586C;
	// addi r11,r3,-1627
	ctx.r11.s64 = ctx.r3.s64 + -1627;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x821b59c4
	goto loc_821B59C4;
loc_821B5948:
	// addi r30,r31,19632
	ctx.r30.s64 = ctx.r31.s64 + 19632;
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B595C;
	sub_82A0FBE0(ctx, base);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,19628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19628);
	// li r5,19600
	ctx.r5.s64 = 19600;
	// addi r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 16;
	// bl 0x82a389c0
	ctx.lr = 0x821B5974;
	sub_82A389C0(ctx, base);
	// stw r3,19616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19616, ctx.r3.u32);
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x821b5988
	if (!cr6.eq) goto loc_821B5988;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x821b59c4
	goto loc_821B59C4;
loc_821B5988:
	// lwz r3,19628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19628);
	// bl 0x82a38570
	ctx.lr = 0x821B5990;
	sub_82A38570(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x821b59c4
	goto loc_821B59C4;
loc_821B5998:
	// addi r7,r31,19628
	ctx.r7.s64 = ctx.r31.s64 + 19628;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r6,r31,19620
	ctx.r6.s64 = ctx.r31.s64 + 19620;
	// li r5,100
	ctx.r5.s64 = 100;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a35830
	ctx.lr = 0x821B59B0;
	sub_82A35830(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// stw r3,19616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19616, ctx.r3.u32);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
loc_821B59C4:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_821B59C8:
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

__attribute__((alias("__imp__sub_821B59E0"))) PPC_WEAK_FUNC(sub_821B59E0);
PPC_FUNC_IMPL(__imp__sub_821B59E0) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,31316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31316);
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x821b5a0c
	goto loc_821B5A0C;
loc_821B5A04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5810
	ctx.lr = 0x821B5A0C;
	sub_821B5810(ctx, base);
loc_821B5A0C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b5a04
	if (!cr6.eq) goto loc_821B5A04;
	// li r5,19600
	ctx.r5.s64 = 19600;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B5A28;
	sub_82A0FBE0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5a3c
	if (cr6.lt) goto loc_821B5A3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b5a5c
	goto loc_821B5A5C;
loc_821B5A3C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,31288(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31288);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_821B5A5C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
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

__attribute__((alias("__imp__sub_821B5A88"))) PPC_WEAK_FUNC(sub_821B5A88);
PPC_FUNC_IMPL(__imp__sub_821B5A88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5aa0
	if (cr6.lt) goto loc_821B5AA0;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5AA0:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,31316(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31316);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5AB8"))) PPC_WEAK_FUNC(sub_821B5AB8);
PPC_FUNC_IMPL(__imp__sub_821B5AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5ad0
	if (cr6.lt) goto loc_821B5AD0;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5AD0:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,31316(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31316);
	// lwzx r9,r9,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r10,r9,16
	ctx.r10.s64 = ctx.r9.s64 + 16;
loc_821B5AE8:
	// ld r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// cmpldi cr6,r8,0
	cr6.compare<uint64_t>(ctx.r8.u64, 0, xer);
	// beq cr6,0x821b5b0c
	if (cr6.eq) goto loc_821B5B0C;
	// cmpld cr6,r8,r3
	cr6.compare<uint64_t>(ctx.r8.u64, ctx.r3.u64, xer);
	// beq cr6,0x821b5b14
	if (cr6.eq) goto loc_821B5B14;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 + 196;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// blt cr6,0x821b5ae8
	if (cr6.lt) goto loc_821B5AE8;
loc_821B5B0C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821B5B14:
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821b5b0c
	if (!cr0.eq) goto loc_821B5B0C;
	// not r11,r11
	ctx.r11.u64 = ~ctx.r11.u64;
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5B34"))) PPC_WEAK_FUNC(sub_821B5B34);
PPC_FUNC_IMPL(__imp__sub_821B5B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5B38"))) PPC_WEAK_FUNC(sub_821B5B38);
PPC_FUNC_IMPL(__imp__sub_821B5B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5b50
	if (cr6.lt) goto loc_821B5B50;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5B50:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,31316(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31316);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r3,19624(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19624);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5B68"))) PPC_WEAK_FUNC(sub_821B5B68);
PPC_FUNC_IMPL(__imp__sub_821B5B68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5b80
	if (cr6.lt) goto loc_821B5B80;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5B80:
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31316(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31316);
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// addi r8,r11,40
	ctx.r8.s64 = ctx.r11.s64 + 40;
	// lwz r7,19624(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19624);
loc_821B5BA0:
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bge cr6,0x821b5bdc
	if (!cr6.lt) goto loc_821B5BDC;
	// ld r6,-24(r8)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r8.u32 + -24);
	// cmpldi cr6,r6,0
	cr6.compare<uint64_t>(ctx.r6.u64, 0, xer);
	// beq cr6,0x821b5bcc
	if (cr6.eq) goto loc_821B5BCC;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm. r6,r6,0,0,1
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xC0000000;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x821b5bcc
	if (!cr0.eq) goto loc_821B5BCC;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// beq cr6,0x821b5bf0
	if (cr6.eq) goto loc_821B5BF0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_821B5BCC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,196
	ctx.r8.s64 = ctx.r8.s64 + 196;
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// blt cr6,0x821b5ba0
	if (cr6.lt) goto loc_821B5BA0;
loc_821B5BDC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B5BE0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b5c00
	if (cr6.eq) goto loc_821B5C00;
	// ld r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// blr 
	return;
loc_821B5BF0:
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x821b5be0
	goto loc_821B5BE0;
loc_821B5C00:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5C08"))) PPC_WEAK_FUNC(sub_821B5C08);
PPC_FUNC_IMPL(__imp__sub_821B5C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5c20
	if (cr6.lt) goto loc_821B5C20;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5C20:
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31316(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31316);
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// addi r8,r11,40
	ctx.r8.s64 = ctx.r11.s64 + 40;
	// lwz r7,19624(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19624);
loc_821B5C40:
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bge cr6,0x821b5c7c
	if (!cr6.lt) goto loc_821B5C7C;
	// ld r6,-24(r8)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r8.u32 + -24);
	// cmpldi cr6,r6,0
	cr6.compare<uint64_t>(ctx.r6.u64, 0, xer);
	// beq cr6,0x821b5c6c
	if (cr6.eq) goto loc_821B5C6C;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm. r6,r6,0,0,1
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xC0000000;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x821b5c6c
	if (!cr0.eq) goto loc_821B5C6C;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// beq cr6,0x821b5c94
	if (cr6.eq) goto loc_821B5C94;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_821B5C6C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,196
	ctx.r8.s64 = ctx.r8.s64 + 196;
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// blt cr6,0x821b5c40
	if (cr6.lt) goto loc_821B5C40;
loc_821B5C7C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B5C80:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821B5C94:
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x821b5c80
	goto loc_821B5C80;
}

__attribute__((alias("__imp__sub_821B5CA4"))) PPC_WEAK_FUNC(sub_821B5CA4);
PPC_FUNC_IMPL(__imp__sub_821B5CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5CA8"))) PPC_WEAK_FUNC(sub_821B5CA8);
PPC_FUNC_IMPL(__imp__sub_821B5CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5cc0
	if (cr6.lt) goto loc_821B5CC0;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5CC0:
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31316(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31316);
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// addi r8,r11,40
	ctx.r8.s64 = ctx.r11.s64 + 40;
	// lwz r7,19624(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19624);
loc_821B5CE0:
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bge cr6,0x821b5d1c
	if (!cr6.lt) goto loc_821B5D1C;
	// ld r6,-24(r8)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r8.u32 + -24);
	// cmpldi cr6,r6,0
	cr6.compare<uint64_t>(ctx.r6.u64, 0, xer);
	// beq cr6,0x821b5d0c
	if (cr6.eq) goto loc_821B5D0C;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm. r6,r6,0,0,1
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xC0000000;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x821b5d0c
	if (!cr0.eq) goto loc_821B5D0C;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// beq cr6,0x821b5d4c
	if (cr6.eq) goto loc_821B5D4C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_821B5D0C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,196
	ctx.r8.s64 = ctx.r8.s64 + 196;
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// blt cr6,0x821b5ce0
	if (cr6.lt) goto loc_821B5CE0;
loc_821B5D1C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B5D20:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b5d5c
	if (cr6.eq) goto loc_821B5D5C;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821b5d40
	if (cr0.eq) goto loc_821B5D40;
	// rlwinm. r11,r11,0,12,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF0000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x821b5d44
	if (cr0.eq) goto loc_821B5D44;
loc_821B5D40:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B5D44:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
loc_821B5D4C:
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x821b5d20
	goto loc_821B5D20;
loc_821B5D5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5D64"))) PPC_WEAK_FUNC(sub_821B5D64);
PPC_FUNC_IMPL(__imp__sub_821B5D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5D68"))) PPC_WEAK_FUNC(sub_821B5D68);
PPC_FUNC_IMPL(__imp__sub_821B5D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5d98
	if (cr6.lt) goto loc_821B5D98;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5D98:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a35f48
	ctx.lr = 0x821B5DA4;
	sub_82A35F48(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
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

__attribute__((alias("__imp__sub_821B5DCC"))) PPC_WEAK_FUNC(sub_821B5DCC);
PPC_FUNC_IMPL(__imp__sub_821B5DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5DD0"))) PPC_WEAK_FUNC(sub_821B5DD0);
PPC_FUNC_IMPL(__imp__sub_821B5DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x821B5DD8;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x821b5f80
	if (cr6.eq) goto loc_821B5F80;
	// addi r26,r19,8
	ctx.r26.s64 = ctx.r19.s64 + 8;
	// addi r20,r19,4
	ctx.r20.s64 = ctx.r19.s64 + 4;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x83253adc
	ctx.lr = 0x821B5E04;
	__imp__XNotifyGetNext(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x821b5f9c
	if (cr0.eq) goto loc_821B5F9C;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r24,1
	ctx.r24.s64 = 1;
	// lis r21,-31920
	ctx.r21.s64 = -2091909120;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
loc_821B5E2C:
	// lis r10,512
	ctx.r10.s64 = 33554432;
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x821b5edc
	if (cr6.eq) goto loc_821B5EDC;
	// lis r10,512
	ctx.r10.s64 = 33554432;
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x821b5ec0
	if (cr6.eq) goto loc_821B5EC0;
	// lis r10,512
	ctx.r10.s64 = 33554432;
	// ori r10,r10,7
	ctx.r10.u64 = ctx.r10.u64 | 7;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x821b5eb4
	if (cr6.eq) goto loc_821B5EB4;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x821b5f60
	if (!cr6.gt) goto loc_821B5F60;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x821b5ea8
	if (!cr6.gt) goto loc_821B5EA8;
	// lis r10,3588
	ctx.r10.s64 = 235143168;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821b5f60
	if (!cr6.eq) goto loc_821B5F60;
	// lwz r3,31324(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31324);
	// stw r22,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r22.u32);
	// bl 0x82a37f20
	ctx.lr = 0x821B5E98;
	sub_82A37F20(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x821B5E9C;
	sub_822DCA78(ctx, base);
	// lwz r11,31324(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31324);
	// stw r3,3848(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3848, ctx.r3.u32);
	// b 0x821b5f60
	goto loc_821B5F60;
loc_821B5EA8:
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x821b59e0
	ctx.lr = 0x821B5EB0;
	sub_821B59E0(ctx, base);
	// b 0x821b5f60
	goto loc_821B5F60;
loc_821B5EB4:
	// lwz r11,31336(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 31336);
	// stb r24,6208(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6208, ctx.r24.u8);
	// b 0x821b5f60
	goto loc_821B5F60;
loc_821B5EC0:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x821b5f60
	if (!cr6.eq) goto loc_821B5F60;
	// bl 0x822dca78
	ctx.lr = 0x821B5ED0;
	sub_822DCA78(ctx, base);
	// lwz r11,31332(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31332);
	// stw r3,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// b 0x821b5f60
	goto loc_821B5F60;
loc_821B5EDC:
	// lwz r30,31304(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31304);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a35990
	ctx.lr = 0x821B5EF0;
	sub_82A35990(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821b5f60
	if (!cr0.eq) goto loc_821B5F60;
	// lis r11,19278
	ctx.r11.s64 = 1263403008;
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// ori r11,r11,2124
	ctx.r11.u64 = ctx.r11.u64 | 2124;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b5f60
	if (!cr6.eq) goto loc_821B5F60;
	// stw r31,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r31.u32);
	// bl 0x822dca78
	ctx.lr = 0x821B5F14;
	sub_822DCA78(ctx, base);
	// lwz r11,31288(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 31288);
	// stw r3,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r3.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b5f2c
	if (cr6.lt) goto loc_821B5F2C;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B5F2C:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b5f40
	if (!cr6.eq) goto loc_821B5F40;
	// lwz r11,31304(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31304);
	// stb r22,92(r11)
	PPC_STORE_U8(ctx.r11.u32 + 92, ctx.r22.u8);
	// b 0x821b5f60
	goto loc_821B5F60;
loc_821B5F40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823076e0
	ctx.lr = 0x821B5F48;
	sub_823076E0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b63d0
	ctx.lr = 0x821B5F50;
	sub_821B63D0(ctx, base);
	// lwz r11,-32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -32620);
	// lwz r10,31304(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31304);
	// stb r3,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r3.u8);
	// stb r24,92(r10)
	PPC_STORE_U8(ctx.r10.u32 + 92, ctx.r24.u8);
loc_821B5F60:
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// lwz r3,0(r19)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x83253adc
	ctx.lr = 0x821B5F74;
	__imp__XNotifyGetNext(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x821b5e2c
	if (!cr0.eq) goto loc_821B5E2C;
	// b 0x821b5f9c
	goto loc_821B5F9C;
loc_821B5F80:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31912(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31912);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b5f9c
	if (cr0.eq) goto loc_821B5F9C;
	// li r3,134
	ctx.r3.s64 = 134;
	// bl 0x82a389d8
	ctx.lr = 0x821B5F98;
	sub_82A389D8(ctx, base);
	// stw r3,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r3.u32);
loc_821B5F9C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B5FA4"))) PPC_WEAK_FUNC(sub_821B5FA4);
PPC_FUNC_IMPL(__imp__sub_821B5FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5FA8"))) PPC_WEAK_FUNC(sub_821B5FA8);
PPC_FUNC_IMPL(__imp__sub_821B5FA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31332);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5FB8"))) PPC_WEAK_FUNC(sub_821B5FB8);
PPC_FUNC_IMPL(__imp__sub_821B5FB8) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x821b6018
	if (!cr6.eq) goto loc_821B6018;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a38420
	ctx.lr = 0x821B5FE0;
	sub_82A38420(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821b6004
	if (!cr0.eq) goto loc_821B6004;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821b6004
	if (cr6.lt) goto loc_821B6004;
	// beq cr6,0x821b6004
	if (cr6.eq) goto loc_821B6004;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x821b6008
	if (cr6.lt) goto loc_821B6008;
loc_821B6004:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B6008:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b6018
	if (cr0.eq) goto loc_821B6018;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821b6020
	goto loc_821B6020;
loc_821B6018:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b63d0
	ctx.lr = 0x821B6020;
	sub_821B63D0(ctx, base);
loc_821B6020:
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

__attribute__((alias("__imp__sub_821B6034"))) PPC_WEAK_FUNC(sub_821B6034);
PPC_FUNC_IMPL(__imp__sub_821B6034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6038"))) PPC_WEAK_FUNC(sub_821B6038);
PPC_FUNC_IMPL(__imp__sub_821B6038) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b605c
	if (cr6.lt) goto loc_821B605C;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B605C:
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,7520
	ctx.r10.s64 = ctx.r10.s64 + 7520;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bl 0x82a394a0
	ctx.lr = 0x821B607C;
	sub_82A394A0(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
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

__attribute__((alias("__imp__sub_821B6094"))) PPC_WEAK_FUNC(sub_821B6094);
PPC_FUNC_IMPL(__imp__sub_821B6094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6098"))) PPC_WEAK_FUNC(sub_821B6098);
PPC_FUNC_IMPL(__imp__sub_821B6098) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x821b60bc
	if (cr6.lt) goto loc_821B60BC;
	// li r3,4
	ctx.r3.s64 = 4;
loc_821B60BC:
	// bl 0x82a394b0
	ctx.lr = 0x821B60C0;
	sub_82A394B0(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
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

__attribute__((alias("__imp__sub_821B60D8"))) PPC_WEAK_FUNC(sub_821B60D8);
PPC_FUNC_IMPL(__imp__sub_821B60D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31336);
	// lbz r3,6208(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6208);
	// stb r10,6208(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6208, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B60F0"))) PPC_WEAK_FUNC(sub_821B60F0);
PPC_FUNC_IMPL(__imp__sub_821B60F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x821B60F8;
	__savegprlr_23(ctx, base);
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r26,31336(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31336);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,255
	ctx.r3.s64 = 255;
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// li r23,-1
	ctx.r23.s64 = -1;
	// bl 0x82a38d70
	ctx.lr = 0x821B6134;
	sub_82A38D70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821b62c8
	if (!cr0.eq) goto loc_821B62C8;
	// addi r31,r26,8
	ctx.r31.s64 = ctx.r26.s64 + 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x821b6164
	goto loc_821B6164;
loc_821B6148:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// add r27,r27,r11
	ctx.r27.u64 = ctx.r27.u64 + ctx.r11.u64;
	// cmplwi cr6,r27,10
	cr6.compare<uint32_t>(ctx.r27.u32, 10, xer);
	// bge cr6,0x821b6180
	if (!cr6.lt) goto loc_821B6180;
	// mulli r11,r27,312
	ctx.r11.s64 = ctx.r27.s64 * 312;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
loc_821B6164:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// li r5,312
	ctx.r5.s64 = 312;
	// bl 0x82a39140
	ctx.lr = 0x821B6178;
	sub_82A39140(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b6148
	if (cr0.eq) goto loc_821B6148;
loc_821B6180:
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82a38570
	ctx.lr = 0x821B6188;
	sub_82A38570(ctx, base);
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x821b62c8
	if (cr6.eq) goto loc_821B62C8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r24,r10,-1412
	ctx.r24.s64 = ctx.r10.s64 + -1412;
	// addi r28,r11,-1424
	ctx.r28.s64 = ctx.r11.s64 + -1424;
loc_821B61A4:
	// lis r11,19278
	ctx.r11.s64 = 1263403008;
	// lwz r10,308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// ori r11,r11,2124
	ctx.r11.u64 = ctx.r11.u64 | 2124;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b62b8
	if (!cr6.eq) goto loc_821B62B8;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a393d8
	ctx.lr = 0x821B61CC;
	sub_82A393D8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b62b8
	if (cr0.eq) goto loc_821B62B8;
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r25,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r25.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B61E8;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,108
	ctx.r11.s64 = ctx.r1.s64 + 108;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r25,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,255
	ctx.r3.s64 = 255;
	// ld r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// bl 0x82a38c28
	ctx.lr = 0x821B6224;
	sub_82A38C28(ctx, base);
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x821b62b0
	if (!cr6.eq) goto loc_821B62B0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a0ba20
	ctx.lr = 0x821B623C;
	sub_82A0BA20(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821b6280
	if (!cr0.eq) goto loc_821B6280;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x82a394f8
	ctx.lr = 0x821B6250;
	sub_82A394F8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x821b6278
	if (cr6.eq) goto loc_821B6278;
	// lbz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 212);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -48;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, xer);
	// bge cr6,0x821b6274
	if (!cr6.lt) goto loc_821B6274;
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
	// stw r29,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r29.u32);
loc_821B6274:
	// bl 0x82a38570
	ctx.lr = 0x821B6278;
	sub_82A38570(ctx, base);
loc_821B6278:
	// stb r25,1(r26)
	PPC_STORE_U8(ctx.r26.u32 + 1, ctx.r25.u8);
	// b 0x821b6294
	goto loc_821B6294;
loc_821B6280:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x821b6294
	if (!cr6.eq) goto loc_821B6294;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1(r26)
	PPC_STORE_U8(ctx.r26.u32 + 1, ctx.r11.u8);
loc_821B6294:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x82a392f8
	ctx.lr = 0x821B62A0;
	sub_82A392F8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a0ba20
	ctx.lr = 0x821B62B0;
	sub_82A0BA20(ctx, base);
loc_821B62B0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a38570
	ctx.lr = 0x821B62B8;
	sub_82A38570(ctx, base);
loc_821B62B8:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,312
	ctx.r31.s64 = ctx.r31.s64 + 312;
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r27.u32, xer);
	// blt cr6,0x821b61a4
	if (cr6.lt) goto loc_821B61A4;
loc_821B62C8:
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B62D0"))) PPC_WEAK_FUNC(sub_821B62D0);
PPC_FUNC_IMPL(__imp__sub_821B62D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B62D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r30,31336(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31336);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821b63c8
	if (cr6.eq) goto loc_821B63C8;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a393d8
	ctx.lr = 0x821B6304;
	sub_82A393D8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x821b63c8
	if (cr0.eq) goto loc_821B63C8;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B6324;
	sub_82A0FBE0(ctx, base);
	// addi r8,r1,100
	ctx.r8.s64 = ctx.r1.s64 + 100;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mulli r11,r11,312
	ctx.r11.s64 = ctx.r11.s64 * 312;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// addi r31,r10,-1424
	ctx.r31.s64 = ctx.r10.s64 + -1424;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// li r3,255
	ctx.r3.s64 = 255;
	// ld r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// bl 0x82a38c28
	ctx.lr = 0x821B6374;
	sub_82A38C28(ctx, base);
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// beq cr6,0x821b6388
	if (cr6.eq) goto loc_821B6388;
loc_821B637C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a38570
	ctx.lr = 0x821B6384;
	sub_82A38570(ctx, base);
	// b 0x821b63c8
	goto loc_821B63C8;
loc_821B6388:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a0ba20
	ctx.lr = 0x821B6398;
	sub_82A0BA20(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b63c0
	if (cr0.eq) goto loc_821B63C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82a392f8
	ctx.lr = 0x821B63AC;
	sub_82A392F8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a0ba20
	ctx.lr = 0x821B63BC;
	sub_82A0BA20(ctx, base);
	// b 0x821b637c
	goto loc_821B637C;
loc_821B63C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
loc_821B63C8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B63D0"))) PPC_WEAK_FUNC(sub_821B63D0);
PPC_FUNC_IMPL(__imp__sub_821B63D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x821B63D8;
	__savegprlr_23(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r10,31288(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r29,31336(r9)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31336);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b6408
	if (cr6.lt) goto loc_821B6408;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// b 0x821b6420
	goto loc_821B6420;
loc_821B6408:
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_821B6420:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821b6430
	if (!cr0.eq) goto loc_821B6430;
loc_821B6428:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b65b4
	goto loc_821B65B4;
loc_821B6430:
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b6440
	if (cr6.lt) goto loc_821B6440;
	// li r26,4
	ctx.r26.s64 = 4;
loc_821B6440:
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// bl 0x82a39300
	ctx.lr = 0x821B646C;
	sub_82A39300(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821b6428
	if (!cr0.eq) goto loc_821B6428;
	// addi r30,r29,3128
	ctx.r30.s64 = ctx.r29.s64 + 3128;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x821b649c
	goto loc_821B649C;
loc_821B6480:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// cmplwi cr6,r31,10
	cr6.compare<uint32_t>(ctx.r31.u32, 10, xer);
	// bge cr6,0x821b64b8
	if (!cr6.lt) goto loc_821B64B8;
	// mulli r11,r31,308
	ctx.r11.s64 = ctx.r31.s64 * 308;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r4,r11,3128
	ctx.r4.s64 = ctx.r11.s64 + 3128;
loc_821B649C:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,308
	ctx.r5.s64 = 308;
	// bl 0x82a389c0
	ctx.lr = 0x821B64B0;
	sub_82A389C0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b6480
	if (cr0.eq) goto loc_821B6480;
loc_821B64B8:
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82a38570
	ctx.lr = 0x821B64C0;
	sub_82A38570(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b65b0
	if (cr6.eq) goto loc_821B65B0;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// addi r27,r10,-1384
	ctx.r27.s64 = ctx.r10.s64 + -1384;
	// addi r29,r11,-1392
	ctx.r29.s64 = ctx.r11.s64 + -1392;
loc_821B64DC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a393d8
	ctx.lr = 0x821B64F0;
	sub_82A393D8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b65a4
	if (cr0.eq) goto loc_821B65A4;
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B650C;
	sub_82A0FBE0(ctx, base);
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a39398
	ctx.lr = 0x821B6530;
	sub_82A39398(ctx, base);
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x821b659c
	if (!cr6.eq) goto loc_821B659C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a0ba20
	ctx.lr = 0x821B6548;
	sub_82A0BA20(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821b6580
	if (!cr0.eq) goto loc_821B6580;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x82a394f8
	ctx.lr = 0x821B655C;
	sub_82A394F8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x821b6580
	if (cr6.eq) goto loc_821B6580;
	// lbz r11,177(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 177);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -48;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, xer);
	// bne cr6,0x821b657c
	if (!cr6.eq) goto loc_821B657C;
	// li r25,1
	ctx.r25.s64 = 1;
loc_821B657C:
	// bl 0x82a38570
	ctx.lr = 0x821B6580;
	sub_82A38570(ctx, base);
loc_821B6580:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82a392f8
	ctx.lr = 0x821B658C;
	sub_82A392F8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a0ba20
	ctx.lr = 0x821B659C;
	sub_82A0BA20(ctx, base);
loc_821B659C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a38570
	ctx.lr = 0x821B65A4;
	sub_82A38570(ctx, base);
loc_821B65A4:
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r28,r28,308
	ctx.r28.s64 = ctx.r28.s64 + 308;
	// bne 0x821b64dc
	if (!cr0.eq) goto loc_821B64DC;
loc_821B65B0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_821B65B4:
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B65BC"))) PPC_WEAK_FUNC(sub_821B65BC);
PPC_FUNC_IMPL(__imp__sub_821B65BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B65C0"))) PPC_WEAK_FUNC(sub_821B65C0);
PPC_FUNC_IMPL(__imp__sub_821B65C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,24
	cr6.compare<uint32_t>(ctx.r3.u32, 24, xer);
	// bgt cr6,0x821b6688
	if (cr6.gt) goto loc_821B6688;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31920
	ctx.r12.s64 = ctx.r12.s64 + -31920;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32229
	ctx.r12.s64 = -2112159744;
	// nop 
	// addi r12,r12,26096
	ctx.r12.s64 = ctx.r12.s64 + 26096;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_821B6688;
	case 1:
		goto loc_821B6688;
	case 2:
		goto loc_821B6688;
	case 3:
		goto loc_821B6688;
	case 4:
		goto loc_821B65F0;
	case 5:
		goto loc_821B65F8;
	case 6:
		goto loc_821B6600;
	case 7:
		goto loc_821B6608;
	case 8:
		goto loc_821B6610;
	case 9:
		goto loc_821B6618;
	case 10:
		goto loc_821B6620;
	case 11:
		goto loc_821B6628;
	case 12:
		goto loc_821B6630;
	case 13:
		goto loc_821B6638;
	case 14:
		goto loc_821B6640;
	case 15:
		goto loc_821B6648;
	case 16:
		goto loc_821B6650;
	case 17:
		goto loc_821B6650;
	case 18:
		goto loc_821B6658;
	case 19:
		goto loc_821B6660;
	case 20:
		goto loc_821B6668;
	case 21:
		goto loc_821B6668;
	case 22:
		goto loc_821B6670;
	case 23:
		goto loc_821B6678;
	case 24:
		goto loc_821B6680;
	default:
		return;
	}
loc_821B65F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_821B65F8:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_821B6600:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_821B6608:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_821B6610:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_821B6618:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_821B6620:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_821B6628:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_821B6630:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_821B6638:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_821B6640:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_821B6648:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_821B6650:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_821B6658:
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_821B6660:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_821B6668:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_821B6670:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_821B6678:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_821B6680:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_821B6688:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B6690"))) PPC_WEAK_FUNC(sub_821B6690);
PPC_FUNC_IMPL(__imp__sub_821B6690) {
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
	ctx.lr = 0x821B6698;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r31,31284(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31284);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b67e4
	if (cr6.eq) goto loc_821B67E4;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x821b65c0
	ctx.lr = 0x821B66B8;
	sub_821B65C0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// rlwinm r5,r3,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r10,7440
	ctx.r7.s64 = ctx.r10.s64 + 7440;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// rlwinm r6,r3,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r29,8
	ctx.r10.s64 = ctx.r29.s64 + 8;
	// lwz r4,31288(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// b 0x821b66e8
	goto loc_821B66E8;
loc_821B66E4:
	// lwz r31,31284(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31284);
loc_821B66E8:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// blt cr6,0x821b6704
	if (cr6.lt) goto loc_821B6704;
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// bge cr6,0x821b6704
	if (!cr6.lt) goto loc_821B6704;
	// add r11,r31,r8
	ctx.r11.u64 = ctx.r31.u64 + ctx.r8.u64;
	// lbz r11,35(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 35);
	// b 0x821b6708
	goto loc_821B6708;
loc_821B6704:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B6708:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addic r3,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r3.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// subfe r9,r3,r9
	temp.u8 = (~ctx.r3.u32 + ctx.r9.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r3.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// blt cr6,0x821b6724
	if (cr6.lt) goto loc_821B6724;
	// li r11,4
	ctx.r11.s64 = 4;
loc_821B6724:
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// add r11,r6,r9
	ctx.r11.u64 = ctx.r6.u64 + ctx.r9.u64;
	// addi r9,r7,-320
	ctx.r9.s64 = ctx.r7.s64 + -320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// beq cr6,0x821b673c
	if (cr6.eq) goto loc_821B673C;
	// addi r9,r7,-160
	ctx.r9.s64 = ctx.r7.s64 + -160;
loc_821B673C:
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// lwzx r11,r5,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// stwu r11,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x821b66e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B66E4;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r29,72
	ctx.r31.s64 = ctx.r29.s64 + 72;
loc_821B675C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a38848
	ctx.lr = 0x821B6764;
	sub_82A38848(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-48(r31)
	PPC_STORE_U8(ctx.r31.u32 + -48, ctx.r11.u8);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x821b6790
	if (!cr6.eq) goto loc_821B6790;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b6790
	if (!cr0.eq) goto loc_821B6790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r11.u32);
loc_821B6790:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x821b675c
	if (cr6.lt) goto loc_821B675C;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r29,64
	ctx.r11.s64 = ctx.r29.s64 + 64;
loc_821B67A8:
	// lbz r9,-40(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -40);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x821b67d4
	if (cr0.eq) goto loc_821B67D4;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,-48(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -48);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x821b67f0
	if (!cr6.eq) goto loc_821B67F0;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,-44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -44);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x821b67f0
	if (!cr6.eq) goto loc_821B67F0;
loc_821B67D4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x821b67a8
	if (cr6.lt) goto loc_821B67A8;
loc_821B67E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B67E8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_821B67F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821b67e8
	goto loc_821B67E8;
}

__attribute__((alias("__imp__sub_821B67F8"))) PPC_WEAK_FUNC(sub_821B67F8);
PPC_FUNC_IMPL(__imp__sub_821B67F8) {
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
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821b6998
	if (cr6.lt) goto loc_821B6998;
	// beq cr6,0x821b6948
	if (cr6.eq) goto loc_821B6948;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821b6924
	if (cr6.lt) goto loc_821B6924;
	// beq cr6,0x821b68b8
	if (cr6.eq) goto loc_821B68B8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x821b6894
	if (cr6.lt) goto loc_821B6894;
	// beq cr6,0x821b6864
	if (cr6.eq) goto loc_821B6864;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x821b69bc
	if (!cr6.eq) goto loc_821B69BC;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821b69bc
	if (cr6.lt) goto loc_821B69BC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821b69c0
	goto loc_821B69C0;
loc_821B6864:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r10,9
	ctx.r10.s64 = 9;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r9,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r9.u32);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r9,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r9.u32);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r9,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r9.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// b 0x821b69bc
	goto loc_821B69BC;
loc_821B6894:
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x821b69bc
	if (cr6.eq) goto loc_821B69BC;
	// bl 0x82a39598
	ctx.lr = 0x821B68A8;
	sub_82A39598(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x821b69b4
	if (cr0.lt) goto loc_821B69B4;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x821b69b8
	goto loc_821B69B8;
loc_821B68B8:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a38848
	ctx.lr = 0x821B68C0;
	sub_82A38848(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x821b68e0
	if (!cr0.eq) goto loc_821B68E0;
loc_821B68C8:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// stbx r10,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u8);
	// b 0x821b69b4
	goto loc_821B69B4;
loc_821B68E0:
	// addi r30,r31,112
	ctx.r30.s64 = ctx.r31.s64 + 112;
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B68F4;
	sub_82A0FBE0(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lis r4,0
	ctx.r4.s64 = 0;
	// mulli r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// ori r4,r4,32769
	ctx.r4.u64 = ctx.r4.u64 | 32769;
	// lwz r5,16(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x82a386f8
	ctx.lr = 0x821B6914;
	sub_82A386F8(ctx, base);
	// cmpwi cr6,r3,997
	cr6.compare<int32_t>(ctx.r3.s32, 997, xer);
	// bne cr6,0x821b69b4
	if (!cr6.eq) goto loc_821B69B4;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x821b69b8
	goto loc_821B69B8;
loc_821B6924:
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x821b69bc
	if (cr6.eq) goto loc_821B69BC;
	// bl 0x82a39598
	ctx.lr = 0x821B6938;
	sub_82A39598(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x821b69b4
	if (cr0.lt) goto loc_821B69B4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x821b69b8
	goto loc_821B69B8;
loc_821B6948:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a38848
	ctx.lr = 0x821B6950;
	sub_82A38848(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x821b68c8
	if (cr0.eq) goto loc_821B68C8;
	// addi r30,r31,112
	ctx.r30.s64 = ctx.r31.s64 + 112;
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B696C;
	sub_82A0FBE0(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mulli r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// bl 0x82a386f8
	ctx.lr = 0x821B6988;
	sub_82A386F8(ctx, base);
	// cmpwi cr6,r3,997
	cr6.compare<int32_t>(ctx.r3.s32, 997, xer);
	// bne cr6,0x821b69b4
	if (!cr6.eq) goto loc_821B69B4;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x821b69b8
	goto loc_821B69B8;
loc_821B6998:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821b69b8
	if (cr6.eq) goto loc_821B69B8;
loc_821B69B4:
	// li r11,9
	ctx.r11.s64 = 9;
loc_821B69B8:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_821B69BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B69C0:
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

__attribute__((alias("__imp__sub_821B69D8"))) PPC_WEAK_FUNC(sub_821B69D8);
PPC_FUNC_IMPL(__imp__sub_821B69D8) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821b6a18
	if (cr6.lt) goto loc_821B6A18;
	// bne cr6,0x821b6a5c
	if (!cr6.eq) goto loc_821B6A5C;
	// bl 0x821b67f8
	ctx.lr = 0x821B6A00;
	sub_821B67F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b6a5c
	if (!cr6.eq) goto loc_821B6A5C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821b6a54
	goto loc_821B6A54;
loc_821B6A18:
	// bl 0x82a39588
	ctx.lr = 0x821B6A1C;
	sub_82A39588(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,1000
	cr6.compare<uint32_t>(ctx.r11.u32, 1000, xer);
	// blt cr6,0x821b6a5c
	if (cr6.lt) goto loc_821B6A5C;
	// bl 0x82a39588
	ctx.lr = 0x821B6A30;
	sub_82A39588(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b6690
	ctx.lr = 0x821B6A3C;
	sub_821B6690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b6a5c
	if (!cr6.eq) goto loc_821B6A5C;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_821B6A54:
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_821B6A5C:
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

__attribute__((alias("__imp__sub_821B6A70"))) PPC_WEAK_FUNC(sub_821B6A70);
PPC_FUNC_IMPL(__imp__sub_821B6A70) {
	PPC_FUNC_PROLOGUE();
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
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r9,-1336
	ctx.r9.s64 = ctx.r9.s64 + -1336;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r8,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r8.u32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stfs f0,76(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stfs f13,88(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 88, temp.u32);
	// stfs f0,44(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f0,80(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// stfs f13,180(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 180, temp.u32);
	// stfs f13,184(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 184, temp.u32);
	// bl 0x8224bf48
	ctx.lr = 0x821B6AC8;
	sub_8224BF48(ctx, base);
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

__attribute__((alias("__imp__sub_821B6AE0"))) PPC_WEAK_FUNC(sub_821B6AE0);
PPC_FUNC_IMPL(__imp__sub_821B6AE0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-1336
	ctx.r11.s64 = ctx.r11.s64 + -1336;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x821b6b0c
	if (cr0.eq) goto loc_821B6B0C;
	// bl 0x82a10550
	ctx.lr = 0x821B6B0C;
	sub_82A10550(ctx, base);
loc_821B6B0C:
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

__attribute__((alias("__imp__sub_821B6B24"))) PPC_WEAK_FUNC(sub_821B6B24);
PPC_FUNC_IMPL(__imp__sub_821B6B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6B28"))) PPC_WEAK_FUNC(sub_821B6B28);
PPC_FUNC_IMPL(__imp__sub_821B6B28) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x821b6a70
	ctx.lr = 0x821B6B40;
	sub_821B6A70(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r8,r11,5040
	ctx.r8.s64 = ctx.r11.s64 + 5040;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r7,-32241
	ctx.r7.s64 = -2112946176;
	// lfs f0,5040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5040);
	ctx.f0.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f0,216(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// addi r7,r7,-1368
	ctx.r7.s64 = ctx.r7.s64 + -1368;
	// lfs f11,-19388(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -19388);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,1092(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1092);
	ctx.f13.f64 = double(temp.f32);
	// stb r11,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r11.u8);
	// lfs f0,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// lfs f12,992(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 992);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f13,196(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stfs f12,200(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 200, temp.u32);
	// stfs f0,204(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 204, temp.u32);
	// stfs f0,208(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
	// stfs f11,212(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 212, temp.u32);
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

__attribute__((alias("__imp__sub_821B6BAC"))) PPC_WEAK_FUNC(sub_821B6BAC);
PPC_FUNC_IMPL(__imp__sub_821B6BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6BB0"))) PPC_WEAK_FUNC(sub_821B6BB0);
PPC_FUNC_IMPL(__imp__sub_821B6BB0) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8224bf48
	ctx.lr = 0x821B6BC8;
	sub_8224BF48(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r9.u8);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,1092(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1092);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,992(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 992);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,196(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stfs f12,200(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 200, temp.u32);
	// stfs f0,204(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 204, temp.u32);
	// stfs f0,208(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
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

__attribute__((alias("__imp__sub_821B6C0C"))) PPC_WEAK_FUNC(sub_821B6C0C);
PPC_FUNC_IMPL(__imp__sub_821B6C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6C10"))) PPC_WEAK_FUNC(sub_821B6C10);
PPC_FUNC_IMPL(__imp__sub_821B6C10) {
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
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,31344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31344);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x821b6c70
	if (!cr6.eq) goto loc_821B6C70;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0158
	ctx.lr = 0x821B6C38;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b6c68
	if (cr0.eq) goto loc_821B6C68;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
	// stb r10,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// stb r11,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r11.u8);
	// stb r10,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r10.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// b 0x821b6c6c
	goto loc_821B6C6C;
loc_821B6C68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B6C6C:
	// stw r3,31344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 31344, ctx.r3.u32);
loc_821B6C70:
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

__attribute__((alias("__imp__sub_821B6C84"))) PPC_WEAK_FUNC(sub_821B6C84);
PPC_FUNC_IMPL(__imp__sub_821B6C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6C88"))) PPC_WEAK_FUNC(sub_821B6C88);
PPC_FUNC_IMPL(__imp__sub_821B6C88) {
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
	// bl 0x821b6cd8
	ctx.lr = 0x821B6CA8;
	sub_821B6CD8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b6d70
	ctx.lr = 0x821B6CB4;
	sub_821B6D70(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_821B6CD4"))) PPC_WEAK_FUNC(sub_821B6CD4);
PPC_FUNC_IMPL(__imp__sub_821B6CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6CD8"))) PPC_WEAK_FUNC(sub_821B6CD8);
PPC_FUNC_IMPL(__imp__sub_821B6CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B6CE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// stw r4,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r4.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,32448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32448);
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r30,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r30.u8);
	// beq cr6,0x821b6d34
	if (cr6.eq) goto loc_821B6D34;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x821B6D30;
	sub_821B14C8(ctx, base);
	// lwz r3,32448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32448);
loc_821B6D34:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// beq cr6,0x821b6d64
	if (cr6.eq) goto loc_821B6D64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x821B6D64;
	sub_821B14C8(ctx, base);
loc_821B6D64:
	// stb r29,16(r28)
	PPC_STORE_U8(ctx.r28.u32 + 16, ctx.r29.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6D70"))) PPC_WEAK_FUNC(sub_821B6D70);
PPC_FUNC_IMPL(__imp__sub_821B6D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x821B6D78;
	__savegprlr_24(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// li r26,2
	ctx.r26.s64 = 2;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r28,r11,31884
	ctx.r28.s64 = ctx.r11.s64 + 31884;
	// beq cr6,0x821b6de4
	if (cr6.eq) goto loc_821B6DE4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b6de4
	if (cr6.eq) goto loc_821B6DE4;
	// addi r30,r3,-4
	ctx.r30.s64 = ctx.r3.s64 + -4;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_821B6DB8:
	// lwz r11,31892(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31892);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subfc r10,r26,r11
	xer.ca = ctx.r11.u32 >= ctx.r26.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r26.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x8223c778
	ctx.lr = 0x821B6DD8;
	sub_8223C778(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// stwu r29,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r29.u32);
	ctx.r30.u32 = ea;
	// bne 0x821b6db8
	if (!cr0.eq) goto loc_821B6DB8;
loc_821B6DE4:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// stw r24,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r24.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// stw r29,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r29.u32);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// lwz r3,32448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32448);
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// beq cr6,0x821b6e2c
	if (cr6.eq) goto loc_821B6E2C;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x821B6E2C;
	sub_821B14C8(ctx, base);
loc_821B6E2C:
	// lwz r11,31892(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31892);
	// li r6,1024
	ctx.r6.s64 = 1024;
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// li r5,0
	ctx.r5.s64 = 0;
	// subfc r9,r26,r11
	xer.ca = ctx.r11.u32 >= ctx.r26.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r26.s64;
	// addis r4,r10,2560
	ctx.r4.s64 = ctx.r10.s64 + 167772160;
	// subfe r10,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r4,390
	ctx.r4.s64 = ctx.r4.s64 + 390;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x8223c708
	ctx.lr = 0x821B6E5C;
	sub_8223C708(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,32448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32448);
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// ori r9,r9,28
	ctx.r9.u64 = ctx.r9.u64 | 28;
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// beq cr6,0x821b6e9c
	if (cr6.eq) goto loc_821B6E9C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x821B6E9C;
	sub_821B14C8(ctx, base);
loc_821B6E9C:
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// li r6,1024
	ctx.r6.s64 = 1024;
	// lwz r11,31892(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31892);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// subfc r9,r26,r11
	xer.ca = ctx.r11.u32 >= ctx.r26.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r26.s64;
	// addis r4,r10,2560
	ctx.r4.s64 = ctx.r10.s64 + 167772160;
	// subfe r10,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x8223c708
	ctx.lr = 0x821B6ED0;
	sub_8223C708(ctx, base);
	// stw r3,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r3.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6EDC"))) PPC_WEAK_FUNC(sub_821B6EDC);
PPC_FUNC_IMPL(__imp__sub_821B6EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6EE0"))) PPC_WEAK_FUNC(sub_821B6EE0);
PPC_FUNC_IMPL(__imp__sub_821B6EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ori r11,r10,65535
	ctx.r11.u64 = ctx.r10.u64 | 65535;
	// bne 0x821b6f08
	if (!cr0.eq) goto loc_821B6F08;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// sth r11,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r11.u16);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// sth r11,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r11.u16);
loc_821B6F08:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r11,31408(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31408);
	// sth r8,116(r11)
	PPC_STORE_U16(ctx.r11.u32 + 116, ctx.r8.u16);
	// sth r8,118(r11)
	PPC_STORE_U16(ctx.r11.u32 + 118, ctx.r8.u16);
	// stb r7,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r7.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B6F2C"))) PPC_WEAK_FUNC(sub_821B6F2C);
PPC_FUNC_IMPL(__imp__sub_821B6F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6F30"))) PPC_WEAK_FUNC(sub_821B6F30);
PPC_FUNC_IMPL(__imp__sub_821B6F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B6F38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r31,31408(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31408);
	// lbz r11,229(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 229);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b6f60
	if (!cr0.eq) goto loc_821B6F60;
loc_821B6F58:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b6ffc
	goto loc_821B6FFC;
loc_821B6F60:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r10,4096
	cr6.compare<uint32_t>(ctx.r10.u32, 4096, xer);
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// sth r4,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r4.u16);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// sth r30,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r30.u16);
	// bne cr6,0x821b6f8c
	if (!cr6.eq) goto loc_821B6F8C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r4,2(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
loc_821B6F8C:
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r10,4097
	cr6.compare<uint32_t>(ctx.r10.u32, 4097, xer);
	// bne cr6,0x821b6fa0
	if (!cr6.eq) goto loc_821B6FA0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lhz r30,2(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_821B6FA0:
	// lbz r11,18(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 18);
	// sth r4,116(r31)
	PPC_STORE_U16(ctx.r31.u32 + 116, ctx.r4.u16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// sth r30,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r30.u16);
	// beq 0x821b6fd8
	if (cr0.eq) goto loc_821B6FD8;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d22d0
	ctx.lr = 0x821B6FC0;
	sub_821D22D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d22d0
	ctx.lr = 0x821B6FD0;
	sub_821D22D0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,18(r29)
	PPC_STORE_U8(ctx.r29.u32 + 18, ctx.r11.u8);
loc_821B6FD8:
	// bl 0x821b6c10
	ctx.lr = 0x821B6FDC;
	sub_821B6C10(ctx, base);
	// lwz r3,31408(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31408);
	// lbz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 228);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b6f58
	if (cr0.eq) goto loc_821B6F58;
	// bl 0x821d1ff0
	ctx.lr = 0x821B6FF0;
	sub_821D1FF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821B6FFC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7004"))) PPC_WEAK_FUNC(sub_821B7004);
PPC_FUNC_IMPL(__imp__sub_821B7004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7008"))) PPC_WEAK_FUNC(sub_821B7008);
PPC_FUNC_IMPL(__imp__sub_821B7008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B7010;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r9,r9,31884
	ctx.r9.s64 = ctx.r9.s64 + 31884;
	// lwz r11,31892(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31892);
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// lwz r9,88(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821b7060
	if (!cr0.eq) goto loc_821B7060;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x821b707c
	goto loc_821B707C;
loc_821B7060:
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821B707C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b708c
	if (!cr0.eq) goto loc_821B708C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b7134
	goto loc_821B7134;
loc_821B708C:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// stb r31,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// lwz r3,32448(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32448);
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// beq cr6,0x821b70d0
	if (cr6.eq) goto loc_821B70D0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x821B70CC;
	sub_821B14C8(ctx, base);
	// lwz r3,32448(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32448);
loc_821B70D0:
	// lis r10,516
	ctx.r10.s64 = 33816576;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r29,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r29.u8);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// lis r9,255
	ctx.r9.s64 = 16711680;
	// stb r31,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r31.u8);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// stb r31,133(r1)
	PPC_STORE_U8(ctx.r1.u32 + 133, ctx.r31.u8);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// stw r9,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r9.u32);
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// beq cr6,0x821b7130
	if (cr6.eq) goto loc_821B7130;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x821B7130;
	sub_821B14C8(ctx, base);
loc_821B7130:
	// lbz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
loc_821B7134:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B713C"))) PPC_WEAK_FUNC(sub_821B713C);
PPC_FUNC_IMPL(__imp__sub_821B713C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7140"))) PPC_WEAK_FUNC(sub_821B7140);
PPC_FUNC_IMPL(__imp__sub_821B7140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B7148;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x821b7008
	ctx.lr = 0x821B715C;
	sub_821B7008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b716c
	if (!cr0.eq) goto loc_821B716C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b7190
	goto loc_821B7190;
loc_821B716C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// bl 0x821d2ab0
	ctx.lr = 0x821B717C;
	sub_821D2AB0(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b718c
	if (cr0.eq) goto loc_821B718C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b7318
	ctx.lr = 0x821B718C;
	sub_821B7318(ctx, base);
loc_821B718C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821B7190:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7198"))) PPC_WEAK_FUNC(sub_821B7198);
PPC_FUNC_IMPL(__imp__sub_821B7198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x821B71A0;
	__savegprlr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b72a4
	if (cr0.eq) goto loc_821B72A4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b71cc
	if (cr6.eq) goto loc_821B71CC;
	// stb r26,1448(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1448, ctx.r26.u8);
loc_821B71CC:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b71ec
	if (!cr0.eq) goto loc_821B71EC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b71ec
	if (cr6.eq) goto loc_821B71EC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821d2ab0
	ctx.lr = 0x821B71EC;
	sub_821D2AB0(ctx, base);
loc_821B71EC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,7
	ctx.r9.u64 = ctx.r9.u64 | 7;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq cr6,0x821b7228
	if (cr6.eq) goto loc_821B7228;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x821B7228;
	sub_821B14C8(ctx, base);
loc_821B7228:
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r28,2
	ctx.r28.s64 = 2;
	// addi r30,r11,31884
	ctx.r30.s64 = ctx.r11.s64 + 31884;
	// lwz r11,31892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31892);
	// subfc r10,r28,r11
	xer.ca = ctx.r11.u32 >= ctx.r28.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r28.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x821b7298
	if (cr6.eq) goto loc_821B7298;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
loc_821B7260:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821b728c
	if (cr6.eq) goto loc_821B728C;
	// subfc r10,r28,r11
	xer.ca = ctx.r11.u32 >= ctx.r28.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r28.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8223c778
	ctx.lr = 0x821B7284;
	sub_8223C778(ctx, base);
	// lwz r11,31892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31892);
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
loc_821B728C:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x821b7260
	if (!cr0.eq) goto loc_821B7260;
loc_821B7298:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r26,8(r25)
	PPC_STORE_U8(ctx.r25.u32 + 8, ctx.r26.u8);
	// b 0x821b7310
	goto loc_821B7310;
loc_821B72A4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// ori r11,r9,9
	ctx.r11.u64 = ctx.r9.u64 | 9;
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// beq cr6,0x821b72e4
	if (cr6.eq) goto loc_821B72E4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x821B72E4;
	sub_821B14C8(ctx, base);
loc_821B72E4:
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b72f8
	if (!cr0.eq) goto loc_821B72F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b7310
	goto loc_821B7310;
loc_821B72F8:
	// lbz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b7308
	if (!cr0.eq) goto loc_821B7308;
	// stb r31,8(r25)
	PPC_STORE_U8(ctx.r25.u32 + 8, ctx.r31.u8);
loc_821B7308:
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r26,16(r25)
	PPC_STORE_U8(ctx.r25.u32 + 16, ctx.r26.u8);
loc_821B7310:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7318"))) PPC_WEAK_FUNC(sub_821B7318);
PPC_FUNC_IMPL(__imp__sub_821B7318) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,224
	ctx.r3.s64 = 224;
	// bl 0x821b0158
	ctx.lr = 0x821B7334;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b7344
	if (cr0.eq) goto loc_821B7344;
	// bl 0x821b6b28
	ctx.lr = 0x821B7340;
	sub_821B6B28(ctx, base);
	// b 0x821b7348
	goto loc_821B7348;
loc_821B7344:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B7348:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// addi r10,r9,-14348
	ctx.r10.s64 = ctx.r9.s64 + -14348;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f8,4764(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4764);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,6632(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6632);
	ctx.f0.f64 = double(temp.f32);
	// lfs f9,9988(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f9.f64 = double(temp.f32);
	// stfs f8,48(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f0,52(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f9,56(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x8224bfe8
	ctx.lr = 0x821B738C;
	sub_8224BFE8(ctx, base);
	// lfs f0,-14348(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// li r11,2
	ctx.r11.s64 = 2;
	// fmr f11,f0
	ctx.f11.f64 = ctx.f0.f64;
loc_821B7398:
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821b73a4
	if (cr0.eq) goto loc_821B73A4;
	// fmuls f11,f11,f8
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
loc_821B73A4:
	// rlwinm. r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b73b4
	if (cr0.eq) goto loc_821B73B4;
	// fmuls f8,f8,f8
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// b 0x821b7398
	goto loc_821B7398;
loc_821B73B4:
	// fmr f13,f9
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f9.f64;
	// li r11,2
	ctx.r11.s64 = 2;
	// fmr f12,f0
	ctx.f12.f64 = ctx.f0.f64;
loc_821B73C0:
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821b73cc
	if (cr0.eq) goto loc_821B73CC;
	// fmuls f12,f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
loc_821B73CC:
	// rlwinm. r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b73dc
	if (cr0.eq) goto loc_821B73DC;
	// fmuls f13,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// b 0x821b73c0
	goto loc_821B73C0;
loc_821B73DC:
	// fmr f13,f9
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f9.f64;
	// li r11,2
	ctx.r11.s64 = 2;
loc_821B73E4:
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821b73f0
	if (cr0.eq) goto loc_821B73F0;
	// fmuls f0,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
loc_821B73F0:
	// rlwinm. r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b7400
	if (cr0.eq) goto loc_821B7400;
	// fmuls f13,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// b 0x821b73e4
	goto loc_821B73E4;
loc_821B7400:
	// fadds f0,f0,f12
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,31908(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31908);
	// fadds f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// fsel f0,f0,f0,f9
	ctx.f0.f64 = ctx.f0.f64 >= 0.0 ? ctx.f0.f64 : ctx.f9.f64;
	// stfs f0,72(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 72, temp.u32);
	// bl 0x8224b808
	ctx.lr = 0x821B7428;
	sub_8224B808(ctx, base);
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

__attribute__((alias("__imp__sub_821B743C"))) PPC_WEAK_FUNC(sub_821B743C);
PPC_FUNC_IMPL(__imp__sub_821B743C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7440"))) PPC_WEAK_FUNC(sub_821B7440);
PPC_FUNC_IMPL(__imp__sub_821B7440) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B744C"))) PPC_WEAK_FUNC(sub_821B744C);
PPC_FUNC_IMPL(__imp__sub_821B744C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7450"))) PPC_WEAK_FUNC(sub_821B7450);
PPC_FUNC_IMPL(__imp__sub_821B7450) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// li r5,264
	ctx.r5.s64 = 264;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B7478;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r30,r31,268
	ctx.r30.s64 = ctx.r31.s64 + 268;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82279138
	ctx.lr = 0x821B7490;
	sub_82279138(ctx, base);
	// addi r3,r30,44
	ctx.r3.s64 = ctx.r30.s64 + 44;
	// bl 0x8227b498
	ctx.lr = 0x821B7498;
	sub_8227B498(ctx, base);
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

__attribute__((alias("__imp__sub_821B74B4"))) PPC_WEAK_FUNC(sub_821B74B4);
PPC_FUNC_IMPL(__imp__sub_821B74B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B74B8"))) PPC_WEAK_FUNC(sub_821B74B8);
PPC_FUNC_IMPL(__imp__sub_821B74B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r3,28
	ctx.r8.s64 = ctx.r3.s64 + 28;
	// sth r11,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r11.u16);
	// addi r9,r3,4
	ctx.r9.s64 = ctx.r3.s64 + 4;
	// sth r11,6(r3)
	PPC_STORE_U16(ctx.r3.u32 + 6, ctx.r11.u16);
	// addi r9,r8,2
	ctx.r9.s64 = ctx.r8.s64 + 2;
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// sth r11,10(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10, ctx.r11.u16);
	// lis r10,0
	ctx.r10.s64 = 0;
	// sth r11,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r11.u16);
	// sth r11,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r11.u16);
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
loc_821B74F0:
	// sth r10,-2(r9)
	PPC_STORE_U16(ctx.r9.u32 + -2, ctx.r10.u16);
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x821b74f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B74F0;
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r10,r3,86
	ctx.r10.s64 = ctx.r3.s64 + 86;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_821B7508:
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x821b7508
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B7508;
	// li r9,15
	ctx.r9.s64 = 15;
	// addi r10,r3,106
	ctx.r10.s64 = ctx.r3.s64 + 106;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_821B751C:
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x821b751c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B751C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x822199d0
	sub_822199D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B752C"))) PPC_WEAK_FUNC(sub_821B752C);
PPC_FUNC_IMPL(__imp__sub_821B752C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7530"))) PPC_WEAK_FUNC(sub_821B7530);
PPC_FUNC_IMPL(__imp__sub_821B7530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lhz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 24);
	// lhz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 24);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lbz r11,139(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 139);
	// lbz r10,139(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 139);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lbz r11,140(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 140);
	// lbz r10,140(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 140);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lbz r11,141(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 141);
	// lbz r10,141(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 141);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lbz r11,142(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 142);
	// lbz r10,142(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 142);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lbz r11,143(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 143);
	// lbz r10,143(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 143);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lbz r11,144(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 144);
	// lbz r10,144(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 144);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lbz r11,145(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 145);
	// lbz r10,145(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 145);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lbz r11,146(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 146);
	// lbz r10,146(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 146);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// lwz r8,36(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// addi r11,r4,36
	ctx.r11.s64 = ctx.r4.s64 + 36;
	// lwz r10,36(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// beq cr6,0x821b75dc
	if (cr6.eq) goto loc_821B75DC;
loc_821B75D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b7610
	goto loc_821B7610;
loc_821B75DC:
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r3,40
	ctx.r10.s64 = ctx.r3.s64 + 40;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821B75E8:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, xer);
	// bne cr6,0x821b75d4
	if (!cr6.eq) goto loc_821B75D4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r9,11
	cr6.compare<uint32_t>(ctx.r9.u32, 11, xer);
	// blt cr6,0x821b75e8
	if (cr6.lt) goto loc_821B75E8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B7610:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b7730
	if (cr0.eq) goto loc_821B7730;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x821b7650
	if (!cr6.eq) goto loc_821B7650;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r4,104
	ctx.r10.s64 = ctx.r4.s64 + 104;
	// addi r9,r3,104
	ctx.r9.s64 = ctx.r3.s64 + 104;
loc_821B762C:
	// lbzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x821b7730
	if (!cr6.eq) goto loc_821B7730;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821b762c
	if (cr6.lt) goto loc_821B762C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_821B7650:
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r3,108
	ctx.r9.s64 = ctx.r3.s64 + 108;
	// subf r7,r3,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r3.s64;
loc_821B765C:
	// lhzx r11,r7,r9
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r9.u32);
	// lhz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// xor r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r6,r6,0,0,20
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFF800;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x821b7678
	if (cr0.eq) goto loc_821B7678;
loc_821B7670:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b7698
	goto loc_821B7698;
loc_821B7678:
	// xor r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r6,r6,0,21,25
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x7C0;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x821b7670
	if (!cr0.eq) goto loc_821B7670;
	// xor r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r6,r6,0,26,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x3E;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x821b7670
	if (!cr0.eq) goto loc_821B7670;
	// eqv r11,r11,r10
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r10.u64);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_821B7698:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b7720
	if (cr0.eq) goto loc_821B7720;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmpwi cr6,r8,15
	cr6.compare<int32_t>(ctx.r8.s32, 15, xer);
	// blt cr6,0x821b765c
	if (cr6.lt) goto loc_821B765C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B76B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b7714
	if (cr0.eq) goto loc_821B7714;
	// addi r10,r3,28
	ctx.r10.s64 = ctx.r3.s64 + 28;
	// addi r11,r4,28
	ctx.r11.s64 = ctx.r4.s64 + 28;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_821B76D0:
	// lhz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r6,-4(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + -4);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// bne cr6,0x821b7728
	if (!cr6.eq) goto loc_821B7728;
	// lhzx r7,r10,r9
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// lhz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// bne cr6,0x821b7728
	if (!cr6.eq) goto loc_821B7728;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// blt cr6,0x821b76d0
	if (cr6.lt) goto loc_821B76D0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B7708:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x821b7718
	if (!cr0.eq) goto loc_821B7718;
loc_821B7714:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B7718:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
loc_821B7720:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b76b4
	goto loc_821B76B4;
loc_821B7728:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b7708
	goto loc_821B7708;
loc_821B7730:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B7738"))) PPC_WEAK_FUNC(sub_821B7738);
PPC_FUNC_IMPL(__imp__sub_821B7738) {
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
	// bne cr6,0x821b7764
	if (!cr6.eq) goto loc_821B7764;
	// li r4,0
	ctx.r4.s64 = 0;
loc_821B7764:
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// li r5,264
	ctx.r5.s64 = 264;
	// bl 0x82a12c20
	ctx.lr = 0x821B7770;
	sub_82A12C20(ctx, base);
	// addi r4,r30,268
	ctx.r4.s64 = ctx.r30.s64 + 268;
	// addi r3,r31,268
	ctx.r3.s64 = ctx.r31.s64 + 268;
	// li r5,108
	ctx.r5.s64 = 108;
	// bl 0x82a12c20
	ctx.lr = 0x821B7780;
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

__attribute__((alias("__imp__sub_821B779C"))) PPC_WEAK_FUNC(sub_821B779C);
PPC_FUNC_IMPL(__imp__sub_821B779C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B77A0"))) PPC_WEAK_FUNC(sub_821B77A0);
PPC_FUNC_IMPL(__imp__sub_821B77A0) {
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
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// addi r9,r4,4
	ctx.r9.s64 = ctx.r4.s64 + 4;
	// lhz r8,4(r4)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// sth r8,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r8.u16);
loc_821B77E4:
	// lhzu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x821b77e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B77E4;
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// addi r4,r30,36
	ctx.r4.s64 = ctx.r30.s64 + 36;
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// li r5,48
	ctx.r5.s64 = 48;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// lbz r11,17(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 17);
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
	// lbz r11,18(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 18);
	// stb r11,18(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18, ctx.r11.u8);
	// lbz r11,19(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 19);
	// stb r11,19(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19, ctx.r11.u8);
	// lbz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 20);
	// stb r11,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r11.u8);
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// stb r11,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r11.u8);
	// lbz r11,22(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 22);
	// stb r11,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r11.u8);
	// lbz r11,23(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 23);
	// stb r11,23(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23, ctx.r11.u8);
	// lhz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 24);
	// sth r11,24(r31)
	PPC_STORE_U16(ctx.r31.u32 + 24, ctx.r11.u16);
	// lbz r11,26(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 26);
	// stb r11,26(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26, ctx.r11.u8);
	// lbz r11,27(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 27);
	// stb r11,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r11.u8);
	// lhz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 28);
	// sth r11,28(r31)
	PPC_STORE_U16(ctx.r31.u32 + 28, ctx.r11.u16);
	// lhz r11,30(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 30);
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
	// lhz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 32);
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
	// lhz r11,34(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 34);
	// sth r11,34(r31)
	PPC_STORE_U16(ctx.r31.u32 + 34, ctx.r11.u16);
	// bl 0x82a12c20
	ctx.lr = 0x821B787C;
	sub_82A12C20(ctx, base);
	// addi r4,r30,84
	ctx.r4.s64 = ctx.r30.s64 + 84;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x821B788C;
	sub_82A12C20(ctx, base);
	// lbz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 104);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,30
	ctx.r5.s64 = 30;
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
	// lbz r11,105(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 105);
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
	// lbz r11,106(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 106);
	// stb r11,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x821B78B4;
	sub_82A12C20(ctx, base);
	// lbz r11,138(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 138);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,138(r31)
	PPC_STORE_U8(ctx.r31.u32 + 138, ctx.r11.u8);
	// lbz r11,139(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 139);
	// stb r11,139(r31)
	PPC_STORE_U8(ctx.r31.u32 + 139, ctx.r11.u8);
	// lbz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 140);
	// stb r11,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r11.u8);
	// lbz r11,141(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 141);
	// stb r11,141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 141, ctx.r11.u8);
	// lbz r11,142(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 142);
	// stb r11,142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 142, ctx.r11.u8);
	// lbz r11,143(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 143);
	// stb r11,143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 143, ctx.r11.u8);
	// lbz r11,144(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 144);
	// stb r11,144(r31)
	PPC_STORE_U8(ctx.r31.u32 + 144, ctx.r11.u8);
	// lbz r11,145(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 145);
	// stb r11,145(r31)
	PPC_STORE_U8(ctx.r31.u32 + 145, ctx.r11.u8);
	// lbz r11,146(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 146);
	// stb r11,146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 146, ctx.r11.u8);
	// lbz r11,147(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 147);
	// stb r11,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r11.u8);
	// lbz r11,148(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 148);
	// stb r11,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r11.u8);
	// lbz r11,149(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 149);
	// stb r11,149(r31)
	PPC_STORE_U8(ctx.r31.u32 + 149, ctx.r11.u8);
	// lhz r11,150(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 150);
	// sth r11,150(r31)
	PPC_STORE_U16(ctx.r31.u32 + 150, ctx.r11.u16);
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

__attribute__((alias("__imp__sub_821B7938"))) PPC_WEAK_FUNC(sub_821B7938);
PPC_FUNC_IMPL(__imp__sub_821B7938) {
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
	// bl 0x821b74b8
	ctx.lr = 0x821B7950;
	sub_821B74B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B7960;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_821B7980"))) PPC_WEAK_FUNC(sub_821B7980);
PPC_FUNC_IMPL(__imp__sub_821B7980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821B7988;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x821b7a10
	if (cr6.gt) goto loc_821B7A10;
	// bl 0x821b77a0
	ctx.lr = 0x821B79A4;
	sub_821B77A0(ctx, base);
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x82219710
	ctx.lr = 0x821B79B0;
	sub_82219710(ctx, base);
	// li r3,172
	ctx.r3.s64 = 172;
	// bl 0x821b0158
	ctx.lr = 0x821B79B8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq 0x821b7a0c
	if (cr0.eq) goto loc_821B7A0C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
	// addi r11,r11,14072
	ctx.r11.s64 = ctx.r11.s64 + 14072;
	// li r27,1024
	ctx.r27.s64 = 1024;
	// stb r10,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r10.u8);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r29,r31,20
	ctx.r29.s64 = ctx.r31.s64 + 20;
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b74b8
	ctx.lr = 0x821B79F4;
	sub_821B74B8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b77a0
	ctx.lr = 0x821B7A00;
	sub_821B77A0(ctx, base);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221f0a8
	ctx.lr = 0x821B7A0C;
	sub_8221F0A8(ctx, base);
loc_821B7A0C:
	// stw r28,152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 152, ctx.r28.u32);
loc_821B7A10:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b7530
	ctx.lr = 0x821B7A1C;
	sub_821B7530(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b7a30
	if (cr0.eq) goto loc_821B7A30;
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 152, ctx.r11.u32);
loc_821B7A30:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7A38"))) PPC_WEAK_FUNC(sub_821B7A38);
PPC_FUNC_IMPL(__imp__sub_821B7A38) {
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
	// lwz r11,152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x821b7a80
	if (!cr6.gt) goto loc_821B7A80;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r11.u32);
	// bne 0x821b7a80
	if (!cr0.eq) goto loc_821B7A80;
	// bl 0x8221a610
	ctx.lr = 0x821B7A68;
	sub_8221A610(ctx, base);
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x821B7A78;
	sub_82A0FBE0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821b7a84
	goto loc_821B7A84;
loc_821B7A80:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B7A84:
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

__attribute__((alias("__imp__sub_821B7A98"))) PPC_WEAK_FUNC(sub_821B7A98);
PPC_FUNC_IMPL(__imp__sub_821B7A98) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,31348(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x821b7b08
	if (!cr6.eq) goto loc_821B7B08;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x821b7ad0
	if (!cr6.eq) goto loc_821B7AD0;
loc_821B7AC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b7b08
	goto loc_821B7B08;
loc_821B7AD0:
	// li r3,1616
	ctx.r3.s64 = 1616;
	// bl 0x821b0158
	ctx.lr = 0x821B7AD8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b7aec
	if (cr0.eq) goto loc_821B7AEC;
	// bl 0x821b7b20
	ctx.lr = 0x821B7AE4;
	sub_821B7B20(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x821b7af0
	goto loc_821B7AF0;
loc_821B7AEC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_821B7AF0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b7ac8
	if (cr6.eq) goto loc_821B7AC8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x821B7B04;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_821B7B08:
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

__attribute__((alias("__imp__sub_821B7B20"))) PPC_WEAK_FUNC(sub_821B7B20);
PPC_FUNC_IMPL(__imp__sub_821B7B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821B7B28;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x821B7B3C;
	sub_821B1C50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r29,r31,88
	ctx.r29.s64 = ctx.r31.s64 + 88;
	// addi r11,r11,-1232
	ctx.r11.s64 = ctx.r11.s64 + -1232;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_821B7B50:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ba098
	ctx.lr = 0x821B7B58;
	sub_821BA098(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// bge 0x821b7b50
	if (!cr0.lt) goto loc_821B7B50;
	// addi r29,r31,112
	ctx.r29.s64 = ctx.r31.s64 + 112;
	// li r30,1
	ctx.r30.s64 = 1;
loc_821B7B6C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ba098
	ctx.lr = 0x821B7B74;
	sub_821BA098(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// bge 0x821b7b6c
	if (!cr0.lt) goto loc_821B7B6C;
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// bl 0x821ba098
	ctx.lr = 0x821B7B88;
	sub_821BA098(ctx, base);
	// addi r29,r31,148
	ctx.r29.s64 = ctx.r31.s64 + 148;
	// li r30,1
	ctx.r30.s64 = 1;
loc_821B7B90:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ba4c0
	ctx.lr = 0x821B7B98;
	sub_821BA4C0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// bge 0x821b7b90
	if (!cr0.lt) goto loc_821B7B90;
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// bl 0x821ba098
	ctx.lr = 0x821B7BAC;
	sub_821BA098(ctx, base);
	// addi r29,r31,184
	ctx.r29.s64 = ctx.r31.s64 + 184;
	// li r30,7
	ctx.r30.s64 = 7;
loc_821B7BB4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b7938
	ctx.lr = 0x821B7BBC;
	sub_821B7938(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,156
	ctx.r29.s64 = ctx.r29.s64 + 156;
	// bge 0x821b7bb4
	if (!cr0.lt) goto loc_821B7BB4;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,1452
	ctx.r3.s64 = ctx.r31.s64 + 1452;
	// stb r30,1448(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1448, ctx.r30.u8);
	// stb r30,1449(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1449, ctx.r30.u8);
	// bl 0x821ba4c0
	ctx.lr = 0x821B7BDC;
	sub_821BA4C0(ctx, base);
	// addi r3,r31,1464
	ctx.r3.s64 = ctx.r31.s64 + 1464;
	// bl 0x821ba4c0
	ctx.lr = 0x821B7BE4;
	sub_821BA4C0(ctx, base);
	// addi r3,r31,1476
	ctx.r3.s64 = ctx.r31.s64 + 1476;
	// bl 0x821ba4c0
	ctx.lr = 0x821B7BEC;
	sub_821BA4C0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,1488
	ctx.r3.s64 = ctx.r31.s64 + 1488;
	// bl 0x8296ea10
	ctx.lr = 0x821B7BF8;
	sub_8296EA10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,1500
	ctx.r3.s64 = ctx.r31.s64 + 1500;
	// bl 0x8296ea10
	ctx.lr = 0x821B7C04;
	sub_8296EA10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,1512
	ctx.r3.s64 = ctx.r31.s64 + 1512;
	// bl 0x8296ea10
	ctx.lr = 0x821B7C10;
	sub_8296EA10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,1524
	ctx.r3.s64 = ctx.r31.s64 + 1524;
	// bl 0x8296ea10
	ctx.lr = 0x821B7C1C;
	sub_8296EA10(ctx, base);
	// stw r30,1540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1540, ctx.r30.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x821B7C28;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b7d4c
	if (cr0.eq) goto loc_821B7D4C;
	// stw r3,1536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1536, ctx.r3.u32);
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// lwz r11,1536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1536);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// stw r30,1552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1552, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B7C4C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b7d34
	if (cr0.eq) goto loc_821B7D34;
	// stw r11,1548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1548, ctx.r11.u32);
	// addi r3,r31,1560
	ctx.r3.s64 = ctx.r31.s64 + 1560;
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,1548(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1548);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x821ba4c0
	ctx.lr = 0x821B7C6C;
	sub_821BA4C0(ctx, base);
	// stw r30,1576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1576, ctx.r30.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x821B7C78;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b7d1c
	if (cr0.eq) goto loc_821B7D1C;
	// stw r3,1572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1572, ctx.r3.u32);
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// lwz r11,1572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1572);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// stw r30,1588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1588, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B7C9C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b7d04
	if (cr0.eq) goto loc_821B7D04;
	// stw r3,1584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1584, ctx.r3.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r10,r10,-1304
	ctx.r10.s64 = ctx.r10.s64 + -1304;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r31,1436
	ctx.r11.s64 = ctx.r31.s64 + 1436;
	// stw r31,31348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 31348, ctx.r31.u32);
	// lwz r8,1584(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1584);
	// stw r8,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r8.u32);
	// stw r30,1596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1596, ctx.r30.u32);
	// stw r30,1600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1600, ctx.r30.u32);
	// stw r30,1604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1604, ctx.r30.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r30,1612(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1612, ctx.r30.u8);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
loc_821B7CEC:
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x821b7cec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821B7CEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_821B7D04:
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
	ctx.lr = 0x821B7D1C;
	sub_821B13E0(ctx, base);
loc_821B7D1C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x821B7D34;
	sub_821B13E0(ctx, base);
loc_821B7D34:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x821B7D4C;
	sub_821B13E0(ctx, base);
loc_821B7D4C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x821B7D64;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_821B7D64"))) PPC_WEAK_FUNC(sub_821B7D64);
PPC_FUNC_IMPL(__imp__sub_821B7D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7D68"))) PPC_WEAK_FUNC(sub_821B7D68);
PPC_FUNC_IMPL(__imp__sub_821B7D68) {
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
	// bl 0x821b7dc0
	ctx.lr = 0x821B7D88;
	sub_821B7DC0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b7da0
	if (cr0.eq) goto loc_821B7DA0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821b7da0
	if (cr6.eq) goto loc_821B7DA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B7DA0;
	sub_82A10550(ctx, base);
loc_821B7DA0:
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

__attribute__((alias("__imp__sub_821B7DBC"))) PPC_WEAK_FUNC(sub_821B7DBC);
PPC_FUNC_IMPL(__imp__sub_821B7DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7DC0"))) PPC_WEAK_FUNC(sub_821B7DC0);
PPC_FUNC_IMPL(__imp__sub_821B7DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B7DC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r9,r11,-1232
	ctx.r9.s64 = ctx.r11.s64 + -1232;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r3,1596(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1596);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r30,31348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31348, ctx.r30.u32);
	// beq cr6,0x821b7dfc
	if (cr6.eq) goto loc_821B7DFC;
	// bl 0x82a10550
	ctx.lr = 0x821B7DFC;
	sub_82A10550(ctx, base);
loc_821B7DFC:
	// stw r30,1596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1596, ctx.r30.u32);
	// addi r3,r31,1584
	ctx.r3.s64 = ctx.r31.s64 + 1584;
	// stw r30,1600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1600, ctx.r30.u32);
	// stw r30,1604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1604, ctx.r30.u32);
	// bl 0x821bab78
	ctx.lr = 0x821B7E10;
	sub_821BAB78(ctx, base);
	// lwz r3,1584(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1584);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7e20
	if (cr6.eq) goto loc_821B7E20;
	// bl 0x82a10550
	ctx.lr = 0x821B7E20;
	sub_82A10550(ctx, base);
loc_821B7E20:
	// addi r3,r31,1572
	ctx.r3.s64 = ctx.r31.s64 + 1572;
	// bl 0x821bab78
	ctx.lr = 0x821B7E28;
	sub_821BAB78(ctx, base);
	// lwz r3,1572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7e38
	if (cr6.eq) goto loc_821B7E38;
	// bl 0x82a10550
	ctx.lr = 0x821B7E38;
	sub_82A10550(ctx, base);
loc_821B7E38:
	// addi r3,r31,1560
	ctx.r3.s64 = ctx.r31.s64 + 1560;
	// bl 0x821bab78
	ctx.lr = 0x821B7E40;
	sub_821BAB78(ctx, base);
	// lwz r3,1560(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1560);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7e50
	if (cr6.eq) goto loc_821B7E50;
	// bl 0x82a10550
	ctx.lr = 0x821B7E50;
	sub_82A10550(ctx, base);
loc_821B7E50:
	// addi r3,r31,1548
	ctx.r3.s64 = ctx.r31.s64 + 1548;
	// bl 0x821bab78
	ctx.lr = 0x821B7E58;
	sub_821BAB78(ctx, base);
	// lwz r3,1548(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1548);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7e68
	if (cr6.eq) goto loc_821B7E68;
	// bl 0x82a10550
	ctx.lr = 0x821B7E68;
	sub_82A10550(ctx, base);
loc_821B7E68:
	// addi r3,r31,1536
	ctx.r3.s64 = ctx.r31.s64 + 1536;
	// bl 0x821bab78
	ctx.lr = 0x821B7E70;
	sub_821BAB78(ctx, base);
	// lwz r3,1536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1536);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7e80
	if (cr6.eq) goto loc_821B7E80;
	// bl 0x82a10550
	ctx.lr = 0x821B7E80;
	sub_82A10550(ctx, base);
loc_821B7E80:
	// addi r3,r31,1524
	ctx.r3.s64 = ctx.r31.s64 + 1524;
	// bl 0x821bab78
	ctx.lr = 0x821B7E88;
	sub_821BAB78(ctx, base);
	// lwz r3,1524(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1524);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7e98
	if (cr6.eq) goto loc_821B7E98;
	// bl 0x82a10550
	ctx.lr = 0x821B7E98;
	sub_82A10550(ctx, base);
loc_821B7E98:
	// addi r3,r31,1512
	ctx.r3.s64 = ctx.r31.s64 + 1512;
	// bl 0x821bab78
	ctx.lr = 0x821B7EA0;
	sub_821BAB78(ctx, base);
	// lwz r3,1512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7eb0
	if (cr6.eq) goto loc_821B7EB0;
	// bl 0x82a10550
	ctx.lr = 0x821B7EB0;
	sub_82A10550(ctx, base);
loc_821B7EB0:
	// addi r3,r31,1500
	ctx.r3.s64 = ctx.r31.s64 + 1500;
	// bl 0x821bab78
	ctx.lr = 0x821B7EB8;
	sub_821BAB78(ctx, base);
	// lwz r3,1500(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1500);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7ec8
	if (cr6.eq) goto loc_821B7EC8;
	// bl 0x82a10550
	ctx.lr = 0x821B7EC8;
	sub_82A10550(ctx, base);
loc_821B7EC8:
	// addi r3,r31,1488
	ctx.r3.s64 = ctx.r31.s64 + 1488;
	// bl 0x821bab78
	ctx.lr = 0x821B7ED0;
	sub_821BAB78(ctx, base);
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7ee0
	if (cr6.eq) goto loc_821B7EE0;
	// bl 0x82a10550
	ctx.lr = 0x821B7EE0;
	sub_82A10550(ctx, base);
loc_821B7EE0:
	// addi r3,r31,1476
	ctx.r3.s64 = ctx.r31.s64 + 1476;
	// bl 0x821bab78
	ctx.lr = 0x821B7EE8;
	sub_821BAB78(ctx, base);
	// lwz r3,1476(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7ef8
	if (cr6.eq) goto loc_821B7EF8;
	// bl 0x82a10550
	ctx.lr = 0x821B7EF8;
	sub_82A10550(ctx, base);
loc_821B7EF8:
	// addi r3,r31,1464
	ctx.r3.s64 = ctx.r31.s64 + 1464;
	// bl 0x821bab78
	ctx.lr = 0x821B7F00;
	sub_821BAB78(ctx, base);
	// lwz r3,1464(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1464);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7f10
	if (cr6.eq) goto loc_821B7F10;
	// bl 0x82a10550
	ctx.lr = 0x821B7F10;
	sub_82A10550(ctx, base);
loc_821B7F10:
	// addi r3,r31,1452
	ctx.r3.s64 = ctx.r31.s64 + 1452;
	// bl 0x821bab78
	ctx.lr = 0x821B7F18;
	sub_821BAB78(ctx, base);
	// lwz r3,1452(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1452);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7f28
	if (cr6.eq) goto loc_821B7F28;
	// bl 0x82a10550
	ctx.lr = 0x821B7F28;
	sub_82A10550(ctx, base);
loc_821B7F28:
	// addi r11,r31,1432
	ctx.r11.s64 = ctx.r31.s64 + 1432;
	// li r29,7
	ctx.r29.s64 = 7;
	// addi r30,r11,88
	ctx.r30.s64 = ctx.r11.s64 + 88;
loc_821B7F34:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r30,r30,-156
	ctx.r30.s64 = ctx.r30.s64 + -156;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// addi r3,r30,20
	ctx.r3.s64 = ctx.r30.s64 + 20;
	// li r5,15
	ctx.r5.s64 = 15;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x821b00b0
	ctx.lr = 0x821B7F50;
	sub_821B00B0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b00b0
	ctx.lr = 0x821B7F68;
	sub_821B00B0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x821b7f34
	if (!cr0.lt) goto loc_821B7F34;
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// bl 0x821bab78
	ctx.lr = 0x821B7F78;
	sub_821BAB78(ctx, base);
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7f88
	if (cr6.eq) goto loc_821B7F88;
	// bl 0x82a10550
	ctx.lr = 0x821B7F88;
	sub_82A10550(ctx, base);
loc_821B7F88:
	// addi r29,r31,24
	ctx.r29.s64 = ctx.r31.s64 + 24;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r30,r29,148
	ctx.r30.s64 = ctx.r29.s64 + 148;
loc_821B7F94:
	// addi r30,r30,-12
	ctx.r30.s64 = ctx.r30.s64 + -12;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B7FA0;
	sub_821BAB78(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7fb0
	if (cr6.eq) goto loc_821B7FB0;
	// bl 0x82a10550
	ctx.lr = 0x821B7FB0;
	sub_82A10550(ctx, base);
loc_821B7FB0:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bge 0x821b7f94
	if (!cr0.lt) goto loc_821B7F94;
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// bl 0x821bab78
	ctx.lr = 0x821B7FC0;
	sub_821BAB78(ctx, base);
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7fd0
	if (cr6.eq) goto loc_821B7FD0;
	// bl 0x82a10550
	ctx.lr = 0x821B7FD0;
	sub_82A10550(ctx, base);
loc_821B7FD0:
	// addi r30,r29,112
	ctx.r30.s64 = ctx.r29.s64 + 112;
	// li r28,1
	ctx.r28.s64 = 1;
loc_821B7FD8:
	// addi r30,r30,-12
	ctx.r30.s64 = ctx.r30.s64 + -12;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B7FE4;
	sub_821BAB78(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b7ff4
	if (cr6.eq) goto loc_821B7FF4;
	// bl 0x82a10550
	ctx.lr = 0x821B7FF4;
	sub_82A10550(ctx, base);
loc_821B7FF4:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bge 0x821b7fd8
	if (!cr0.lt) goto loc_821B7FD8;
	// addi r30,r29,88
	ctx.r30.s64 = ctx.r29.s64 + 88;
	// li r29,1
	ctx.r29.s64 = 1;
loc_821B8004:
	// addi r30,r30,-12
	ctx.r30.s64 = ctx.r30.s64 + -12;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B8010;
	sub_821BAB78(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b8020
	if (cr6.eq) goto loc_821B8020;
	// bl 0x82a10550
	ctx.lr = 0x821B8020;
	sub_82A10550(ctx, base);
loc_821B8020:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x821b8004
	if (!cr0.lt) goto loc_821B8004;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x821B8030;
	sub_821B1D18(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B8038"))) PPC_WEAK_FUNC(sub_821B8038);
PPC_FUNC_IMPL(__imp__sub_821B8038) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821B8040;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r3,148
	ctx.r29.s64 = ctx.r3.s64 + 148;
	// stb r28,1448(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1448, ctx.r28.u8);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// stb r28,1449(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1449, ctx.r28.u8);
loc_821B805C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b8748
	ctx.lr = 0x821B8068;
	sub_821B8748(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B8070;
	sub_821BAB78(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x821b805c
	if (cr6.lt) goto loc_821B805C;
	// addi r3,r30,136
	ctx.r3.s64 = ctx.r30.s64 + 136;
	// lwz r4,136(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// addi r5,r30,172
	ctx.r5.s64 = ctx.r30.s64 + 172;
	// bl 0x821ba1b8
	ctx.lr = 0x821B8090;
	sub_821BA1B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b89b0
	ctx.lr = 0x821B8098;
	sub_821B89B0(ctx, base);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b80ac
	if (cr6.eq) goto loc_821B80AC;
loc_821B80A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b8250
	goto loc_821B8250;
loc_821B80AC:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_821B80B0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b8e30
	ctx.lr = 0x821B80BC;
	sub_821B8E30(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x821b80b0
	if (cr6.lt) goto loc_821B80B0;
	// addi r29,r30,1476
	ctx.r29.s64 = ctx.r30.s64 + 1476;
	// lwz r4,1476(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// addi r5,r30,1464
	ctx.r5.s64 = ctx.r30.s64 + 1464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ba5d8
	ctx.lr = 0x821B80DC;
	sub_821BA5D8(ctx, base);
	// addi r3,r30,1452
	ctx.r3.s64 = ctx.r30.s64 + 1452;
	// bl 0x821bab78
	ctx.lr = 0x821B80E4;
	sub_821BAB78(ctx, base);
	// lwz r11,1480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1480);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b8144
	if (cr6.eq) goto loc_821B8144;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b813c
	if (cr6.eq) goto loc_821B813C;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
loc_821B8104:
	// ld r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// lwz r11,32500(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32500);
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rldicl r8,r10,32,32
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFF;
	// mulli r10,r9,116
	ctx.r10.s64 = ctx.r9.s64 * 116;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x8223a708
	ctx.lr = 0x821B812C;
	sub_8223A708(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b8104
	if (!cr6.eq) goto loc_821B8104;
loc_821B813C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B8144;
	sub_821BAB78(ctx, base);
loc_821B8144:
	// lwz r11,1480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1480);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b80a4
	if (!cr6.eq) goto loc_821B80A4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b9f20
	ctx.lr = 0x821B8158;
	sub_821B9F20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b9f80
	ctx.lr = 0x821B8160;
	sub_821B9F80(ctx, base);
	// lwz r11,1516(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1516);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b80a4
	if (!cr6.eq) goto loc_821B80A4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b9348
	ctx.lr = 0x821B8174;
	sub_821B9348(ctx, base);
	// lwz r11,1552(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1552);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b81c8
	if (cr6.eq) goto loc_821B81C8;
	// lwz r11,1548(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1548);
	// addi r29,r30,1548
	ctx.r29.s64 = ctx.r30.s64 + 1548;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x821b81b8
	goto loc_821B81B8;
loc_821B8190:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b81b0
	if (cr6.eq) goto loc_821B81B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B81B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821B81B0:
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_821B81B8:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b8190
	if (!cr6.eq) goto loc_821B8190;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B81C8;
	sub_821BAB78(ctx, base);
loc_821B81C8:
	// lwz r11,1552(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1552);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b80a4
	if (!cr6.eq) goto loc_821B80A4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b9010
	ctx.lr = 0x821B81DC;
	sub_821B9010(ctx, base);
	// lwz r11,1588(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1588);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b8244
	if (cr6.eq) goto loc_821B8244;
	// lwz r11,1584(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1584);
	// addi r29,r30,1584
	ctx.r29.s64 = ctx.r30.s64 + 1584;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b823c
	if (cr6.eq) goto loc_821B823C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// addi r28,r11,31884
	ctx.r28.s64 = ctx.r11.s64 + 31884;
loc_821B8208:
	// lwz r11,31892(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31892);
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x8223c778
	ctx.lr = 0x821B822C;
	sub_8223C778(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b8208
	if (!cr6.eq) goto loc_821B8208;
loc_821B823C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B8244;
	sub_821BAB78(ctx, base);
loc_821B8244:
	// lwz r11,1588(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1588);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_821B8250:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B8258"))) PPC_WEAK_FUNC(sub_821B8258);
PPC_FUNC_IMPL(__imp__sub_821B8258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x821B8260;
	__savegprlr_24(ctx, base);
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// lwz r29,32464(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x821b83b0
	if (cr0.eq) goto loc_821B83B0;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// bne 0x821b8290
	if (!cr0.eq) goto loc_821B8290;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x821b82a4
	goto loc_821B82A4;
loc_821B8290:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x821b82a0
	if (!cr6.eq) goto loc_821B82A0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x821b82a4
	goto loc_821B82A4;
loc_821B82A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B82A4:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r27,r11,13484
	ctx.r27.s64 = ctx.r11.s64 + 13484;
	// bl 0x821b7450
	ctx.lr = 0x821B82B0;
	sub_821B7450(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x821b82c0
	if (!cr6.eq) goto loc_821B82C0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x821b82d4
	goto loc_821B82D4;
loc_821B82C0:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x821b82d0
	if (!cr6.eq) goto loc_821B82D0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x821b82d4
	goto loc_821B82D4;
loc_821B82D0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B82D4:
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lhz r26,0(r11)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r10,-4
	ctx.r30.s64 = ctx.r10.s64 + -4;
loc_821B82E4:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// lbzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r27.u32);
	// bne cr6,0x821b82fc
	if (!cr6.eq) goto loc_821B82FC;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x821b8310
	goto loc_821B8310;
loc_821B82FC:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x821b830c
	if (!cr6.eq) goto loc_821B830C;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x821b8310
	goto loc_821B8310;
loc_821B830C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B8310:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x821b7738
	ctx.lr = 0x821B8328;
	sub_821B7738(ctx, base);
	// lbz r10,328(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 328);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lwz r9,344(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stwu r9,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r30.u32 = ea;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x821b82e4
	if (cr6.lt) goto loc_821B82E4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x821b8358
	if (!cr6.eq) goto loc_821B8358;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x821b836c
	goto loc_821B836C;
loc_821B8358:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x821b8368
	if (!cr6.eq) goto loc_821B8368;
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x821b836c
	goto loc_821B836C;
loc_821B8368:
	// li r10,0
	ctx.r10.s64 = 0;
loc_821B836C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x821b837c
	if (!cr6.eq) goto loc_821B837C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x821b8390
	goto loc_821B8390;
loc_821B837C:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x821b838c
	if (!cr6.eq) goto loc_821B838C;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x821b8390
	goto loc_821B8390;
loc_821B838C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B8390:
	// addi r9,r10,15016
	ctx.r9.s64 = ctx.r10.s64 + 15016;
	// addi r8,r11,14864
	ctx.r8.s64 = ctx.r11.s64 + 14864;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b83b8
	ctx.lr = 0x821B83B0;
	sub_821B83B8(ctx, base);
loc_821B83B0:
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B83B8"))) PPC_WEAK_FUNC(sub_821B83B8);
PPC_FUNC_IMPL(__imp__sub_821B83B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x821B83C0;
	__savegprlr_16(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1612(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1612);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// mr r19,r7
	ctx.r19.u64 = ctx.r7.u64;
	// mr r18,r8
	ctx.r18.u64 = ctx.r8.u64;
	// mr r17,r9
	ctx.r17.u64 = ctx.r9.u64;
	// li r16,0
	ctx.r16.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b844c
	if (cr0.eq) goto loc_821B844C;
	// stb r16,1612(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1612, ctx.r16.u8);
	// addi r31,r3,1596
	ctx.r31.s64 = ctx.r3.s64 + 1596;
	// lwz r11,1596(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1596);
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// lwz r10,1600(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1600);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b844c
	if (cr0.eq) goto loc_821B844C;
	// mr r29,r16
	ctx.r29.u64 = ctx.r16.u64;
loc_821B8414:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B842C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x821b8414
	if (cr6.lt) goto loc_821B8414;
loc_821B844C:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b8748
	ctx.lr = 0x821B8458;
	sub_821B8748(ctx, base);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b8cf8
	ctx.lr = 0x821B846C;
	sub_821B8CF8(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r20,r11
	ctx.r20.u64 = ctx.r11.u64;
	// lwz r21,32464(r10)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// bne 0x821b8488
	if (!cr0.eq) goto loc_821B8488;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// b 0x821b849c
	goto loc_821B849C;
loc_821B8488:
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(ctx.r20.u32, 1, xer);
	// bne cr6,0x821b8498
	if (!cr6.eq) goto loc_821B8498;
	// lwz r11,4(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// b 0x821b849c
	goto loc_821B849C;
loc_821B8498:
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
loc_821B849C:
	// addi r22,r11,13484
	ctx.r22.s64 = ctx.r11.s64 + 13484;
	// mr r26,r16
	ctx.r26.u64 = ctx.r16.u64;
loc_821B84A4:
	// mr r9,r16
	ctx.r9.u64 = ctx.r16.u64;
loc_821B84A8:
	// lbzx r10,r9,r22
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r22.u32);
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// bne cr6,0x821b84bc
	if (!cr6.eq) goto loc_821B84BC;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// b 0x821b84d0
	goto loc_821B84D0;
loc_821B84BC:
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(ctx.r20.u32, 1, xer);
	// bne cr6,0x821b84cc
	if (!cr6.eq) goto loc_821B84CC;
	// lwz r11,4(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// b 0x821b84d0
	goto loc_821B84D0;
loc_821B84CC:
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
loc_821B84D0:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r29,r11,4
	ctx.r29.s64 = ctx.r11.s64 + 4;
	// lbz r11,189(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 189);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b8500
	if (!cr0.eq) goto loc_821B8500;
	// rlwinm r27,r26,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,200(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 200);
	// lwzx r10,r27,r24
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r24.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x821b8518
	if (cr6.eq) goto loc_821B8518;
loc_821B8500:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x821b84a8
	if (cr6.lt) goto loc_821B84A8;
	// b 0x821b85cc
	goto loc_821B85CC;
loc_821B8518:
	// li r3,64
	ctx.r3.s64 = 64;
	// addi r31,r29,268
	ctx.r31.s64 = ctx.r29.s64 + 268;
	// bl 0x821b0158
	ctx.lr = 0x821B8524;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821b8540
	if (cr0.eq) goto loc_821B8540;
	// addi r4,r31,44
	ctx.r4.s64 = ctx.r31.s64 + 44;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821B853C;
	sub_82A12C20(ctx, base);
	// b 0x821b8544
	goto loc_821B8544;
loc_821B8540:
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
loc_821B8544:
	// lbzx r11,r26,r23
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r23.u32);
	// li r3,116
	ctx.r3.s64 = 116;
	// stb r11,55(r30)
	PPC_STORE_U8(ctx.r30.u32 + 55, ctx.r11.u8);
	// bl 0x821b0158
	ctx.lr = 0x821B8554;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b8570
	if (cr0.eq) goto loc_821B8570;
	// addi r4,r29,68
	ctx.r4.s64 = ctx.r29.s64 + 68;
	// li r5,116
	ctx.r5.s64 = 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821B856C;
	sub_82A12C20(ctx, base);
	// b 0x821b8574
	goto loc_821B8574;
loc_821B8570:
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
loc_821B8574:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// beq cr6,0x821b8584
	if (cr6.eq) goto loc_821B8584;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
loc_821B8584:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b9b50
	ctx.lr = 0x821B858C;
	sub_821B9B50(ctx, base);
	// lbzx r11,r26,r23
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r23.u32);
	// rlwinm r10,r3,8,17,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0x7F00;
	// lwzx r9,r27,r24
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r24.u32);
	// clrldi r8,r19,48
	ctx.r8.u64 = ctx.r19.u64 & 0xFFFF;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// or r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// mulli r11,r25,12
	ctx.r11.s64 = ctx.r25.s64 * 12;
	// rldimi r8,r10,16,0
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u64, 16) & 0xFFFFFFFFFFFF0000) | (ctx.r8.u64 & 0xFFFF);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// rldicr r10,r8,32,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u64, 32) & 0xFFFFFFFF00000000;
	// addi r3,r11,88
	ctx.r3.s64 = ctx.r11.s64 + 88;
	// or r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 | ctx.r9.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// bl 0x821ba110
	ctx.lr = 0x821B85CC;
	sub_821BA110(ctx, base);
loc_821B85CC:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,11
	cr6.compare<int32_t>(ctx.r26.s32, 11, xer);
	// blt cr6,0x821b84a4
	if (cr6.lt) goto loc_821B84A4;
	// mulli r11,r25,12
	ctx.r11.s64 = ctx.r25.s64 * 12;
	// add r27,r11,r28
	ctx.r27.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b8740
	if (cr6.eq) goto loc_821B8740;
	// addi r29,r27,88
	ctx.r29.s64 = ctx.r27.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ba240
	ctx.lr = 0x821B85F8;
	sub_821BA240(ctx, base);
	// lwz r11,88(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 88);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b8738
	if (cr6.eq) goto loc_821B8738;
	// addi r28,r28,136
	ctx.r28.s64 = ctx.r28.s64 + 136;
loc_821B860C:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// ld r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// ld r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// std r8,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r8.u64);
	// std r7,8(r9)
	PPC_STORE_U64(ctx.r9.u32 + 8, ctx.r7.u64);
	// b 0x821b8664
	goto loc_821B8664;
loc_821B8634:
	// ld r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// ld r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r30.u32 + 16);
	// addi r7,r30,8
	ctx.r7.s64 = ctx.r30.s64 + 8;
	// ld r7,96(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r10,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r10.u64);
	// std r8,8(r9)
	PPC_STORE_U64(ctx.r9.u32 + 8, ctx.r8.u64);
	// ld r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// cmpld cr6,r10,r7
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r7.u64, xer);
	// beq cr6,0x821b8670
	if (cr6.eq) goto loc_821B8670;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
loc_821B8664:
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// bne cr6,0x821b8634
	if (!cr6.eq) goto loc_821B8634;
	// b 0x821b86b8
	goto loc_821B86B8;
loc_821B8670:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r27,112
	ctx.r3.s64 = ctx.r27.s64 + 112;
	// bl 0x821ba110
	ctx.lr = 0x821B867C;
	sub_821BA110(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b86b4
	if (cr6.eq) goto loc_821B86B4;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B86A8;
	sub_82A10550(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_821B86B4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B86B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b8728
	if (cr0.eq) goto loc_821B8728;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b86d0
	if (cr6.eq) goto loc_821B86D0;
	// bl 0x82a10550
	ctx.lr = 0x821B86D0;
	sub_82A10550(ctx, base);
loc_821B86D0:
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r16,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r16.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b86e4
	if (cr6.eq) goto loc_821B86E4;
	// bl 0x82a10550
	ctx.lr = 0x821B86E4;
	sub_82A10550(ctx, base);
loc_821B86E4:
	// stw r16,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r16.u32);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b8720
	if (cr6.eq) goto loc_821B8720;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B8714;
	sub_82A10550(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
loc_821B8720:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x821b872c
	goto loc_821B872C;
loc_821B8728:
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_821B872C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b860c
	if (!cr6.eq) goto loc_821B860C;
loc_821B8738:
	// addi r3,r27,112
	ctx.r3.s64 = ctx.r27.s64 + 112;
	// bl 0x821ba240
	ctx.lr = 0x821B8740;
	sub_821BA240(ctx, base);
loc_821B8740:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B8748"))) PPC_WEAK_FUNC(sub_821B8748);
PPC_FUNC_IMPL(__imp__sub_821B8748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B8750;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mulli r10,r4,12
	ctx.r10.s64 = ctx.r4.s64 * 12;
	// lwz r4,136(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r3,136
	ctx.r3.s64 = ctx.r3.s64 + 136;
	// addi r5,r31,112
	ctx.r5.s64 = ctx.r31.s64 + 112;
	// bl 0x821ba1b8
	ctx.lr = 0x821B8770;
	sub_821BA1B8(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r29,r31,88
	ctx.r29.s64 = ctx.r31.s64 + 88;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b87c4
	if (cr6.eq) goto loc_821B87C4;
	// li r28,0
	ctx.r28.s64 = 0;
loc_821B8788:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b8798
	if (cr6.eq) goto loc_821B8798;
	// bl 0x82a10550
	ctx.lr = 0x821B8798;
	sub_82A10550(ctx, base);
loc_821B8798:
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r30,r31,20
	ctx.r30.s64 = ctx.r31.s64 + 20;
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821b87b0
	if (cr6.eq) goto loc_821B87B0;
	// bl 0x82a10550
	ctx.lr = 0x821B87B0;
	sub_82A10550(ctx, base);
loc_821B87B0:
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b8788
	if (!cr6.eq) goto loc_821B8788;
loc_821B87C4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B87CC;
	sub_821BAB78(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B87D4"))) PPC_WEAK_FUNC(sub_821B87D4);
PPC_FUNC_IMPL(__imp__sub_821B87D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B87D8"))) PPC_WEAK_FUNC(sub_821B87D8);
PPC_FUNC_IMPL(__imp__sub_821B87D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821B87E0;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mulli r11,r4,12
	ctx.r11.s64 = ctx.r4.s64 * 12;
	// add r29,r11,r3
	ctx.r29.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b88e8
	if (cr6.eq) goto loc_821B88E8;
	// addi r30,r29,112
	ctx.r30.s64 = ctx.r29.s64 + 112;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ba240
	ctx.lr = 0x821B8810;
	sub_821BA240(ctx, base);
	// lwz r11,112(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 112);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x821b8854
	goto loc_821B8854;
loc_821B881C:
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// ld r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r8,r31,8
	ctx.r8.s64 = ctx.r31.s64 + 8;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// std r9,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r9.u64);
	// bl 0x821b8bf0
	ctx.lr = 0x821B8840;
	sub_821B8BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b884c
	if (!cr0.eq) goto loc_821B884C;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_821B884C:
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_821B8854:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b881c
	if (!cr6.eq) goto loc_821B881C;
	// subfic r28,r28,11
	xer.ca = ctx.r28.u32 <= 11;
	ctx.r28.s64 = 11 - ctx.r28.s64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x821b88e8
	if (!cr6.gt) goto loc_821B88E8;
loc_821B8868:
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b88e8
	if (cr6.eq) goto loc_821B88E8;
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r30,r29,88
	ctx.r30.s64 = ctx.r29.s64 + 88;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// ld r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// std r9,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r9.u64);
	// bl 0x821b88f0
	ctx.lr = 0x821B88A8;
	sub_821B88F0(ctx, base);
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b88e0
	if (cr6.eq) goto loc_821B88E0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B88D4;
	sub_82A10550(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_821B88E0:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt 0x821b8868
	if (cr0.gt) goto loc_821B8868;
loc_821B88E8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B88F0"))) PPC_WEAK_FUNC(sub_821B88F0);
PPC_FUNC_IMPL(__imp__sub_821B88F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821B88F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r27,1(r4)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mulli r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 * 156;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r30,r11,184
	ctx.r30.s64 = ctx.r11.s64 + 184;
	// li r5,152
	ctx.r5.s64 = 152;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821B8930;
	sub_82A12C20(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,92
	ctx.r4.s64 = ctx.r11.s64 + 92;
	// bl 0x821ba028
	ctx.lr = 0x821B8940;
	sub_821BA028(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r8,1024
	ctx.r8.s64 = 1024;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lbz r7,112(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// bl 0x8221eaa0
	ctx.lr = 0x821B8960;
	sub_8221EAA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x821B8970;
	sub_821BABE8(ctx, base);
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x821b8984
	if (!cr6.gt) goto loc_821B8984;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 152, ctx.r11.u32);
loc_821B8984:
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bne cr6,0x821b8998
	if (!cr6.eq) goto loc_821B8998;
	// addi r3,r29,172
	ctx.r3.s64 = ctx.r29.s64 + 172;
	// b 0x821b89a4
	goto loc_821B89A4;
loc_821B8998:
	// mulli r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 * 12;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r11,112
	ctx.r3.s64 = ctx.r11.s64 + 112;
loc_821B89A4:
	// bl 0x821ba110
	ctx.lr = 0x821B89A8;
	sub_821BA110(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B89B0"))) PPC_WEAK_FUNC(sub_821B89B0);
PPC_FUNC_IMPL(__imp__sub_821B89B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821B89B8;
	__savegprlr_26(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b8ad0
	if (cr6.eq) goto loc_821B8AD0;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// addi r27,r3,136
	ctx.r27.s64 = ctx.r3.s64 + 136;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b8ac8
	if (cr6.eq) goto loc_821B8AC8;
loc_821B89E0:
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// ld r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// li r5,152
	ctx.r5.s64 = 152;
	// addi r8,r31,8
	ctx.r8.s64 = ctx.r31.s64 + 8;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// std r9,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r9.u64);
	// ld r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// rldicl r11,r28,8,56
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u64, 8) & 0xFF;
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// mulli r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 * 156;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r30,r11,184
	ctx.r30.s64 = ctx.r11.s64 + 184;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821B8A20;
	sub_82A12C20(ctx, base);
	// lwz r29,92(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r29,92
	ctx.r4.s64 = ctx.r29.s64 + 92;
	// bl 0x821ba028
	ctx.lr = 0x821B8A30;
	sub_821BA028(ctx, base);
	// rldicl r11,r28,16,48
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u64, 16) & 0xFFFF;
	// lwz r28,88(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// lbz r7,112(r29)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r29.u32 + 112);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8221ec18
	ctx.lr = 0x821B8A50;
	sub_8221EC18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x821B8A60;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b7a38
	ctx.lr = 0x821B8A68;
	sub_821B7A38(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x821b8a78
	if (cr6.eq) goto loc_821B8A78;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B8A78;
	sub_82A10550(ctx, base);
loc_821B8A78:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x821B8A80;
	sub_82A10550(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// beq cr6,0x821b8ab8
	if (cr6.eq) goto loc_821B8AB8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B8AAC;
	sub_82A10550(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
loc_821B8AB8:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b89e0
	if (!cr6.eq) goto loc_821B89E0;
loc_821B8AC8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821bab78
	ctx.lr = 0x821B8AD0;
	sub_821BAB78(ctx, base);
loc_821B8AD0:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B8AD8"))) PPC_WEAK_FUNC(sub_821B8AD8);
PPC_FUNC_IMPL(__imp__sub_821B8AD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B8AE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r3,112
	ctx.r29.s64 = ctx.r3.s64 + 112;
loc_821B8AF0:
	// lwz r11,-20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b8b04
	if (cr6.eq) goto loc_821B8B04;
loc_821B8AFC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b8b58
	goto loc_821B8B58;
loc_821B8B04:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ba240
	ctx.lr = 0x821B8B0C;
	sub_821BA240(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x821b8b4c
	goto loc_821B8B4C;
loc_821B8B18:
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// ld r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r8,r31,8
	ctx.r8.s64 = ctx.r31.s64 + 8;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// std r9,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r9.u64);
	// bl 0x821b8bf0
	ctx.lr = 0x821B8B3C;
	sub_821B8BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b8afc
	if (cr0.eq) goto loc_821B8AFC;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_821B8B4C:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b8b18
	if (!cr6.eq) goto loc_821B8B18;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B8B58:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b8be8
	if (cr0.eq) goto loc_821B8BE8;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x821b8af0
	if (cr6.lt) goto loc_821B8AF0;
	// lbz r11,1612(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1612);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821b8bdc
	if (!cr0.eq) goto loc_821B8BDC;
	// addi r31,r30,1596
	ctx.r31.s64 = ctx.r30.s64 + 1596;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1612(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1612, ctx.r11.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b8bdc
	if (cr0.eq) goto loc_821B8BDC;
	// li r29,0
	ctx.r29.s64 = 0;
loc_821B8BA4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B8BBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x821b8ba4
	if (cr6.lt) goto loc_821B8BA4;
loc_821B8BDC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821B8BE0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_821B8BE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b8be0
	goto loc_821B8BE0;
}

__attribute__((alias("__imp__sub_821B8BF0"))) PPC_WEAK_FUNC(sub_821B8BF0);
PPC_FUNC_IMPL(__imp__sub_821B8BF0) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lbz r30,1(r4)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// clrlwi r10,r10,25
	ctx.r10.u64 = ctx.r10.u32 & 0x7F;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mulli r10,r10,156
	ctx.r10.s64 = ctx.r10.s64 * 156;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,152
	ctx.r5.s64 = 152;
	// addi r4,r11,184
	ctx.r4.s64 = ctx.r11.s64 + 184;
	// bl 0x82a12c20
	ctx.lr = 0x821B8C30;
	sub_82A12C20(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,92
	ctx.r4.s64 = ctx.r11.s64 + 92;
	// bl 0x821ba028
	ctx.lr = 0x821B8C40;
	sub_821BA028(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lbz r7,112(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// bl 0x8221ee40
	ctx.lr = 0x821B8C5C;
	sub_8221EE40(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x821B8C70;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lwz r12,-8(r1)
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

__attribute__((alias("__imp__sub_821B8C8C"))) PPC_WEAK_FUNC(sub_821B8C8C);
PPC_FUNC_IMPL(__imp__sub_821B8C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B8C90"))) PPC_WEAK_FUNC(sub_821B8C90);
PPC_FUNC_IMPL(__imp__sub_821B8C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,32464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821b8cb0
	if (!cr0.eq) goto loc_821B8CB0;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821b8cc4
	goto loc_821B8CC4;
loc_821B8CB0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b8cc0
	if (!cr6.eq) goto loc_821B8CC0;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x821b8cc4
	goto loc_821B8CC4;
loc_821B8CC0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_821B8CC4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821b8cd4
	if (!cr6.eq) goto loc_821B8CD4;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821b8ce8
	goto loc_821B8CE8;
loc_821B8CD4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821b8ce4
	if (!cr6.eq) goto loc_821B8CE4;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x821b8ce8
	goto loc_821B8CE8;
loc_821B8CE4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B8CE8:
	// addi r6,r9,15016
	ctx.r6.s64 = ctx.r9.s64 + 15016;
	// addi r5,r11,14864
	ctx.r5.s64 = ctx.r11.s64 + 14864;
	// b 0x821b8cf8
	sub_821B8CF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B8CF4"))) PPC_WEAK_FUNC(sub_821B8CF4);
PPC_FUNC_IMPL(__imp__sub_821B8CF4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B8CF8"))) PPC_WEAK_FUNC(sub_821B8CF8);
PPC_FUNC_IMPL(__imp__sub_821B8CF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x821B8D00;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1612(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1612);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b8d7c
	if (cr0.eq) goto loc_821B8D7C;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r30,r3,1596
	ctx.r30.s64 = ctx.r3.s64 + 1596;
	// stb r28,1612(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1612, ctx.r28.u8);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// lwz r11,1596(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1596);
	// lwz r10,1600(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1600);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b8d7c
	if (cr0.eq) goto loc_821B8D7C;
loc_821B8D44:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwzx r3,r28,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B8D5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x821b8d44
	if (cr6.lt) goto loc_821B8D44;
loc_821B8D7C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b9b50
	ctx.lr = 0x821B8D88;
	sub_821B9B50(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,8
	cr6.compare<uint32_t>(ctx.r3.u32, 8, xer);
	// beq cr6,0x821b8e24
	if (cr6.eq) goto loc_821B8E24;
	// mulli r11,r3,156
	ctx.r11.s64 = ctx.r3.s64 * 156;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x821b7980
	ctx.lr = 0x821B8DA8;
	sub_821B7980(ctx, base);
	// addi r11,r26,358
	ctx.r11.s64 = ctx.r26.s64 + 358;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x821b8dcc
	if (cr6.lt) goto loc_821B8DCC;
	// mulli r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 * 156;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x821b7a38
	ctx.lr = 0x821B8DCC;
	sub_821B7A38(ctx, base);
loc_821B8DCC:
	// stwx r29,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r29.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b9b50
	ctx.lr = 0x821B8DDC;
	sub_821B9B50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,8
	cr6.compare<uint32_t>(ctx.r3.u32, 8, xer);
	// beq cr6,0x821b8e24
	if (cr6.eq) goto loc_821B8E24;
	// mulli r11,r3,156
	ctx.r11.s64 = ctx.r3.s64 * 156;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x821b7980
	ctx.lr = 0x821B8DFC;
	sub_821B7980(ctx, base);
	// addi r11,r26,360
	ctx.r11.s64 = ctx.r26.s64 + 360;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r29,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x821b8e20
	if (cr6.lt) goto loc_821B8E20;
	// mulli r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 * 156;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x821b7a38
	ctx.lr = 0x821B8E20;
	sub_821B7A38(ctx, base);
loc_821B8E20:
	// stwx r30,r29,r31
	PPC_STORE_U32(ctx.r29.u32 + ctx.r31.u32, ctx.r30.u32);
loc_821B8E24:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B8E2C"))) PPC_WEAK_FUNC(sub_821B8E2C);
PPC_FUNC_IMPL(__imp__sub_821B8E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B8E30"))) PPC_WEAK_FUNC(sub_821B8E30);
PPC_FUNC_IMPL(__imp__sub_821B8E30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821B8E38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,358
	ctx.r11.s64 = ctx.r4.s64 + 358;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,-1
	ctx.r28.s64 = -1;
	// lwzx r11,r30,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x821b8e70
	if (cr6.lt) goto loc_821B8E70;
	// mulli r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 * 156;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x821b7a38
	ctx.lr = 0x821B8E6C;
	sub_821B7A38(ctx, base);
	// stwx r28,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r28.u32);
loc_821B8E70:
	// addi r11,r29,360
	ctx.r11.s64 = ctx.r29.s64 + 360;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x821b8e98
	if (cr6.lt) goto loc_821B8E98;
	// mulli r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 * 156;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x821b7a38
	ctx.lr = 0x821B8E94;
	sub_821B7A38(ctx, base);
	// stwx r28,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r28.u32);
loc_821B8E98:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B8EA0"))) PPC_WEAK_FUNC(sub_821B8EA0);
PPC_FUNC_IMPL(__imp__sub_821B8EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821B8EA8;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x821b9010
	ctx.lr = 0x821B8EB4;
	sub_821B9010(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b9004
	if (cr0.eq) goto loc_821B9004;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r8,514
	ctx.r8.s64 = 33685504;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r3,32448(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32448);
	// ori r10,r8,27
	ctx.r10.u64 = ctx.r8.u64 | 27;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r27,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r27.u32);
	// addi r11,r11,8012
	ctx.r11.s64 = ctx.r11.s64 + 8012;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r27,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stb r8,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r8.u8);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// beq cr6,0x821b8f18
	if (cr6.eq) goto loc_821B8F18;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x821B8F18;
	sub_821B14C8(ctx, base);
loc_821B8F18:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r30,r28,1560
	ctx.r30.s64 = ctx.r28.s64 + 1560;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// bl 0x821ba538
	ctx.lr = 0x821B8F30;
	sub_821BA538(ctx, base);
	// li r12,1
	ctx.r12.s64 = 1;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rldicr r12,r12,32,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// or r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 | ctx.r12.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// bl 0x821ba538
	ctx.lr = 0x821B8F50;
	sub_821BA538(ctx, base);
	// lwz r11,1564(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1564);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b9004
	if (cr6.eq) goto loc_821B9004;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ba660
	ctx.lr = 0x821B8F64;
	sub_821BA660(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x821b8ffc
	goto loc_821B8FFC;
loc_821B8F70:
	// lwz r10,1584(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1584);
	// ld r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821b8f90
	goto loc_821B8F90;
loc_821B8F80:
	// ld r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// cmpld cr6,r9,r4
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r4.u64, xer);
	// beq cr6,0x821b8fec
	if (cr6.eq) goto loc_821B8FEC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821B8F90:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821b8f80
	if (!cr6.eq) goto loc_821B8F80;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_821B8F9C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b8ff4
	if (cr0.eq) goto loc_821B8FF4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b90a8
	ctx.lr = 0x821B8FAC;
	sub_821B90A8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// beq cr6,0x821b8fe4
	if (cr6.eq) goto loc_821B8FE4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82a10550
	ctx.lr = 0x821B8FD8;
	sub_82A10550(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_821B8FE4:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// b 0x821b8ff8
	goto loc_821B8FF8;
loc_821B8FEC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821b8f9c
	goto loc_821B8F9C;
loc_821B8FF4:
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_821B8FF8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_821B8FFC:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b8f70
	if (!cr6.eq) goto loc_821B8F70;
loc_821B9004:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B900C"))) PPC_WEAK_FUNC(sub_821B900C);
PPC_FUNC_IMPL(__imp__sub_821B900C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B9010"))) PPC_WEAK_FUNC(sub_821B9010);
PPC_FUNC_IMPL(__imp__sub_821B9010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r6,r3,1584
	ctx.r6.s64 = ctx.r3.s64 + 1584;
	// lwz r9,1584(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1584);
	// addi r8,r3,1572
	ctx.r8.s64 = ctx.r3.s64 + 1572;
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x821b90a0
	if (cr6.eq) goto loc_821B90A0;
	// lwz r7,4(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x821b90a0
	if (cr6.eq) goto loc_821B90A0;
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r5,4(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// subf r4,r5,r10
	ctx.r4.s64 = ctx.r10.s64 - ctx.r5.s64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r7
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r7.u32, xer);
	// bge cr6,0x821b905c
	if (!cr6.lt) goto loc_821B905C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_821B905C:
	// add r5,r5,r7
	ctx.r5.u64 = ctx.r5.u64 + ctx.r7.u64;
	// stw r5,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r5.u32);
	// lwz r6,4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// subf r7,r7,r6
	ctx.r7.s64 = ctx.r6.s64 - ctx.r7.s64;
	// stw r7,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r7.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r9,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r10,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r7,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
loc_821B90A0:
	// addi r3,r3,1560
	ctx.r3.s64 = ctx.r3.s64 + 1560;
	// b 0x821bab78
	sub_821BAB78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B90A8"))) PPC_WEAK_FUNC(sub_821B90A8);
PPC_FUNC_IMPL(__imp__sub_821B90A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821B90B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rldicl. r31,r4,32,32
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r4.u64, 32) & 0xFFFFFFFF;
	// rotlwi r11,r4,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// bne 0x821b90d0
	if (!cr0.eq) goto loc_821B90D0;
	// addis r29,r11,2560
	ctx.r29.s64 = ctx.r11.s64 + 167772160;
	// addi r29,r29,390
	ctx.r29.s64 = ctx.r29.s64 + 390;
	// b 0x821b90e0
	goto loc_821B90E0;
loc_821B90D0:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x821b91d0
	if (!cr6.eq) goto loc_821B91D0;
	// addis r29,r11,2560
	ctx.r29.s64 = ctx.r11.s64 + 167772160;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
loc_821B90E0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// std r4,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r4.u64);
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r3,256
	ctx.r3.s64 = 256;
	// addi r9,r9,31884
	ctx.r9.s64 = ctx.r9.s64 + 31884;
	// lwz r11,31892(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31892);
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B9114;
	sub_821B0158(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b9138
	if (cr0.eq) goto loc_821B9138;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8223ea30
	ctx.lr = 0x821B9130;
	sub_8223EA30(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x821b913c
	goto loc_821B913C;
loc_821B9138:
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
loc_821B913C:
	// rlwinm r11,r31,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r11,100
	ctx.r3.s64 = ctx.r11.s64 + 100;
	// bl 0x828a3358
	ctx.lr = 0x821B9150;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,24
	ctx.r3.s64 = 24;
	// addi r30,r28,1572
	ctx.r30.s64 = ctx.r28.s64 + 1572;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lwz r31,1572(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1572);
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821b0158
	ctx.lr = 0x821B916C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821b91d8
	if (cr0.eq) goto loc_821B91D8;
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// beq 0x821b9198
	if (cr0.eq) goto loc_821B9198;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// ld r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// ld r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 8);
	// std r9,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// std r10,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r10.u64);
loc_821B9198:
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x821b91bc
	if (!cr6.lt) goto loc_821B91BC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x821B91BC;
	sub_82A0F810(ctx, base);
loc_821B91BC:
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
loc_821B91D0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_821B91D8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x821B91F0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_821B91F0"))) PPC_WEAK_FUNC(sub_821B91F0);
PPC_FUNC_IMPL(__imp__sub_821B91F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x821B91F8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x821b9348
	ctx.lr = 0x821B9204;
	sub_821B9348(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821b933c
	if (cr0.eq) goto loc_821B933C;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addi r11,r11,7992
	ctx.r11.s64 = ctx.r11.s64 + 7992;
	// lwz r10,32504(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32504);
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// lha r10,20(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 20));
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x821b923c
	if (cr6.lt) goto loc_821B923C;
	// li r11,15
	ctx.r11.s64 = 15;
loc_821B923C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r4,1524(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 1524);
	// addi r28,r26,1524
	ctx.r28.s64 = ctx.r26.s64 + 1524;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b2eb8
	ctx.lr = 0x821B9258;
	sub_821B2EB8(ctx, base);
	// lwz r11,1492(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 1492);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821b933c
	if (cr6.eq) goto loc_821B933C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821ba8e0
	ctx.lr = 0x821B926C;
	sub_821BA8E0(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// beq cr6,0x821b933c
	if (cr6.eq) goto loc_821B933C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r25,r11,-912
	ctx.r25.s64 = ctx.r11.s64 + -912;
loc_821B9288:
	// lwz r10,1548(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 1548);
	// lwz r30,8(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821b92a8
	goto loc_821B92A8;
loc_821B9298:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, xer);
	// beq cr6,0x821b92fc
	if (cr6.eq) goto loc_821B92FC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821B92A8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821b9298
	if (!cr6.eq) goto loc_821B9298;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_821B92B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821b932c
	if (cr0.eq) goto loc_821B932C;
	// li r3,24
	ctx.r3.s64 = 24;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x821B92C8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821b9304
	if (cr0.eq) goto loc_821B9304;
	// li r11,1023
	ctx.r11.s64 = 1023;
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r27,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r27.u8);
	// stw r27,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r27.u32);
	// stw r27,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r27.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x821bce68
	ctx.lr = 0x821B92F4;
	sub_821BCE68(ctx, base);
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// b 0x821b9308
	goto loc_821B9308;
loc_821B92FC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821b92b4
	goto loc_821B92B4;
loc_821B9304:
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
loc_821B9308:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r26,1536
	ctx.r3.s64 = ctx.r26.s64 + 1536;
	// bl 0x821baad0
	ctx.lr = 0x821B9314;
	sub_821BAAD0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221a760
	ctx.lr = 0x821B9324;
	sub_8221A760(ctx, base);
	// lwz r29,0(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x821b9330
	goto loc_821B9330;
loc_821B932C:
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_821B9330:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x821b9288
	if (!cr6.eq) goto loc_821B9288;
loc_821B933C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

