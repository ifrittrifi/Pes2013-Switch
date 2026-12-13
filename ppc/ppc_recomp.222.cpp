#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82E5EC68"))) PPC_WEAK_FUNC(sub_82E5EC68);
PPC_FUNC_IMPL(__imp__sub_82E5EC68) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e5ece8
	if (!cr6.eq) goto loc_82E5ECE8;
	// lwz r3,252(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5ecb0
	if (cr6.eq) goto loc_82E5ECB0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5ECAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
loc_82E5ECB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5e858
	ctx.lr = 0x82E5ECB8;
	sub_82E5E858(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// beq cr6,0x82e5ed44
	if (cr6.eq) goto loc_82E5ED44;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x82e5ed40
	goto loc_82E5ED40;
loc_82E5ECE8:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e5ed44
	if (!cr6.eq) goto loc_82E5ED44;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5ed14
	if (cr6.eq) goto loc_82E5ED14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5ED10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
loc_82E5ED14:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// beq cr6,0x82e5ed44
	if (cr6.eq) goto loc_82E5ED44;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82E5ED40:
	// bl 0x821b14c8
	ctx.lr = 0x82E5ED44;
	sub_821B14C8(ctx, base);
loc_82E5ED44:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E5ED60"))) PPC_WEAK_FUNC(sub_82E5ED60);
PPC_FUNC_IMPL(__imp__sub_82E5ED60) {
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
	// lwz r3,240(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// bl 0x824257c8
	ctx.lr = 0x82E5ED7C;
	sub_824257C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5ed90
	if (cr0.eq) goto loc_82E5ED90;
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
loc_82E5ED90:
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

__attribute__((alias("__imp__sub_82E5EDA4"))) PPC_WEAK_FUNC(sub_82E5EDA4);
PPC_FUNC_IMPL(__imp__sub_82E5EDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5EDA8"))) PPC_WEAK_FUNC(sub_82E5EDA8);
PPC_FUNC_IMPL(__imp__sub_82E5EDA8) {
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
	// lwz r3,240(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// bl 0x82425bc8
	ctx.lr = 0x82E5EDC4;
	sub_82425BC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5edd8
	if (cr0.eq) goto loc_82E5EDD8;
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
loc_82E5EDD8:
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

__attribute__((alias("__imp__sub_82E5EDEC"))) PPC_WEAK_FUNC(sub_82E5EDEC);
PPC_FUNC_IMPL(__imp__sub_82E5EDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5EDF0"))) PPC_WEAK_FUNC(sub_82E5EDF0);
PPC_FUNC_IMPL(__imp__sub_82E5EDF0) {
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
	// bl 0x82330c78
	ctx.lr = 0x82E5EE08;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r4,13
	ctx.r4.s64 = 13;
	// bl 0x82441700
	ctx.lr = 0x82E5EE18;
	sub_82441700(ctx, base);
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// bl 0x8297f688
	ctx.lr = 0x82E5EE20;
	sub_8297F688(ctx, base);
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

__attribute__((alias("__imp__sub_82E5EE34"))) PPC_WEAK_FUNC(sub_82E5EE34);
PPC_FUNC_IMPL(__imp__sub_82E5EE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5EE38"))) PPC_WEAK_FUNC(sub_82E5EE38);
PPC_FUNC_IMPL(__imp__sub_82E5EE38) {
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
	// bl 0x82330c78
	ctx.lr = 0x82E5EE50;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r4,13
	ctx.r4.s64 = 13;
	// bl 0x82441700
	ctx.lr = 0x82E5EE60;
	sub_82441700(ctx, base);
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// bl 0x8297f640
	ctx.lr = 0x82E5EE68;
	sub_8297F640(ctx, base);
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

__attribute__((alias("__imp__sub_82E5EE7C"))) PPC_WEAK_FUNC(sub_82E5EE7C);
PPC_FUNC_IMPL(__imp__sub_82E5EE7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5EE80"))) PPC_WEAK_FUNC(sub_82E5EE80);
PPC_FUNC_IMPL(__imp__sub_82E5EE80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E5EE88;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x82421468
	ctx.lr = 0x82E5EEA8;
	sub_82421468(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r29,360(r31)
	PPC_STORE_U16(ctx.r31.u32 + 360, ctx.r29.u16);
	// addi r10,r10,-29304
	ctx.r10.s64 = ctx.r10.s64 + -29304;
	// stw r28,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r28.u32);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// ori r4,r4,95
	ctx.r4.u64 = ctx.r4.u64 | 95;
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// sth r27,368(r31)
	PPC_STORE_U16(ctx.r31.u32 + 368, ctx.r27.u16);
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// stb r26,376(r31)
	PPC_STORE_U8(ctx.r31.u32 + 376, ctx.r26.u8);
	// stb r11,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r11.u8);
	// stb r11,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r11.u8);
	// bl 0x82416b58
	ctx.lr = 0x82E5EF0C;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,134
	ctx.r4.u64 = ctx.r4.u64 | 134;
	// bl 0x82416c18
	ctx.lr = 0x82E5EF1C;
	sub_82416C18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5EF28"))) PPC_WEAK_FUNC(sub_82E5EF28);
PPC_FUNC_IMPL(__imp__sub_82E5EF28) {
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
	// addi r11,r11,-29304
	ctx.r11.s64 = ctx.r11.s64 + -29304;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82E5EF54;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5ef64
	if (cr0.eq) goto loc_82E5EF64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E5EF64;
	sub_821B0060(ctx, base);
loc_82E5EF64:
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

__attribute__((alias("__imp__sub_82E5EF80"))) PPC_WEAK_FUNC(sub_82E5EF80);
PPC_FUNC_IMPL(__imp__sub_82E5EF80) {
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
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5efb0
	if (cr6.eq) goto loc_82E5EFB0;
	// bl 0x8297e2e8
	ctx.lr = 0x82E5EFAC;
	sub_8297E2E8(ctx, base);
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
loc_82E5EFB0:
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5efe0
	if (cr6.eq) goto loc_82E5EFE0;
	// bl 0x8297f180
	ctx.lr = 0x82E5EFC0;
	sub_8297F180(ctx, base);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// bl 0x82e2e8d8
	ctx.lr = 0x82E5EFC8;
	sub_82E2E8D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5efe0
	if (cr0.eq) goto loc_82E5EFE0;
	// bl 0x82e2e8d8
	ctx.lr = 0x82E5EFD4;
	sub_82E2E8D8(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82e2ea88
	ctx.lr = 0x82E5EFE0;
	sub_82E2EA88(ctx, base);
loc_82E5EFE0:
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

__attribute__((alias("__imp__sub_82E5EFFC"))) PPC_WEAK_FUNC(sub_82E5EFFC);
PPC_FUNC_IMPL(__imp__sub_82E5EFFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5F000"))) PPC_WEAK_FUNC(sub_82E5F000);
PPC_FUNC_IMPL(__imp__sub_82E5F000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E5F008;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,380
	ctx.r3.s64 = 380;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E5F028;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5f04c
	if (cr0.eq) goto loc_82E5F04C;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e5ee80
	ctx.lr = 0x82E5F048;
	sub_82E5EE80(ctx, base);
	// b 0x82e5f050
	goto loc_82E5F050;
loc_82E5F04C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E5F050:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5F058"))) PPC_WEAK_FUNC(sub_82E5F058);
PPC_FUNC_IMPL(__imp__sub_82E5F058) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E5F060;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,332(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// bl 0x823bed20
	ctx.lr = 0x82E5F070;
	sub_823BED20(ctx, base);
	// lbz r11,378(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 378);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x82e5f220
	if (cr0.eq) goto loc_82E5F220;
loc_82E5F084:
	// add. r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5f188
	if (!cr0.eq) goto loc_82E5F188;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F094;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F09C;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82E5F0A4;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824458c8
	ctx.lr = 0x82E5F0AC;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lis r4,33
	ctx.r4.s64 = 2162688;
	// ori r4,r4,70
	ctx.r4.u64 = ctx.r4.u64 | 70;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5F0C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F0D0;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F0D8;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82E5F0E0;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82445888
	ctx.lr = 0x82E5F0E8;
	sub_82445888(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x82E5F0F0;
	sub_82443838(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r10,2092(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2092);
	// lwz r11,2088(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2088);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82e5f174
	if (cr6.lt) goto loc_82E5F174;
	// bl 0x8241b370
	ctx.lr = 0x82E5F114;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F11C;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82E5F124;
	sub_8244CDF8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E5F12C;
	sub_82443858(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F134;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F13C;
	sub_82449618(ctx, base);
	// lha r8,440(r3)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 440));
	// lha r10,438(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 438));
	// lha r9,442(r3)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 442));
	// mullw r10,r8,r10
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add. r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5f210
	if (!cr0.eq) goto loc_82E5F210;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F160;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F168;
	sub_82449618(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244d280
	ctx.lr = 0x82E5F170;
	sub_8244D280(ctx, base);
	// b 0x82e5f210
	goto loc_82E5F210;
loc_82E5F174:
	// bl 0x8241b370
	ctx.lr = 0x82E5F178;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F180;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e5f204
	goto loc_82E5F204;
loc_82E5F188:
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x8243cbf8
	ctx.lr = 0x82E5F194;
	sub_8243CBF8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// extsh r27,r30
	ctx.r27.s64 = ctx.r30.s16;
	// bl 0x8241b370
	ctx.lr = 0x82E5F1A4;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F1AC;
	sub_82449618(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8244cdf8
	ctx.lr = 0x82E5F1B4;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// bl 0x8240fae8
	ctx.lr = 0x82E5F1C8;
	sub_8240FAE8(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F1D0;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F1D8;
	sub_82449618(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8244cdf8
	ctx.lr = 0x82E5F1E0;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82445888
	ctx.lr = 0x82E5F1E8;
	sub_82445888(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443838
	ctx.lr = 0x82E5F1F0;
	sub_82443838(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F1F8;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F200;
	sub_82449618(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_82E5F204:
	// bl 0x8244cdf8
	ctx.lr = 0x82E5F208;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E5F210;
	sub_82443858(ctx, base);
loc_82E5F210:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// blt cr6,0x82e5f084
	if (cr6.lt) goto loc_82E5F084;
	// b 0x82e5f268
	goto loc_82E5F268;
loc_82E5F220:
	// add r4,r30,r29
	ctx.r4.u64 = ctx.r30.u64 + ctx.r29.u64;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x8243cbf8
	ctx.lr = 0x82E5F22C;
	sub_8243CBF8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F238;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F240;
	sub_82449618(ctx, base);
	// extsh r4,r30
	ctx.r4.s64 = ctx.r30.s16;
	// bl 0x8244cdf8
	ctx.lr = 0x82E5F248;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// bl 0x8240fae8
	ctx.lr = 0x82E5F25C;
	sub_8240FAE8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// blt cr6,0x82e5f220
	if (cr6.lt) goto loc_82E5F220;
loc_82E5F268:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5F270"))) PPC_WEAK_FUNC(sub_82E5F270);
PPC_FUNC_IMPL(__imp__sub_82E5F270) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E5F278;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x82e81b70
	ctx.lr = 0x82E5F288;
	sub_82E81B70(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x82e5f2b4
	if (!cr6.eq) goto loc_82E5F2B4;
	// bl 0x8241b370
	ctx.lr = 0x82E5F2A0;
	sub_8241B370(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x82e5f368
	goto loc_82E5F368;
loc_82E5F2B4:
	// bl 0x8241b370
	ctx.lr = 0x82E5F2B8;
	sub_8241B370(ctx, base);
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824458c8
	ctx.lr = 0x82E5F2CC;
	sub_824458C8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82445808
	ctx.lr = 0x82E5F2DC;
	sub_82445808(ctx, base);
	// lwz r28,176(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r30,r30,176
	ctx.r30.s64 = ctx.r30.s64 + 176;
	// bl 0x8227c808
	ctx.lr = 0x82E5F2EC;
	sub_8227C808(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8227c990
	ctx.lr = 0x82E5F2F4;
	sub_8227C990(ctx, base);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5F308;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82454ca8
	ctx.lr = 0x82E5F31C;
	sub_82454CA8(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F324;
	sub_8241B370(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F330;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82E5F338;
	sub_82449618(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lha r9,440(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 440));
	// lha r8,438(r11)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 438));
	// lwz r7,32(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mullw r10,r9,r8
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// lha r11,442(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 442));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
loc_82E5F368:
	// li r5,1
	ctx.r5.s64 = 1;
	// bctrl 
	ctx.lr = 0x82E5F370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5F378"))) PPC_WEAK_FUNC(sub_82E5F378);
PPC_FUNC_IMPL(__imp__sub_82E5F378) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E5F380;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F390;
	sub_8241B370(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E5F398;
	sub_824458C8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F3A4;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82445808
	ctx.lr = 0x82E5F3AC;
	sub_82445808(ctx, base);
	// lhz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x82e5f3d8
	if (!cr6.eq) goto loc_82E5F3D8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82E5F3C8;
	sub_82443838(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82443838
	ctx.lr = 0x82E5F3D4;
	sub_82443838(ctx, base);
	// b 0x82e5f52c
	goto loc_82E5F52C;
loc_82E5F3D8:
	// bl 0x8228a410
	ctx.lr = 0x82E5F3DC;
	sub_8228A410(ctx, base);
	// li r4,12
	ctx.r4.s64 = 12;
	// lhz r5,368(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// bl 0x8228a798
	ctx.lr = 0x82E5F3E8;
	sub_8228A798(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5f438
	if (cr0.eq) goto loc_82E5F438;
	// lhz r28,368(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// bl 0x82283bf8
	ctx.lr = 0x82E5F3F8;
	sub_82283BF8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82283e20
	ctx.lr = 0x82E5F400;
	sub_82283E20(ctx, base);
	// addi r30,r30,176
	ctx.r30.s64 = ctx.r30.s64 + 176;
	// lwz r28,0(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82284ef0
	ctx.lr = 0x82E5F40C;
	sub_82284EF0(ctx, base);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5F420;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r4,368(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82454ce8
	ctx.lr = 0x82E5F434;
	sub_82454CE8(ctx, base);
	// b 0x82e5f52c
	goto loc_82E5F52C;
loc_82E5F438:
	// bl 0x82284fb8
	ctx.lr = 0x82E5F43C;
	sub_82284FB8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r4,368(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82454ca8
	ctx.lr = 0x82E5F454;
	sub_82454CA8(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r4,21
	ctx.r4.s64 = 21;
	// lhz r5,368(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E5F468;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5f488
	if (cr0.eq) goto loc_82E5F488;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,274
	ctx.r4.u64 = ctx.r4.u64 | 274;
loc_82E5F478:
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// addi r3,r30,176
	ctx.r3.s64 = ctx.r30.s64 + 176;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82e5f524
	goto loc_82E5F524;
loc_82E5F488:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lhz r5,368(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E5F49C;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5f4ec
	if (cr0.eq) goto loc_82E5F4EC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82E5F4B4;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r4,r4,175
	ctx.r4.u64 = ctx.r4.u64 | 175;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82441428
	ctx.lr = 0x82E5F4CC;
	sub_82441428(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E5F4D8;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82E5F4E8;
	sub_821BABE8(ctx, base);
	// b 0x82e5f52c
	goto loc_82E5F52C;
loc_82E5F4EC:
	// lhz r29,368(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// cmplwi cr6,r29,1372
	cr6.compare<uint32_t>(ctx.r29.u32, 1372, xer);
	// bne cr6,0x82e5f504
	if (!cr6.eq) goto loc_82E5F504;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,177
	ctx.r4.u64 = ctx.r4.u64 | 177;
	// b 0x82e5f478
	goto loc_82E5F478;
loc_82E5F504:
	// addi r31,r30,176
	ctx.r31.s64 = ctx.r30.s64 + 176;
	// lwz r30,176(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// bl 0x8227c808
	ctx.lr = 0x82E5F510;
	sub_8227C808(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8227c990
	ctx.lr = 0x82E5F518;
	sub_8227C990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82E5F524:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5F52C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E5F52C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5F534"))) PPC_WEAK_FUNC(sub_82E5F534);
PPC_FUNC_IMPL(__imp__sub_82E5F534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5F538"))) PPC_WEAK_FUNC(sub_82E5F538);
PPC_FUNC_IMPL(__imp__sub_82E5F538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E5F540;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,332(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// bl 0x823bed20
	ctx.lr = 0x82E5F550;
	sub_823BED20(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241cc38
	ctx.lr = 0x82E5F55C;
	sub_8241CC38(ctx, base);
	// lbz r11,378(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 378);
	// add r29,r30,r3
	ctx.r29.u64 = ctx.r30.u64 + ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5f584
	if (cr0.eq) goto loc_82E5F584;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82e5f57c
	if (!cr6.eq) goto loc_82E5F57C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e5f590
	goto loc_82E5F590;
loc_82E5F57C:
	// addi r4,r29,-1
	ctx.r4.s64 = ctx.r29.s64 + -1;
	// b 0x82e5f588
	goto loc_82E5F588;
loc_82E5F584:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82E5F588:
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x8243cbf8
	ctx.lr = 0x82E5F590;
	sub_8243CBF8(ctx, base);
loc_82E5F590:
	// lwz r5,364(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e5f5b0
	if (cr6.eq) goto loc_82E5F5B0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r6,360(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 360);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x8297f4f8
	ctx.lr = 0x82E5F5B0;
	sub_8297F4F8(ctx, base);
loc_82E5F5B0:
	// lhz r30,368(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 368);
	// bl 0x82284fb8
	ctx.lr = 0x82E5F5B8;
	sub_82284FB8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,34
	ctx.r4.s64 = 34;
	// bl 0x822859b0
	ctx.lr = 0x82E5F5C8;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5f5d4
	if (!cr0.eq) goto loc_82E5F5D4;
	// li r30,1372
	ctx.r30.s64 = 1372;
loc_82E5F5D4:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r5,372(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e5f5f4
	if (!cr6.eq) goto loc_82E5F5F4;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E5F5F4:
	// bl 0x8297f4f8
	ctx.lr = 0x82E5F5F8;
	sub_8297F4F8(ctx, base);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bne cr6,0x82e5f634
	if (!cr6.eq) goto loc_82E5F634;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5f61c
	if (cr6.eq) goto loc_82E5F61C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x82E5F61C;
	sub_82443838(ctx, base);
loc_82E5F61C:
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x8241cea8
	ctx.lr = 0x82E5F62C;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x82e5f658
	goto loc_82E5F658;
loc_82E5F634:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5f644
	if (cr6.eq) goto loc_82E5F644;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443838
	ctx.lr = 0x82E5F644;
	sub_82443838(ctx, base);
loc_82E5F644:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x8241cea8
	ctx.lr = 0x82E5F654;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
loc_82E5F658:
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241cea8
	ctx.lr = 0x82E5F664;
	sub_8241CEA8(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241b370
	ctx.lr = 0x82E5F66C;
	sub_8241B370(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824458c8
	ctx.lr = 0x82E5F674;
	sub_824458C8(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,2092(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2092);
	// lwz r11,2088(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2088);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,60
	cr6.compare<int32_t>(ctx.r11.s32, 60, xer);
	// ble cr6,0x82e5f760
	if (!cr6.gt) goto loc_82E5F760;
	// lbz r11,378(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 378);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5f700
	if (cr0.eq) goto loc_82E5F700;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82e5f760
	if (cr6.eq) goto loc_82E5F760;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E5F6B8;
	sub_821BABE8(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// ori r4,r4,40
	ctx.r4.u64 = ctx.r4.u64 | 40;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r10,2092(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2092);
	// lwz r11,2088(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2088);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r6,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 2;
	// bl 0x82441428
	ctx.lr = 0x82E5F6E0;
	sub_82441428(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82E5F6EC;
	sub_82443838(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E5F6F8;
	sub_824477C8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82e5f750
	goto loc_82E5F750;
loc_82E5F700:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82E5F70C;
	sub_821BABE8(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// addi r5,r29,1
	ctx.r5.s64 = ctx.r29.s64 + 1;
	// ori r4,r4,40
	ctx.r4.u64 = ctx.r4.u64 | 40;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,2092(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2092);
	// lwz r11,2088(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2088);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r6,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 2;
	// bl 0x82441428
	ctx.lr = 0x82E5F734;
	sub_82441428(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82E5F740;
	sub_82443838(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E5F74C;
	sub_824477C8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_82E5F750:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82E5F75C;
	sub_821BABE8(ctx, base);
	// b 0x82e5f768
	goto loc_82E5F768;
loc_82E5F760:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82E5F768;
	sub_82443838(ctx, base);
loc_82E5F768:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5F770"))) PPC_WEAK_FUNC(sub_82E5F770);
PPC_FUNC_IMPL(__imp__sub_82E5F770) {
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
	// bl 0x82e5f538
	ctx.lr = 0x82E5F788;
	sub_82E5F538(ctx, base);
	// lbz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 376);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5f7a8
	if (cr0.eq) goto loc_82E5F7A8;
	// lbz r11,377(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 377);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e5f7a8
	if (!cr0.eq) goto loc_82E5F7A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5f270
	ctx.lr = 0x82E5F7A8;
	sub_82E5F270(ctx, base);
loc_82E5F7A8:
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

__attribute__((alias("__imp__sub_82E5F7BC"))) PPC_WEAK_FUNC(sub_82E5F7BC);
PPC_FUNC_IMPL(__imp__sub_82E5F7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5F7C0"))) PPC_WEAK_FUNC(sub_82E5F7C0);
PPC_FUNC_IMPL(__imp__sub_82E5F7C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E5F7C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r30,368(r3)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 368);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82284fb8
	ctx.lr = 0x82E5F7D8;
	sub_82284FB8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,34
	ctx.r4.s64 = 34;
	// bl 0x822859b0
	ctx.lr = 0x82E5F7E8;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r27,1
	ctx.r27.s64 = 1;
	// beq 0x82e5f850
	if (cr0.eq) goto loc_82E5F850;
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// stb r27,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r27.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5f850
	if (cr6.eq) goto loc_82E5F850;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
loc_82E5F810:
	// lwz r11,32512(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32512);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 360);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82281d68
	ctx.lr = 0x82E5F824;
	sub_82281D68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5f844
	if (cr0.eq) goto loc_82E5F844;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82e5f810
	if (cr6.lt) goto loc_82E5F810;
loc_82E5F844:
	// cmplwi cr6,r29,16
	cr6.compare<uint32_t>(ctx.r29.u32, 16, xer);
	// ble cr6,0x82e5f850
	if (!cr6.gt) goto loc_82E5F850;
	// stb r27,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r27.u8);
loc_82E5F850:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8297e250
	ctx.lr = 0x82E5F858;
	sub_8297E250(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// stw r3,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r3.u32);
	// lwz r10,2092(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2092);
	// lwz r11,2088(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2088);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r30,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82e5f8b8
	if (!cr0.eq) goto loc_82E5F8B8;
	// lis r11,237
	ctx.r11.s64 = 15532032;
	// li r5,16
	ctx.r5.s64 = 16;
	// ori r11,r11,22
	ctx.r11.u64 = ctx.r11.u64 | 22;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824301c0
	ctx.lr = 0x82E5F890;
	sub_824301C0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r4.u32);
	// beq 0x82e5f8a4
	if (cr0.eq) goto loc_82E5F8A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5F8A4;
	sub_821B1B88(ctx, base);
loc_82E5F8A4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5F8B0;
	sub_82416B50(ctx, base);
	// stw r27,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r27.u32);
	// b 0x82e5fadc
	goto loc_82E5FADC;
loc_82E5F8B8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5f90c
	if (cr6.eq) goto loc_82E5F90C;
	// bl 0x8243cb80
	ctx.lr = 0x82E5F8C4;
	sub_8243CB80(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82e5f90c
	if (!cr6.gt) goto loc_82E5F90C;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82E5F8D4:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,2088(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2088);
	// lwzx r3,r11,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5F8F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8243cc38
	ctx.lr = 0x82E5F900;
	sub_8243CC38(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x82e5f8d4
	if (!cr0.eq) goto loc_82E5F8D4;
loc_82E5F90C:
	// lbz r11,378(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 378);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5f91c
	if (cr0.eq) goto loc_82E5F91C;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_82E5F91C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,-29620
	ctx.r3.s64 = ctx.r11.s64 + -29620;
	// bl 0x82443b68
	ctx.lr = 0x82E5F928;
	sub_82443B68(ctx, base);
	// stw r3,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r3.u32);
	// bl 0x82443c70
	ctx.lr = 0x82E5F930;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448e40
	ctx.lr = 0x82E5F944;
	sub_82448E40(ctx, base);
	// stw r3,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82E5F950;
	sub_824491D0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// extsh r5,r30
	ctx.r5.s64 = ctx.r30.s16;
	// blt cr6,0x82e5f968
	if (cr6.lt) goto loc_82E5F968;
	// li r5,15
	ctx.r5.s64 = 15;
loc_82E5F968:
	// bl 0x82449940
	ctx.lr = 0x82E5F96C;
	sub_82449940(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82426378
	ctx.lr = 0x82E5F978;
	sub_82426378(ctx, base);
	// stw r3,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82449618
	ctx.lr = 0x82E5F988;
	sub_82449618(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82426310
	ctx.lr = 0x82E5F994;
	sub_82426310(ctx, base);
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82426348
	ctx.lr = 0x82E5F9A0;
	sub_82426348(ctx, base);
	// bl 0x82e2e8d8
	ctx.lr = 0x82E5F9A4;
	sub_82E2E8D8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,47
	ctx.r5.s64 = 47;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82e2ebe0
	ctx.lr = 0x82E5F9B8;
	sub_82E2EBE0(ctx, base);
	// bl 0x82e2e8d8
	ctx.lr = 0x82E5F9BC;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82E5F9C0;
	sub_82E2E930(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8297f0c0
	ctx.lr = 0x82E5F9D0;
	sub_8297F0C0(ctx, base);
	// stw r3,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r3.u32);
	// bl 0x8297f420
	ctx.lr = 0x82E5F9D8;
	sub_8297F420(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r6,360(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 360);
	// lwz r5,364(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x8297f4f8
	ctx.lr = 0x82E5F9EC;
	sub_8297F4F8(ctx, base);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5fa04
	if (cr6.eq) goto loc_82E5FA04;
	// bl 0x8297f6d0
	ctx.lr = 0x82E5FA00;
	sub_8297F6D0(ctx, base);
	// b 0x82e5fa08
	goto loc_82E5FA08;
loc_82E5FA04:
	// bl 0x8297f6f0
	ctx.lr = 0x82E5FA08;
	sub_8297F6F0(ctx, base);
loc_82E5FA08:
	// li r3,252
	ctx.r3.s64 = 252;
	// bl 0x821b0058
	ctx.lr = 0x82E5FA10;
	sub_821B0058(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82e5fa4c
	if (cr0.eq) goto loc_82E5FA4C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r28,340(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lwz r27,332(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241ddc0
	ctx.lr = 0x82E5FA28;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r27,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r27.u32);
	// addi r11,r11,-29432
	ctx.r11.s64 = ctx.r11.s64 + -29432;
	// stw r28,244(r30)
	PPC_STORE_U32(ctx.r30.u32 + 244, ctx.r28.u32);
	// stw r10,248(r30)
	PPC_STORE_U32(ctx.r30.u32 + 248, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82e5fa50
	goto loc_82E5FA50;
loc_82E5FA4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E5FA50:
	// stw r3,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x8241cea8
	ctx.lr = 0x82E5FA60;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241cea8
	ctx.lr = 0x82E5FA70;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241cea8
	ctx.lr = 0x82E5FA80;
	sub_8241CEA8(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241a9c0
	ctx.lr = 0x82E5FA90;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82421890
	ctx.lr = 0x82E5FA9C;
	sub_82421890(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,352(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82E5FAB0;
	sub_82416C20(ctx, base);
	// lis r5,48
	ctx.r5.s64 = 3145728;
	// li r4,14
	ctx.r4.s64 = 14;
	// ori r5,r5,18
	ctx.r5.u64 = ctx.r5.u64 | 18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E5FAC4;
	sub_824165D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5f378
	ctx.lr = 0x82E5FACC;
	sub_82E5F378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5f058
	ctx.lr = 0x82E5FAD4;
	sub_82E5F058(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5f770
	ctx.lr = 0x82E5FADC;
	sub_82E5F770(ctx, base);
loc_82E5FADC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5FAE8"))) PPC_WEAK_FUNC(sub_82E5FAE8);
PPC_FUNC_IMPL(__imp__sub_82E5FAE8) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e5fb8c
	if (!cr6.eq) goto loc_82E5FB8C;
	// lwz r3,344(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5fb30
	if (cr6.eq) goto loc_82E5FB30;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5FB2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
loc_82E5FB30:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5FB3C;
	sub_82416B50(ctx, base);
	// stw r30,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x8297e7f0
	ctx.lr = 0x82E5FB48;
	sub_8297E7F0(ctx, base);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x8243cbe0
	ctx.lr = 0x82E5FB50;
	sub_8243CBE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82e5fb78
	if (!cr0.gt) goto loc_82E5FB78;
loc_82E5FB58:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x8243cbf8
	ctx.lr = 0x82E5FB64;
	sub_8243CBF8(ctx, base);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bl 0x8243cbe0
	ctx.lr = 0x82E5FB70;
	sub_8243CBE0(ctx, base);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// blt cr6,0x82e5fb58
	if (cr6.lt) goto loc_82E5FB58;
loc_82E5FB78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5f058
	ctx.lr = 0x82E5FB80;
	sub_82E5F058(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5f770
	ctx.lr = 0x82E5FB88;
	sub_82E5F770(ctx, base);
	// b 0x82e5fbc8
	goto loc_82E5FBC8;
loc_82E5FB8C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e5fbc8
	if (!cr6.eq) goto loc_82E5FBC8;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5fbb8
	if (cr6.eq) goto loc_82E5FBB8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5FBB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
loc_82E5FBB8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5FBC4;
	sub_82416B50(ctx, base);
	// stw r30,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
loc_82E5FBC8:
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

__attribute__((alias("__imp__sub_82E5FBE4"))) PPC_WEAK_FUNC(sub_82E5FBE4);
PPC_FUNC_IMPL(__imp__sub_82E5FBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5FBE8"))) PPC_WEAK_FUNC(sub_82E5FBE8);
PPC_FUNC_IMPL(__imp__sub_82E5FBE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E5FBF0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,251
	cr6.compare<int32_t>(ctx.r4.s32, 251, xer);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// beq cr6,0x82e5fca4
	if (cr6.eq) goto loc_82E5FCA4;
	// cmpwi cr6,r4,252
	cr6.compare<int32_t>(ctx.r4.s32, 252, xer);
	// beq cr6,0x82e5fc9c
	if (cr6.eq) goto loc_82E5FC9C;
	// cmpwi cr6,r4,254
	cr6.compare<int32_t>(ctx.r4.s32, 254, xer);
	// beq cr6,0x82e5fc48
	if (cr6.eq) goto loc_82E5FC48;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// lwz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5fc2c
	if (cr0.eq) goto loc_82E5FC2C;
	// bl 0x82e5f058
	ctx.lr = 0x82E5FC2C;
	sub_82E5F058(ctx, base);
loc_82E5FC2C:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5fcec
	if (cr0.eq) goto loc_82E5FCEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5f770
	ctx.lr = 0x82E5FC44;
	sub_82E5F770(ctx, base);
	// b 0x82e5fcec
	goto loc_82E5FCEC;
loc_82E5FC48:
	// bl 0x82330c78
	ctx.lr = 0x82E5FC4C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E5FC5C;
	sub_82441700(ctx, base);
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8243ab68
	ctx.lr = 0x82E5FC70;
	sub_8243AB68(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r4.u32);
	// beq 0x82e5fc84
	if (cr0.eq) goto loc_82E5FC84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5FC84;
	sub_821B1B88(ctx, base);
loc_82E5FC84:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5FC90;
	sub_82416B50(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// b 0x82e5fcec
	goto loc_82E5FCEC;
loc_82E5FC9C:
	// li r27,2
	ctx.r27.s64 = 2;
	// b 0x82e5fcec
	goto loc_82E5FCEC;
loc_82E5FCA4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5FCB0;
	sub_82416B50(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r29,3
	ctx.r29.s64 = 3;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// stb r28,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r28.u8);
	// addi r11,r31,372
	ctx.r11.s64 = ctx.r31.s64 + 372;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// beq cr6,0x82e5fce4
	if (cr6.eq) goto loc_82E5FCE4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82E5FCE4;
	sub_821B14C8(ctx, base);
loc_82E5FCE4:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r29,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r29.u32);
loc_82E5FCEC:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r4,250
	ctx.r4.s64 = 250;
	// stw r28,248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 248, ctx.r28.u32);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241cc28
	ctx.lr = 0x82E5FD00;
	sub_8241CC28(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5FD0C"))) PPC_WEAK_FUNC(sub_82E5FD0C);
PPC_FUNC_IMPL(__imp__sub_82E5FD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5FD10"))) PPC_WEAK_FUNC(sub_82E5FD10);
PPC_FUNC_IMPL(__imp__sub_82E5FD10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,356(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82e5fd3c
	if (cr6.eq) goto loc_82E5FD3C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82e5fd38
	if (cr6.eq) goto loc_82E5FD38;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82e5fd34
	if (cr6.eq) goto loc_82E5FD34;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E5FD34:
	// b 0x82e5d4c8
	sub_82E5D4C8(ctx, base);
	return;
loc_82E5FD38:
	// b 0x82e5fae8
	sub_82E5FAE8(ctx, base);
	return;
loc_82E5FD3C:
	// b 0x82e5e308
	sub_82E5E308(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5FD40"))) PPC_WEAK_FUNC(sub_82E5FD40);
PPC_FUNC_IMPL(__imp__sub_82E5FD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82E5FD48;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r28,-20664(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r27,32512(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E5FD70:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5fdd0
	if (!cr0.eq) goto loc_82E5FDD0;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,52
	ctx.r4.s64 = 52;
	// beq 0x82e5fd94
	if (cr0.eq) goto loc_82E5FD94;
	// addi r3,r28,8
	ctx.r3.s64 = ctx.r28.s64 + 8;
	// bl 0x82280020
	ctx.lr = 0x82E5FD90;
	sub_82280020(ctx, base);
	// b 0x82e5fd9c
	goto loc_82E5FD9C;
loc_82E5FD94:
	// addi r3,r27,8
	ctx.r3.s64 = ctx.r27.s64 + 8;
	// bl 0x82281d68
	ctx.lr = 0x82E5FD9C;
	sub_82281D68(ctx, base);
loc_82E5FD9C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5fdbc
	if (cr6.eq) goto loc_82E5FDBC;
	// cmplw cr6,r3,r26
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r26.u32, xer);
	// bne cr6,0x82e5fdbc
	if (!cr6.eq) goto loc_82E5FDBC;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e5fdbc
	if (cr6.eq) goto loc_82E5FDBC;
	// stb r31,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r31.u8);
loc_82E5FDBC:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82e5fd70
	if (cr6.lt) goto loc_82E5FD70;
loc_82E5FDD0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5FDDC"))) PPC_WEAK_FUNC(sub_82E5FDDC);
PPC_FUNC_IMPL(__imp__sub_82E5FDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5FDE0"))) PPC_WEAK_FUNC(sub_82E5FDE0);
PPC_FUNC_IMPL(__imp__sub_82E5FDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82E5FDE8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r27,-20664(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r26,32512(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e5fe20
	if (cr6.eq) goto loc_82E5FE20;
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
loc_82E5FE20:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E5FE24:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5fea0
	if (!cr0.eq) goto loc_82E5FEA0;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,58
	ctx.r4.s64 = 58;
	// beq 0x82e5fe48
	if (cr0.eq) goto loc_82E5FE48;
	// addi r3,r27,8
	ctx.r3.s64 = ctx.r27.s64 + 8;
	// bl 0x82280020
	ctx.lr = 0x82E5FE44;
	sub_82280020(ctx, base);
	// b 0x82e5fe50
	goto loc_82E5FE50;
loc_82E5FE48:
	// addi r3,r26,8
	ctx.r3.s64 = ctx.r26.s64 + 8;
	// bl 0x82281d68
	ctx.lr = 0x82E5FE50;
	sub_82281D68(ctx, base);
loc_82E5FE50:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5fe74
	if (cr6.eq) goto loc_82E5FE74;
	// cmplw cr6,r3,r25
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r25.u32, xer);
	// bne cr6,0x82e5fe8c
	if (!cr6.eq) goto loc_82E5FE8C;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e5fe8c
	if (cr6.eq) goto loc_82E5FE8C;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// b 0x82e5fe8c
	goto loc_82E5FE8C;
loc_82E5FE74:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5fe8c
	if (!cr0.eq) goto loc_82E5FE8C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e5fe88
	if (cr6.eq) goto loc_82E5FE88;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
loc_82E5FE88:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82E5FE8C:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82e5fe24
	if (cr6.lt) goto loc_82E5FE24;
loc_82E5FEA0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5FEAC"))) PPC_WEAK_FUNC(sub_82E5FEAC);
PPC_FUNC_IMPL(__imp__sub_82E5FEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5FEB0"))) PPC_WEAK_FUNC(sub_82E5FEB0);
PPC_FUNC_IMPL(__imp__sub_82E5FEB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E5FEB8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r8,32
	ctx.r8.s64 = 32;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r8,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// lwz r29,-20664(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20664);
	// li r27,255
	ctx.r27.s64 = 255;
	// lwz r28,32512(r9)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32512);
	// li r31,-1
	ctx.r31.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// beq 0x82e5ff48
	if (cr0.eq) goto loc_82E5FF48;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82e5fd40
	ctx.lr = 0x82E5FEF4;
	sub_82E5FD40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5ff04
	if (cr0.eq) goto loc_82E5FF04;
	// li r31,52
	ctx.r31.s64 = 52;
	// b 0x82e5ff20
	goto loc_82E5FF20;
loc_82E5FF04:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e5fde0
	ctx.lr = 0x82E5FF14;
	sub_82E5FDE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5ff20
	if (cr0.eq) goto loc_82E5FF20;
	// li r31,58
	ctx.r31.s64 = 58;
loc_82E5FF20:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// beq cr6,0x82e5ff34
	if (cr6.eq) goto loc_82E5FF34;
	// cmplwi cr6,r11,58
	cr6.compare<uint32_t>(ctx.r11.u32, 58, xer);
	// bne cr6,0x82e5ffb8
	if (!cr6.eq) goto loc_82E5FFB8;
loc_82E5FF34:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// bl 0x822800e0
	ctx.lr = 0x82E5FF44;
	sub_822800E0(ctx, base);
	// b 0x82e5ffa0
	goto loc_82E5FFA0;
loc_82E5FF48:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e5fd40
	ctx.lr = 0x82E5FF50;
	sub_82E5FD40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5ff60
	if (cr0.eq) goto loc_82E5FF60;
	// li r31,52
	ctx.r31.s64 = 52;
	// b 0x82e5ff7c
	goto loc_82E5FF7C;
loc_82E5FF60:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e5fde0
	ctx.lr = 0x82E5FF70;
	sub_82E5FDE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5ff7c
	if (cr0.eq) goto loc_82E5FF7C;
	// li r31,58
	ctx.r31.s64 = 58;
loc_82E5FF7C:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// beq cr6,0x82e5ff90
	if (cr6.eq) goto loc_82E5FF90;
	// cmplwi cr6,r11,58
	cr6.compare<uint32_t>(ctx.r11.u32, 58, xer);
	// bne cr6,0x82e5ffb8
	if (!cr6.eq) goto loc_82E5FFB8;
loc_82E5FF90:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r3,r28,8
	ctx.r3.s64 = ctx.r28.s64 + 8;
	// bl 0x82282000
	ctx.lr = 0x82E5FFA0;
	sub_82282000(ctx, base);
loc_82E5FFA0:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e5ffb8
	if (cr6.lt) goto loc_82E5FFB8;
	// cmplwi cr6,r11,99
	cr6.compare<uint32_t>(ctx.r11.u32, 99, xer);
	// bgt cr6,0x82e5ffb8
	if (cr6.gt) goto loc_82E5FFB8;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_82E5FFB8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5FFC4"))) PPC_WEAK_FUNC(sub_82E5FFC4);
PPC_FUNC_IMPL(__imp__sub_82E5FFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5FFC8"))) PPC_WEAK_FUNC(sub_82E5FFC8);
PPC_FUNC_IMPL(__imp__sub_82E5FFC8) {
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
	// addi r11,r11,-29144
	ctx.r11.s64 = ctx.r11.s64 + -29144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82E5FFF4;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e60004
	if (cr0.eq) goto loc_82E60004;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E60004;
	sub_821B0060(ctx, base);
loc_82E60004:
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

__attribute__((alias("__imp__sub_82E60020"))) PPC_WEAK_FUNC(sub_82E60020);
PPC_FUNC_IMPL(__imp__sub_82E60020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E60028;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
loc_82E60044:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r4,256(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E60054;
	sub_82281D68(ctx, base);
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e60074
	if (cr6.eq) goto loc_82E60074;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x82e60044
	if (cr6.lt) goto loc_82E60044;
loc_82E60074:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// beq cr6,0x82e6025c
	if (cr6.eq) goto loc_82E6025C;
	// lhz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
	// cmplwi cr6,r3,52
	cr6.compare<uint32_t>(ctx.r3.u32, 52, xer);
	// bne cr6,0x82e60248
	if (!cr6.eq) goto loc_82E60248;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// bl 0x82e5fde0
	ctx.lr = 0x82E600A0;
	sub_82E5FDE0(ctx, base);
	// lwz r29,260(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e5fd40
	ctx.lr = 0x82E600B8;
	sub_82E5FD40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e600d8
	if (!cr0.eq) goto loc_82E600D8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e5fde0
	ctx.lr = 0x82E600D0;
	sub_82E5FDE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e600dc
	if (cr0.eq) goto loc_82E600DC;
loc_82E600D8:
	// li r28,1
	ctx.r28.s64 = 1;
loc_82E600DC:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e60178
	if (cr0.eq) goto loc_82E60178;
	// lhz r4,256(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// beq 0x82e60128
	if (cr0.eq) goto loc_82E60128;
	// bl 0x82282000
	ctx.lr = 0x82E600FC;
	sub_82282000(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// bl 0x82e5feb0
	ctx.lr = 0x82E6010C;
	sub_82E5FEB0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r5,264(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// lhz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
	// bl 0x82e81a28
	ctx.lr = 0x82E60120;
	sub_82E81A28(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// b 0x82e60144
	goto loc_82E60144;
loc_82E60128:
	// bl 0x82282000
	ctx.lr = 0x82E6012C;
	sub_82282000(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r5,264(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// lhz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
	// bl 0x82e81a98
	ctx.lr = 0x82E60140;
	sub_82E81A98(ctx, base);
	// li r5,255
	ctx.r5.s64 = 255;
loc_82E60144:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lhz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
	// bl 0x82e81a48
	ctx.lr = 0x82E60150;
	sub_82E81A48(ctx, base);
	// lbz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x82e60254
	if (!cr6.lt) goto loc_82E60254;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,260(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r3,58
	ctx.r3.s64 = 58;
	// bl 0x82e81a28
	ctx.lr = 0x82E6016C;
	sub_82E81A28(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82e60238
	goto loc_82E60238;
loc_82E60178:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e60244
	if (cr0.eq) goto loc_82E60244;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// bl 0x82e5feb0
	ctx.lr = 0x82E6018C;
	sub_82E5FEB0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r5,264(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// lhz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
	// bl 0x82e81a28
	ctx.lr = 0x82E601A0;
	sub_82E81A28(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lhz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e81a48
	ctx.lr = 0x82E601B0;
	sub_82E81A48(ctx, base);
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x82e81b20
	ctx.lr = 0x82E601B8;
	sub_82E81B20(ctx, base);
	// lbz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,31
	cr6.compare<uint32_t>(ctx.r30.u32, 31, xer);
	// bge cr6,0x82e60220
	if (!cr6.lt) goto loc_82E60220;
loc_82E601C8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r4,58
	ctx.r4.s64 = 58;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E601E0;
	sub_82281D68(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,58
	ctx.r3.s64 = 58;
	// bl 0x82e81a28
	ctx.lr = 0x82E601F0;
	sub_82E81A28(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,58
	ctx.r4.s64 = 58;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82282000
	ctx.lr = 0x82E60200;
	sub_82282000(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,58
	ctx.r3.s64 = 58;
	// bl 0x82e81a48
	ctx.lr = 0x82E60210;
	sub_82E81A48(ctx, base);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,31
	cr6.compare<uint32_t>(ctx.r31.u32, 31, xer);
	// blt cr6,0x82e601c8
	if (cr6.lt) goto loc_82E601C8;
loc_82E60220:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,31
	ctx.r4.s64 = 31;
	// li r3,58
	ctx.r3.s64 = 58;
	// bl 0x82e81a28
	ctx.lr = 0x82E60230;
	sub_82E81A28(ctx, base);
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,31
	ctx.r4.s64 = 31;
loc_82E60238:
	// li r3,58
	ctx.r3.s64 = 58;
	// bl 0x82e81a48
	ctx.lr = 0x82E60240;
	sub_82E81A48(ctx, base);
	// b 0x82e6025c
	goto loc_82E6025C;
loc_82E60244:
	// lhz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 256);
loc_82E60248:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,264(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// bl 0x82e81a98
	ctx.lr = 0x82E60254;
	sub_82E81A98(ctx, base);
loc_82E60254:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x82e81b20
	ctx.lr = 0x82E6025C;
	sub_82E81B20(ctx, base);
loc_82E6025C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E60264"))) PPC_WEAK_FUNC(sub_82E60264);
PPC_FUNC_IMPL(__imp__sub_82E60264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60268"))) PPC_WEAK_FUNC(sub_82E60268);
PPC_FUNC_IMPL(__imp__sub_82E60268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E60270;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r4,260(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,32512(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82283aa8
	ctx.lr = 0x82E6028C;
	sub_82283AA8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// bl 0x82283aa8
	ctx.lr = 0x82E6029C;
	sub_82283AA8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82E602B0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82E602C0;
	sub_822766B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82E602D4;
	sub_822766B0(ctx, base);
	// lis r4,237
	ctx.r4.s64 = 15532032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,38
	ctx.r4.u64 = ctx.r4.u64 | 38;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82441428
	ctx.lr = 0x82E602EC;
	sub_82441428(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82e60300
	if (!cr6.lt) goto loc_82E60300;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82E60300:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241a0a0
	ctx.lr = 0x82E60314;
	sub_8241A0A0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r4.u32);
	// beq 0x82e60328
	if (cr0.eq) goto loc_82E60328;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E60328;
	sub_821B1B88(ctx, base);
loc_82E60328:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82E60338;
	sub_821BABE8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E60340"))) PPC_WEAK_FUNC(sub_82E60340);
PPC_FUNC_IMPL(__imp__sub_82E60340) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E60348;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82415c28
	ctx.lr = 0x82E60360;
	sub_82415C28(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// sth r30,256(r31)
	PPC_STORE_U16(ctx.r31.u32 + 256, ctx.r30.u16);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r29,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r29.u32);
	// addi r11,r11,-29144
	ctx.r11.s64 = ctx.r11.s64 + -29144;
	// stw r28,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r28.u32);
	// addi r10,r10,-29008
	ctx.r10.s64 = ctx.r10.s64 + -29008;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82e60268
	ctx.lr = 0x82E6038C;
	sub_82E60268(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E60398"))) PPC_WEAK_FUNC(sub_82E60398);
PPC_FUNC_IMPL(__imp__sub_82E60398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E603A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,268
	ctx.r3.s64 = 268;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E603B8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e603d4
	if (cr0.eq) goto loc_82E603D4;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e60340
	ctx.lr = 0x82E603D0;
	sub_82E60340(ctx, base);
	// b 0x82e603d8
	goto loc_82E603D8;
loc_82E603D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E603D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E603E0"))) PPC_WEAK_FUNC(sub_82E603E0);
PPC_FUNC_IMPL(__imp__sub_82E603E0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e60460
	if (!cr6.eq) goto loc_82E60460;
	// lwz r3,252(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e60428
	if (cr6.eq) goto loc_82E60428;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E60424;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
loc_82E60428:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e60020
	ctx.lr = 0x82E60430;
	sub_82E60020(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// beq cr6,0x82e604bc
	if (cr6.eq) goto loc_82E604BC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x82e604b8
	goto loc_82E604B8;
loc_82E60460:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e604bc
	if (!cr6.eq) goto loc_82E604BC;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e6048c
	if (cr6.eq) goto loc_82E6048C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E60488;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
loc_82E6048C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// beq cr6,0x82e604bc
	if (cr6.eq) goto loc_82E604BC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82E604B8:
	// bl 0x821b14c8
	ctx.lr = 0x82E604BC;
	sub_821B14C8(ctx, base);
loc_82E604BC:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E604D8"))) PPC_WEAK_FUNC(sub_82E604D8);
PPC_FUNC_IMPL(__imp__sub_82E604D8) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E604F0;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-28904
	ctx.r11.s64 = ctx.r11.s64 + -28904;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E60524"))) PPC_WEAK_FUNC(sub_82E60524);
PPC_FUNC_IMPL(__imp__sub_82E60524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60528"))) PPC_WEAK_FUNC(sub_82E60528);
PPC_FUNC_IMPL(__imp__sub_82E60528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E60530;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E60550;
	sub_82E46F80(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stw r29,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r29.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r28.u32);
	// addi r10,r10,-28768
	ctx.r10.s64 = ctx.r10.s64 + -28768;
	// addi r9,r9,-28780
	ctx.r9.s64 = ctx.r9.s64 + -28780;
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r30,r31,400
	ctx.r30.s64 = ctx.r31.s64 + 400;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stw r11,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r11.u32);
	// stw r11,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r11.u32);
	// stb r11,572(r31)
	PPC_STORE_U8(ctx.r31.u32 + 572, ctx.r11.u8);
	// bl 0x82276640
	ctx.lr = 0x82E605A0;
	sub_82276640(ctx, base);
	// lwz r4,384(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e605b8
	if (cr6.eq) goto loc_82E605B8;
	// li r5,116
	ctx.r5.s64 = 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E605B8;
	sub_82A12C20(ctx, base);
loc_82E605B8:
	// bl 0x82495520
	ctx.lr = 0x82E605BC;
	sub_82495520(ctx, base);
	// stw r3,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// bl 0x82273a60
	ctx.lr = 0x82E605C4;
	sub_82273A60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e605d8
	if (cr0.eq) goto loc_82E605D8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82273bc0
	ctx.lr = 0x82E605D4;
	sub_82273BC0(ctx, base);
	// stw r3,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r3.u32);
loc_82E605D8:
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,516
	ctx.r3.s64 = ctx.r31.s64 + 516;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E605E8;
	sub_82A0FBE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822766b0
	ctx.lr = 0x82E605F8;
	sub_822766B0(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-5688
	ctx.r10.s64 = ctx.r10.s64 + -5688;
loc_82E60604:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82e60628
	if (cr0.eq) goto loc_82E60628;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e60604
	if (cr6.eq) goto loc_82E60604;
loc_82E60628:
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,572(r31)
	PPC_STORE_U8(ctx.r31.u32 + 572, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E60640"))) PPC_WEAK_FUNC(sub_82E60640);
PPC_FUNC_IMPL(__imp__sub_82E60640) {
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
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e6069c
	if (cr6.eq) goto loc_82E6069C;
	// bl 0x82495710
	ctx.lr = 0x82E60664;
	sub_82495710(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e60674
	if (!cr0.eq) goto loc_82E60674;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e606b0
	goto loc_82E606B0;
loc_82E60674:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e6069c
	if (cr6.eq) goto loc_82E6069C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E60694;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
loc_82E6069C:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428390
	ctx.lr = 0x82E606A8;
	sub_82428390(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47178
	ctx.lr = 0x82E606B0;
	sub_82E47178(ctx, base);
loc_82E606B0:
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

__attribute__((alias("__imp__sub_82E606C4"))) PPC_WEAK_FUNC(sub_82E606C4);
PPC_FUNC_IMPL(__imp__sub_82E606C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E606C8"))) PPC_WEAK_FUNC(sub_82E606C8);
PPC_FUNC_IMPL(__imp__sub_82E606C8) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47308
	ctx.lr = 0x82E606E8;
	sub_82E47308(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e6071c
	if (cr0.eq) goto loc_82E6071C;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// lwz r30,176(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r31,r11,176
	ctx.r31.s64 = ctx.r11.s64 + 176;
	// bl 0x822766b0
	ctx.lr = 0x82E60708;
	sub_822766B0(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E6071C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E6071C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E60734"))) PPC_WEAK_FUNC(sub_82E60734);
PPC_FUNC_IMPL(__imp__sub_82E60734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60738"))) PPC_WEAK_FUNC(sub_82E60738);
PPC_FUNC_IMPL(__imp__sub_82E60738) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47308
	ctx.lr = 0x82E60758;
	sub_82E47308(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82e607c0
	if (cr0.eq) goto loc_82E607C0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// bl 0x822766d8
	ctx.lr = 0x82E60770;
	sub_822766D8(ctx, base);
	// lwz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e607c0
	if (cr6.eq) goto loc_82E607C0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82495850
	ctx.lr = 0x82E60788;
	sub_82495850(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x82495828
	ctx.lr = 0x82E60794;
	sub_82495828(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// addi r3,r30,176
	ctx.r3.s64 = ctx.r30.s64 + 176;
	// bne 0x82e607b4
	if (!cr0.eq) goto loc_82E607B4;
	// lis r4,33
	ctx.r4.s64 = 2162688;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// ori r4,r4,71
	ctx.r4.u64 = ctx.r4.u64 | 71;
	// b 0x82e607b8
	goto loc_82E607B8;
loc_82E607B4:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82E607B8:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E607C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E607C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E607D8"))) PPC_WEAK_FUNC(sub_82E607D8);
PPC_FUNC_IMPL(__imp__sub_82E607D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E607E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82e47308
	ctx.lr = 0x82E607F0;
	sub_82E47308(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e6088c
	if (cr0.eq) goto loc_82E6088C;
	// addi r31,r28,400
	ctx.r31.s64 = ctx.r28.s64 + 400;
	// lwz r29,176(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r30,r11,176
	ctx.r30.s64 = ctx.r11.s64 + 176;
	// bl 0x822766d0
	ctx.lr = 0x82E60814;
	sub_822766D0(ctx, base);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E60828;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r31,r11,-5688
	ctx.r31.s64 = ctx.r11.s64 + -5688;
	// bl 0x822766d0
	ctx.lr = 0x82E60840;
	sub_822766D0(ctx, base);
loc_82E60840:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// beq 0x82e60864
	if (cr0.eq) goto loc_82E60864;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82e60840
	if (cr6.eq) goto loc_82E60840;
loc_82E60864:
	// lwz r3,336(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 336);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,3
	ctx.r4.s64 = 3;
	// beq 0x82e60880
	if (cr0.eq) goto loc_82E60880;
	// bl 0x8244cdf8
	ctx.lr = 0x82E60878;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e60888
	goto loc_82E60888;
loc_82E60880:
	// bl 0x8244cdf8
	ctx.lr = 0x82E60884;
	sub_8244CDF8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E60888:
	// bl 0x82443858
	ctx.lr = 0x82E6088C;
	sub_82443858(ctx, base);
loc_82E6088C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E60894"))) PPC_WEAK_FUNC(sub_82E60894);
PPC_FUNC_IMPL(__imp__sub_82E60894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60898"))) PPC_WEAK_FUNC(sub_82E60898);
PPC_FUNC_IMPL(__imp__sub_82E60898) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e60968
	if (cr6.eq) goto loc_82E60968;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82e60938
	if (cr0.eq) goto loc_82E60938;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82427ad0
	ctx.lr = 0x82E608D4;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427d68
	ctx.lr = 0x82E608E4;
	sub_82427D68(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,4688
	ctx.r4.s64 = 4688;
	// lfs f2,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82428168
	ctx.lr = 0x82E60904;
	sub_82428168(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427ef0
	ctx.lr = 0x82E60914;
	sub_82427EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E60920;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E60930;
	sub_82427FC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82e60960
	goto loc_82E60960;
loc_82E60938:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x82E60940;
	sub_82427EF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E6094C;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E6095C;
	sub_82427FC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E60960:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E60968;
	sub_82E47228(ctx, base);
loc_82E60968:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E60980"))) PPC_WEAK_FUNC(sub_82E60980);
PPC_FUNC_IMPL(__imp__sub_82E60980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E60988;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// addi r30,r3,400
	ctx.r30.s64 = ctx.r3.s64 + 400;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r29,244(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// bl 0x82276830
	ctx.lr = 0x82E609A8;
	sub_82276830(ctx, base);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lbz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 512);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e609cc
	if (!cr6.eq) goto loc_82E609CC;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E609CC:
	// bl 0x82276780
	ctx.lr = 0x82E609D0;
	sub_82276780(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e609e8
	if (cr6.eq) goto loc_82E609E8;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82427860
	ctx.lr = 0x82E609E8;
	sub_82427860(ctx, base);
loc_82E609E8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E609F0"))) PPC_WEAK_FUNC(sub_82E609F0);
PPC_FUNC_IMPL(__imp__sub_82E609F0) {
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
	// addi r4,r3,400
	ctx.r4.s64 = ctx.r3.s64 + 400;
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// li r5,116
	ctx.r5.s64 = 116;
	// bl 0x82a12c20
	ctx.lr = 0x82E60A0C;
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

__attribute__((alias("__imp__sub_82E60A20"))) PPC_WEAK_FUNC(sub_82E60A20);
PPC_FUNC_IMPL(__imp__sub_82E60A20) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82e60b3c
	if (cr6.gt) goto loc_82E60B3C;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82e60b58
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E60B58;
	// bdzf 4*cr6+eq,0x82e60ba8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E60BA8;
	// bdzf 4*cr6+eq,0x82e60b3c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E60B3C;
	// bdzf 4*cr6+eq,0x82e60b3c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E60B3C;
	// bdzf 4*cr6+eq,0x82e60c5c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E60C5C;
	// bdzf 4*cr6+eq,0x82e60ca4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E60CA4;
	// bdzf 4*cr6+eq,0x82e60cbc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E60CBC;
	// bne cr6,0x82e60cd8
	if (!cr6.eq) goto loc_82E60CD8;
	// bl 0x82466fe8
	ctx.lr = 0x82E60A74;
	sub_82466FE8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r4.u32);
	// beq 0x82e60a88
	if (cr0.eq) goto loc_82E60A88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E60A88;
	sub_821B1B88(ctx, base);
loc_82E60A88:
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670b8
	ctx.lr = 0x82E60A94;
	sub_824670B8(ctx, base);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,114
	ctx.r3.u64 = ctx.r3.u64 | 114;
	// bl 0x82441378
	ctx.lr = 0x82E60AA0;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670e0
	ctx.lr = 0x82E60AAC;
	sub_824670E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// bl 0x822766b0
	ctx.lr = 0x82E60ABC;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824671b0
	ctx.lr = 0x82E60AC8;
	sub_824671B0(ctx, base);
	// addi r30,r31,516
	ctx.r30.s64 = ctx.r31.s64 + 516;
	// li r5,46
	ctx.r5.s64 = 46;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E60ADC;
	sub_82A0FBE0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82467238
	ctx.lr = 0x82E60AE8;
	sub_82467238(ctx, base);
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82467240
	ctx.lr = 0x82E60AF4;
	sub_82467240(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670c0
	ctx.lr = 0x82E60B00;
	sub_824670C0(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670c8
	ctx.lr = 0x82E60B0C;
	sub_824670C8(ctx, base);
loc_82E60B0C:
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82467248
	ctx.lr = 0x82E60B14;
	sub_82467248(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E60B1C;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E60B24;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E60B30;
	sub_82E61958(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E60B3C;
	sub_82416B50(ctx, base);
loc_82E60B3C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E60B40:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82E60B58:
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// bl 0x82e820d0
	ctx.lr = 0x82E60B60;
	sub_82E820D0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e60b74
	if (cr0.eq) goto loc_82E60B74;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E60B74;
	sub_821B1B88(ctx, base);
loc_82E60B74:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E60B80;
	sub_82E61958(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E60B88;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E60B90;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E60B9C;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E60BA0;
	sub_8241C438(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e60b40
	goto loc_82E60B40;
loc_82E60BA8:
	// bl 0x82466fe8
	ctx.lr = 0x82E60BAC;
	sub_82466FE8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r4.u32);
	// beq 0x82e60bc0
	if (cr0.eq) goto loc_82E60BC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E60BC0;
	sub_821B1B88(ctx, base);
loc_82E60BC0:
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670b8
	ctx.lr = 0x82E60BCC;
	sub_824670B8(ctx, base);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,115
	ctx.r3.u64 = ctx.r3.u64 | 115;
	// bl 0x82441378
	ctx.lr = 0x82E60BD8;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670e0
	ctx.lr = 0x82E60BE4;
	sub_824670E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// bl 0x822766d0
	ctx.lr = 0x82E60BF4;
	sub_822766D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824671b0
	ctx.lr = 0x82E60C00;
	sub_824671B0(ctx, base);
	// addi r30,r31,516
	ctx.r30.s64 = ctx.r31.s64 + 516;
	// li r5,46
	ctx.r5.s64 = 46;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E60C14;
	sub_82A0FBE0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82467238
	ctx.lr = 0x82E60C20;
	sub_82467238(ctx, base);
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82467240
	ctx.lr = 0x82E60C2C;
	sub_82467240(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670c0
	ctx.lr = 0x82E60C38;
	sub_824670C0(ctx, base);
	// lis r11,-32028
	ctx.r11.s64 = -2098987008;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r4,r11,-20944
	ctx.r4.s64 = ctx.r11.s64 + -20944;
	// bl 0x824670d0
	ctx.lr = 0x82E60C48;
	sub_824670D0(ctx, base);
	// lis r4,229
	ctx.r4.s64 = 15007744;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// bl 0x824670d8
	ctx.lr = 0x82E60C58;
	sub_824670D8(ctx, base);
	// b 0x82e60b0c
	goto loc_82E60B0C;
loc_82E60C5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47360
	ctx.lr = 0x82E60C64;
	sub_82E47360(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r4.u32);
	// beq 0x82e60c78
	if (cr0.eq) goto loc_82E60C78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E60C78;
	sub_821B1B88(ctx, base);
loc_82E60C78:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E60C84;
	sub_82E61958(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E60C90;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E60C9C;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E60CA0;
	sub_8241C438(ctx, base);
	// b 0x82e60b3c
	goto loc_82E60B3C;
loc_82E60CA4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E60CB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e60b3c
	goto loc_82E60B3C;
loc_82E60CBC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E60CC8;
	sub_82E61958(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E60CCC:
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r11.u32);
	// b 0x82e60b40
	goto loc_82E60B40;
loc_82E60CD8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E60CE4;
	sub_82E61958(ctx, base);
	// addi r11,r31,400
	ctx.r11.s64 = ctx.r31.s64 + 400;
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r11,116
	ctx.r8.s64 = ctx.r11.s64 + 116;
loc_82E60CF4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e60d14
	if (!cr0.eq) goto loc_82E60D14;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e60cf4
	if (!cr6.eq) goto loc_82E60CF4;
loc_82E60D14:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e60d20
	if (cr0.eq) goto loc_82E60D20;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E60D20:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e60d54
	if (!cr6.eq) goto loc_82E60D54;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E60D40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E60D54;
	sub_82416AC0(ctx, base);
loc_82E60D54:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e60ccc
	goto loc_82E60CCC;
}

__attribute__((alias("__imp__sub_82E60D5C"))) PPC_WEAK_FUNC(sub_82E60D5C);
PPC_FUNC_IMPL(__imp__sub_82E60D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60D60"))) PPC_WEAK_FUNC(sub_82E60D60);
PPC_FUNC_IMPL(__imp__sub_82E60D60) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E60D70"))) PPC_WEAK_FUNC(sub_82E60D70);
PPC_FUNC_IMPL(__imp__sub_82E60D70) {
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
	// bl 0x82e61958
	ctx.lr = 0x82E60D8C;
	sub_82E61958(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E60D98;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E60D9C;
	sub_8241C448(ctx, base);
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

__attribute__((alias("__imp__sub_82E60DB0"))) PPC_WEAK_FUNC(sub_82E60DB0);
PPC_FUNC_IMPL(__imp__sub_82E60DB0) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,568(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 568);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E60DBC"))) PPC_WEAK_FUNC(sub_82E60DBC);
PPC_FUNC_IMPL(__imp__sub_82E60DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60DC0"))) PPC_WEAK_FUNC(sub_82E60DC0);
PPC_FUNC_IMPL(__imp__sub_82E60DC0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e60e10
	if (!cr6.eq) goto loc_82E60E10;
	// bl 0x8241cc38
	ctx.lr = 0x82E60DE4;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e60e08
	if (cr6.lt) goto loc_82E60E08;
	// beq cr6,0x82e60e00
	if (cr6.eq) goto loc_82E60E00;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82e60e10
	if (!cr6.lt) goto loc_82E60E10;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e60e0c
	goto loc_82E60E0C;
loc_82E60E00:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82e60e0c
	goto loc_82E60E0C;
loc_82E60E08:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E60E0C:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E60E10:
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

__attribute__((alias("__imp__sub_82E60E24"))) PPC_WEAK_FUNC(sub_82E60E24);
PPC_FUNC_IMPL(__imp__sub_82E60E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60E28"))) PPC_WEAK_FUNC(sub_82E60E28);
PPC_FUNC_IMPL(__imp__sub_82E60E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E60E40"))) PPC_WEAK_FUNC(sub_82E60E40);
PPC_FUNC_IMPL(__imp__sub_82E60E40) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e60e7c
	if (!cr6.eq) goto loc_82E60E7C;
	// bl 0x82330c78
	ctx.lr = 0x82E60E64;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E60E74;
	sub_82441700(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E60E7C:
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

__attribute__((alias("__imp__sub_82E60E90"))) PPC_WEAK_FUNC(sub_82E60E90);
PPC_FUNC_IMPL(__imp__sub_82E60E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,360(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82428390
	sub_82428390(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E60EB8"))) PPC_WEAK_FUNC(sub_82E60EB8);
PPC_FUNC_IMPL(__imp__sub_82E60EB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E60EBC"))) PPC_WEAK_FUNC(sub_82E60EBC);
PPC_FUNC_IMPL(__imp__sub_82E60EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60EC0"))) PPC_WEAK_FUNC(sub_82E60EC0);
PPC_FUNC_IMPL(__imp__sub_82E60EC0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e60f00
	if (!cr6.eq) goto loc_82E60F00;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e60f00
	if (cr6.eq) goto loc_82E60F00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e60980
	ctx.lr = 0x82E60EF4;
	sub_82E60980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428390
	ctx.lr = 0x82E60F00;
	sub_82428390(ctx, base);
loc_82E60F00:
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

__attribute__((alias("__imp__sub_82E60F14"))) PPC_WEAK_FUNC(sub_82E60F14);
PPC_FUNC_IMPL(__imp__sub_82E60F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E60F18"))) PPC_WEAK_FUNC(sub_82E60F18);
PPC_FUNC_IMPL(__imp__sub_82E60F18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r10,240(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82e60980
	sub_82E60980(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E60F3C"))) PPC_WEAK_FUNC(sub_82E60F3C);
PPC_FUNC_IMPL(__imp__sub_82E60F3C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E60F40"))) PPC_WEAK_FUNC(sub_82E60F40);
PPC_FUNC_IMPL(__imp__sub_82E60F40) {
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
	// bl 0x82291418
	ctx.lr = 0x82E60F5C;
	sub_82291418(ctx, base);
	// lbz r11,572(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 572);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e60f98
	if (!cr0.eq) goto loc_82E60F98;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e60f98
	if (cr6.eq) goto loc_82E60F98;
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm. r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e60f98
	if (cr0.eq) goto loc_82E60F98;
	// addi r30,r31,400
	ctx.r30.s64 = ctx.r31.s64 + 400;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82276780
	ctx.lr = 0x82E60F90;
	sub_82276780(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e60fe8
	goto loc_82E60FE8;
loc_82E60F98:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r30,r31,400
	ctx.r30.s64 = ctx.r31.s64 + 400;
	// bl 0x822766b0
	ctx.lr = 0x82E60FAC;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822766e0
	ctx.lr = 0x82E60FBC;
	sub_822766E0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82276768
	ctx.lr = 0x82E60FC8;
	sub_82276768(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82276780
	ctx.lr = 0x82E60FD8;
	sub_82276780(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82276768
	ctx.lr = 0x82E60FE4;
	sub_82276768(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
loc_82E60FE8:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82276780
	ctx.lr = 0x82E60FF4;
	sub_82276780(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x822766d8
	ctx.lr = 0x82E61004;
	sub_822766D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82276828
	ctx.lr = 0x82E61010;
	sub_82276828(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x822766d0
	ctx.lr = 0x82E61020;
	sub_822766D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82276758
	ctx.lr = 0x82E6102C;
	sub_82276758(ctx, base);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// bl 0x82276830
	ctx.lr = 0x82E6103C;
	sub_82276830(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82276768
	ctx.lr = 0x82E61048;
	sub_82276768(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// bl 0x82276780
	ctx.lr = 0x82E61058;
	sub_82276780(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82276768
	ctx.lr = 0x82E61064;
	sub_82276768(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,3
	ctx.r5.s64 = 3;
	// bl 0x82276780
	ctx.lr = 0x82E61074;
	sub_82276780(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82276768
	ctx.lr = 0x82E61080;
	sub_82276768(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// bl 0x82276780
	ctx.lr = 0x82E61090;
	sub_82276780(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e606c8
	ctx.lr = 0x82E61098;
	sub_82E606C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e60738
	ctx.lr = 0x82E610A0;
	sub_82E60738(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e607d8
	ctx.lr = 0x82E610A8;
	sub_82E607D8(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e610bc
	if (cr6.eq) goto loc_82E610BC;
	// lbz r4,512(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 512);
	// bl 0x824546e0
	ctx.lr = 0x82E610BC;
	sub_824546E0(ctx, base);
loc_82E610BC:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e610f4
	if (cr6.eq) goto loc_82E610F4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lbz r4,512(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 512);
	// bl 0x82427860
	ctx.lr = 0x82E610D4;
	sub_82427860(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x822766d0
	ctx.lr = 0x82E610E4;
	sub_822766D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824277e8
	ctx.lr = 0x82E610F4;
	sub_824277E8(ctx, base);
loc_82E610F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E6110C"))) PPC_WEAK_FUNC(sub_82E6110C);
PPC_FUNC_IMPL(__imp__sub_82E6110C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E61110"))) PPC_WEAK_FUNC(sub_82E61110);
PPC_FUNC_IMPL(__imp__sub_82E61110) {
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
	ctx.lr = 0x82E61118;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e614bc
	if (!cr6.eq) goto loc_82E614BC;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e611b8
	if (cr6.eq) goto loc_82E611B8;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82e6119c
	if (cr6.eq) goto loc_82E6119C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82e6159c
	if (!cr6.eq) goto loc_82E6159C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822766d0
	ctx.lr = 0x82E61168;
	sub_822766D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824277e8
	ctx.lr = 0x82E61178;
	sub_824277E8(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// lbz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// bl 0x82427860
	ctx.lr = 0x82E6118C;
	sub_82427860(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e615a8
	goto loc_82E615A8;
loc_82E6119C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e60f40
	ctx.lr = 0x82E611A4;
	sub_82E60F40(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E611B0;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E611B4;
	sub_8241C448(ctx, base);
	// b 0x82e61554
	goto loc_82E61554;
loc_82E611B8:
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E611C0;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e61304
	if (cr6.lt) goto loc_82E61304;
	// beq cr6,0x82e612ac
	if (cr6.eq) goto loc_82E612AC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82e6159c
	if (!cr6.lt) goto loc_82E6159C;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e615e0
	if (cr6.eq) goto loc_82E615E0;
	// bl 0x824672a8
	ctx.lr = 0x82E611E4;
	sub_824672A8(ctx, base);
	// addi r29,r31,400
	ctx.r29.s64 = ctx.r31.s64 + 400;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822766d0
	ctx.lr = 0x82E611FC;
	sub_822766D0(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82E61200:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// beq 0x82e61224
	if (cr0.eq) goto loc_82E61224;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82e61200
	if (cr6.eq) goto loc_82E61200;
loc_82E61224:
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e61484
	if (cr0.eq) goto loc_82E61484;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82276758
	ctx.lr = 0x82E61238;
	sub_82276758(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x822766d0
	ctx.lr = 0x82E61248;
	sub_822766D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_82E61250:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82e61274
	if (cr0.eq) goto loc_82E61274;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e61250
	if (cr6.eq) goto loc_82E61250;
loc_82E61274:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bne 0x82e6128c
	if (!cr0.eq) goto loc_82E6128C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E6128C:
	// bl 0x82276780
	ctx.lr = 0x82E61290;
	sub_82276780(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e607d8
	ctx.lr = 0x82E61298;
	sub_82E607D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824277e8
	ctx.lr = 0x82E612A8;
	sub_824277E8(ctx, base);
	// b 0x82e61484
	goto loc_82E61484;
loc_82E612AC:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e615e0
	if (cr6.eq) goto loc_82E615E0;
	// addi r30,r31,400
	ctx.r30.s64 = ctx.r31.s64 + 400;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822766d8
	ctx.lr = 0x82E612CC;
	sub_822766D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x822766d8
	ctx.lr = 0x82E612E0;
	sub_822766D8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r5,3
	ctx.r5.s64 = 3;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bne cr6,0x82e612fc
	if (!cr6.eq) goto loc_82E612FC;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E612FC:
	// bl 0x82276780
	ctx.lr = 0x82E61300;
	sub_82276780(ctx, base);
	// b 0x82e61570
	goto loc_82E61570;
loc_82E61304:
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e615e0
	if (cr6.eq) goto loc_82E615E0;
	// bl 0x824672a8
	ctx.lr = 0x82E61314;
	sub_824672A8(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-5688
	ctx.r10.s64 = ctx.r10.s64 + -5688;
loc_82E61324:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82e61348
	if (cr0.eq) goto loc_82E61348;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e61324
	if (cr6.eq) goto loc_82E61324;
loc_82E61348:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e61484
	if (cr0.eq) goto loc_82E61484;
	// addi r30,r31,400
	ctx.r30.s64 = ctx.r31.s64 + 400;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822766b0
	ctx.lr = 0x82E61364;
	sub_822766B0(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82E61368:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// beq 0x82e6138c
	if (cr0.eq) goto loc_82E6138C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82e61368
	if (cr6.eq) goto loc_82E61368;
loc_82E6138C:
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e61484
	if (cr0.eq) goto loc_82E61484;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822766e0
	ctx.lr = 0x82E613A4;
	sub_822766E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x822766b0
	ctx.lr = 0x82E613B4;
	sub_822766B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_82E613BC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82e613e0
	if (cr0.eq) goto loc_82E613E0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e613bc
	if (cr6.eq) goto loc_82E613BC;
loc_82E613E0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq 0x82e61460
	if (cr0.eq) goto loc_82E61460;
	// lwz r11,564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r5,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82276780
	ctx.lr = 0x82E61404;
	sub_82276780(ctx, base);
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm. r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e6147c
	if (cr0.eq) goto loc_82E6147C;
	// lwz r11,564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82276768
	ctx.lr = 0x82E6142C;
	sub_82276768(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e6147c
	if (!cr0.eq) goto loc_82E6147C;
	// lwz r11,564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82e61450
	if (!cr6.eq) goto loc_82E61450;
	// bl 0x82276918
	ctx.lr = 0x82E6144C;
	sub_82276918(ctx, base);
	// b 0x82e61454
	goto loc_82E61454;
loc_82E61450:
	// bl 0x82276910
	ctx.lr = 0x82E61454;
	sub_82276910(ctx, base);
loc_82E61454:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e61474
	goto loc_82E61474;
loc_82E61460:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82276780
	ctx.lr = 0x82E6146C;
	sub_82276780(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E61474:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82276780
	ctx.lr = 0x82E6147C;
	sub_82276780(ctx, base);
loc_82E6147C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e606c8
	ctx.lr = 0x82E61484;
	sub_82E606C8(ctx, base);
loc_82E61484:
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e614a8
	if (cr6.eq) goto loc_82E614A8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E614A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
loc_82E614A8:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E614B0;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E614B8;
	sub_82443858(ctx, base);
	// b 0x82e61554
	goto loc_82E61554;
loc_82E614BC:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e615b8
	if (!cr6.eq) goto loc_82E615B8;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61500
	if (cr6.eq) goto loc_82E61500;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E614DC;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E614E0;
	sub_8241C448(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E614F4;
	sub_82E61958(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241dae0
	ctx.lr = 0x82E614FC;
	sub_8241DAE0(ctx, base);
	// b 0x82e6159c
	goto loc_82E6159C;
loc_82E61500:
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E61508;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82e61564
	if (cr6.eq) goto loc_82E61564;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82e61520
	if (cr6.eq) goto loc_82E61520;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82e61530
	if (!cr6.eq) goto loc_82E61530;
loc_82E61520:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E61528;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E61530;
	sub_82443858(ctx, base);
loc_82E61530:
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e61554
	if (cr6.eq) goto loc_82E61554;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E6154C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
loc_82E61554:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E61560;
	sub_82E61958(ctx, base);
	// b 0x82e6159c
	goto loc_82E6159C;
loc_82E61564:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e615e0
	if (cr6.eq) goto loc_82E615E0;
loc_82E61570:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// bl 0x82445b80
	ctx.lr = 0x82E61580;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E61588;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E6159C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E6159C:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E615A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82E615B4;
	sub_82416B50(ctx, base);
	// b 0x82e615e0
	goto loc_82E615E0;
loc_82E615B8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e615e0
	if (!cr6.eq) goto loc_82E615E0;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e615e0
	if (!cr6.eq) goto loc_82E615E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e60738
	ctx.lr = 0x82E615E0;
	sub_82E60738(ctx, base);
loc_82E615E0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E615EC"))) PPC_WEAK_FUNC(sub_82E615EC);
PPC_FUNC_IMPL(__imp__sub_82E615EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E615F0"))) PPC_WEAK_FUNC(sub_82E615F0);
PPC_FUNC_IMPL(__imp__sub_82E615F0) {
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
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// bl 0x82495600
	ctx.lr = 0x82E61610;
	sub_82495600(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e61620
	if (!cr0.eq) goto loc_82E61620;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e61764
	goto loc_82E61764;
loc_82E61620:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E61628;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E61630;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e61640
	if (cr0.eq) goto loc_82E61640;
	// bl 0x82e604d8
	ctx.lr = 0x82E6163C;
	sub_82E604D8(ctx, base);
	// b 0x82e61644
	goto loc_82E61644;
loc_82E61640:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E61644:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e61760
	if (cr6.eq) goto loc_82E61760;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E6165C;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E61668;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E61674;
	sub_8241CA98(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r7,4
	ctx.r7.s64 = 4;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// addi r6,r11,-28968
	ctx.r6.s64 = ctx.r11.s64 + -28968;
	// lis r5,33
	ctx.r5.s64 = 2162688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E61690;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e616c4
	if (cr6.eq) goto loc_82E616C4;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E616B4;
	sub_82E47648(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e60898
	ctx.lr = 0x82E616C4;
	sub_82E60898(ctx, base);
loc_82E616C4:
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E616D0;
	sub_8244CDF8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82e61728
	if (cr0.eq) goto loc_82E61728;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82445948
	ctx.lr = 0x82E616E4;
	sub_82445948(ctx, base);
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E61700;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,392(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E61714;
	sub_8241CEC8(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e61728
	if (cr6.eq) goto loc_82E61728;
	// lbz r4,512(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 512);
	// bl 0x824546e0
	ctx.lr = 0x82E61728;
	sub_824546E0(ctx, base);
loc_82E61728:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e606c8
	ctx.lr = 0x82E61730;
	sub_82E606C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e60738
	ctx.lr = 0x82E61738;
	sub_82E60738(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e607d8
	ctx.lr = 0x82E61740;
	sub_82E607D8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E61754;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E61760;
	sub_82E61958(ctx, base);
loc_82E61760:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E61764:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E6177C"))) PPC_WEAK_FUNC(sub_82E6177C);
PPC_FUNC_IMPL(__imp__sub_82E6177C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E61780"))) PPC_WEAK_FUNC(sub_82E61780);
PPC_FUNC_IMPL(__imp__sub_82E61780) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E617A0;
	sub_8241DDC0(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r30,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-27488
	ctx.r9.s64 = ctx.r10.s64 + -27488;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// addi r10,r31,252
	ctx.r10.s64 = ctx.r31.s64 + 252;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
	// sth r11,252(r31)
	PPC_STORE_U16(ctx.r31.u32 + 252, ctx.r11.u16);
	// sth r11,254(r31)
	PPC_STORE_U16(ctx.r31.u32 + 254, ctx.r11.u16);
	// sth r11,256(r31)
	PPC_STORE_U16(ctx.r31.u32 + 256, ctx.r11.u16);
	// sth r11,258(r31)
	PPC_STORE_U16(ctx.r31.u32 + 258, ctx.r11.u16);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E617EC"))) PPC_WEAK_FUNC(sub_82E617EC);
PPC_FUNC_IMPL(__imp__sub_82E617EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E617F0"))) PPC_WEAK_FUNC(sub_82E617F0);
PPC_FUNC_IMPL(__imp__sub_82E617F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E617F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E61818;
	sub_82E46F80(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r29,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r29.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r28,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r28.u32);
	// addi r10,r10,-27344
	ctx.r10.s64 = ctx.r10.s64 + -27344;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r8,-27360
	ctx.r8.s64 = ctx.r8.s64 + -27360;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// addi r10,r31,396
	ctx.r10.s64 = ctx.r31.s64 + 396;
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stb r11,424(r31)
	PPC_STORE_U8(ctx.r31.u32 + 424, ctx.r11.u8);
loc_82E61858:
	// stw r11,-12(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12, ctx.r11.u32);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82e61858
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E61858;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E61870"))) PPC_WEAK_FUNC(sub_82E61870);
PPC_FUNC_IMPL(__imp__sub_82E61870) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e6193c
	if (cr6.eq) goto loc_82E6193C;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x82e61910
	if (cr0.eq) goto loc_82E61910;
	// bl 0x82427ad0
	ctx.lr = 0x82E618AC;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427d68
	ctx.lr = 0x82E618BC;
	sub_82427D68(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,4688
	ctx.r4.s64 = 4688;
	// lfs f2,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82428168
	ctx.lr = 0x82E618DC;
	sub_82428168(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427ef0
	ctx.lr = 0x82E618EC;
	sub_82427EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E618F8;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E61908;
	sub_82427FC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82e61934
	goto loc_82E61934;
loc_82E61910:
	// bl 0x82427ef0
	ctx.lr = 0x82E61914;
	sub_82427EF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E61920;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E61930;
	sub_82427FC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E61934:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E6193C;
	sub_82E47228(ctx, base);
loc_82E6193C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E61954"))) PPC_WEAK_FUNC(sub_82E61954);
PPC_FUNC_IMPL(__imp__sub_82E61954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E61958"))) PPC_WEAK_FUNC(sub_82E61958);
PPC_FUNC_IMPL(__imp__sub_82E61958) {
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
	// beq 0x82e6198c
	if (cr0.eq) goto loc_82E6198C;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r5,r5,56
	ctx.r5.u64 = ctx.r5.u64 | 56;
	// bl 0x824165d0
	ctx.lr = 0x82E61984;
	sub_824165D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82e61994
	goto loc_82E61994;
loc_82E6198C:
	// bl 0x824166a8
	ctx.lr = 0x82E61990;
	sub_824166A8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
loc_82E61994:
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cea8
	ctx.lr = 0x82E619A0;
	sub_8241CEA8(ctx, base);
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

__attribute__((alias("__imp__sub_82E619B4"))) PPC_WEAK_FUNC(sub_82E619B4);
PPC_FUNC_IMPL(__imp__sub_82E619B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E619B8"))) PPC_WEAK_FUNC(sub_82E619B8);
PPC_FUNC_IMPL(__imp__sub_82E619B8) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61a20
	if (cr6.eq) goto loc_82E61A20;
	// lwz r11,388(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61a20
	if (cr6.eq) goto loc_82E61A20;
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61a20
	if (cr6.eq) goto loc_82E61A20;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,45
	ctx.r5.s64 = 45;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E61A0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,404(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E61A20;
	sub_8241CEC8(ctx, base);
loc_82E61A20:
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

__attribute__((alias("__imp__sub_82E61A34"))) PPC_WEAK_FUNC(sub_82E61A34);
PPC_FUNC_IMPL(__imp__sub_82E61A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E61A38"))) PPC_WEAK_FUNC(sub_82E61A38);
PPC_FUNC_IMPL(__imp__sub_82E61A38) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61aa4
	if (cr6.eq) goto loc_82E61AA4;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61aa4
	if (cr6.eq) goto loc_82E61AA4;
	// lwz r11,408(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61aa4
	if (cr6.eq) goto loc_82E61AA4;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,25012
	ctx.r4.s64 = ctx.r11.s64 + 25012;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E61A90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,408(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E61AA4;
	sub_8241CEC8(ctx, base);
loc_82E61AA4:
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

__attribute__((alias("__imp__sub_82E61AB8"))) PPC_WEAK_FUNC(sub_82E61AB8);
PPC_FUNC_IMPL(__imp__sub_82E61AB8) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61b38
	if (cr6.eq) goto loc_82E61B38;
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61b38
	if (cr6.eq) goto loc_82E61B38;
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61b38
	if (cr6.eq) goto loc_82E61B38;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r11,-27144
	ctx.r4.s64 = ctx.r11.s64 + -27144;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E61B10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,412(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E61B24;
	sub_8241CEC8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r4,412(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// addi r5,r11,-27168
	ctx.r5.s64 = ctx.r11.s64 + -27168;
	// bl 0x8241db80
	ctx.lr = 0x82E61B38;
	sub_8241DB80(ctx, base);
loc_82E61B38:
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

__attribute__((alias("__imp__sub_82E61B4C"))) PPC_WEAK_FUNC(sub_82E61B4C);
PPC_FUNC_IMPL(__imp__sub_82E61B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E61B50"))) PPC_WEAK_FUNC(sub_82E61B50);
PPC_FUNC_IMPL(__imp__sub_82E61B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r11,28
	ctx.r11.s64 = 28;
	// li r10,22
	ctx.r10.s64 = 22;
	// li r9,98
	ctx.r9.s64 = 98;
	// sth r11,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, ctx.r11.u16);
	// li r11,43
	ctx.r11.s64 = 43;
	// sth r10,-14(r1)
	PPC_STORE_U16(ctx.r1.u32 + -14, ctx.r10.u16);
	// sth r9,-12(r1)
	PPC_STORE_U16(ctx.r1.u32 + -12, ctx.r9.u16);
	// li r10,49
	ctx.r10.s64 = 49;
	// li r9,15
	ctx.r9.s64 = 15;
	// sth r11,-10(r1)
	PPC_STORE_U16(ctx.r1.u32 + -10, ctx.r11.u16);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// sth r10,-8(r1)
	PPC_STORE_U16(ctx.r1.u32 + -8, ctx.r10.u16);
	// sth r9,-6(r1)
	PPC_STORE_U16(ctx.r1.u32 + -6, ctx.r9.u16);
	// li r3,-1
	ctx.r3.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r11,-28580
	ctx.r10.s64 = ctx.r11.s64 + -28580;
loc_82E61B94:
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r1,-16
	ctx.r7.s64 = ctx.r1.s64 + -16;
	// lhax r7,r11,r7
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r7.u32));
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble 0x82e61c24
	if (!cr0.gt) goto loc_82E61C24;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E61BAC:
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// blt cr6,0x82e61bfc
	if (cr6.lt) goto loc_82E61BFC;
	// beq cr6,0x82e61bf4
	if (cr6.eq) goto loc_82E61BF4;
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, xer);
	// blt cr6,0x82e61bec
	if (cr6.lt) goto loc_82E61BEC;
	// beq cr6,0x82e61be4
	if (cr6.eq) goto loc_82E61BE4;
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// blt cr6,0x82e61bdc
	if (cr6.lt) goto loc_82E61BDC;
	// bne cr6,0x82e61c14
	if (!cr6.eq) goto loc_82E61C14;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r6,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// b 0x82e61c08
	goto loc_82E61C08;
loc_82E61BDC:
	// addi r6,r10,892
	ctx.r6.s64 = ctx.r10.s64 + 892;
	// b 0x82e61c00
	goto loc_82E61C00;
loc_82E61BE4:
	// addi r6,r10,716
	ctx.r6.s64 = ctx.r10.s64 + 716;
	// b 0x82e61c00
	goto loc_82E61C00;
loc_82E61BEC:
	// addi r6,r10,324
	ctx.r6.s64 = ctx.r10.s64 + 324;
	// b 0x82e61c00
	goto loc_82E61C00;
loc_82E61BF4:
	// addi r6,r10,236
	ctx.r6.s64 = ctx.r10.s64 + 236;
	// b 0x82e61c00
	goto loc_82E61C00;
loc_82E61BFC:
	// addi r6,r10,124
	ctx.r6.s64 = ctx.r10.s64 + 124;
loc_82E61C00:
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r5,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
loc_82E61C08:
	// cmpw cr6,r4,r6
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r6.s32, xer);
	// bne cr6,0x82e61c14
	if (!cr6.eq) goto loc_82E61C14;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
loc_82E61C14:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// blt cr6,0x82e61bac
	if (cr6.lt) goto loc_82E61BAC;
loc_82E61C24:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// blt cr6,0x82e61b94
	if (cr6.lt) goto loc_82E61B94;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E61C3C"))) PPC_WEAK_FUNC(sub_82E61C3C);
PPC_FUNC_IMPL(__imp__sub_82E61C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E61C40"))) PPC_WEAK_FUNC(sub_82E61C40);
PPC_FUNC_IMPL(__imp__sub_82E61C40) {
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
	// lis r11,244
	ctx.r11.s64 = 15990784;
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// ori r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 | 5;
	// ori r10,r10,132
	ctx.r10.u64 = ctx.r10.u64 | 132;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bne cr6,0x82e61c80
	if (!cr6.eq) goto loc_82E61C80;
	// bl 0x82e47360
	ctx.lr = 0x82E61C78;
	sub_82E47360(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x82e61c9c
	goto loc_82E61C9C;
loc_82E61C80:
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x82e61ca8
	if (!cr6.eq) goto loc_82E61CA8;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241a158
	ctx.lr = 0x82E61C98;
	sub_8241A158(ctx, base);
	// li r10,10
	ctx.r10.s64 = 10;
loc_82E61C9C:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r3,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r3.u32);
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E61CA8:
	// lwz r4,348(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e61cbc
	if (cr6.eq) goto loc_82E61CBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E61CBC;
	sub_821B1B88(ctx, base);
loc_82E61CBC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E61CC8;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E61CCC;
	sub_8241C438(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E61CD8;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E61CE4;
	sub_82E61958(ctx, base);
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

__attribute__((alias("__imp__sub_82E61CF8"))) PPC_WEAK_FUNC(sub_82E61CF8);
PPC_FUNC_IMPL(__imp__sub_82E61CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,248(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,96(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 96);
	// lhz r8,252(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 252);
	// rlwinm r7,r10,13,19,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x1FFF;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// beq cr6,0x82e61d24
	if (cr6.eq) goto loc_82E61D24;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E61D24:
	// lhz r8,254(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 254);
	// rlwinm r10,r10,21,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 21) & 0x1F;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e61d38
	if (cr6.eq) goto loc_82E61D38;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E61D38:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lhz r8,256(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 256);
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e61d50
	if (cr6.eq) goto loc_82E61D50;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E61D50:
	// lbz r10,34(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 34);
	// lhz r11,258(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 258);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E61D68"))) PPC_WEAK_FUNC(sub_82E61D68);
PPC_FUNC_IMPL(__imp__sub_82E61D68) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e61da4
	if (!cr0.eq) goto loc_82E61DA4;
	// bl 0x8241cc38
	ctx.lr = 0x82E61D8C;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e61da4
	if (!cr0.eq) goto loc_82E61DA4;
	// li r11,5
	ctx.r11.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
	// bl 0x8241c438
	ctx.lr = 0x82E61DA4;
	sub_8241C438(ctx, base);
loc_82E61DA4:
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

__attribute__((alias("__imp__sub_82E61DB8"))) PPC_WEAK_FUNC(sub_82E61DB8);
PPC_FUNC_IMPL(__imp__sub_82E61DB8) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e61e04
	if (!cr0.eq) goto loc_82E61E04;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E61DE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E61E04:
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

__attribute__((alias("__imp__sub_82E61E18"))) PPC_WEAK_FUNC(sub_82E61E18);
PPC_FUNC_IMPL(__imp__sub_82E61E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e61958
	sub_82E61958(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E61E2C"))) PPC_WEAK_FUNC(sub_82E61E2C);
PPC_FUNC_IMPL(__imp__sub_82E61E2C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E61E30"))) PPC_WEAK_FUNC(sub_82E61E30);
PPC_FUNC_IMPL(__imp__sub_82E61E30) {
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
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// extsh r31,r4
	ctx.r31.s64 = ctx.r4.s16;
	// lbz r4,34(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// bl 0x82e61b50
	ctx.lr = 0x82E61E50;
	sub_82E61B50(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bne cr6,0x82e61e64
	if (!cr6.eq) goto loc_82E61E64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// b 0x82e61eb4
	goto loc_82E61EB4;
loc_82E61E64:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x82e61eb0
	if (cr6.lt) goto loc_82E61EB0;
	// beq cr6,0x82e61ea8
	if (cr6.eq) goto loc_82E61EA8;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82e61ea0
	if (cr6.lt) goto loc_82E61EA0;
	// beq cr6,0x82e61e98
	if (cr6.eq) goto loc_82E61E98;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// blt cr6,0x82e61e90
	if (cr6.lt) goto loc_82E61E90;
	// bne cr6,0x82e61eb0
	if (!cr6.eq) goto loc_82E61EB0;
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x82e61eb4
	goto loc_82E61EB4;
loc_82E61E90:
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82e61eb4
	goto loc_82E61EB4;
loc_82E61E98:
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82e61eb4
	goto loc_82E61EB4;
loc_82E61EA0:
	// li r3,55
	ctx.r3.s64 = 55;
	// b 0x82e61eb4
	goto loc_82E61EB4;
loc_82E61EA8:
	// li r3,51
	ctx.r3.s64 = 51;
	// b 0x82e61eb4
	goto loc_82E61EB4;
loc_82E61EB0:
	// li r3,9
	ctx.r3.s64 = 9;
loc_82E61EB4:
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

__attribute__((alias("__imp__sub_82E61EC8"))) PPC_WEAK_FUNC(sub_82E61EC8);
PPC_FUNC_IMPL(__imp__sub_82E61EC8) {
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
	// lwz r10,380(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e61f44
	if (cr6.eq) goto loc_82E61F44;
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61f04
	if (cr6.eq) goto loc_82E61F04;
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// lwz r9,96(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// rlwimi r9,r11,11,16,20
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 11) & 0xF800) | (ctx.r9.u64 & 0xFFFFFFFFFFFF07FF);
	// stw r9,96(r10)
	PPC_STORE_U32(ctx.r10.u32 + 96, ctx.r9.u32);
loc_82E61F04:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61f24
	if (cr6.eq) goto loc_82E61F24;
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwimi r9,r11,31,0,0
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 31) & 0x80000000) | (ctx.r9.u64 & 0xFFFFFFFF7FFFFFFF);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
loc_82E61F24:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61f44
	if (cr6.eq) goto loc_82E61F44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,422(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// bl 0x82e61e30
	ctx.lr = 0x82E61F3C;
	sub_82E61E30(ctx, base);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// stb r3,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r3.u8);
loc_82E61F44:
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

__attribute__((alias("__imp__sub_82E61F58"))) PPC_WEAK_FUNC(sub_82E61F58);
PPC_FUNC_IMPL(__imp__sub_82E61F58) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e61fec
	if (cr6.eq) goto loc_82E61FEC;
	// bl 0x8241cc38
	ctx.lr = 0x82E61F7C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82e61fd4
	if (cr6.eq) goto loc_82E61FD4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82e61fb8
	if (cr6.eq) goto loc_82E61FB8;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e61fec
	if (!cr6.eq) goto loc_82E61FEC;
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61fec
	if (cr6.eq) goto loc_82E61FEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,422(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// bl 0x82e61e30
	ctx.lr = 0x82E61FAC;
	sub_82E61E30(ctx, base);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// sth r3,258(r11)
	PPC_STORE_U16(ctx.r11.u32 + 258, ctx.r3.u16);
	// b 0x82e61fec
	goto loc_82E61FEC;
loc_82E61FB8:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61fec
	if (cr6.eq) goto loc_82E61FEC;
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// sth r11,256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 256, ctx.r11.u16);
	// b 0x82e61fec
	goto loc_82E61FEC;
loc_82E61FD4:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e61fec
	if (cr6.eq) goto loc_82E61FEC;
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// sth r11,254(r10)
	PPC_STORE_U16(ctx.r10.u32 + 254, ctx.r11.u16);
loc_82E61FEC:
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

__attribute__((alias("__imp__sub_82E62000"))) PPC_WEAK_FUNC(sub_82E62000);
PPC_FUNC_IMPL(__imp__sub_82E62000) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e62030
	if (cr6.eq) goto loc_82E62030;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61f58
	ctx.lr = 0x82E62024;
	sub_82E61F58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E62030;
	sub_82E61958(ctx, base);
loc_82E62030:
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

__attribute__((alias("__imp__sub_82E62044"))) PPC_WEAK_FUNC(sub_82E62044);
PPC_FUNC_IMPL(__imp__sub_82E62044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62048"))) PPC_WEAK_FUNC(sub_82E62048);
PPC_FUNC_IMPL(__imp__sub_82E62048) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E62050;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e621a4
	if (cr6.eq) goto loc_82E621A4;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e6207c
	if (!cr6.eq) goto loc_82E6207C;
	// lbz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 424);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82e62118
	if (cr6.eq) goto loc_82E62118;
loc_82E6207C:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e62118
	if (cr6.eq) goto loc_82E62118;
	// lwz r11,96(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 96);
	// rlwinm r30,r11,13,19,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// cmplwi cr6,r30,1376
	cr6.compare<uint32_t>(ctx.r30.u32, 1376, xer);
	// bne cr6,0x82e620c4
	if (!cr6.eq) goto loc_82E620C4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E620A0;
	sub_824458C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,33
	ctx.r4.s64 = 2162688;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// ori r4,r4,13
	ctx.r4.u64 = ctx.r4.u64 | 13;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E620C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e62104
	goto loc_82E62104;
loc_82E620C4:
	// bl 0x82283bf8
	ctx.lr = 0x82E620C8;
	sub_82283BF8(ctx, base);
	// clrlwi r4,r30,19
	ctx.r4.u64 = ctx.r30.u32 & 0x1FFF;
	// bl 0x82283e20
	ctx.lr = 0x82E620D0;
	sub_82283E20(ctx, base);
	// bl 0x82284ef0
	ctx.lr = 0x82E620D4;
	sub_82284EF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82E620E0;
	sub_821BA028(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824103e8
	ctx.lr = 0x82E620F4;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E62104;
	sub_821BABE8(ctx, base);
loc_82E62104:
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r10,96(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 96);
	// lwz r9,96(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// rlwimi r10,r9,0,13,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x7FFFF) | (ctx.r10.u64 & 0xFFFFFFFFFFF80000);
	// stw r10,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r10.u32);
loc_82E62118:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e62130
	if (cr6.eq) goto loc_82E62130;
	// lwz r11,96(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 96);
	// rlwinm r4,r11,21,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1F;
	// bl 0x824546e0
	ctx.lr = 0x82E62130;
	sub_824546E0(ctx, base);
loc_82E62130:
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e62154
	if (cr6.eq) goto loc_82E62154;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e62150
	if (!cr0.eq) goto loc_82E62150;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E62150:
	// bl 0x824546e0
	ctx.lr = 0x82E62154;
	sub_824546E0(ctx, base);
loc_82E62154:
	// lwz r30,412(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e62178
	if (cr6.eq) goto loc_82E62178;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,34(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 34);
	// bl 0x82e61b50
	ctx.lr = 0x82E6216C;
	sub_82E61B50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824546e0
	ctx.lr = 0x82E62178;
	sub_824546E0(ctx, base);
loc_82E62178:
	// lwz r11,96(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 96);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// rlwinm r11,r11,21,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1F;
	// sth r11,254(r10)
	PPC_STORE_U16(ctx.r10.u32 + 254, ctx.r11.u16);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// sth r10,256(r11)
	PPC_STORE_U16(ctx.r11.u32 + 256, ctx.r10.u16);
	// lbz r11,34(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 34);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// sth r11,258(r10)
	PPC_STORE_U16(ctx.r10.u32 + 258, ctx.r11.u16);
loc_82E621A4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E621AC"))) PPC_WEAK_FUNC(sub_82E621AC);
PPC_FUNC_IMPL(__imp__sub_82E621AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E621B0"))) PPC_WEAK_FUNC(sub_82E621B0);
PPC_FUNC_IMPL(__imp__sub_82E621B0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82e62258
	if (!cr6.eq) goto loc_82E62258;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e62218
	if (!cr6.eq) goto loc_82E62218;
	// lwz r3,336(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E621E8;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E621F0;
	sub_82443858(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,90
	ctx.r4.u64 = ctx.r4.u64 | 90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E62204;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62218;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E62218:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82421970
	ctx.lr = 0x82E62230;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E62234;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E62240;
	sub_82416B50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E6224C;
	sub_82E61958(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241dae0
	ctx.lr = 0x82E62254;
	sub_8241DAE0(ctx, base);
	// b 0x82e623c8
	goto loc_82E623C8;
loc_82E62258:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82e6230c
	if (!cr6.eq) goto loc_82E6230C;
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e622dc
	if (!cr6.eq) goto loc_82E622DC;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E62278;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E62280;
	sub_82443858(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,90
	ctx.r4.u64 = ctx.r4.u64 | 90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E62294;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E622A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// bl 0x82421970
	ctx.lr = 0x82E622C0;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E622C4;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E622D0;
	sub_82E61958(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241dae0
	ctx.lr = 0x82E622D8;
	sub_8241DAE0(ctx, base);
	// b 0x82e622fc
	goto loc_82E622FC;
loc_82E622DC:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e622ec
	if (!cr6.eq) goto loc_82E622EC;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e622f8
	goto loc_82E622F8;
loc_82E622EC:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x82e622fc
	if (!cr6.eq) goto loc_82E622FC;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E622F8:
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E622FC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E62308;
	sub_82416B50(ctx, base);
	// b 0x82e623c8
	goto loc_82E623C8;
loc_82E6230C:
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,86
	ctx.r11.u64 = ctx.r11.u64 | 86;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e623c8
	if (!cr6.eq) goto loc_82E623C8;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e623c8
	if (!cr6.eq) goto loc_82E623C8;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e623c8
	if (cr6.eq) goto loc_82E623C8;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e623c8
	if (cr6.eq) goto loc_82E623C8;
	// lwz r10,96(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// lis r9,11008
	ctx.r9.s64 = 721420288;
	// rlwinm r10,r10,0,0,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFF80000;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82e62384
	if (!cr6.eq) goto loc_82E62384;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E62360;
	sub_824458C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,33
	ctx.r4.s64 = 2162688;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// ori r4,r4,13
	ctx.r4.u64 = ctx.r4.u64 | 13;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62380;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e623c8
	goto loc_82E623C8;
loc_82E62384:
	// lwz r30,96(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// bl 0x82283bf8
	ctx.lr = 0x82E6238C;
	sub_82283BF8(ctx, base);
	// rlwinm r4,r30,13,19,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 13) & 0x1FFF;
	// bl 0x82283e20
	ctx.lr = 0x82E62394;
	sub_82283E20(ctx, base);
	// bl 0x82284ef0
	ctx.lr = 0x82E62398;
	sub_82284EF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82E623A4;
	sub_821BA028(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824103e8
	ctx.lr = 0x82E623B8;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E623C8;
	sub_821BABE8(ctx, base);
loc_82E623C8:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E623E4"))) PPC_WEAK_FUNC(sub_82E623E4);
PPC_FUNC_IMPL(__imp__sub_82E623E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E623E8"))) PPC_WEAK_FUNC(sub_82E623E8);
PPC_FUNC_IMPL(__imp__sub_82E623E8) {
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
	// lwz r10,372(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82e6255c
	if (cr6.eq) goto loc_82E6255C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e62530
	if (cr6.eq) goto loc_82E62530;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82e62508
	if (cr6.eq) goto loc_82E62508;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82e624d8
	if (cr6.eq) goto loc_82E624D8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82e62468
	if (cr6.eq) goto loc_82E62468;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82e6244c
	if (cr6.eq) goto loc_82E6244C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x82e62564
	if (!cr6.eq) goto loc_82E62564;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e62450
	goto loc_82E62450;
loc_82E6244C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E62450:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62464;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e62564
	goto loc_82E62564;
loc_82E62468:
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// rlwinm r4,r11,13,19,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// bl 0x82e83428
	ctx.lr = 0x82E62478;
	sub_82E83428(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82e62488
	if (cr0.eq) goto loc_82E62488;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E62488;
	sub_821B1B88(ctx, base);
loc_82E62488:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E62494;
	sub_82E61958(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E6249C;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E624A4;
	sub_82443858(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,6
	ctx.r11.s64 = 6;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,89
	ctx.r4.u64 = ctx.r4.u64 | 89;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E624C4;
	sub_82416AC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E624D0;
	sub_82443838(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82e62564
	goto loc_82E62564;
loc_82E624D8:
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r10,252(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 252);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r9,96(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// rlwimi r9,r10,19,0,12
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 19) & 0xFFF80000) | (ctx.r9.u64 & 0xFFFFFFFF0007FFFF);
	// stw r9,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r9.u32);
	// bl 0x82e61958
	ctx.lr = 0x82E624F8;
	sub_82E61958(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E624FC:
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// b 0x82e62564
	goto loc_82E62564;
loc_82E62508:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E62514;
	sub_82E61958(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62528;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e624fc
	goto loc_82E624FC;
loc_82E62530:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e62048
	ctx.lr = 0x82E62540;
	sub_82E62048(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E6254C;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E62550;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E6255C;
	sub_82E61958(ctx, base);
loc_82E6255C:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stb r30,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r30.u8);
loc_82E62564:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e62590
	if (!cr6.eq) goto loc_82E62590;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// addi r11,r11,-6
	ctx.r11.s64 = ctx.r11.s64 + -6;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x82e62594
	goto loc_82E62594;
loc_82E62590:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E62594:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E625AC"))) PPC_WEAK_FUNC(sub_82E625AC);
PPC_FUNC_IMPL(__imp__sub_82E625AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E625B0"))) PPC_WEAK_FUNC(sub_82E625B0);
PPC_FUNC_IMPL(__imp__sub_82E625B0) {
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
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e62624
	if (cr6.eq) goto loc_82E62624;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82e62048
	ctx.lr = 0x82E625D8;
	sub_82E62048(ctx, base);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// rlwinm r11,r11,13,19,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// sth r11,252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 252, ctx.r11.u16);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// rlwinm r11,r11,21,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1F;
	// sth r11,254(r10)
	PPC_STORE_U16(ctx.r10.u32 + 254, ctx.r11.u16);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// sth r11,256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 256, ctx.r11.u16);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lbz r11,34(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// sth r11,258(r10)
	PPC_STORE_U16(ctx.r10.u32 + 258, ctx.r11.u16);
loc_82E62624:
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

__attribute__((alias("__imp__sub_82E62638"))) PPC_WEAK_FUNC(sub_82E62638);
PPC_FUNC_IMPL(__imp__sub_82E62638) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E62640;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E6264C;
	sub_82E47038(ctx, base);
	// li r3,260
	ctx.r3.s64 = 260;
	// lwz r30,380(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x821b0058
	ctx.lr = 0x82E62658;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e6266c
	if (cr0.eq) goto loc_82E6266C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e61780
	ctx.lr = 0x82E62668;
	sub_82E61780(ctx, base);
	// b 0x82e62670
	goto loc_82E62670;
loc_82E6266C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E62670:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e62880
	if (cr6.eq) goto loc_82E62880;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E62688;
	sub_8241A9C0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E62694;
	sub_8241CA98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E626A0;
	sub_82421890(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r5,33
	ctx.r5.s64 = 2162688;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r11,-28520
	ctx.r6.s64 = ctx.r11.s64 + -28520;
	// ori r5,r5,31
	ctx.r5.u64 = ctx.r5.u64 | 31;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E626C0;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e626f4
	if (cr6.eq) goto loc_82E626F4;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E626E4;
	sub_82E47648(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61870
	ctx.lr = 0x82E626F4;
	sub_82E61870(ctx, base);
loc_82E626F4:
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// lwz r29,32512(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// rlwinm r30,r11,13,19,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// bl 0x82284fb8
	ctx.lr = 0x82E6270C;
	sub_82284FB8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// bl 0x822859b0
	ctx.lr = 0x82E6271C;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e6272c
	if (!cr0.eq) goto loc_82E6272C;
	// lis r30,0
	ctx.r30.s64 = 0;
	// ori r30,r30,65535
	ctx.r30.u64 = ctx.r30.u64 | 65535;
loc_82E6272C:
	// clrlwi r28,r30,16
	ctx.r28.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e62784
	if (cr6.eq) goto loc_82E62784;
	// clrlwi r11,r28,16
	ctx.r11.u64 = ctx.r28.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e62784
	if (cr6.eq) goto loc_82E62784;
	// addi r30,r29,8
	ctx.r30.s64 = ctx.r29.s64 + 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82E62750:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E6275C;
	sub_82281D68(ctx, base);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e62770
	if (!cr6.eq) goto loc_82E62770;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,424(r31)
	PPC_STORE_U8(ctx.r31.u32 + 424, ctx.r11.u8);
loc_82E62770:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,23
	cr6.compare<uint32_t>(ctx.r5.u32, 23, xer);
	// blt cr6,0x82e62750
	if (cr6.lt) goto loc_82E62750;
loc_82E62784:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E62788:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E62794;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,96
	ctx.r11.s64 = ctx.r30.s64 + 96;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e627f8
	if (cr0.eq) goto loc_82E627F8;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// beq cr6,0x82e627e8
	if (cr6.eq) goto loc_82E627E8;
	// ble cr6,0x82e627d4
	if (!cr6.gt) goto loc_82E627D4;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bgt cr6,0x82e627d4
	if (cr6.gt) goto loc_82E627D4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82445948
	ctx.lr = 0x82E627C4;
	sub_82445948(ctx, base);
	// addi r11,r30,100
	ctx.r11.s64 = ctx.r30.s64 + 100;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// b 0x82e627f8
	goto loc_82E627F8;
loc_82E627D4:
	// addi r11,r30,100
	ctx.r11.s64 = ctx.r30.s64 + 100;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// b 0x82e627f8
	goto loc_82E627F8;
loc_82E627E8:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x82445948
	ctx.lr = 0x82E627F4;
	sub_82445948(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
loc_82E627F8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x82e62788
	if (cr6.lt) goto loc_82E62788;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e619b8
	ctx.lr = 0x82E6280C;
	sub_82E619B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61a38
	ctx.lr = 0x82E62814;
	sub_82E61A38(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61ab8
	ctx.lr = 0x82E6281C;
	sub_82E61AB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e625b0
	ctx.lr = 0x82E62824;
	sub_82E625B0(ctx, base);
	// lbz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 424);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e62860
	if (cr0.eq) goto loc_82E62860;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e62860
	if (cr6.eq) goto loc_82E62860;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e62860
	if (cr6.eq) goto loc_82E62860;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E62850;
	sub_82443858(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b370
	ctx.lr = 0x82E62858;
	sub_8241B370(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82449aa0
	ctx.lr = 0x82E62860;
	sub_82449AA0(ctx, base);
loc_82E62860:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62874;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e61958
	ctx.lr = 0x82E62880;
	sub_82E61958(ctx, base);
loc_82E62880:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E6288C"))) PPC_WEAK_FUNC(sub_82E6288C);
PPC_FUNC_IMPL(__imp__sub_82E6288C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62890"))) PPC_WEAK_FUNC(sub_82E62890);
PPC_FUNC_IMPL(__imp__sub_82E62890) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E62898;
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
	// bl 0x82421468
	ctx.lr = 0x82E628AC;
	sub_82421468(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r29,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-26760
	ctx.r11.s64 = ctx.r11.s64 + -26760;
	// addi r10,r10,-26780
	ctx.r10.s64 = ctx.r10.s64 + -26780;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// ori r4,r4,114
	ctx.r4.u64 = ctx.r4.u64 | 114;
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// stw r30,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stb r30,424(r31)
	PPC_STORE_U8(ctx.r31.u32 + 424, ctx.r30.u8);
	// stb r30,425(r31)
	PPC_STORE_U8(ctx.r31.u32 + 425, ctx.r30.u8);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82416c18
	ctx.lr = 0x82E6290C;
	sub_82416C18(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r31,364
	ctx.r10.s64 = ctx.r31.s64 + 364;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E62920:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82e62920
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E62920;
	// li r11,15
	ctx.r11.s64 = 15;
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E62940"))) PPC_WEAK_FUNC(sub_82E62940);
PPC_FUNC_IMPL(__imp__sub_82E62940) {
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
	// bl 0x82421468
	ctx.lr = 0x82E62960;
	sub_82421468(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stb r30,425(r31)
	PPC_STORE_U8(ctx.r31.u32 + 425, ctx.r30.u8);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-26760
	ctx.r11.s64 = ctx.r11.s64 + -26760;
	// addi r10,r10,-26780
	ctx.r10.s64 = ctx.r10.s64 + -26780;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
	// ori r4,r4,114
	ctx.r4.u64 = ctx.r4.u64 | 114;
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// stw r30,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stb r30,424(r31)
	PPC_STORE_U8(ctx.r31.u32 + 424, ctx.r30.u8);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82416c18
	ctx.lr = 0x82E629C0;
	sub_82416C18(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r31,364
	ctx.r10.s64 = ctx.r31.s64 + 364;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E629D4:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82e629d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E629D4;
	// li r11,15
	ctx.r11.s64 = 15;
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E62A04"))) PPC_WEAK_FUNC(sub_82E62A04);
PPC_FUNC_IMPL(__imp__sub_82E62A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62A08"))) PPC_WEAK_FUNC(sub_82E62A08);
PPC_FUNC_IMPL(__imp__sub_82E62A08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,-26760
	ctx.r11.s64 = ctx.r11.s64 + -26760;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82421510
	sub_82421510(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E62A18"))) PPC_WEAK_FUNC(sub_82E62A18);
PPC_FUNC_IMPL(__imp__sub_82E62A18) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e62a98
	if (cr0.eq) goto loc_82E62A98;
	// bl 0x824166a8
	ctx.lr = 0x82E62A40;
	sub_824166A8(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82e62a64
	if (cr0.eq) goto loc_82E62A64;
	// ori r5,r5,109
	ctx.r5.u64 = ctx.r5.u64 | 109;
	// bl 0x824165d0
	ctx.lr = 0x82E62A5C;
	sub_824165D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82e62aa0
	goto loc_82E62AA0;
loc_82E62A64:
	// ori r5,r5,48
	ctx.r5.u64 = ctx.r5.u64 | 48;
	// bl 0x824165d0
	ctx.lr = 0x82E62A6C;
	sub_824165D0(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r5,r5,56
	ctx.r5.u64 = ctx.r5.u64 | 56;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E62A80;
	sub_824165D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241cea8
	ctx.lr = 0x82E62A90;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82e62ac0
	goto loc_82E62AC0;
loc_82E62A98:
	// bl 0x824166a8
	ctx.lr = 0x82E62A9C;
	sub_824166A8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
loc_82E62AA0:
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241cea8
	ctx.lr = 0x82E62AAC;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241cea8
	ctx.lr = 0x82E62ABC;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
loc_82E62AC0:
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241cea8
	ctx.lr = 0x82E62ACC;
	sub_8241CEA8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E62AE4"))) PPC_WEAK_FUNC(sub_82E62AE4);
PPC_FUNC_IMPL(__imp__sub_82E62AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62AE8"))) PPC_WEAK_FUNC(sub_82E62AE8);
PPC_FUNC_IMPL(__imp__sub_82E62AE8) {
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
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 424);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// beq 0x82e62b40
	if (cr0.eq) goto loc_82E62B40;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e62b24
	if (cr0.eq) goto loc_82E62B24;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e62b70
	if (!cr6.eq) goto loc_82E62B70;
loc_82E62B24:
	// lis r5,34
	ctx.r5.s64 = 2228224;
	// li r4,14
	ctx.r4.s64 = 14;
	// ori r5,r5,10
	ctx.r5.u64 = ctx.r5.u64 | 10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E62B38;
	sub_824165D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82e62b64
	goto loc_82E62B64;
loc_82E62B40:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82e62b54
	if (cr6.eq) goto loc_82E62B54;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e62b70
	if (!cr6.eq) goto loc_82E62B70;
loc_82E62B54:
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416618
	ctx.lr = 0x82E62B60;
	sub_82416618(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
loc_82E62B64:
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241cea8
	ctx.lr = 0x82E62B70;
	sub_8241CEA8(ctx, base);
loc_82E62B70:
	// stb r30,424(r31)
	PPC_STORE_U8(ctx.r31.u32 + 424, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E62B8C"))) PPC_WEAK_FUNC(sub_82E62B8C);
PPC_FUNC_IMPL(__imp__sub_82E62B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62B90"))) PPC_WEAK_FUNC(sub_82E62B90);
PPC_FUNC_IMPL(__imp__sub_82E62B90) {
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
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// bl 0x8241ca90
	ctx.lr = 0x82E62BB0;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e62bd4
	if (cr0.eq) goto loc_82E62BD4;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e62c3c
	if (!cr6.eq) goto loc_82E62C3C;
	// li r5,10
	ctx.r5.s64 = 10;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241d158
	ctx.lr = 0x82E62BD0;
	sub_8241D158(ctx, base);
	// b 0x82e62c20
	goto loc_82E62C20;
loc_82E62BD4:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241cc38
	ctx.lr = 0x82E62BDC;
	sub_8241CC38(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r10,r10,-26988
	ctx.r10.s64 = ctx.r10.s64 + -26988;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbzx r4,r30,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r10.u32);
	// lwz r11,32(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62C08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r30,91
	ctx.r11.s64 = ctx.r30.s64 + 91;
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e62c24
	if (!cr6.eq) goto loc_82E62C24;
loc_82E62C20:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E62C24:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62C3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E62C3C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E62C54"))) PPC_WEAK_FUNC(sub_82E62C54);
PPC_FUNC_IMPL(__imp__sub_82E62C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62C58"))) PPC_WEAK_FUNC(sub_82E62C58);
PPC_FUNC_IMPL(__imp__sub_82E62C58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E62C60;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8241ca90
	ctx.lr = 0x82E62C74;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e62db0
	if (!cr0.eq) goto loc_82E62DB0;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-27100
	ctx.r11.s64 = ctx.r11.s64 + -27100;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8244cdf8
	ctx.lr = 0x82E62C98;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82445a08
	ctx.lr = 0x82E62CA0;
	sub_82445A08(ctx, base);
	// addi r11,r30,91
	ctx.r11.s64 = ctx.r30.s64 + 91;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e62ce4
	if (!cr6.eq) goto loc_82E62CE4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454250
	ctx.lr = 0x82E62CBC;
	sub_82454250(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stwx r11,r28,r31
	PPC_STORE_U32(ctx.r28.u32 + ctx.r31.u32, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62CE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e62db0
	goto loc_82E62DB0;
loc_82E62CE4:
	// addi r29,r31,364
	ctx.r29.s64 = ctx.r31.s64 + 364;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82E62CF4:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x82e62d08
	if (cr6.eq) goto loc_82E62D08;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82e62d1c
	if (!cr6.eq) goto loc_82E62D1C;
loc_82E62D08:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// blt cr6,0x82e62cf4
	if (cr6.lt) goto loc_82E62CF4;
	// b 0x82e62d20
	goto loc_82E62D20;
loc_82E62D1C:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E62D20:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e62d40
	if (!cr0.eq) goto loc_82E62D40;
	// bl 0x82330c78
	ctx.lr = 0x82E62D2C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E62D3C;
	sub_82441700(ctx, base);
	// b 0x82e62db0
	goto loc_82E62DB0;
loc_82E62D40:
	// bl 0x824542d8
	ctx.lr = 0x82E62D44;
	sub_824542D8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stwx r11,r28,r31
	PPC_STORE_U32(ctx.r28.u32 + ctx.r31.u32, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62D68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e62db0
	if (!cr6.eq) goto loc_82E62DB0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82E62D7C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e62d9c
	if (!cr6.eq) goto loc_82E62D9C;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r4,14
	cr6.compare<uint32_t>(ctx.r4.u32, 14, xer);
	// blt cr6,0x82e62d7c
	if (cr6.lt) goto loc_82E62D7C;
	// b 0x82e62db0
	goto loc_82E62DB0;
loc_82E62D9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E62DB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E62DB0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E62DB8"))) PPC_WEAK_FUNC(sub_82E62DB8);
PPC_FUNC_IMPL(__imp__sub_82E62DB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-26968
	ctx.r12.s64 = ctx.r12.s64 + -26968;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// nop 
	// addi r12,r12,11756
	ctx.r12.s64 = ctx.r12.s64 + 11756;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82E62DEC;
	case 1:
		goto loc_82E62DF4;
	case 2:
		goto loc_82E62DFC;
	case 3:
		goto loc_82E62E0C;
	case 4:
		goto loc_82E62E04;
	case 5:
		goto loc_82E62E14;
	case 6:
		goto loc_82E62E1C;
	case 7:
		goto loc_82E62E2C;
	case 8:
		goto loc_82E62E24;
	case 9:
		goto loc_82E62E34;
	case 10:
		goto loc_82E62E44;
	case 11:
		goto loc_82E62E3C;
	case 12:
		goto loc_82E62E4C;
	case 13:
		goto loc_82E62E54;
	default:
		return;
	}
loc_82E62DEC:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82E62DF4:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82E62DFC:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82E62E04:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82E62E0C:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82E62E14:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82E62E1C:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82E62E24:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82E62E2C:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82E62E34:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82E62E3C:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82E62E44:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82E62E4C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82E62E54:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E62E5C"))) PPC_WEAK_FUNC(sub_82E62E5C);
PPC_FUNC_IMPL(__imp__sub_82E62E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62E60"))) PPC_WEAK_FUNC(sub_82E62E60);
PPC_FUNC_IMPL(__imp__sub_82E62E60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r3,13
	ctx.r3.s64 = 13;
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-26952
	ctx.r12.s64 = ctx.r12.s64 + -26952;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// nop 
	// addi r12,r12,11924
	ctx.r12.s64 = ctx.r12.s64 + 11924;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82E62EFC;
	case 1:
		goto loc_82E62EF4;
	case 2:
		goto loc_82E62EEC;
	case 3:
		goto loc_82E62EE4;
	case 4:
		goto loc_82E62EDC;
	case 5:
		goto loc_82E62ED4;
	case 6:
		goto loc_82E62ECC;
	case 7:
		goto loc_82E62EC4;
	case 8:
		goto loc_82E62EBC;
	case 9:
		goto loc_82E62EB4;
	case 10:
		goto loc_82E62EAC;
	case 11:
		goto loc_82E62EA4;
	case 12:
		goto loc_82E62E9C;
	case 13:
		goto loc_82E62E94;
	default:
		return;
	}
loc_82E62E94:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E62E9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82E62EA4:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82E62EAC:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82E62EB4:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82E62EBC:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82E62EC4:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82E62ECC:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82E62ED4:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82E62EDC:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82E62EE4:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82E62EEC:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82E62EF4:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82E62EFC:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E62F04"))) PPC_WEAK_FUNC(sub_82E62F04);
PPC_FUNC_IMPL(__imp__sub_82E62F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62F08"))) PPC_WEAK_FUNC(sub_82E62F08);
PPC_FUNC_IMPL(__imp__sub_82E62F08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r3,38
	ctx.r3.s64 = 38;
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-26936
	ctx.r12.s64 = ctx.r12.s64 + -26936;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// nop 
	// addi r12,r12,12092
	ctx.r12.s64 = ctx.r12.s64 + 12092;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82E62FA4;
	case 1:
		goto loc_82E62F9C;
	case 2:
		goto loc_82E62F94;
	case 3:
		goto loc_82E62F8C;
	case 4:
		goto loc_82E62F84;
	case 5:
		goto loc_82E62F7C;
	case 6:
		goto loc_82E62F74;
	case 7:
		goto loc_82E62F6C;
	case 8:
		goto loc_82E62F64;
	case 9:
		goto loc_82E62F5C;
	case 10:
		goto loc_82E62F54;
	case 11:
		goto loc_82E62F4C;
	case 12:
		goto loc_82E62F44;
	case 13:
		goto loc_82E62F3C;
	default:
		return;
	}
loc_82E62F3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E62F44:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82E62F4C:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82E62F54:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82E62F5C:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82E62F64:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82E62F6C:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_82E62F74:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
loc_82E62F7C:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
loc_82E62F84:
	// li r3,26
	ctx.r3.s64 = 26;
	// blr 
	return;
loc_82E62F8C:
	// li r3,30
	ctx.r3.s64 = 30;
	// blr 
	return;
loc_82E62F94:
	// li r3,29
	ctx.r3.s64 = 29;
	// blr 
	return;
loc_82E62F9C:
	// li r3,33
	ctx.r3.s64 = 33;
	// blr 
	return;
loc_82E62FA4:
	// li r3,38
	ctx.r3.s64 = 38;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E62FAC"))) PPC_WEAK_FUNC(sub_82E62FAC);
PPC_FUNC_IMPL(__imp__sub_82E62FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E62FB0"))) PPC_WEAK_FUNC(sub_82E62FB0);
PPC_FUNC_IMPL(__imp__sub_82E62FB0) {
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
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82e63014
	if (cr6.gt) goto loc_82E63014;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-26920
	ctx.r12.s64 = ctx.r12.s64 + -26920;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// nop 
	// addi r12,r12,12288
	ctx.r12.s64 = ctx.r12.s64 + 12288;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E63030;
	case 1:
		goto loc_82E630B4;
	case 2:
		goto loc_82E63000;
	case 3:
		goto loc_82E63014;
	case 4:
		goto loc_82E630D4;
	case 5:
		goto loc_82E63014;
	case 6:
		goto loc_82E63138;
	case 7:
		goto loc_82E63158;
	case 8:
		goto loc_82E63164;
	case 9:
		goto loc_82E63190;
	default:
		return;
	}
loc_82E63000:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e62b90
	ctx.lr = 0x82E63008;
	sub_82E62B90(ctx, base);
loc_82E63008:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E63014:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E63018:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82E63030:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x8241cc38
	ctx.lr = 0x82E63038;
	sub_8241CC38(ctx, base);
	// lwz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E6304C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r11,r11,-27112
	ctx.r11.s64 = ctx.r11.s64 + -27112;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x824301c0
	ctx.lr = 0x82E63064;
	sub_824301C0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r4.u32);
loc_82E6306C:
	// beq 0x82e63078
	if (cr0.eq) goto loc_82E63078;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E63078;
	sub_821B1B88(ctx, base);
loc_82E63078:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63094;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E630A0;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E630AC;
	sub_82421970(ctx, base);
loc_82E630AC:
	// bl 0x8241c438
	ctx.lr = 0x82E630B0;
	sub_8241C438(ctx, base);
	// b 0x82e63014
	goto loc_82E63014;
loc_82E630B4:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x8241cc38
	ctx.lr = 0x82E630BC;
	sub_8241CC38(ctx, base);
	// lwz r11,172(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 172);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E630D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e63008
	goto loc_82E63008;
loc_82E630D4:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,138
	ctx.r3.s64 = 138;
	// bl 0x82422348
	ctx.lr = 0x82E630E8;
	sub_82422348(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r4.u32);
	// beq 0x82e630fc
	if (cr0.eq) goto loc_82E630FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E630FC;
	sub_821B1B88(ctx, base);
loc_82E630FC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63118;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E63130;
	sub_82416B50(ctx, base);
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// b 0x82e630ac
	goto loc_82E630AC;
loc_82E63138:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,-27112
	ctx.r3.s64 = ctx.r11.s64 + -27112;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8241a158
	ctx.lr = 0x82E6314C;
	sub_8241A158(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r4.u32);
	// b 0x82e6306c
	goto loc_82E6306C;
loc_82E63158:
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// b 0x82e63014
	goto loc_82E63014;
loc_82E63164:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63180;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// b 0x82e63018
	goto loc_82E63018;
loc_82E63190:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E631AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E631C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e63288
	if (!cr6.eq) goto loc_82E63288;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r30,0
	ctx.r30.s64 = 0;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e631ec
	if (!cr0.eq) goto loc_82E631EC;
	// lwz r10,360(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r10,13
	cr6.compare<uint32_t>(ctx.r10.u32, 13, xer);
	// bne cr6,0x82e63200
	if (!cr6.eq) goto loc_82E63200;
loc_82E631EC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e63204
	if (cr6.eq) goto loc_82E63204;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82e63204
	if (!cr6.eq) goto loc_82E63204;
loc_82E63200:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E63204:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63218;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e63248
	if (!cr6.eq) goto loc_82E63248;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e63240
	if (cr0.eq) goto loc_82E63240;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,82
	ctx.r4.u64 = ctx.r4.u64 | 82;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E63240;
	sub_82416AC0(ctx, base);
loc_82E63240:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e6328c
	goto loc_82E6328C;
loc_82E63248:
	// bl 0x82330c78
	ctx.lr = 0x82E6324C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E6325C;
	sub_82441700(ctx, base);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63284;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e63014
	goto loc_82E63014;
loc_82E63288:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E6328C:
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// lbz r11,425(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 425);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x82e63018
	goto loc_82E63018;
}

__attribute__((alias("__imp__sub_82E632A4"))) PPC_WEAK_FUNC(sub_82E632A4);
PPC_FUNC_IMPL(__imp__sub_82E632A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E632A8"))) PPC_WEAK_FUNC(sub_82E632A8);
PPC_FUNC_IMPL(__imp__sub_82E632A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,420(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E632B4"))) PPC_WEAK_FUNC(sub_82E632B4);
PPC_FUNC_IMPL(__imp__sub_82E632B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E632B8"))) PPC_WEAK_FUNC(sub_82E632B8);
PPC_FUNC_IMPL(__imp__sub_82E632B8) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e63310
	if (!cr6.eq) goto loc_82E63310;
	// bl 0x8241ca90
	ctx.lr = 0x82E632DC;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e632f4
	if (cr0.eq) goto loc_82E632F4;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e63310
	if (!cr6.eq) goto loc_82E63310;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82e6330c
	goto loc_82E6330C;
loc_82E632F4:
	// bl 0x82330c78
	ctx.lr = 0x82E632F8;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E63308;
	sub_82441700(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82E6330C:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E63310:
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

__attribute__((alias("__imp__sub_82E63324"))) PPC_WEAK_FUNC(sub_82E63324);
PPC_FUNC_IMPL(__imp__sub_82E63324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E63328"))) PPC_WEAK_FUNC(sub_82E63328);
PPC_FUNC_IMPL(__imp__sub_82E63328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E63340"))) PPC_WEAK_FUNC(sub_82E63340);
PPC_FUNC_IMPL(__imp__sub_82E63340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E63358"))) PPC_WEAK_FUNC(sub_82E63358);
PPC_FUNC_IMPL(__imp__sub_82E63358) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e633a0
	if (!cr6.eq) goto loc_82E633A0;
	// bl 0x8241ca90
	ctx.lr = 0x82E6337C;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e633a0
	if (!cr0.eq) goto loc_82E633A0;
	// bl 0x82330c78
	ctx.lr = 0x82E63388;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E63398;
	sub_82441700(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E633A0:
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

__attribute__((alias("__imp__sub_82E633B4"))) PPC_WEAK_FUNC(sub_82E633B4);
PPC_FUNC_IMPL(__imp__sub_82E633B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E633B8"))) PPC_WEAK_FUNC(sub_82E633B8);
PPC_FUNC_IMPL(__imp__sub_82E633B8) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e633f4
	if (!cr6.eq) goto loc_82E633F4;
	// bl 0x82330c78
	ctx.lr = 0x82E633DC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E633EC;
	sub_82441700(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E633F4:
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

__attribute__((alias("__imp__sub_82E63408"))) PPC_WEAK_FUNC(sub_82E63408);
PPC_FUNC_IMPL(__imp__sub_82E63408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E63420"))) PPC_WEAK_FUNC(sub_82E63420);
PPC_FUNC_IMPL(__imp__sub_82E63420) {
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
	ctx.lr = 0x82E63438;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e63464
	if (cr0.eq) goto loc_82E63464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ddc0
	ctx.lr = 0x82E63448;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r11,-26904
	ctx.r11.s64 = ctx.r11.s64 + -26904;
	// stb r10,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82e63468
	goto loc_82E63468;
loc_82E63464:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E63468:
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

__attribute__((alias("__imp__sub_82E6347C"))) PPC_WEAK_FUNC(sub_82E6347C);
PPC_FUNC_IMPL(__imp__sub_82E6347C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E63480"))) PPC_WEAK_FUNC(sub_82E63480);
PPC_FUNC_IMPL(__imp__sub_82E63480) {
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
	// addi r11,r11,-26760
	ctx.r11.s64 = ctx.r11.s64 + -26760;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82E634AC;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e634bc
	if (cr0.eq) goto loc_82E634BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E634BC;
	sub_821B0060(ctx, base);
loc_82E634BC:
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

__attribute__((alias("__imp__sub_82E634D8"))) PPC_WEAK_FUNC(sub_82E634D8);
PPC_FUNC_IMPL(__imp__sub_82E634D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E634E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,336(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x82445888
	ctx.lr = 0x82E63500;
	sub_82445888(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge cr6,0x82e63514
	if (!cr6.lt) goto loc_82E63514;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e63534
	goto loc_82E63534;
loc_82E63514:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e62f08
	ctx.lr = 0x82E63520;
	sub_82E62F08(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82455cd0
	ctx.lr = 0x82E63530;
	sub_82455CD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E63534:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x82E6353C;
	sub_82443838(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E63544"))) PPC_WEAK_FUNC(sub_82E63544);
PPC_FUNC_IMPL(__imp__sub_82E63544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E63548"))) PPC_WEAK_FUNC(sub_82E63548);
PPC_FUNC_IMPL(__imp__sub_82E63548) {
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
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8241ca90
	ctx.lr = 0x82E6356C;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e635a4
	if (!cr0.eq) goto loc_82E635A4;
	// addi r11,r30,91
	ctx.r11.s64 = ctx.r30.s64 + 91;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e635a4
	if (cr6.eq) goto loc_82E635A4;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e635a4
	if (cr6.eq) goto loc_82E635A4;
	// stw r30,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r30.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e634d8
	ctx.lr = 0x82E635A4;
	sub_82E634D8(ctx, base);
loc_82E635A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E635BC"))) PPC_WEAK_FUNC(sub_82E635BC);
PPC_FUNC_IMPL(__imp__sub_82E635BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E635C0"))) PPC_WEAK_FUNC(sub_82E635C0);
PPC_FUNC_IMPL(__imp__sub_82E635C0) {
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
	// lwz r3,328(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x8233ad58
	ctx.lr = 0x82E635E4;
	sub_8233AD58(ctx, base);
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// beq cr6,0x82e635f4
	if (cr6.eq) goto loc_82E635F4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E635F4:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82278cb8
	ctx.lr = 0x82E63600;
	sub_82278CB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e62db8
	ctx.lr = 0x82E6360C;
	sub_82E62DB8(ctx, base);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e6361c
	if (cr6.eq) goto loc_82E6361C;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E6361C:
	// lwz r9,328(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// rlwinm r10,r8,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0x1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e63638
	if (cr6.eq) goto loc_82E63638;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E63638:
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// rlwinm r10,r8,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0x1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e6364c
	if (cr6.eq) goto loc_82E6364C;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E6364C:
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// rlwinm r7,r11,8,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x82e63664
	if (cr6.eq) goto loc_82E63664;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E63664:
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e63678
	if (cr6.eq) goto loc_82E63678;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E63678:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// rlwinm r7,r11,24,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x82e63690
	if (cr6.eq) goto loc_82E63690;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E63690:
	// lwz r10,16(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r7,384(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// rlwinm r6,r10,16,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x1;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x82e636a8
	if (cr6.eq) goto loc_82E636A8;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E636A8:
	// lwz r7,388(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// rlwinm r6,r10,24,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x82e636bc
	if (cr6.eq) goto loc_82E636BC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E636BC:
	// lwz r7,392(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// rlwinm r11,r11,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e636d0
	if (cr6.eq) goto loc_82E636D0;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E636D0:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,396(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm r6,r11,24,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x82e636e8
	if (cr6.eq) goto loc_82E636E8;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E636E8:
	// lwz r7,400(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// clrlwi r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82e636fc
	if (cr6.eq) goto loc_82E636FC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E636FC:
	// lwz r8,404(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// rlwinm r10,r10,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e63710
	if (cr6.eq) goto loc_82E63710;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E63710:
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// rlwinm r11,r11,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e63724
	if (cr6.eq) goto loc_82E63724;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E63724:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,412(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e6373c
	if (cr6.eq) goto loc_82E6373C;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E6373C:
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e63750
	if (cr6.eq) goto loc_82E63750;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E63750:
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

__attribute__((alias("__imp__sub_82E6376C"))) PPC_WEAK_FUNC(sub_82E6376C);
PPC_FUNC_IMPL(__imp__sub_82E6376C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E63770"))) PPC_WEAK_FUNC(sub_82E63770);
PPC_FUNC_IMPL(__imp__sub_82E63770) {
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
	// lwz r4,360(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,15
	cr6.compare<uint32_t>(ctx.r4.u32, 15, xer);
	// bne cr6,0x82e6379c
	if (!cr6.eq) goto loc_82E6379C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e639f4
	goto loc_82E639F4;
loc_82E6379C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e62e60
	ctx.lr = 0x82E637A4;
	sub_82E62E60(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r3,16,12,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r3.u32, 16) & 0xF0000) | (ctx.r10.u64 & 0xFFFFFFFFFFF0FFFF);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,364(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwimi r9,r10,16,15,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 16) & 0x10000) | (ctx.r9.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,368(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwimi r9,r10,24,7,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0x1000000) | (ctx.r9.u64 & 0xFFFFFFFFFEFFFFFF);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r9,r10,24,7,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0x1000000) | (ctx.r9.u64 & 0xFFFFFFFFFEFFFFFF);
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r9,r10,8,23,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0x100) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFEFF);
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwimi r9,r10,8,23,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0x100) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFEFF);
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r9,r10,16,15,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 16) & 0x10000) | (ctx.r9.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,388(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r9,r10,8,23,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0x100) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFEFF);
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwimi r9,r10,24,7,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0x1000000) | (ctx.r9.u64 & 0xFFFFFFFFFEFFFFFF);
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,396(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r9,r10,8,23,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0x100) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFEFF);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwimi r10,r9,0,0,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFE) | (ctx.r10.u64 & 0xFFFFFFFF00000001);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,404(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r9,r10,24,7,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0x1000000) | (ctx.r9.u64 & 0xFFFFFFFFFEFFFFFF);
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r9,r10,24,7,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0x1000000) | (ctx.r9.u64 & 0xFFFFFFFFFEFFFFFF);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,412(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r9,0,0,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFE) | (ctx.r10.u64 & 0xFFFFFFFF00000001);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r9,r10,8,23,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0x100) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFEFF);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82278cb8
	ctx.lr = 0x82E638D8;
	sub_82278CB8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82278cb8
	ctx.lr = 0x82E638E8;
	sub_82278CB8(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82e639e0
	if (!cr6.eq) goto loc_82E639E0;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,324(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,12(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// xor r9,r4,r5
	ctx.r9.u64 = ctx.r4.u64 ^ ctx.r5.u64;
	// rlwinm. r9,r9,0,15,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// xor r9,r4,r5
	ctx.r9.u64 = ctx.r4.u64 ^ ctx.r5.u64;
	// rlwinm. r9,r9,0,7,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r8,20(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// xor r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// rlwinm. r7,r7,0,7,7
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// rlwinm. r9,r9,0,23,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// xor r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// rlwinm. r7,r7,0,23,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// lwz r7,16(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r6,16(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// xor r3,r6,r7
	ctx.r3.u64 = ctx.r6.u64 ^ ctx.r7.u64;
	// rlwinm. r3,r3,0,15,15
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// xor r3,r6,r7
	ctx.r3.u64 = ctx.r6.u64 ^ ctx.r7.u64;
	// rlwinm. r3,r3,0,23,23
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// rlwinm. r9,r9,0,7,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// xor r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// rlwinm. r3,r3,0,23,23
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// xor r5,r4,r5
	ctx.r5.u64 = ctx.r4.u64 ^ ctx.r5.u64;
	// clrlwi. r5,r5,31
	ctx.r5.u64 = ctx.r5.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// xor r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 ^ ctx.r7.u64;
	// rlwinm. r7,r7,0,7,7
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// rlwinm. r9,r9,0,7,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e639e0
	if (!cr0.eq) goto loc_82E639E0;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// rlwinm r10,r10,0,14,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF;
	// b 0x82e639ec
	goto loc_82E639EC;
loc_82E639E0:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// oris r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 262144;
loc_82E639EC:
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E639F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E63A0C"))) PPC_WEAK_FUNC(sub_82E63A0C);
PPC_FUNC_IMPL(__imp__sub_82E63A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E63A10"))) PPC_WEAK_FUNC(sub_82E63A10);
PPC_FUNC_IMPL(__imp__sub_82E63A10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E63A18;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82E63A30;
	sub_82278CB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e62db8
	ctx.lr = 0x82E63A3C;
	sub_82E62DB8(ctx, base);
	// stw r3,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r3.u32);
	// lhz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
	// addi r29,r31,364
	ctx.r29.s64 = ctx.r31.s64 + 364;
	// lbz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 20);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
	// lhz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
	// lbz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x82445888
	ctx.lr = 0x82E63B00;
	sub_82445888(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x82E63B08;
	sub_82443838(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,-27100
	ctx.r28.s64 = ctx.r11.s64 + -27100;
loc_82E63B14:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8244cdf8
	ctx.lr = 0x82E63B24;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82445a08
	ctx.lr = 0x82E63B2C;
	sub_82445A08(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e63b44
	if (cr6.eq) goto loc_82E63B44;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454250
	ctx.lr = 0x82E63B40;
	sub_82454250(ctx, base);
	// b 0x82e63b48
	goto loc_82E63B48;
loc_82E63B44:
	// bl 0x824542d8
	ctx.lr = 0x82E63B48;
	sub_824542D8(ctx, base);
loc_82E63B48:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e63b60
	if (!cr6.eq) goto loc_82E63B60;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e634d8
	ctx.lr = 0x82E63B60;
	sub_82E634D8(ctx, base);
loc_82E63B60:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplwi cr6,r30,14
	cr6.compare<uint32_t>(ctx.r30.u32, 14, xer);
	// blt cr6,0x82e63b14
	if (cr6.lt) goto loc_82E63B14;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E63B7C"))) PPC_WEAK_FUNC(sub_82E63B7C);
PPC_FUNC_IMPL(__imp__sub_82E63B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E63B80"))) PPC_WEAK_FUNC(sub_82E63B80);
PPC_FUNC_IMPL(__imp__sub_82E63B80) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e63c7c
	if (!cr6.eq) goto loc_82E63C7C;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e63c2c
	if (cr6.eq) goto loc_82E63C2C;
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e63bd0
	if (!cr6.eq) goto loc_82E63BD0;
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e63c1c
	goto loc_82E63C1C;
loc_82E63BD0:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e63c1c
	if (!cr6.eq) goto loc_82E63C1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82e63a10
	ctx.lr = 0x82E63BE4;
	sub_82E63A10(ctx, base);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// bl 0x82421970
	ctx.lr = 0x82E63BFC;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E63C00;
	sub_8241C448(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63C1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E63C1C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E63C28;
	sub_82416B50(ctx, base);
	// b 0x82e63d3c
	goto loc_82E63D3C;
loc_82E63C2C:
	// lwz r11,352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// beq cr6,0x82e63ca0
	if (cr6.eq) goto loc_82E63CA0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r10.u32);
loc_82E63C44:
	// li r9,3
	ctx.r9.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r9,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r9.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E63C58;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E63C5C;
	sub_8241C448(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63C78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e63d00
	goto loc_82E63D00;
loc_82E63C7C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e63d3c
	if (!cr6.eq) goto loc_82E63D3C;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e63c2c
	if (cr6.eq) goto loc_82E63C2C;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// b 0x82e63c44
	goto loc_82E63C44;
loc_82E63CA0:
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82e63d3c
	if (!cr6.eq) goto loc_82E63D3C;
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e63cd0
	if (cr6.eq) goto loc_82E63CD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63CC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
loc_82E63CD0:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63CF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241c448
	ctx.lr = 0x82E63D00;
	sub_8241C448(ctx, base);
loc_82E63D00:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E63D0C;
	sub_82416B50(ctx, base);
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241dae0
	ctx.lr = 0x82E63D14;
	sub_8241DAE0(ctx, base);
	// lbz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 424);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e63d3c
	if (cr0.eq) goto loc_82E63D3C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63D3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E63D3C:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E63D54"))) PPC_WEAK_FUNC(sub_82E63D54);
PPC_FUNC_IMPL(__imp__sub_82E63D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E63D58"))) PPC_WEAK_FUNC(sub_82E63D58);
PPC_FUNC_IMPL(__imp__sub_82E63D58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E63D60;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,4548
	ctx.r3.s64 = ctx.r11.s64 + 4548;
	// bl 0x82443b68
	ctx.lr = 0x82E63D74;
	sub_82443B68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82E63D7C;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x82E63D90;
	sub_82448E40(ctx, base);
	// stw r3,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63DAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x824491d0
	ctx.lr = 0x82E63DB8;
	sub_824491D0(ctx, base);
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// bl 0x82e63420
	ctx.lr = 0x82E63DC0;
	sub_82E63420(ctx, base);
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241a9c0
	ctx.lr = 0x82E63DD0;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x82E63DDC;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82449618
	ctx.lr = 0x82E63DE8;
	sub_82449618(ctx, base);
	// stw r3,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r3.u32);
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244cc80
	ctx.lr = 0x82E63DF8;
	sub_8244CC80(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82449618
	ctx.lr = 0x82E63E04;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x82E63E0C;
	sub_82443838(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x82E63E18;
	sub_8241CA98(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,-27044
	ctx.r29.s64 = ctx.r11.s64 + -27044;
loc_82E63E24:
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// addi r11,r29,-56
	ctx.r11.s64 = ctx.r29.s64 + -56;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8244cdf8
	ctx.lr = 0x82E63E3C;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82445888
	ctx.lr = 0x82E63E44;
	sub_82445888(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e62f08
	ctx.lr = 0x82E63E54;
	sub_82E62F08(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82455cd0
	ctx.lr = 0x82E63E64;
	sub_82455CD0(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,14
	cr6.compare<uint32_t>(ctx.r30.u32, 14, xer);
	// blt cr6,0x82e63e24
	if (cr6.lt) goto loc_82E63E24;
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x824458c8
	ctx.lr = 0x82E63E88;
	sub_824458C8(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e63eac
	if (cr6.lt) goto loc_82E63EAC;
	// bne cr6,0x82e63ec8
	if (!cr6.eq) goto loc_82E63EC8;
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// ori r4,r4,38
	ctx.r4.u64 = ctx.r4.u64 | 38;
	// b 0x82e63eb4
	goto loc_82E63EB4;
loc_82E63EAC:
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// ori r4,r4,35
	ctx.r4.u64 = ctx.r4.u64 | 35;
loc_82E63EB4:
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63EC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E63EC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82e63a10
	ctx.lr = 0x82E63ED4;
	sub_82E63A10(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241d9e0
	ctx.lr = 0x82E63EE4;
	sub_8241D9E0(ctx, base);
	// lis r4,33
	ctx.r4.s64 = 2162688;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,5
	ctx.r4.u64 = ctx.r4.u64 | 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x82E63EF8;
	sub_82416460(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E63F14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e62b90
	ctx.lr = 0x82E63F1C;
	sub_82E62B90(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82E63F30;
	sub_82416C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E63F3C"))) PPC_WEAK_FUNC(sub_82E63F3C);
PPC_FUNC_IMPL(__imp__sub_82E63F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E63F40"))) PPC_WEAK_FUNC(sub_82E63F40);
PPC_FUNC_IMPL(__imp__sub_82E63F40) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E63F58;
	sub_8241DDC0(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-26480
	ctx.r10.s64 = ctx.r10.s64 + -26480;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 248, ctx.r11.u8);
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E63F90"))) PPC_WEAK_FUNC(sub_82E63F90);
PPC_FUNC_IMPL(__imp__sub_82E63F90) {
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
	// li r3,308
	ctx.r3.s64 = 308;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E63FB4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e63fcc
	if (cr0.eq) goto loc_82E63FCC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e83b40
	ctx.lr = 0x82E63FC8;
	sub_82E83B40(ctx, base);
	// b 0x82e63fd0
	goto loc_82E63FD0;
loc_82E63FCC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E63FD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E63FE8"))) PPC_WEAK_FUNC(sub_82E63FE8);
PPC_FUNC_IMPL(__imp__sub_82E63FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E63FF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E64010;
	sub_82E46F80(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r29,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r29.u32);
	// addi r11,r11,-26344
	ctx.r11.s64 = ctx.r11.s64 + -26344;
	// stw r28,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r28.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r10,r10,-26356
	ctx.r10.s64 = ctx.r10.s64 + -26356;
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// addi r29,r31,396
	ctx.r29.s64 = ctx.r31.s64 + 396;
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// stw r30,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r9,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r9.u32);
	// stw r11,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
	// stb r30,536(r31)
	PPC_STORE_U8(ctx.r31.u32 + 536, ctx.r30.u8);
	// bl 0x8227b498
	ctx.lr = 0x82E64068;
	sub_8227B498(ctx, base);
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e64080
	if (cr6.eq) goto loc_82E64080;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E64080;
	sub_82A12C20(ctx, base);
loc_82E64080:
	// addi r3,r31,460
	ctx.r3.s64 = ctx.r31.s64 + 460;
	// bl 0x8227b498
	ctx.lr = 0x82E64088;
	sub_8227B498(ctx, base);
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,-24306(r11)
	PPC_STORE_U8(ctx.r11.u32 + -24306, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E6409C"))) PPC_WEAK_FUNC(sub_82E6409C);
PPC_FUNC_IMPL(__imp__sub_82E6409C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E640A0"))) PPC_WEAK_FUNC(sub_82E640A0);
PPC_FUNC_IMPL(__imp__sub_82E640A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E640A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e640d4
	if (cr6.eq) goto loc_82E640D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E640D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 384, ctx.r29.u32);
loc_82E640D4:
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64150
	if (cr6.eq) goto loc_82E64150;
	// bl 0x82309170
	ctx.lr = 0x82E640E4;
	sub_82309170(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e640f4
	if (cr0.eq) goto loc_82E640F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e64164
	goto loc_82E64164;
loc_82E640F4:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,10272
	ctx.r31.s64 = ctx.r11.s64 + 10272;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x8230a540
	ctx.lr = 0x82E64104;
	sub_8230A540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e6412c
	if (cr0.eq) goto loc_82E6412C;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x8230a540
	ctx.lr = 0x82E64114;
	sub_8230A540(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64124
	if (cr6.eq) goto loc_82E64124;
	// bl 0x821b0060
	ctx.lr = 0x82E64124;
	sub_821B0060(ctx, base);
loc_82E64124:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x8230a4a0
	ctx.lr = 0x82E6412C;
	sub_8230A4A0(ctx, base);
loc_82E6412C:
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64150
	if (cr6.eq) goto loc_82E64150;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E6414C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,388(r30)
	PPC_STORE_U32(ctx.r30.u32 + 388, ctx.r29.u32);
loc_82E64150:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,-24306(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24306, ctx.r11.u8);
	// bl 0x82e47178
	ctx.lr = 0x82E64164;
	sub_82E47178(ctx, base);
loc_82E64164:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E6416C"))) PPC_WEAK_FUNC(sub_82E6416C);
PPC_FUNC_IMPL(__imp__sub_82E6416C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E64170"))) PPC_WEAK_FUNC(sub_82E64170);
PPC_FUNC_IMPL(__imp__sub_82E64170) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64240
	if (cr6.eq) goto loc_82E64240;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82e64210
	if (cr0.eq) goto loc_82E64210;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82427ad0
	ctx.lr = 0x82E641AC;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427d68
	ctx.lr = 0x82E641BC;
	sub_82427D68(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,4686
	ctx.r4.s64 = 4686;
	// lfs f2,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82428168
	ctx.lr = 0x82E641DC;
	sub_82428168(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427ef0
	ctx.lr = 0x82E641EC;
	sub_82427EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E641F8;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E64208;
	sub_82427FC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82e64238
	goto loc_82E64238;
loc_82E64210:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x82E64218;
	sub_82427EF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E64224;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E64234;
	sub_82427FC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E64238:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E64240;
	sub_82E47228(ctx, base);
loc_82E64240:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E64258"))) PPC_WEAK_FUNC(sub_82E64258);
PPC_FUNC_IMPL(__imp__sub_82E64258) {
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
	// bl 0x82e47260
	ctx.lr = 0x82E64278;
	sub_82E47260(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e642a8
	if (cr0.eq) goto loc_82E642A8;
	// lbz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 536);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e642a8
	if (!cr0.eq) goto loc_82E642A8;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r5,r5,56
	ctx.r5.u64 = ctx.r5.u64 | 56;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E642A0;
	sub_824165D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82e642ac
	goto loc_82E642AC;
loc_82E642A8:
	// li r5,3
	ctx.r5.s64 = 3;
loc_82E642AC:
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cea8
	ctx.lr = 0x82E642B8;
	sub_8241CEA8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E642D0"))) PPC_WEAK_FUNC(sub_82E642D0);
PPC_FUNC_IMPL(__imp__sub_82E642D0) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq 0x82e64304
	if (cr0.eq) goto loc_82E64304;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8241cea8
	ctx.lr = 0x82E642FC;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82e64310
	goto loc_82E64310;
loc_82E64304:
	// li r5,3
	ctx.r5.s64 = 3;
	// bl 0x8241cea8
	ctx.lr = 0x82E6430C;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
loc_82E64310:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cea8
	ctx.lr = 0x82E6431C;
	sub_8241CEA8(ctx, base);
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

__attribute__((alias("__imp__sub_82E64330"))) PPC_WEAK_FUNC(sub_82E64330);
PPC_FUNC_IMPL(__imp__sub_82E64330) {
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
	// lwz r11,388(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e643a8
	if (!cr6.eq) goto loc_82E643A8;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0058
	ctx.lr = 0x82E64358;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e64374
	if (cr0.eq) goto loc_82E64374;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,10272
	ctx.r11.s64 = ctx.r11.s64 + 10272;
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// bl 0x82e2ecf0
	ctx.lr = 0x82E64370;
	sub_82E2ECF0(ctx, base);
	// b 0x82e64378
	goto loc_82E64378;
loc_82E64374:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E64378:
	// li r11,2048
	ctx.r11.s64 = 2048;
	// stw r3,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// sth r11,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r11.u16);
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x823092b0
	ctx.lr = 0x82E6438C;
	sub_823092B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824219f0
	ctx.lr = 0x82E6439C;
	sub_824219F0(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E643A8:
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

__attribute__((alias("__imp__sub_82E643BC"))) PPC_WEAK_FUNC(sub_82E643BC);
PPC_FUNC_IMPL(__imp__sub_82E643BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E643C0"))) PPC_WEAK_FUNC(sub_82E643C0);
PPC_FUNC_IMPL(__imp__sub_82E643C0) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x82e64410
	if (!cr6.eq) goto loc_82E64410;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e64170
	ctx.lr = 0x82E643F0;
	sub_82E64170(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E643FC;
	sub_82443838(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,89
	ctx.r4.u64 = ctx.r4.u64 | 89;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E64410;
	sub_82416AC0(ctx, base);
loc_82E64410:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E6441C;
	sub_82416B50(ctx, base);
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

__attribute__((alias("__imp__sub_82E64430"))) PPC_WEAK_FUNC(sub_82E64430);
PPC_FUNC_IMPL(__imp__sub_82E64430) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,524(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E6443C"))) PPC_WEAK_FUNC(sub_82E6443C);
PPC_FUNC_IMPL(__imp__sub_82E6443C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E64440"))) PPC_WEAK_FUNC(sub_82E64440);
PPC_FUNC_IMPL(__imp__sub_82E64440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,536(r3)
	PPC_STORE_U8(ctx.r3.u32 + 536, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r10,248(r11)
	PPC_STORE_U8(ctx.r11.u32 + 248, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E6445C"))) PPC_WEAK_FUNC(sub_82E6445C);
PPC_FUNC_IMPL(__imp__sub_82E6445C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E64460"))) PPC_WEAK_FUNC(sub_82E64460);
PPC_FUNC_IMPL(__imp__sub_82E64460) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82e644b0
	if (!cr6.eq) goto loc_82E644B0;
	// bl 0x8241cc38
	ctx.lr = 0x82E64484;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e644a8
	if (cr6.lt) goto loc_82E644A8;
	// beq cr6,0x82e644a0
	if (cr6.eq) goto loc_82E644A0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82e644b0
	if (!cr6.lt) goto loc_82E644B0;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e644ac
	goto loc_82E644AC;
loc_82E644A0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82e644ac
	goto loc_82E644AC;
loc_82E644A8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E644AC:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E644B0:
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

__attribute__((alias("__imp__sub_82E644C4"))) PPC_WEAK_FUNC(sub_82E644C4);
PPC_FUNC_IMPL(__imp__sub_82E644C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E644C8"))) PPC_WEAK_FUNC(sub_82E644C8);
PPC_FUNC_IMPL(__imp__sub_82E644C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E644E0"))) PPC_WEAK_FUNC(sub_82E644E0);
PPC_FUNC_IMPL(__imp__sub_82E644E0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82e64528
	if (!cr6.eq) goto loc_82E64528;
	// lbz r11,248(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 248);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e64528
	if (!cr0.eq) goto loc_82E64528;
	// bl 0x82330c78
	ctx.lr = 0x82E64510;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E64520;
	sub_82441700(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E64528:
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

__attribute__((alias("__imp__sub_82E6453C"))) PPC_WEAK_FUNC(sub_82E6453C);
PPC_FUNC_IMPL(__imp__sub_82E6453C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E64540"))) PPC_WEAK_FUNC(sub_82E64540);
PPC_FUNC_IMPL(__imp__sub_82E64540) {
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
	// bl 0x82e47038
	ctx.lr = 0x82E6455C;
	sub_82E47038(ctx, base);
	// li r3,252
	ctx.r3.s64 = 252;
	// bl 0x821b0058
	ctx.lr = 0x82E64564;
	sub_821B0058(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e64578
	if (cr0.eq) goto loc_82E64578;
	// bl 0x82e63f40
	ctx.lr = 0x82E64574;
	sub_82E63F40(ctx, base);
	// b 0x82e6457c
	goto loc_82E6457C;
loc_82E64578:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82E6457C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e64670
	if (cr6.eq) goto loc_82E64670;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E64594;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E645A0;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E645AC;
	sub_8241CA98(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r7,3
	ctx.r7.s64 = 3;
	// addi r6,r11,-26572
	ctx.r6.s64 = ctx.r11.s64 + -26572;
	// ori r5,r5,11
	ctx.r5.u64 = ctx.r5.u64 | 11;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E645CC;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e64600
	if (cr6.eq) goto loc_82E64600;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E645F0;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64170
	ctx.lr = 0x82E64600;
	sub_82E64170(ctx, base);
loc_82E64600:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E6460C;
	sub_82E64258(ctx, base);
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e64670
	if (cr6.eq) goto loc_82E64670;
	// addi r3,r31,460
	ctx.r3.s64 = ctx.r31.s64 + 460;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E64624;
	sub_82A12C20(ctx, base);
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r11,52(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// rlwinm r11,r11,24,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x7;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e64658
	if (cr6.lt) goto loc_82E64658;
	// beq cr6,0x82e6464c
	if (cr6.eq) goto loc_82E6464C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e64670
	if (!cr6.eq) goto loc_82E64670;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e64650
	goto loc_82E64650;
loc_82E6464C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82E64650:
	// stw r11,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
	// b 0x82e64670
	goto loc_82E64670;
loc_82E64658:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e64670
	if (cr0.eq) goto loc_82E64670;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64330
	ctx.lr = 0x82E64670;
	sub_82E64330(ctx, base);
loc_82E64670:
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

__attribute__((alias("__imp__sub_82E6468C"))) PPC_WEAK_FUNC(sub_82E6468C);
PPC_FUNC_IMPL(__imp__sub_82E6468C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E64690"))) PPC_WEAK_FUNC(sub_82E64690);
PPC_FUNC_IMPL(__imp__sub_82E64690) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E64698;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e64c44
	if (!cr6.eq) goto loc_82E64C44;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e64858
	if (cr6.eq) goto loc_82E64858;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r4,376(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// addi r30,r3,396
	ctx.r30.s64 = ctx.r3.s64 + 396;
	// stw r28,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r28.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c158
	ctx.lr = 0x82E646D0;
	sub_8227C158(ctx, base);
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// addi r29,r31,460
	ctx.r29.s64 = ctx.r31.s64 + 460;
	// lwz r10,396(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r10,r10,0,29,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// lwz r8,416(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r7,52(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// lwz r6,440(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// rlwimi r7,r11,0,24,20
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r7.u64 & 0x700);
	// stw r7,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r7.u32);
	// lwz r7,4(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// rlwimi r7,r9,0,28,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r7.u64 & 0xFFF0);
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// stw r7,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r7.u32);
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// rlwimi r10,r8,0,0,28
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF8) | (ctx.r10.u64 & 0xFFFFFFFF00000007);
	// stw r10,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r10.u32);
	// lwz r10,44(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 44);
	// rlwimi r10,r6,0,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// stw r10,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r10.u32);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwimi r5,r10,0,20,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF00) | (ctx.r5.u64 & 0xFFFFFFFFFFFFF0FF);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// stw r5,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r5.u32);
	// lwz r10,48(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwimi r10,r11,0,4,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFF0000000);
	// stw r10,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r10.u32);
	// bl 0x8227c158
	ctx.lr = 0x82E6474C;
	sub_8227C158(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r1,72
	ctx.r10.s64 = ctx.r1.s64 + 72;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E6475C:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82e6475c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E6475C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227c158
	ctx.lr = 0x82E64770;
	sub_8227C158(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r8,464(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// rlwinm r9,r9,0,29,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// lwz r7,480(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r6,52(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwimi r6,r10,0,24,20
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r6.u64 & 0x700);
	// stw r6,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r6.u32);
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r6,r8,0,28,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r6.u64 & 0xFFF0);
	// stw r9,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r9.u32);
	// stw r6,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r6.u32);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r9,r7,0,0,28
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFF8) | (ctx.r9.u64 & 0xFFFFFFFF00000007);
	// lwz r30,504(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// stw r9,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r9.u32);
	// lwz r9,44(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r9,r30,0,0,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0xFFFFFFF0) | (ctx.r9.u64 & 0xFFFFFFFF0000000F);
	// stw r9,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r9.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r27,r9,0,20,23
	ctx.r27.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF00) | (ctx.r27.u64 & 0xFFFFFFFFFFFFF0FF);
	// lwz r10,508(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// stw r27,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r27.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwimi r11,r10,0,4,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFF0000000);
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// bl 0x824270f8
	ctx.lr = 0x82E647F0;
	sub_824270F8(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// rlwinm r11,r11,24,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x7;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e64828
	if (cr6.lt) goto loc_82E64828;
	// beq cr6,0x82e64820
	if (cr6.eq) goto loc_82E64820;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82E64818:
	// stw r11,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
	// b 0x82e6482c
	goto loc_82E6482C;
loc_82E64820:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82e64818
	goto loc_82E64818;
loc_82E64828:
	// stw r28,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r28.u32);
loc_82E6482C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E64838;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E6483C;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E64848;
	sub_82416B50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E64854;
	sub_82E64258(ctx, base);
	// b 0x82e651a4
	goto loc_82E651A4;
loc_82E64858:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e6492c
	if (!cr6.eq) goto loc_82E6492C;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e64884
	if (cr6.eq) goto loc_82E64884;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// b 0x82e64888
	goto loc_82E64888;
loc_82E64884:
	// stw r28,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r28.u32);
loc_82E64888:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e648a8
	if (cr6.eq) goto loc_82E648A8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E648A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r28.u32);
loc_82E648A8:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e648c8
	if (cr6.eq) goto loc_82E648C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E648C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r28.u32);
loc_82E648C8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64170
	ctx.lr = 0x82E648D8;
	sub_82E64170(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E648E4;
	sub_82416B50(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E648F8;
	sub_8241C438(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E64904;
	sub_82E642D0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r1,72
	ctx.r10.s64 = ctx.r1.s64 + 72;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E64914:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82e64914
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E64914;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// bl 0x8227c158
	ctx.lr = 0x82E64928;
	sub_8227C158(ctx, base);
	// b 0x82e651a4
	goto loc_82E651A4;
loc_82E6492C:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82e651a4
	if (cr6.eq) goto loc_82E651A4;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x82e64a40
	if (!cr6.eq) goto loc_82E64A40;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,31124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31124);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// beq cr6,0x82e6496c
	if (cr6.eq) goto loc_82E6496C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64964;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
loc_82E6496C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82427250
	ctx.lr = 0x82E6497C;
	sub_82427250(ctx, base);
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8227c158
	ctx.lr = 0x82E64988;
	sub_8227C158(ctx, base);
	// lwz r8,444(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r7,128(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// li r11,7
	ctx.r11.s64 = 7;
	// lwz r10,440(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwimi r7,r8,0,4,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFF0000000);
	// lwz r6,124(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r7,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r7.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwimi r10,r6,0,28,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xF) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r10,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r10.u32);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,372(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// rlwimi r9,r30,0,20,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0xF00) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r9,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r9.u32);
	// stb r11,240(r8)
	PPC_STORE_U8(ctx.r8.u32 + 240, ctx.r11.u8);
	// bl 0x82e64170
	ctx.lr = 0x82E649D4;
	sub_82E64170(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E649E0;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82443838
	ctx.lr = 0x82E649EC;
	sub_82443838(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64A08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E64A14;
	sub_82416B50(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,90
	ctx.r4.u64 = ctx.r4.u64 | 90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E64A28;
	sub_82416AC0(ctx, base);
loc_82E64A28:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64A3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e651a4
	goto loc_82E651A4;
loc_82E64A40:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e64bdc
	if (cr6.eq) goto loc_82E64BDC;
	// addi r30,r31,396
	ctx.r30.s64 = ctx.r31.s64 + 396;
	// addi r3,r31,460
	ctx.r3.s64 = ctx.r31.s64 + 460;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227c158
	ctx.lr = 0x82E64A60;
	sub_8227C158(ctx, base);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82e64a80
	if (!cr0.eq) goto loc_82E64A80;
	// lwz r10,480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r9,416(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// rlwimi r9,r10,0,0,28
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF8) | (ctx.r9.u64 & 0xFFFFFFFF00000007);
	// stw r9,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r9.u32);
loc_82E64A80:
	// stw r28,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r28.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e64b24
	if (!cr6.eq) goto loc_82E64B24;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82427250
	ctx.lr = 0x82E64AA0;
	sub_82427250(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E64AB0;
	sub_82A12C20(ctx, base);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r8,376(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// rlwinm r9,r9,0,29,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// lwz r6,404(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r7,416(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// clrlwi r9,r6,7
	ctx.r9.u64 = ctx.r6.u32 & 0x1FFFFFF;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,90
	ctx.r4.u64 = ctx.r4.u64 | 90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r8,20(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// rlwimi r8,r7,0,0,28
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFF8) | (ctx.r8.u64 & 0xFFFFFFFF00000007);
	// lwz r6,448(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// stw r8,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r8.u32);
	// stw r9,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r9.u32);
	// rlwimi r6,r10,10,21,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 10) & 0x700) | (ctx.r6.u64 & 0xFFFFFFFFFFFFF8FF);
	// lwz r11,31124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31124);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// stw r6,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r6.u32);
	// rlwimi r10,r11,4,16,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xFFF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFF000F);
	// stw r10,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r10.u32);
	// bl 0x82416ac0
	ctx.lr = 0x82E64B1C;
	sub_82416AC0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
loc_82E64B24:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64b44
	if (cr6.eq) goto loc_82E64B44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64B40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r28.u32);
loc_82E64B44:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64b64
	if (cr6.eq) goto loc_82E64B64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64B60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r28.u32);
loc_82E64B64:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E64B70;
	sub_82416B50(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824270f8
	ctx.lr = 0x82E64B80;
	sub_824270F8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64170
	ctx.lr = 0x82E64B90;
	sub_82E64170(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E64B98;
	sub_8241C448(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82443838
	ctx.lr = 0x82E64BB0;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E64BBC;
	sub_82E642D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E64BC8;
	sub_82E64258(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64BDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E64BDC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e65064
	if (cr0.eq) goto loc_82E65064;
	// addi r4,r31,396
	ctx.r4.s64 = ctx.r31.s64 + 396;
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r9,r4,64
	ctx.r9.s64 = ctx.r4.s64 + 64;
loc_82E64BFC:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82e64c1c
	if (!cr0.eq) goto loc_82E64C1C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82e64bfc
	if (!cr6.eq) goto loc_82E64BFC;
loc_82E64C1C:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82e64c28
	if (cr0.eq) goto loc_82E64C28;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82E64C28:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e65064
	if (!cr6.eq) goto loc_82E65064;
	// addi r3,r31,460
	ctx.r3.s64 = ctx.r31.s64 + 460;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E64C40;
	sub_82A12C20(ctx, base);
	// b 0x82e65064
	goto loc_82E65064;
loc_82E64C44:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e65078
	if (!cr6.eq) goto loc_82E65078;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// beq cr6,0x82e64c8c
	if (cr6.eq) goto loc_82E64C8C;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r9,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r9.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E64C78;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E64C7C;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E64C88;
	sub_82416B50(ctx, base);
	// b 0x82e65058
	goto loc_82E65058;
loc_82E64C8C:
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e64d18
	if (!cr6.eq) goto loc_82E64D18;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64cbc
	if (cr6.eq) goto loc_82E64CBC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64CB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r28.u32);
loc_82E64CBC:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64cdc
	if (cr6.eq) goto loc_82E64CDC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64CD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r28.u32);
loc_82E64CDC:
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E64CE4;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E64CF0;
	sub_82E642D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E64CFC;
	sub_82416B50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E64D08;
	sub_82E64258(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e65064
	goto loc_82E65064;
loc_82E64D18:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82e651a4
	if (cr6.eq) goto loc_82E651A4;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x82e64ed0
	if (!cr6.eq) goto loc_82E64ED0;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,90
	ctx.r4.u64 = ctx.r4.u64 | 90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E64D3C;
	sub_82416AC0(ctx, base);
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82e64d8c
	if (!cr6.eq) goto loc_82E64D8C;
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8227c158
	ctx.lr = 0x82E64D54;
	sub_8227C158(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,448(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r8,416(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r7,52(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// rlwimi r7,r10,0,24,20
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r7.u64 & 0x700);
	// stw r7,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r7.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r10,r9,0,28,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r10.u64 & 0xFFF0);
	// stw r10,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r10.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r11,r8,0,0,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF8) | (ctx.r11.u64 & 0xFFFFFFFF00000007);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// b 0x82e64de8
	goto loc_82E64DE8;
loc_82E64D8C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82e64dd4
	if (!cr6.eq) goto loc_82E64DD4;
	// addi r4,r31,460
	ctx.r4.s64 = ctx.r31.s64 + 460;
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// bl 0x8227c158
	ctx.lr = 0x82E64DA0;
	sub_8227C158(ctx, base);
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// rlwinm r11,r11,0,24,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF;
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r8,416(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// lwz r7,480(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// rlwimi r7,r8,0,0,28
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF8) | (ctx.r7.u64 & 0xFFFFFFFF00000007);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r7,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r7.u32);
	// rlwimi r11,r9,0,28,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r11.u64 & 0xFFF0);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// b 0x82e64de8
	goto loc_82E64DE8;
loc_82E64DD4:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82e64de8
	if (!cr6.eq) goto loc_82E64DE8;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r11,r11,28,20,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFF;
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
loc_82E64DE8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64170
	ctx.lr = 0x82E64DF8;
	sub_82E64170(ctx, base);
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64e1c
	if (cr6.eq) goto loc_82E64E1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64E14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
loc_82E64E1C:
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82e64e40
	if (cr6.lt) goto loc_82E64E40;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,12
	ctx.r10.s64 = 12;
	// bne cr6,0x82e64e38
	if (!cr6.eq) goto loc_82E64E38;
	// li r10,7
	ctx.r10.s64 = 7;
loc_82E64E38:
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// b 0x82e64e8c
	goto loc_82E64E8C;
loc_82E64E40:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,396
	ctx.r4.s64 = ctx.r31.s64 + 396;
	// bl 0x824270f8
	ctx.lr = 0x82E64E50;
	sub_824270F8(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E64E64;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E64E70;
	sub_82E642D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E64E7C;
	sub_82E64258(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E64E84;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E64E8C;
	sub_82443858(ctx, base);
loc_82E64E8C:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E64E98;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82443838
	ctx.lr = 0x82E64EA4;
	sub_82443838(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64EC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E64ECC;
	sub_82416B50(ctx, base);
	// b 0x82e64a28
	goto loc_82E64A28;
loc_82E64ED0:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e65058
	if (cr6.eq) goto loc_82E65058;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82e64f90
	if (!cr6.eq) goto loc_82E64F90;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,90
	ctx.r4.u64 = ctx.r4.u64 | 90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E64EF8;
	sub_82416AC0(ctx, base);
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82e64f48
	if (!cr6.eq) goto loc_82E64F48;
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8227c158
	ctx.lr = 0x82E64F10;
	sub_8227C158(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,448(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r8,416(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r7,52(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// rlwimi r7,r10,0,24,20
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r7.u64 & 0x700);
	// stw r7,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r7.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r10,r9,0,28,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r10.u64 & 0xFFF0);
	// stw r10,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r10.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r11,r8,0,0,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF8) | (ctx.r11.u64 & 0xFFFFFFFF00000007);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// b 0x82e64fa8
	goto loc_82E64FA8;
loc_82E64F48:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82e64fa8
	if (!cr6.eq) goto loc_82E64FA8;
	// addi r4,r31,460
	ctx.r4.s64 = ctx.r31.s64 + 460;
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// bl 0x8227c158
	ctx.lr = 0x82E64F5C;
	sub_8227C158(ctx, base);
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// rlwinm r11,r11,0,24,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF;
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r8,416(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// lwz r7,480(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// rlwimi r7,r8,0,0,28
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF8) | (ctx.r7.u64 & 0xFFFFFFFF00000007);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r7,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r7.u32);
	// rlwimi r11,r9,0,28,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r11.u64 & 0xFFF0);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// b 0x82e64fa8
	goto loc_82E64FA8;
loc_82E64F90:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e64fa8
	if (!cr6.eq) goto loc_82E64FA8;
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// addi r4,r31,460
	ctx.r4.s64 = ctx.r31.s64 + 460;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E64FA8;
	sub_82A12C20(ctx, base);
loc_82E64FA8:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64fcc
	if (cr6.eq) goto loc_82E64FCC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64FC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r28.u32);
loc_82E64FCC:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e64fec
	if (cr6.eq) goto loc_82E64FEC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E64FE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r28.u32);
loc_82E64FEC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E64FF8;
	sub_82416B50(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,396
	ctx.r4.s64 = ctx.r31.s64 + 396;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824270f8
	ctx.lr = 0x82E65008;
	sub_824270F8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64170
	ctx.lr = 0x82E65018;
	sub_82E64170(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E65020;
	sub_8241C448(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82443838
	ctx.lr = 0x82E65038;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E65044;
	sub_82E642D0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E65058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E65058:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E65064;
	sub_82E64258(ctx, base);
loc_82E65064:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E6506C;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E65074;
	sub_82443858(ctx, base);
	// b 0x82e651a4
	goto loc_82E651A4;
loc_82E65078:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e651a4
	if (cr6.eq) goto loc_82E651A4;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r30,r10,89
	ctx.r30.u64 = ctx.r10.u64 | 89;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82e650ac
	if (!cr6.eq) goto loc_82E650AC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E650A4;
	sub_82443838(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e650cc
	goto loc_82E650CC;
loc_82E650AC:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r30,r10,90
	ctx.r30.u64 = ctx.r10.u64 | 90;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82e650e8
	if (!cr6.eq) goto loc_82E650E8;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E650C8;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E650CC:
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82443838
	ctx.lr = 0x82E650D4;
	sub_82443838(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E650E4;
	sub_82416AC0(ctx, base);
	// b 0x82e651a4
	goto loc_82E651A4;
loc_82E650E8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,84
	ctx.r10.u64 = ctx.r10.u64 | 84;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e65100
	if (!cr6.eq) goto loc_82E65100;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e65114
	goto loc_82E65114;
loc_82E65100:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,85
	ctx.r10.u64 = ctx.r10.u64 | 85;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e65130
	if (!cr6.eq) goto loc_82E65130;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82E65114:
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E6512C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e651a4
	goto loc_82E651A4;
loc_82E65130:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,91
	ctx.r10.u64 = ctx.r10.u64 | 91;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e65150
	if (!cr6.eq) goto loc_82E65150;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// b 0x82e651a4
	goto loc_82E651A4;
loc_82E65150:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,109
	ctx.r10.u64 = ctx.r10.u64 | 109;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e65178
	if (!cr6.eq) goto loc_82E65178;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E6516C;
	sub_82E64258(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e6519c
	goto loc_82E6519C;
loc_82E65178:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,110
	ctx.r10.u64 = ctx.r10.u64 | 110;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e651a4
	if (!cr6.eq) goto loc_82E651A4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E65194;
	sub_82E64258(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E6519C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64170
	ctx.lr = 0x82E651A4;
	sub_82E64170(ctx, base);
loc_82E651A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E651B0"))) PPC_WEAK_FUNC(sub_82E651B0);
PPC_FUNC_IMPL(__imp__sub_82E651B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E651B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bgt cr6,0x82e656e8
	if (cr6.gt) goto loc_82E656E8;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-26520
	ctx.r12.s64 = ctx.r12.s64 + -26520;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// addi r12,r12,20984
	ctx.r12.s64 = ctx.r12.s64 + 20984;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E65238;
	case 1:
		goto loc_82E65364;
	case 2:
		goto loc_82E653D0;
	case 3:
		goto loc_82E651F8;
	case 4:
		goto loc_82E656BC;
	case 5:
		goto loc_82E656E8;
	case 6:
		goto loc_82E653FC;
	case 7:
		goto loc_82E6546C;
	case 8:
		goto loc_82E654FC;
	case 9:
		goto loc_82E65578;
	case 10:
		goto loc_82E656E8;
	case 11:
		goto loc_82E656E8;
	case 12:
		goto loc_82E656E8;
	case 13:
		goto loc_82E6560C;
	case 14:
		goto loc_82E656E8;
	case 15:
		goto loc_82E65618;
	case 16:
		goto loc_82E65650;
	default:
		return;
	}
loc_82E651F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47360
	ctx.lr = 0x82E65200;
	sub_82E47360(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r4.u32);
	// beq 0x82e65214
	if (cr0.eq) goto loc_82E65214;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E65214;
	sub_821B1B88(ctx, base);
loc_82E65214:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E65220;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E6522C;
	sub_82E64258(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E65234;
	sub_8241C438(ctx, base);
	// b 0x82e656e8
	goto loc_82E656E8;
loc_82E65238:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r30,r31,396
	ctx.r30.s64 = ctx.r31.s64 + 396;
	// li r9,2
	ctx.r9.s64 = 2;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e652e4
	if (!cr0.eq) goto loc_82E652E4;
	// addi r4,r31,460
	ctx.r4.s64 = ctx.r31.s64 + 460;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c158
	ctx.lr = 0x82E65258;
	sub_8227C158(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E65268:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82e65268
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E65268;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c158
	ctx.lr = 0x82E6527C;
	sub_8227C158(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r9,448(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// lwz r8,376(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// ori r11,r11,32769
	ctx.r11.u64 = ctx.r11.u64 | 32769;
	// lwz r7,400(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// rlwinm r9,r9,0,24,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwimi r6,r11,12,16,19
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r11.u32, 12) & 0xF000) | (ctx.r6.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r9,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r9.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwimi r6,r11,12,3,4
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r11.u32, 12) & 0x18000000) | (ctx.r6.u64 & 0xFFFFFFFFE7FFFFFF);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r29,416(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r28,480(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwimi r10,r7,0,28,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r10.u64 & 0xFFF0);
	// rlwimi r28,r29,0,0,28
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0xFFFFFFF8) | (ctx.r28.u64 & 0xFFFFFFFF00000007);
	// stw r10,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r10.u32);
	// stw r6,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r6.u32);
	// stw r28,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r28.u32);
	// bl 0x824270f8
	ctx.lr = 0x82E652E0;
	sub_824270F8(ctx, base);
	// li r9,3
	ctx.r9.s64 = 3;
loc_82E652E4:
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r5,392(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r10,16
	ctx.r10.s64 = 16;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82388118
	ctx.lr = 0x82E6530C;
	sub_82388118(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e65320
	if (cr0.eq) goto loc_82E65320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E65320;
	sub_821B1B88(ctx, base);
loc_82E65320:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E6532C;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E65338;
	sub_82E64258(ctx, base);
loc_82E65338:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E65340;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E65348;
	sub_82443858(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E65350;
	sub_8241C438(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E6535C;
	sub_82E642D0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e656ec
	goto loc_82E656EC;
loc_82E65364:
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82e63f90
	ctx.lr = 0x82E65370;
	sub_82E63F90(ctx, base);
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// rlwinm r11,r11,0,21,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(ctx.r11.u32, 1024, xer);
	// bne cr6,0x82e65390
	if (!cr6.eq) goto loc_82E65390;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r11,r11,28,20,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFF;
	// stw r11,304(r3)
	PPC_STORE_U32(ctx.r3.u32 + 304, ctx.r11.u32);
loc_82E65390:
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e653a4
	if (cr6.eq) goto loc_82E653A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E653A4;
	sub_821B1B88(ctx, base);
loc_82E653A4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E653B0;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E653BC;
	sub_82E64258(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64170
	ctx.lr = 0x82E653CC;
	sub_82E64170(ctx, base);
	// b 0x82e65338
	goto loc_82E65338;
loc_82E653D0:
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E653E0;
	sub_8241C438(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E653EC;
	sub_82E642D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E653F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E653F8;
	sub_82416B50(ctx, base);
	// b 0x82e656e8
	goto loc_82E656E8;
loc_82E653FC:
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82444780
	ctx.lr = 0x82E65410;
	sub_82444780(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82e84f08
	ctx.lr = 0x82E65430;
	sub_82E84F08(ctx, base);
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// rlwinm r11,r11,0,21,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(ctx.r11.u32, 1024, xer);
	// bne cr6,0x82e65450
	if (!cr6.eq) goto loc_82E65450;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r4,r11,28,20,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFF;
	// bl 0x82e83bf8
	ctx.lr = 0x82E65450;
	sub_82E83BF8(ctx, base);
loc_82E65450:
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e65464
	if (cr6.eq) goto loc_82E65464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E65464;
	sub_821B1B88(ctx, base);
loc_82E65464:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e653f0
	goto loc_82E653F0;
loc_82E6546C:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,528(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r8,448(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// addi r4,r31,396
	ctx.r4.s64 = ctx.r31.s64 + 396;
	// rlwimi r11,r9,4,16,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFF000F);
	// lwz r9,376(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// rlwimi r8,r10,10,21,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 10) & 0x700) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF8FF);
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r8,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r8.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// rlwimi r11,r10,0,0,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF8) | (ctx.r11.u64 & 0xFFFFFFFF00000007);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// bl 0x824270f8
	ctx.lr = 0x82E654B0;
	sub_824270F8(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82E654B8;
	sub_8235A910(ctx, base);
	// stw r3,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r3.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-26524
	ctx.r4.s64 = ctx.r11.s64 + -26524;
	// bl 0x8241ea10
	ctx.lr = 0x82E654CC;
	sub_8241EA10(ctx, base);
	// lwz r4,352(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e654e0
	if (cr6.eq) goto loc_82E654E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E654E0;
	sub_821B1B88(ctx, base);
loc_82E654E0:
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// bl 0x8241e9c8
	ctx.lr = 0x82E654E8;
	sub_8241E9C8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// bl 0x8241eec0
	ctx.lr = 0x82E654F4;
	sub_8241EEC0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82e656e0
	goto loc_82E656E0;
loc_82E654FC:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428078
	ctx.lr = 0x82E65504;
	sub_82428078(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e656e8
	if (cr0.eq) goto loc_82E656E8;
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e65530
	if (cr6.eq) goto loc_82E65530;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E65528;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
loc_82E65530:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r11,r11,0,29,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// stw r10,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// bl 0x82e64258
	ctx.lr = 0x82E65550;
	sub_82E64258(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E65558;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E65560;
	sub_82443858(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E65568;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E65574;
	sub_82E642D0(ctx, base);
	// b 0x82e656dc
	goto loc_82E656DC;
loc_82E65578:
	// bl 0x8241c438
	ctx.lr = 0x82E6557C;
	sub_8241C438(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e642d0
	ctx.lr = 0x82E65588;
	sub_82E642D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E65594;
	sub_82E64258(ctx, base);
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82e655fc
	if (!cr6.eq) goto loc_82E655FC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E655AC;
	sub_82E47200(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427250
	ctx.lr = 0x82E655BC;
	sub_82427250(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8227c158
	ctx.lr = 0x82E655C8;
	sub_8227C158(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,148(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// lwz r8,52(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// rlwimi r8,r10,0,24,20
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r8.u64 & 0x700);
	// stw r8,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r8.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r11,r9,0,28,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r11.u64 & 0xFFF0);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x824270f8
	ctx.lr = 0x82E655FC;
	sub_824270F8(ctx, base);
loc_82E655FC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// b 0x82e656e8
	goto loc_82E656E8;
loc_82E6560C:
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// b 0x82e656e8
	goto loc_82E656E8;
loc_82E65618:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E65624;
	sub_82E64258(ctx, base);
loc_82E65624:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E65628:
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E65648;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e656ec
	goto loc_82E656EC;
loc_82E65650:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e64258
	ctx.lr = 0x82E6565C;
	sub_82E64258(ctx, base);
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// addi r4,r31,396
	ctx.r4.s64 = ctx.r31.s64 + 396;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r9,r4,64
	ctx.r9.s64 = ctx.r4.s64 + 64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_82E65674:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82e65694
	if (!cr0.eq) goto loc_82E65694;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82e65674
	if (!cr6.eq) goto loc_82E65674;
loc_82E65694:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82e656a0
	if (cr0.eq) goto loc_82E656A0;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E656A0:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e65624
	if (!cr6.eq) goto loc_82E65624;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E656B4;
	sub_82A12C20(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e65628
	goto loc_82E65628;
loc_82E656BC:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x82307b00
	ctx.lr = 0x82E656C4;
	sub_82307B00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e656e8
	if (cr0.eq) goto loc_82E656E8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824219f0
	ctx.lr = 0x82E656DC;
	sub_824219F0(ctx, base);
loc_82E656DC:
	// li r11,12
	ctx.r11.s64 = 12;
loc_82E656E0:
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E656E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E656EC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E656F4"))) PPC_WEAK_FUNC(sub_82E656F4);
PPC_FUNC_IMPL(__imp__sub_82E656F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E656F8"))) PPC_WEAK_FUNC(sub_82E656F8);
PPC_FUNC_IMPL(__imp__sub_82E656F8) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E65710;
	sub_8241DDC0(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-26072
	ctx.r10.s64 = ctx.r10.s64 + -26072;
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E6574C"))) PPC_WEAK_FUNC(sub_82E6574C);
PPC_FUNC_IMPL(__imp__sub_82E6574C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E65750"))) PPC_WEAK_FUNC(sub_82E65750);
PPC_FUNC_IMPL(__imp__sub_82E65750) {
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
	// li r3,532
	ctx.r3.s64 = 532;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E65774;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e6578c
	if (cr0.eq) goto loc_82E6578C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e85040
	ctx.lr = 0x82E65788;
	sub_82E85040(ctx, base);
	// b 0x82e65790
	goto loc_82E65790;
loc_82E6578C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E65790:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E657A8"))) PPC_WEAK_FUNC(sub_82E657A8);
PPC_FUNC_IMPL(__imp__sub_82E657A8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8222ff38
	ctx.lr = 0x82E657CC;
	sub_8222FF38(ctx, base);
	// li r11,508
	ctx.r11.s64 = 508;
	// fctidz f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfiwx f0,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.f0.u32);
	// bl 0x8222fe90
	ctx.lr = 0x82E657E0;
	sub_8222FE90(ctx, base);
	// li r11,512
	ctx.r11.s64 = 512;
	// fctidz f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfiwx f0,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.f0.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E65804"))) PPC_WEAK_FUNC(sub_82E65804);
PPC_FUNC_IMPL(__imp__sub_82E65804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E65808"))) PPC_WEAK_FUNC(sub_82E65808);
PPC_FUNC_IMPL(__imp__sub_82E65808) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e658c8
	if (cr6.eq) goto loc_82E658C8;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x82e6589c
	if (cr0.eq) goto loc_82E6589C;
	// bl 0x82427ad0
	ctx.lr = 0x82E65844;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427d68
	ctx.lr = 0x82E65854;
	sub_82427D68(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,4688
	ctx.r4.s64 = 4688;
	// lfs f2,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82428168
	ctx.lr = 0x82E65874;
	sub_82428168(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427ef0
	ctx.lr = 0x82E65884;
	sub_82427EF0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E65894;
	sub_82427FC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82e658c0
	goto loc_82E658C0;
loc_82E6589C:
	// bl 0x82427ef0
	ctx.lr = 0x82E658A0;
	sub_82427EF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E658AC;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E658BC;
	sub_82427FC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E658C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E658C8;
	sub_82E47228(ctx, base);
loc_82E658C8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E658E0"))) PPC_WEAK_FUNC(sub_82E658E0);
PPC_FUNC_IMPL(__imp__sub_82E658E0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E658FC;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x82e65930
	if (cr6.eq) goto loc_82E65930;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// beq cr6,0x82e6591c
	if (cr6.eq) goto loc_82E6591C;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e65938
	goto loc_82E65938;
loc_82E6591C:
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82427ad0
	ctx.lr = 0x82E65924;
	sub_82427AD0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lfs f1,7240(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7240);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82e65944
	goto loc_82E65944;
loc_82E65930:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r4,4
	ctx.r4.s64 = 4;
loc_82E65938:
	// bl 0x82427ad0
	ctx.lr = 0x82E6593C;
	sub_82427AD0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
loc_82E65944:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428dc0
	ctx.lr = 0x82E65950;
	sub_82428DC0(ctx, base);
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

__attribute__((alias("__imp__sub_82E65964"))) PPC_WEAK_FUNC(sub_82E65964);
PPC_FUNC_IMPL(__imp__sub_82E65964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E65968"))) PPC_WEAK_FUNC(sub_82E65968);
PPC_FUNC_IMPL(__imp__sub_82E65968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,512(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 512);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// blt cr6,0x82e65984
	if (cr6.lt) goto loc_82E65984;
	// lwz r10,508(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 508);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// ble cr6,0x82e65994
	if (!cr6.gt) goto loc_82E65994;
loc_82E65984:
	// lwz r9,428(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// rlwimi r9,r10,17,7,14
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0x1FE0000) | (ctx.r9.u64 & 0xFFFFFFFFFE01FFFF);
	// stw r9,428(r11)
	PPC_STORE_U32(ctx.r11.u32 + 428, ctx.r9.u32);
	// b 0x82e659a0
	goto loc_82E659A0;
loc_82E65994:
	// lwz r10,428(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// rlwimi r10,r4,17,7,14
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 17) & 0x1FE0000) | (ctx.r10.u64 & 0xFFFFFFFFFE01FFFF);
	// stw r10,428(r11)
	PPC_STORE_U32(ctx.r11.u32 + 428, ctx.r10.u32);
loc_82E659A0:
	// lwz r3,412(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,428(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// lwz r11,516(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 516);
	// rlwinm r10,r10,15,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0xFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// b 0x824546e0
	sub_824546E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E659C4"))) PPC_WEAK_FUNC(sub_82E659C4);
PPC_FUNC_IMPL(__imp__sub_82E659C4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E659C8"))) PPC_WEAK_FUNC(sub_82E659C8);
PPC_FUNC_IMPL(__imp__sub_82E659C8) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E659EC;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e65a58
	if (cr6.lt) goto loc_82E65A58;
	// beq cr6,0x82e65a38
	if (cr6.eq) goto loc_82E65A38;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bne cr6,0x82e65a90
	if (!cr6.eq) goto loc_82E65A90;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r10,476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwimi r10,r9,0,4,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFF0000000);
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r10,476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// rlwinm r11,r11,28,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFFFF000;
	// addis r11,r11,-24576
	ctx.r11.s64 = ctx.r11.s64 + -1610612736;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,4,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFF0000000);
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// b 0x82e65a90
	goto loc_82E65A90;
loc_82E65A38:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// lwz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// lwz r9,428(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwimi r9,r11,17,7,14
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 17) & 0x1FE0000) | (ctx.r9.u64 & 0xFFFFFFFFFE01FFFF);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// b 0x82e65a90
	goto loc_82E65A90;
loc_82E65A58:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,488(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// rlwimi r10,r11,25,0,6
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 25) & 0xFE000000) | (ctx.r10.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r10,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r10.u32);
	// rlwinm r11,r10,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r4,r11,148
	ctx.r4.s64 = ctx.r11.s64 + 148;
	// bl 0x82e657a8
	ctx.lr = 0x82E65A7C;
	sub_82E657A8(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e65a90
	if (cr0.eq) goto loc_82E65A90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,520(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// bl 0x82e65968
	ctx.lr = 0x82E65A90;
	sub_82E65968(ctx, base);
loc_82E65A90:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,428
	ctx.r4.s64 = ctx.r31.s64 + 428;
	// bl 0x824270f8
	ctx.lr = 0x82E65AA0;
	sub_824270F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E65AB8"))) PPC_WEAK_FUNC(sub_82E65AB8);
PPC_FUNC_IMPL(__imp__sub_82E65AB8) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e65ba8
	if (cr6.eq) goto loc_82E65BA8;
	// lwz r11,376(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 376);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r9,468(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 468);
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// xor r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// rlwinm. r7,r7,0,24,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xF0;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// xor r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// rlwinm. r7,r7,0,20,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xF00;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,472(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// xor r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r7,r7,0,20,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xF00;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// xor r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r7,r7,0,24,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xF0;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi. r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,4,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xF000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xF0000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,8,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xF00000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,12,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xF0000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e65b68
	if (!cr0.eq) goto loc_82E65B68;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r11,r11,0,16,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e65b6c
	if (cr0.eq) goto loc_82E65B6C;
loc_82E65B68:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82E65B6C:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E65B74;
	sub_824458C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e65ba8
	if (cr0.eq) goto loc_82E65BA8;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82e65ba0
	if (cr0.eq) goto loc_82E65BA0;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// b 0x82e65ba4
	goto loc_82E65BA4;
loc_82E65BA0:
	// ori r4,r4,56
	ctx.r4.u64 = ctx.r4.u64 | 56;
loc_82E65BA4:
	// bctrl 
	ctx.lr = 0x82E65BA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E65BA8:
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

__attribute__((alias("__imp__sub_82E65BBC"))) PPC_WEAK_FUNC(sub_82E65BBC);
PPC_FUNC_IMPL(__imp__sub_82E65BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E65BC0"))) PPC_WEAK_FUNC(sub_82E65BC0);
PPC_FUNC_IMPL(__imp__sub_82E65BC0) {
	PPC_FUNC_PROLOGUE();
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r8,60(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r9,488(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 488);
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// stw r9,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,428(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 428);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r9,r8,0,15,6
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFE01FFFF) | (ctx.r9.u64 & 0x1FE0000);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,468(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 468);
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// rlwimi r8,r9,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,468(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 468);
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// rlwimi r8,r9,0,20,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r8,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r8,r9,0,20,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r8,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r8,r9,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,468(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 468);
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// rlwimi r8,r9,0,28,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r8,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r8,r9,0,4,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF000000) | (ctx.r8.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r8,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r9,r8,0,4,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFF0000000);
	// stw r9,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r8,r9,0,8,11
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF00000) | (ctx.r8.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r8,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r8,r9,0,12,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0000) | (ctx.r8.u64 & 0xFFFFFFFFFFF0FFFF);
	// stw r8,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r8,r9,0,16,19
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF000) | (ctx.r8.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r8,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwimi r8,r9,0,28,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r8,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,428(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 428);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r9,r8,0,24,19
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFF0FF) | (ctx.r9.u64 & 0xF00);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r10,476(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwimi r10,r9,0,4,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFF0000000);
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E65CF8"))) PPC_WEAK_FUNC(sub_82E65CF8);
PPC_FUNC_IMPL(__imp__sub_82E65CF8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82e65e9c
	if (cr6.gt) goto loc_82E65E9C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-26088
	ctx.r12.s64 = ctx.r12.s64 + -26088;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// nop 
	// addi r12,r12,23880
	ctx.r12.s64 = ctx.r12.s64 + 23880;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E65D48;
	case 1:
		goto loc_82E65E9C;
	case 2:
		goto loc_82E65E9C;
	case 3:
		goto loc_82E65D90;
	case 4:
		goto loc_82E65E9C;
	case 5:
		goto loc_82E65E9C;
	case 6:
		goto loc_82E65EC4;
	case 7:
		goto loc_82E65F10;
	case 8:
		goto loc_82E65F1C;
	case 9:
		goto loc_82E65F3C;
	default:
		return;
	}
loc_82E65D48:
	// addi r3,r31,428
	ctx.r3.s64 = ctx.r31.s64 + 428;
	// lwz r4,492(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// bl 0x82e65750
	ctx.lr = 0x82E65D54;
	sub_82E65750(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e65d68
	if (cr0.eq) goto loc_82E65D68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E65D68;
	sub_821B1B88(ctx, base);
loc_82E65D68:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E65D78;
	sub_82E68168(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E65D80;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E65D88;
	sub_82443858(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e65ea0
	goto loc_82E65EA0;
loc_82E65D90:
	// bl 0x8241cc38
	ctx.lr = 0x82E65D94;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e65eb4
	if (!cr6.eq) goto loc_82E65EB4;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lis r8,35
	ctx.r8.s64 = 2293760;
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// lis r9,35
	ctx.r9.s64 = 2293760;
	// rlwinm r11,r11,20,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFF00000;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// rlwinm r10,r10,28,0,3
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xF0000000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// srawi r10,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 28;
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// addi r11,r31,504
	ctx.r11.s64 = ctx.r31.s64 + 504;
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
	// addi r10,r31,500
	ctx.r10.s64 = ctx.r31.s64 + 500;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,229
	ctx.r9.u64 = ctx.r9.u64 | 229;
	// ori r11,r8,235
	ctx.r11.u64 = ctx.r8.u64 | 235;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82444780
	ctx.lr = 0x82E65DF8;
	sub_82444780(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,492(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// li r8,0
	ctx.r8.s64 = 0;
	// ld r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// ld r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x82e47aa8
	ctx.lr = 0x82E65E20;
	sub_82E47AA8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e65e34
	if (cr0.eq) goto loc_82E65E34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E65E34;
	sub_821B1B88(ctx, base);
loc_82E65E34:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E65E50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E65E58;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E65E60;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E65E68;
	sub_82443858(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E65E78;
	sub_82E68168(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e658e0
	ctx.lr = 0x82E65E80;
	sub_82E658E0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241d158
	ctx.lr = 0x82E65E90;
	sub_8241D158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E65E9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E65EA0:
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
loc_82E65EB4:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// b 0x82e65e9c
	goto loc_82E65E9C;
loc_82E65EC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47360
	ctx.lr = 0x82E65ECC;
	sub_82E47360(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r4.u32);
	// beq 0x82e65ee0
	if (cr0.eq) goto loc_82E65EE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E65EE0;
	sub_821B1B88(ctx, base);
loc_82E65EE0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E65EF0;
	sub_82E68168(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E65EFC;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E65F08;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E65F0C;
	sub_8241C438(ctx, base);
	// b 0x82e65e9c
	goto loc_82E65E9C;
loc_82E65F10:
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// b 0x82e65e9c
	goto loc_82E65E9C;
loc_82E65F1C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E65F2C;
	sub_82E68168(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// b 0x82e65ea0
	goto loc_82E65EA0;
loc_82E65F3C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E65F4C;
	sub_82E68168(ctx, base);
	// addi r11,r31,428
	ctx.r11.s64 = ctx.r31.s64 + 428;
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r11,64
	ctx.r8.s64 = ctx.r11.s64 + 64;
loc_82E65F5C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e65f7c
	if (!cr0.eq) goto loc_82E65F7C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e65f5c
	if (!cr6.eq) goto loc_82E65F5C;
loc_82E65F7C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e65f88
	if (cr0.eq) goto loc_82E65F88;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E65F88:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e65fb8
	if (!cr6.eq) goto loc_82E65FB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65bc0
	ctx.lr = 0x82E65F9C;
	sub_82E65BC0(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,87
	ctx.r4.u64 = ctx.r4.u64 | 87;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E65FB0;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e65fbc
	goto loc_82E65FBC;
loc_82E65FB8:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E65FBC:
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e65ea0
	goto loc_82E65EA0;
}

__attribute__((alias("__imp__sub_82E65FC8"))) PPC_WEAK_FUNC(sub_82E65FC8);
PPC_FUNC_IMPL(__imp__sub_82E65FC8) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E65FE8;
	sub_82E68168(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e658e0
	ctx.lr = 0x82E65FF0;
	sub_82E658E0(ctx, base);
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

__attribute__((alias("__imp__sub_82E66004"))) PPC_WEAK_FUNC(sub_82E66004);
PPC_FUNC_IMPL(__imp__sub_82E66004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E66008"))) PPC_WEAK_FUNC(sub_82E66008);
PPC_FUNC_IMPL(__imp__sub_82E66008) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66030;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,496(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E66040;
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

__attribute__((alias("__imp__sub_82E66054"))) PPC_WEAK_FUNC(sub_82E66054);
PPC_FUNC_IMPL(__imp__sub_82E66054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E66058"))) PPC_WEAK_FUNC(sub_82E66058);
PPC_FUNC_IMPL(__imp__sub_82E66058) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e660a0
	if (!cr6.eq) goto loc_82E660A0;
	// bl 0x8241cc38
	ctx.lr = 0x82E6607C;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// blt cr6,0x82e660a0
	if (cr6.lt) goto loc_82E660A0;
	// beq cr6,0x82e66098
	if (cr6.eq) goto loc_82E66098;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bge cr6,0x82e660a0
	if (!cr6.lt) goto loc_82E660A0;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82e6609c
	goto loc_82E6609C;
loc_82E66098:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82E6609C:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E660A0:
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

__attribute__((alias("__imp__sub_82E660B4"))) PPC_WEAK_FUNC(sub_82E660B4);
PPC_FUNC_IMPL(__imp__sub_82E660B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E660B8"))) PPC_WEAK_FUNC(sub_82E660B8);
PPC_FUNC_IMPL(__imp__sub_82E660B8) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e660f4
	if (!cr6.eq) goto loc_82E660F4;
	// bl 0x82330c78
	ctx.lr = 0x82E660DC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E660EC;
	sub_82441700(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E660F4:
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

__attribute__((alias("__imp__sub_82E66108"))) PPC_WEAK_FUNC(sub_82E66108);
PPC_FUNC_IMPL(__imp__sub_82E66108) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,248(r3)
	PPC_STORE_U32(ctx.r3.u32 + 248, ctx.r4.u32);
	// stw r4,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e6619c
	if (cr6.eq) goto loc_82E6619C;
	// bl 0x8241cc38
	ctx.lr = 0x82E66130;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bge cr6,0x82e66194
	if (!cr6.lt) goto loc_82E66194;
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e66194
	if (cr6.eq) goto loc_82E66194;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// li r5,129
	ctx.r5.s64 = 129;
	// li r4,30
	ctx.r4.s64 = 30;
	// rlwinm r11,r11,15,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66168;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,30
	ctx.r11.s64 = 30;
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// rlwinm r11,r11,15,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// addi r11,r11,-30
	ctx.r11.s64 = ctx.r11.s64 + -30;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E66188;
	sub_824546E0(ctx, base);
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// rlwinm r11,r11,15,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
loc_82E66194:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e658e0
	ctx.lr = 0x82E6619C;
	sub_82E658E0(ctx, base);
loc_82E6619C:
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

__attribute__((alias("__imp__sub_82E661B0"))) PPC_WEAK_FUNC(sub_82E661B0);
PPC_FUNC_IMPL(__imp__sub_82E661B0) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r4,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e66284
	if (cr6.eq) goto loc_82E66284;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e659c8
	ctx.lr = 0x82E661E4;
	sub_82E659C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E661EC;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bge cr6,0x82e66264
	if (!cr6.lt) goto loc_82E66264;
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e66264
	if (cr6.eq) goto loc_82E66264;
	// lwz r11,488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// addi r4,r11,148
	ctx.r4.s64 = ctx.r11.s64 + 148;
	// bl 0x82e657a8
	ctx.lr = 0x82E66214;
	sub_82E657A8(ctx, base);
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r4,r10,16
	ctx.r4.u64 = ctx.r10.u32 & 0xFFFF;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66238;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// addi r30,r31,428
	ctx.r30.s64 = ctx.r31.s64 + 428;
	// rlwinm r4,r10,15,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0xFF;
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// bl 0x82e65968
	ctx.lr = 0x82E66254;
	sub_82E65968(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824270f8
	ctx.lr = 0x82E66264;
	sub_824270F8(ctx, base);
loc_82E66264:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65808
	ctx.lr = 0x82E66274;
	sub_82E65808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E66284;
	sub_82E68168(ctx, base);
loc_82E66284:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E6629C"))) PPC_WEAK_FUNC(sub_82E6629C);
PPC_FUNC_IMPL(__imp__sub_82E6629C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E662A0"))) PPC_WEAK_FUNC(sub_82E662A0);
PPC_FUNC_IMPL(__imp__sub_82E662A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,252(r11)
	PPC_STORE_U32(ctx.r11.u32 + 252, ctx.r4.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e659c8
	sub_82E659C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E662BC"))) PPC_WEAK_FUNC(sub_82E662BC);
PPC_FUNC_IMPL(__imp__sub_82E662BC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E662C0"))) PPC_WEAK_FUNC(sub_82E662C0);
PPC_FUNC_IMPL(__imp__sub_82E662C0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e662fc
	if (!cr6.eq) goto loc_82E662FC;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8241cc38
	ctx.lr = 0x82E662E4;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x82e662fc
	if (cr6.lt) goto loc_82E662FC;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bgt cr6,0x82e662fc
	if (cr6.gt) goto loc_82E662FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e658e0
	ctx.lr = 0x82E662FC;
	sub_82E658E0(ctx, base);
loc_82E662FC:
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

__attribute__((alias("__imp__sub_82E66310"))) PPC_WEAK_FUNC(sub_82E66310);
PPC_FUNC_IMPL(__imp__sub_82E66310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E66318;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E6633C;
	sub_82E46F80(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r28,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stw r29,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r26,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r26.u32);
	// li r11,30
	ctx.r11.s64 = 30;
	// stb r27,532(r31)
	PPC_STORE_U8(ctx.r31.u32 + 532, ctx.r27.u8);
	// addi r10,r10,-25936
	ctx.r10.s64 = ctx.r10.s64 + -25936;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// addi r9,r9,-25948
	ctx.r9.s64 = ctx.r9.s64 + -25948;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// li r8,129
	ctx.r8.s64 = 129;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r30,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r30.u32);
	// addi r3,r31,428
	ctx.r3.s64 = ctx.r31.s64 + 428;
	// stw r30,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r8,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r8.u32);
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82E663A4;
	sub_82A12C20(ctx, base);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// addi r4,r11,148
	ctx.r4.s64 = ctx.r11.s64 + 148;
	// bl 0x82e657a8
	ctx.lr = 0x82E663BC;
	sub_82E657A8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r31,404
	ctx.r10.s64 = ctx.r31.s64 + 404;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E663C8:
	// stw r30,-16(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16, ctx.r30.u32);
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82e663c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E663C8;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r30.u32);
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,15,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E663F8"))) PPC_WEAK_FUNC(sub_82E663F8);
PPC_FUNC_IMPL(__imp__sub_82E663F8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,400(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e66480
	if (cr6.eq) goto loc_82E66480;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E66424;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e66480
	if (cr0.eq) goto loc_82E66480;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E6643C;
	sub_821BABE8(ctx, base);
	// lwz r11,472(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 472);
	// lwz r10,428(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 428);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r11,r11,28,0,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xF0000000;
	// rlwinm r10,r10,20,0,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 20) & 0xFFF00000;
	// srawi r6,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// srawi r5,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 28;
	// bl 0x82441428
	ctx.lr = 0x82E66464;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E66470;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E66480;
	sub_821BABE8(ctx, base);
loc_82E66480:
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

__attribute__((alias("__imp__sub_82E66498"))) PPC_WEAK_FUNC(sub_82E66498);
PPC_FUNC_IMPL(__imp__sub_82E66498) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e66538
	if (cr6.eq) goto loc_82E66538;
	// lwz r3,408(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e664d4
	if (cr6.eq) goto loc_82E664D4;
	// lwz r11,60(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 60);
	// rlwinm r4,r11,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// bl 0x824546e0
	ctx.lr = 0x82E664D4;
	sub_824546E0(ctx, base);
loc_82E664D4:
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e664f8
	if (cr6.eq) goto loc_82E664F8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,516(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// rlwinm r11,r11,15,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E664F8;
	sub_824546E0(ctx, base);
loc_82E664F8:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e66518
	if (cr6.eq) goto loc_82E66518;
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E66518;
	sub_824546E0(ctx, base);
loc_82E66518:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65ab8
	ctx.lr = 0x82E66520;
	sub_82E65AB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e663f8
	ctx.lr = 0x82E66528;
	sub_82E663F8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,428
	ctx.r4.s64 = ctx.r31.s64 + 428;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824270f8
	ctx.lr = 0x82E66538;
	sub_824270F8(ctx, base);
loc_82E66538:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E66550"))) PPC_WEAK_FUNC(sub_82E66550);
PPC_FUNC_IMPL(__imp__sub_82E66550) {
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
	// lwz r10,376(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,488(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 488);
	// lwz r9,428(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// lwz r8,468(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	// lwz r7,472(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// lwz r6,60(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	// lwz r5,476(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 476);
	// rlwimi r6,r11,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// stw r6,488(r3)
	PPC_STORE_U32(ctx.r3.u32 + 488, ctx.r6.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwimi r9,r11,0,7,14
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1FE0000) | (ctx.r9.u64 & 0xFFFFFFFFFE01FFFF);
	// stw r9,428(r3)
	PPC_STORE_U32(ctx.r3.u32 + 428, ctx.r9.u32);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// rlwimi r8,r11,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 468, ctx.r8.u32);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// rlwimi r9,r11,0,20,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF00) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r9,468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 468, ctx.r9.u32);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// rlwimi r7,r11,0,20,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF00) | (ctx.r7.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r7,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r7.u32);
	// rotlwi r9,r7,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r7,468(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// rlwimi r9,r11,0,24,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r9,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r9.u32);
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,428(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// lwz r8,40(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// rlwimi r7,r8,0,28,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xF) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r7,468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 468, ctx.r7.u32);
	// lwz r8,44(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// rlwimi r11,r8,0,4,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xF000000) | (ctx.r11.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r11,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r11.u32);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// lwz r8,472(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// rlwimi r11,r8,0,4,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFF0000000);
	// stw r11,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r11.u32);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// lwz r8,472(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// rlwimi r8,r11,0,8,11
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF00000) | (ctx.r8.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r8,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r8.u32);
	// rotlwi r11,r6,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// lwz r8,44(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// lwz r7,472(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// rlwimi r7,r8,0,12,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xF0000) | (ctx.r7.u64 & 0xFFFFFFFFFFF0FFFF);
	// stw r7,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r7.u32);
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r8,44(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// rlwimi r7,r8,0,16,19
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xF000) | (ctx.r7.u64 & 0xFFFFFFFFFFFF0FFF);
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r7,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r7.u32);
	// addi r4,r11,148
	ctx.r4.s64 = ctx.r11.s64 + 148;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// rlwimi r8,r11,0,28,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r8,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r8.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwimi r9,r11,0,20,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF00) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r9,428(r3)
	PPC_STORE_U32(ctx.r3.u32 + 428, ctx.r9.u32);
	// lwz r11,48(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// rlwimi r11,r5,0,4,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFF0000000);
	// stw r11,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r11.u32);
	// bl 0x82e657a8
	ctx.lr = 0x82E66668;
	sub_82E657A8(ctx, base);
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e66694
	if (cr6.eq) goto loc_82E66694;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,508(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r9,512(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66694;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E66694:
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// bl 0x82e66498
	ctx.lr = 0x82E666A8;
	sub_82E66498(ctx, base);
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

__attribute__((alias("__imp__sub_82E666BC"))) PPC_WEAK_FUNC(sub_82E666BC);
PPC_FUNC_IMPL(__imp__sub_82E666BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E666C0"))) PPC_WEAK_FUNC(sub_82E666C0);
PPC_FUNC_IMPL(__imp__sub_82E666C0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e66818
	if (!cr6.eq) goto loc_82E66818;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e66778
	if (cr6.eq) goto loc_82E66778;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82e66738
	if (!cr6.eq) goto loc_82E66738;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E66718;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824270f8
	ctx.lr = 0x82E66728;
	sub_824270F8(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e6694c
	goto loc_82E6694C;
loc_82E66738:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e6694c
	if (!cr6.eq) goto loc_82E6694C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e66550
	ctx.lr = 0x82E66748;
	sub_82E66550(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// bl 0x82421970
	ctx.lr = 0x82E66760;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E66764;
	sub_8241C448(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E66774;
	sub_82E68168(ctx, base);
	// b 0x82e6694c
	goto loc_82E6694C;
loc_82E66778:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e6694c
	if (cr6.eq) goto loc_82E6694C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e667bc
	if (cr6.eq) goto loc_82E667BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E667B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E667BC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82421970
	ctx.lr = 0x82E667D4;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E667D8;
	sub_8241C448(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65808
	ctx.lr = 0x82E667E8;
	sub_82E65808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e658e0
	ctx.lr = 0x82E667F0;
	sub_82E658E0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E6680C;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E66814;
	sub_82443858(ctx, base);
	// b 0x82e6694c
	goto loc_82E6694C;
loc_82E66818:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e6695c
	if (!cr6.eq) goto loc_82E6695C;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e66858
	if (cr6.eq) goto loc_82E66858;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E66844;
	sub_82E68168(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E66850;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E66854;
	sub_8241C448(ctx, base);
	// b 0x82e66940
	goto loc_82E66940;
loc_82E66858:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e66940
	if (cr6.eq) goto loc_82E66940;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82e668b0
	if (!cr6.eq) goto loc_82E668B0;
	// bl 0x8241cc38
	ctx.lr = 0x82E66878;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e668a0
	if (!cr6.eq) goto loc_82E668A0;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// lwz r9,504(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r8,500(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// rlwimi r11,r9,8,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 8) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
	// rlwimi r8,r10,0,0,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF0) | (ctx.r8.u64 & 0xFFFFFFFF0000000F);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r8,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r8.u32);
loc_82E668A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,428
	ctx.r4.s64 = ctx.r31.s64 + 428;
	// bl 0x824270f8
	ctx.lr = 0x82E668B0;
	sub_824270F8(ctx, base);
loc_82E668B0:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e668d4
	if (cr6.eq) goto loc_82E668D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E668D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E668D4:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e668f4
	if (cr6.eq) goto loc_82E668F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E668F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E668F4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E66900;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E66904;
	sub_8241C448(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65808
	ctx.lr = 0x82E66914;
	sub_82E65808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e658e0
	ctx.lr = 0x82E6691C;
	sub_82E658E0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66930;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E66938;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E66940;
	sub_82443858(ctx, base);
loc_82E66940:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E6694C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E66958;
	sub_82416B50(ctx, base);
	// b 0x82e66a64
	goto loc_82E66A64;
loc_82E6695C:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e669bc
	if (!cr6.eq) goto loc_82E669BC;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e66a64
	if (!cr6.eq) goto loc_82E66A64;
	// bl 0x8241cc38
	ctx.lr = 0x82E66980;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e66a64
	if (!cr6.eq) goto loc_82E66A64;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// addi r4,r31,428
	ctx.r4.s64 = ctx.r31.s64 + 428;
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r9,504(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r8,500(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// rlwimi r11,r9,8,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 8) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwimi r8,r10,0,0,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF0) | (ctx.r8.u64 & 0xFFFFFFFF0000000F);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r8,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r8.u32);
	// bl 0x824270f8
	ctx.lr = 0x82E669B8;
	sub_824270F8(ctx, base);
	// b 0x82e66a64
	goto loc_82E66A64;
loc_82E669BC:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e66a10
	if (!cr6.eq) goto loc_82E66A10;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e66a04
	if (cr6.eq) goto loc_82E66A04;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82e669f8
	if (cr6.eq) goto loc_82E669F8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82e66a64
	if (!cr6.eq) goto loc_82E66A64;
	// bl 0x8241cc38
	ctx.lr = 0x82E669F0;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e66a64
	if (!cr6.eq) goto loc_82E66A64;
loc_82E669F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e663f8
	ctx.lr = 0x82E66A00;
	sub_82E663F8(ctx, base);
	// b 0x82e66a64
	goto loc_82E66A64;
loc_82E66A04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65ab8
	ctx.lr = 0x82E66A0C;
	sub_82E65AB8(ctx, base);
	// b 0x82e66a64
	goto loc_82E66A64;
loc_82E66A10:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e66a38
	if (!cr6.eq) goto loc_82E66A38;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E66A30;
	sub_82E68168(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e66a5c
	goto loc_82E66A5C;
loc_82E66A38:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e66a64
	if (!cr6.eq) goto loc_82E66A64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E66A58;
	sub_82E68168(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E66A5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E66A64;
	sub_82E47228(ctx, base);
loc_82E66A64:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E66A80"))) PPC_WEAK_FUNC(sub_82E66A80);
PPC_FUNC_IMPL(__imp__sub_82E66A80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E66A88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E66A94;
	sub_82E47038(ctx, base);
	// li r3,256
	ctx.r3.s64 = 256;
	// bl 0x821b0058
	ctx.lr = 0x82E66A9C;
	sub_821B0058(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e66ab0
	if (cr0.eq) goto loc_82E66AB0;
	// bl 0x82e656f8
	ctx.lr = 0x82E66AAC;
	sub_82E656F8(ctx, base);
	// b 0x82e66ab4
	goto loc_82E66AB4;
loc_82E66AB0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82E66AB4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e66c90
	if (cr6.eq) goto loc_82E66C90;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E66ACC;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E66AD8;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E66AE4;
	sub_8241CA98(ctx, base);
	// lwz r4,492(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b2b0
	ctx.lr = 0x82E66AF0;
	sub_8241B2B0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r6,r11,-26168
	ctx.r6.s64 = ctx.r11.s64 + -26168;
	// ori r5,r5,27
	ctx.r5.u64 = ctx.r5.u64 | 27;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E66B10;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e66b44
	if (cr6.eq) goto loc_82E66B44;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E66B34;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65808
	ctx.lr = 0x82E66B44;
	sub_82E65808(ctx, base);
loc_82E66B44:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82E66B48:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E66B54;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,97
	ctx.r11.s64 = ctx.r30.s64 + 97;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e66c68
	if (cr0.eq) goto loc_82E66C68;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82e66c2c
	if (cr6.lt) goto loc_82E66C2C;
	// beq cr6,0x82e66bdc
	if (cr6.eq) goto loc_82E66BDC;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82e66bd4
	if (cr6.lt) goto loc_82E66BD4;
	// beq cr6,0x82e66bcc
	if (cr6.eq) goto loc_82E66BCC;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x82e66b98
	if (cr6.lt) goto loc_82E66B98;
	// addi r11,r30,102
	ctx.r11.s64 = ctx.r30.s64 + 102;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r29.u32);
	// b 0x82e66c68
	goto loc_82E66C68;
loc_82E66B98:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82445948
	ctx.lr = 0x82E66BA4;
	sub_82445948(ctx, base);
	// stw r3,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66BC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r4,404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// b 0x82e66c5c
	goto loc_82E66C5C;
loc_82E66BCC:
	// stw r29,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r29.u32);
	// b 0x82e66c68
	goto loc_82E66C68;
loc_82E66BD4:
	// stw r29,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r29.u32);
	// b 0x82e66c68
	goto loc_82E66C68;
loc_82E66BDC:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82445948
	ctx.lr = 0x82E66BE8;
	sub_82445948(ctx, base);
	// stw r3,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r3.u32);
	// lwz r10,508(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r11,92(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66C0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,412(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E66C20;
	sub_8241CEC8(ctx, base);
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// b 0x82e66c68
	goto loc_82E66C68;
loc_82E66C2C:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x82445948
	ctx.lr = 0x82E66C38;
	sub_82445948(ctx, base);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// li r5,220
	ctx.r5.s64 = 220;
	// li r4,148
	ctx.r4.s64 = 148;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66C54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,408(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
loc_82E66C5C:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E66C68;
	sub_8241CEC8(ctx, base);
loc_82E66C68:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x82e66b48
	if (cr6.lt) goto loc_82E66B48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82e66498
	ctx.lr = 0x82E66C80;
	sub_82E66498(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E66C90;
	sub_82E68168(ctx, base);
loc_82E66C90:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E66C9C"))) PPC_WEAK_FUNC(sub_82E66C9C);
PPC_FUNC_IMPL(__imp__sub_82E66C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E66CA0"))) PPC_WEAK_FUNC(sub_82E66CA0);
PPC_FUNC_IMPL(__imp__sub_82E66CA0) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E66CB8;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-25600
	ctx.r11.s64 = ctx.r11.s64 + -25600;
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E66CEC"))) PPC_WEAK_FUNC(sub_82E66CEC);
PPC_FUNC_IMPL(__imp__sub_82E66CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E66CF0"))) PPC_WEAK_FUNC(sub_82E66CF0);
PPC_FUNC_IMPL(__imp__sub_82E66CF0) {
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
	// li r3,504
	ctx.r3.s64 = 504;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E66D14;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e66d2c
	if (cr0.eq) goto loc_82E66D2C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e858a0
	ctx.lr = 0x82E66D28;
	sub_82E858A0(ctx, base);
	// b 0x82e66d30
	goto loc_82E66D30;
loc_82E66D2C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E66D30:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E66D48"))) PPC_WEAK_FUNC(sub_82E66D48);
PPC_FUNC_IMPL(__imp__sub_82E66D48) {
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
	// li r3,504
	ctx.r3.s64 = 504;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E66D6C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e66d84
	if (cr0.eq) goto loc_82E66D84;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e86770
	ctx.lr = 0x82E66D80;
	sub_82E86770(ctx, base);
	// b 0x82e66d88
	goto loc_82E66D88;
loc_82E66D84:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E66D88:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E66DA0"))) PPC_WEAK_FUNC(sub_82E66DA0);
PPC_FUNC_IMPL(__imp__sub_82E66DA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82E66DA8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E66DD4;
	sub_82E46F80(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r27,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r27.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r28,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r28.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r29.u32);
	// addi r11,r11,-25464
	ctx.r11.s64 = ctx.r11.s64 + -25464;
	// sth r26,516(r31)
	PPC_STORE_U16(ctx.r31.u32 + 516, ctx.r26.u16);
	// addi r10,r10,-25476
	ctx.r10.s64 = ctx.r10.s64 + -25476;
	// stw r24,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r24.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// stb r25,524(r31)
	PPC_STORE_U8(ctx.r31.u32 + 524, ctx.r25.u8);
	// stb r30,525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 525, ctx.r30.u8);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82E66E28;
	sub_82A12C20(ctx, base);
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r11,r31,412
	ctx.r11.s64 = ctx.r31.s64 + 412;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E66E34:
	// stw r30,-24(r11)
	PPC_STORE_U32(ctx.r11.u32 + -24, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82e66e34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E66E34;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e66e5c
	if (cr6.eq) goto loc_82E66E5C;
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 525, ctx.r11.u8);
loc_82E66E5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E66E68"))) PPC_WEAK_FUNC(sub_82E66E68);
PPC_FUNC_IMPL(__imp__sub_82E66E68) {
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
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e66eac
	if (cr0.eq) goto loc_82E66EAC;
	// beq cr6,0x82e66e98
	if (cr6.eq) goto loc_82E66E98;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E66E98;
	sub_82443858(ctx, base);
loc_82E66E98:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e66ecc
	if (cr6.eq) goto loc_82E66ECC;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e66ec8
	goto loc_82E66EC8;
loc_82E66EAC:
	// beq cr6,0x82e66eb8
	if (cr6.eq) goto loc_82E66EB8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E66EB8;
	sub_82443858(ctx, base);
loc_82E66EB8:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e66ecc
	if (cr6.eq) goto loc_82E66ECC;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E66EC8:
	// bl 0x82443858
	ctx.lr = 0x82E66ECC;
	sub_82443858(ctx, base);
loc_82E66ECC:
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

__attribute__((alias("__imp__sub_82E66EE0"))) PPC_WEAK_FUNC(sub_82E66EE0);
PPC_FUNC_IMPL(__imp__sub_82E66EE0) {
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
	// lwz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r10,32(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// rlwinm r31,r11,9,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	// rlwinm r30,r10,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e66f88
	if (cr6.eq) goto loc_82E66F88;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E66F18;
	sub_824458C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e66f88
	if (cr0.eq) goto loc_82E66F88;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82e66f50
	if (!cr6.eq) goto loc_82E66F50;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82e66f3c
	if (!cr6.eq) goto loc_82E66F3C;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,11
	ctx.r4.u64 = ctx.r4.u64 | 11;
	// b 0x82e66f74
	goto loc_82E66F74;
loc_82E66F3C:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82e66f6c
	if (!cr6.eq) goto loc_82E66F6C;
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// ori r4,r4,259
	ctx.r4.u64 = ctx.r4.u64 | 259;
	// b 0x82e66f74
	goto loc_82E66F74;
loc_82E66F50:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82e66f6c
	if (!cr6.eq) goto loc_82E66F6C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82e66f6c
	if (!cr6.eq) goto loc_82E66F6C;
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// ori r4,r4,260
	ctx.r4.u64 = ctx.r4.u64 | 260;
	// b 0x82e66f74
	goto loc_82E66F74;
loc_82E66F6C:
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// ori r4,r4,261
	ctx.r4.u64 = ctx.r4.u64 | 261;
loc_82E66F74:
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E66F88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E66F88:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E66FA0"))) PPC_WEAK_FUNC(sub_82E66FA0);
PPC_FUNC_IMPL(__imp__sub_82E66FA0) {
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
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// rlwinm r31,r11,14,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	// rlwinm r30,r11,1,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e67044
	if (cr6.eq) goto loc_82E67044;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E66FD4;
	sub_824458C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e67044
	if (cr0.eq) goto loc_82E67044;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82e6700c
	if (!cr6.eq) goto loc_82E6700C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82e66ff8
	if (!cr6.eq) goto loc_82E66FF8;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,11
	ctx.r4.u64 = ctx.r4.u64 | 11;
	// b 0x82e67030
	goto loc_82E67030;
loc_82E66FF8:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82e67028
	if (!cr6.eq) goto loc_82E67028;
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// ori r4,r4,259
	ctx.r4.u64 = ctx.r4.u64 | 259;
	// b 0x82e67030
	goto loc_82E67030;
loc_82E6700C:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82e67028
	if (!cr6.eq) goto loc_82E67028;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82e67028
	if (!cr6.eq) goto loc_82E67028;
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// ori r4,r4,260
	ctx.r4.u64 = ctx.r4.u64 | 260;
	// b 0x82e67030
	goto loc_82E67030;
loc_82E67028:
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// ori r4,r4,261
	ctx.r4.u64 = ctx.r4.u64 | 261;
loc_82E67030:
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E67044;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E67044:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E6705C"))) PPC_WEAK_FUNC(sub_82E6705C);
PPC_FUNC_IMPL(__imp__sub_82E6705C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E67060"))) PPC_WEAK_FUNC(sub_82E67060);
PPC_FUNC_IMPL(__imp__sub_82E67060) {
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
	// lwz r3,404(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e670c4
	if (cr6.eq) goto loc_82E670C4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E67088;
	sub_824458C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e670c4
	if (cr0.eq) goto loc_82E670C4;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x82e670bc
	if (!cr6.eq) goto loc_82E670BC;
	// ori r4,r4,10
	ctx.r4.u64 = ctx.r4.u64 | 10;
	// b 0x82e670c0
	goto loc_82E670C0;
loc_82E670BC:
	// ori r4,r4,11
	ctx.r4.u64 = ctx.r4.u64 | 11;
loc_82E670C0:
	// bctrl 
	ctx.lr = 0x82E670C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E670C4:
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

__attribute__((alias("__imp__sub_82E670D8"))) PPC_WEAK_FUNC(sub_82E670D8);
PPC_FUNC_IMPL(__imp__sub_82E670D8) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E670F4;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82e67124
	if (cr6.eq) goto loc_82E67124;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82e67140
	if (!cr6.eq) goto loc_82E67140;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,488(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,30,0,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0xC0000000;
	// subfic r11,r11,-1
	xer.ca = ctx.r11.u32 <= 4294967295;
	ctx.r11.s64 = -1 - ctx.r11.s64;
	// rlwimi r11,r10,0,2,0
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFBFFFFFFF) | (ctx.r11.u64 & 0x40000000);
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
	// b 0x82e67140
	goto loc_82E67140;
loc_82E67124:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,24,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF000000;
	// subfic r11,r11,-1
	xer.ca = ctx.r11.u32 <= 4294967295;
	ctx.r11.s64 = -1 - ctx.r11.s64;
	// rlwimi r11,r10,0,8,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFEFFFFFF) | (ctx.r11.u64 & 0x1000000);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
loc_82E67140:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// bl 0x824270f8
	ctx.lr = 0x82E67150;
	sub_824270F8(ctx, base);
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

__attribute__((alias("__imp__sub_82E67164"))) PPC_WEAK_FUNC(sub_82E67164);
PPC_FUNC_IMPL(__imp__sub_82E67164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E67168"))) PPC_WEAK_FUNC(sub_82E67168);
PPC_FUNC_IMPL(__imp__sub_82E67168) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E67170;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,372(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82e67318
	if (cr6.gt) goto loc_82E67318;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-25616
	ctx.r12.s64 = ctx.r12.s64 + -25616;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// nop 
	// addi r12,r12,29104
	ctx.r12.s64 = ctx.r12.s64 + 29104;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E671B0;
	case 1:
		goto loc_82E6722C;
	case 2:
		goto loc_82E67250;
	case 3:
		goto loc_82E67318;
	case 4:
		goto loc_82E67260;
	case 5:
		goto loc_82E67318;
	case 6:
		goto loc_82E672A0;
	case 7:
		goto loc_82E67318;
	case 8:
		goto loc_82E672D0;
	case 9:
		goto loc_82E67324;
	case 10:
		goto loc_82E67330;
	case 11:
		goto loc_82E67350;
	default:
		return;
	}
loc_82E671B0:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e671c8
	if (cr6.eq) goto loc_82E671C8;
	// bl 0x82428078
	ctx.lr = 0x82E671C0;
	sub_82428078(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e67318
	if (cr0.eq) goto loc_82E67318;
loc_82E671C8:
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// bl 0x82e8b478
	ctx.lr = 0x82E671D0;
	sub_82E8B478(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e671e4
	if (cr0.eq) goto loc_82E671E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E671E4;
	sub_821B1B88(ctx, base);
loc_82E671E4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E671F0;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E671F4;
	sub_8241C438(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65808
	ctx.lr = 0x82E67204;
	sub_82E65808(ctx, base);
loc_82E67204:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E67214;
	sub_82E68168(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E6721C;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E67224;
	sub_82443858(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e6731c
	goto loc_82E6731C;
loc_82E6722C:
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// bl 0x82e66cf0
	ctx.lr = 0x82E67238;
	sub_82E66CF0(ctx, base);
loc_82E67238:
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
loc_82E6723C:
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e67204
	if (cr0.eq) goto loc_82E67204;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E6724C;
	sub_821B1B88(ctx, base);
	// b 0x82e67204
	goto loc_82E67204;
loc_82E67250:
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// bl 0x82e66d48
	ctx.lr = 0x82E6725C;
	sub_82E66D48(ctx, base);
	// b 0x82e67238
	goto loc_82E67238;
loc_82E67260:
	// li r3,500
	ctx.r3.s64 = 500;
	// lhz r30,516(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 516);
	// lwz r29,384(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x821b0058
	ctx.lr = 0x82E67270;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e67294
	if (cr0.eq) goto loc_82E67294;
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// bl 0x82e874b8
	ctx.lr = 0x82E6728C;
	sub_82E874B8(ctx, base);
loc_82E6728C:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e67298
	goto loc_82E67298;
loc_82E67294:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E67298:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// b 0x82e6723c
	goto loc_82E6723C;
loc_82E672A0:
	// li r3,496
	ctx.r3.s64 = 496;
	// lhz r30,516(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 516);
	// lwz r29,384(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x821b0058
	ctx.lr = 0x82E672B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e67294
	if (cr0.eq) goto loc_82E67294;
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// bl 0x82e880c8
	ctx.lr = 0x82E672CC;
	sub_82E880C8(ctx, base);
	// b 0x82e6728c
	goto loc_82E6728C;
loc_82E672D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47360
	ctx.lr = 0x82E672D8;
	sub_82E47360(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r4.u32);
	// beq 0x82e672ec
	if (cr0.eq) goto loc_82E672EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E672EC;
	sub_821B1B88(ctx, base);
loc_82E672EC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E672FC;
	sub_82E68168(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E67308;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E67314;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E67318;
	sub_8241C438(ctx, base);
loc_82E67318:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E6731C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82E67324:
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e67318
	goto loc_82E67318;
loc_82E67330:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E67340;
	sub_82E68168(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x82e6731c
	goto loc_82E6731C;
loc_82E67350:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E67360;
	sub_82E68168(ctx, base);
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r9,r4,64
	ctx.r9.s64 = ctx.r4.s64 + 64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_82E67378:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82e67398
	if (!cr0.eq) goto loc_82E67398;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82e67378
	if (!cr6.eq) goto loc_82E67378;
loc_82E67398:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82e673a4
	if (cr0.eq) goto loc_82E673A4;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E673A4:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e673c0
	if (!cr6.eq) goto loc_82E673C0;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E673B8;
	sub_82A12C20(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e673c4
	goto loc_82E673C4;
loc_82E673C0:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E673C4:
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e6731c
	goto loc_82E6731C;
}

__attribute__((alias("__imp__sub_82E673D0"))) PPC_WEAK_FUNC(sub_82E673D0);
PPC_FUNC_IMPL(__imp__sub_82E673D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E673EC"))) PPC_WEAK_FUNC(sub_82E673EC);
PPC_FUNC_IMPL(__imp__sub_82E673EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E673F0"))) PPC_WEAK_FUNC(sub_82E673F0);
PPC_FUNC_IMPL(__imp__sub_82E673F0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e67468
	if (!cr6.eq) goto loc_82E67468;
	// bl 0x8241cc38
	ctx.lr = 0x82E67414;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e67460
	if (cr6.lt) goto loc_82E67460;
	// beq cr6,0x82e67458
	if (cr6.eq) goto loc_82E67458;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82e67450
	if (cr6.lt) goto loc_82E67450;
	// beq cr6,0x82e67468
	if (cr6.eq) goto loc_82E67468;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// blt cr6,0x82e67448
	if (cr6.lt) goto loc_82E67448;
	// beq cr6,0x82e67468
	if (cr6.eq) goto loc_82E67468;
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bge cr6,0x82e67468
	if (!cr6.lt) goto loc_82E67468;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82e67464
	goto loc_82E67464;
loc_82E67448:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82e67464
	goto loc_82E67464;
loc_82E67450:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e67464
	goto loc_82E67464;
loc_82E67458:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82e67464
	goto loc_82E67464;
loc_82E67460:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E67464:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E67468:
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

__attribute__((alias("__imp__sub_82E6747C"))) PPC_WEAK_FUNC(sub_82E6747C);
PPC_FUNC_IMPL(__imp__sub_82E6747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E67480"))) PPC_WEAK_FUNC(sub_82E67480);
PPC_FUNC_IMPL(__imp__sub_82E67480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E67498"))) PPC_WEAK_FUNC(sub_82E67498);
PPC_FUNC_IMPL(__imp__sub_82E67498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r4.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82e670d8
	sub_82E670D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E674B0"))) PPC_WEAK_FUNC(sub_82E674B0);
PPC_FUNC_IMPL(__imp__sub_82E674B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E674B4"))) PPC_WEAK_FUNC(sub_82E674B4);
PPC_FUNC_IMPL(__imp__sub_82E674B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E674B8"))) PPC_WEAK_FUNC(sub_82E674B8);
PPC_FUNC_IMPL(__imp__sub_82E674B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E674C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi. r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e67538
	if (!cr0.eq) goto loc_82E67538;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e67538
	if (!cr0.eq) goto loc_82E67538;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// lwz r9,48(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// rlwinm. r10,r10,0,12,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xC0000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e67538
	if (!cr0.eq) goto loc_82E67538;
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r9,40(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// rlwinm. r10,r10,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e67538
	if (!cr0.eq) goto loc_82E67538;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,32(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e6753c
	if (cr0.eq) goto loc_82E6753C;
loc_82E67538:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E6753C:
	// lwz r3,412(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e675fc
	if (cr6.eq) goto loc_82E675FC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E67550;
	sub_824458C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e675fc
	if (cr0.eq) goto loc_82E675FC;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82e6757c
	if (cr0.eq) goto loc_82E6757C;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// b 0x82e67580
	goto loc_82E67580;
loc_82E6757C:
	// ori r4,r4,56
	ctx.r4.u64 = ctx.r4.u64 | 56;
loc_82E67580:
	// bctrl 
	ctx.lr = 0x82E67584;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,525(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 525);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e675fc
	if (!cr0.eq) goto loc_82E675FC;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82e675f0
	if (!cr6.eq) goto loc_82E675F0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r4,516(r29)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + 516);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x82E675B8;
	sub_82280198(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,316
	ctx.r5.s64 = 316;
	// bl 0x82a12c20
	ctx.lr = 0x82E675C8;
	sub_82A12C20(ctx, base);
	// lbz r11,285(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 285);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq cr6,0x82e675e0
	if (cr6.eq) goto loc_82E675E0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E675E0:
	// bl 0x82e66e68
	ctx.lr = 0x82E675E4;
	sub_82E66E68(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822196b0
	ctx.lr = 0x82E675EC;
	sub_822196B0(ctx, base);
	// b 0x82e675fc
	goto loc_82E675FC;
loc_82E675F0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e66e68
	ctx.lr = 0x82E675FC;
	sub_82E66E68(ctx, base);
loc_82E675FC:
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E67604"))) PPC_WEAK_FUNC(sub_82E67604);
PPC_FUNC_IMPL(__imp__sub_82E67604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E67608"))) PPC_WEAK_FUNC(sub_82E67608);
PPC_FUNC_IMPL(__imp__sub_82E67608) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E67630;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82287ed0
	ctx.lr = 0x82E67634;
	sub_82287ED0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e67648
	if (cr0.eq) goto loc_82E67648;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17964(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17964);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82288368
	ctx.lr = 0x82E67648;
	sub_82288368(ctx, base);
loc_82E67648:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e67698
	if (cr6.eq) goto loc_82E67698;
	// lwz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x82426440
	ctx.lr = 0x82E67664;
	sub_82426440(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// lwz r6,300(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// bl 0x82427158
	ctx.lr = 0x82E67688;
	sub_82427158(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,232
	ctx.r3.s64 = ctx.r1.s64 + 232;
	// bl 0x821babe8
	ctx.lr = 0x82E67698;
	sub_821BABE8(ctx, base);
loc_82E67698:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E676B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,512(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E676C0;
	sub_82416AC0(ctx, base);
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

__attribute__((alias("__imp__sub_82E676D4"))) PPC_WEAK_FUNC(sub_82E676D4);
PPC_FUNC_IMPL(__imp__sub_82E676D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E676D8"))) PPC_WEAK_FUNC(sub_82E676D8);
PPC_FUNC_IMPL(__imp__sub_82E676D8) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e677bc
	if (cr6.eq) goto loc_82E677BC;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e677bc
	if (cr6.eq) goto loc_82E677BC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E6771C;
	sub_82E68168(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E67724;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e677bc
	if (!cr6.eq) goto loc_82E677BC;
	// bl 0x82287ed0
	ctx.lr = 0x82E67730;
	sub_82287ED0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e67744
	if (cr0.eq) goto loc_82E67744;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f1,-27900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27900);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82288368
	ctx.lr = 0x82E67744;
	sub_82288368(ctx, base);
loc_82E67744:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E6775C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x82426440
	ctx.lr = 0x82E67770;
	sub_82426440(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// lwz r6,300(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// bl 0x82427158
	ctx.lr = 0x82E67794;
	sub_82427158(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E677AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,232
	ctx.r3.s64 = ctx.r1.s64 + 232;
	// bl 0x821babe8
	ctx.lr = 0x82E677BC;
	sub_821BABE8(ctx, base);
loc_82E677BC:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E677D4"))) PPC_WEAK_FUNC(sub_82E677D4);
PPC_FUNC_IMPL(__imp__sub_82E677D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E677D8"))) PPC_WEAK_FUNC(sub_82E677D8);
PPC_FUNC_IMPL(__imp__sub_82E677D8) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e678c4
	if (cr6.eq) goto loc_82E678C4;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e678c4
	if (cr6.eq) goto loc_82E678C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e670d8
	ctx.lr = 0x82E67814;
	sub_82E670D8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E67824;
	sub_82E68168(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E6782C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e678c4
	if (!cr6.eq) goto loc_82E678C4;
	// bl 0x82287ed0
	ctx.lr = 0x82E67838;
	sub_82287ED0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e6784c
	if (cr0.eq) goto loc_82E6784C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17964(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17964);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82288368
	ctx.lr = 0x82E6784C;
	sub_82288368(ctx, base);
loc_82E6784C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E67864;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x82426440
	ctx.lr = 0x82E67878;
	sub_82426440(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// lwz r6,300(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// bl 0x82427158
	ctx.lr = 0x82E6789C;
	sub_82427158(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E678B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,232
	ctx.r3.s64 = ctx.r1.s64 + 232;
	// bl 0x821babe8
	ctx.lr = 0x82E678C4;
	sub_821BABE8(ctx, base);
loc_82E678C4:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E678DC"))) PPC_WEAK_FUNC(sub_82E678DC);
PPC_FUNC_IMPL(__imp__sub_82E678DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E678E0"))) PPC_WEAK_FUNC(sub_82E678E0);
PPC_FUNC_IMPL(__imp__sub_82E678E0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e679b8
	if (cr6.eq) goto loc_82E679B8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E67914;
	sub_821BABE8(ctx, base);
	// bl 0x82289288
	ctx.lr = 0x82E67918;
	sub_82289288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e679a8
	if (cr0.eq) goto loc_82E679A8;
	// bl 0x822890d0
	ctx.lr = 0x82E67924;
	sub_822890D0(ctx, base);
	// lbz r11,524(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 524);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e67940
	if (!cr6.eq) goto loc_82E67940;
loc_82E67930:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// b 0x82e6797c
	goto loc_82E6797C;
loc_82E67940:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// rlwinm r11,r11,17,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x7F;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82e67930
	if (cr6.gt) goto loc_82E67930;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82288f90
	ctx.lr = 0x82E67958;
	sub_82288F90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82E67960:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e67960
	if (!cr6.eq) goto loc_82E67960;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82E6797C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb018
	ctx.lr = 0x82E67984;
	sub_821BB018(ctx, base);
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e679a8
	if (cr6.eq) goto loc_82E679A8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E67998;
	sub_824458C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e679a8
	if (cr0.eq) goto loc_82E679A8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824477c8
	ctx.lr = 0x82E679A8;
	sub_824477C8(ctx, base);
loc_82E679A8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E679B8;
	sub_821BABE8(ctx, base);
loc_82E679B8:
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

__attribute__((alias("__imp__sub_82E679D0"))) PPC_WEAK_FUNC(sub_82E679D0);
PPC_FUNC_IMPL(__imp__sub_82E679D0) {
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
	// bl 0x82e678e0
	ctx.lr = 0x82E679F0;
	sub_82E678E0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e66ee0
	ctx.lr = 0x82E679FC;
	sub_82E66EE0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e66fa0
	ctx.lr = 0x82E67A08;
	sub_82E66FA0(ctx, base);
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e67a28
	if (cr6.eq) goto loc_82E67A28;
	// lbz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// subfic r11,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r11.s64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E67A28;
	sub_824546E0(ctx, base);
loc_82E67A28:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e67060
	ctx.lr = 0x82E67A34;
	sub_82E67060(ctx, base);
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e67a54
	if (cr6.eq) goto loc_82E67A54;
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// rlwinm r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// subfic r11,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r11.s64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E67A54;
	sub_824546E0(ctx, base);
loc_82E67A54:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e674b8
	ctx.lr = 0x82E67A60;
	sub_82E674B8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824270f8
	ctx.lr = 0x82E67A70;
	sub_824270F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E67A88"))) PPC_WEAK_FUNC(sub_82E67A88);
PPC_FUNC_IMPL(__imp__sub_82E67A88) {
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
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// addi r4,r3,448
	ctx.r4.s64 = ctx.r3.s64 + 448;
	// lwz r10,488(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 488);
	// lwz r9,484(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 484);
	// lwz r8,476(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 476);
	// lwz r7,480(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// lwz r6,40(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r5,460(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 460);
	// rlwimi r10,r6,0,10,16
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x3F8000) | (ctx.r10.u64 & 0xFFFFFFFFFFC07FFF);
	// lwz r6,456(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// lwz r31,448(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// stw r10,488(r3)
	PPC_STORE_U32(ctx.r3.u32 + 488, ctx.r10.u32);
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwimi r9,r10,0,13,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x70000) | (ctx.r9.u64 & 0xFFFFFFFFFFF8FFFF);
	// stw r9,484(r3)
	PPC_STORE_U32(ctx.r3.u32 + 484, ctx.r9.u32);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// rlwimi r8,r9,0,17,19
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x7000) | (ctx.r8.u64 & 0xFFFFFFFFFFFF8FFF);
	// stw r8,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r8.u32);
	// lwz r9,36(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwimi r10,r9,0,8,8
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x800000) | (ctx.r10.u64 & 0xFFFFFFFFFF7FFFFF);
	// stw r10,484(r3)
	PPC_STORE_U32(ctx.r3.u32 + 484, ctx.r10.u32);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r7,r10,0,26,26
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x20) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFDF);
	// stw r7,480(r3)
	PPC_STORE_U32(ctx.r3.u32 + 480, ctx.r7.u32);
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r8,28(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// rlwimi r9,r8,0,10,12
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x380000) | (ctx.r9.u64 & 0xFFFFFFFFFFC7FFFF);
	// lwz r8,488(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 488);
	// stw r9,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r9.u32);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwimi r9,r5,0,11,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFF1FFFFF) | (ctx.r9.u64 & 0xE00000);
	// stw r9,460(r3)
	PPC_STORE_U32(ctx.r3.u32 + 460, ctx.r9.u32);
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r10,r9,0,13,13
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x40000) | (ctx.r10.u64 & 0xFFFFFFFFFFFBFFFF);
	// stw r10,480(r3)
	PPC_STORE_U32(ctx.r3.u32 + 480, ctx.r10.u32);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r9,480(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// rlwimi r10,r9,0,1,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x7FFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFF80000000);
	// stw r10,480(r3)
	PPC_STORE_U32(ctx.r3.u32 + 480, ctx.r10.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwimi r6,r10,0,7,7
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1000000) | (ctx.r6.u64 & 0xFFFFFFFFFEFFFFFF);
	// rotlwi r9,r6,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,456(r3)
	PPC_STORE_U32(ctx.r3.u32 + 456, ctx.r6.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwimi r9,r10,0,29,29
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x4) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFFB);
	// stw r9,456(r3)
	PPC_STORE_U32(ctx.r3.u32 + 456, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwimi r9,r10,0,12,14
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xE0000) | (ctx.r9.u64 & 0xFFFFFFFFFFF1FFFF);
	// stw r9,456(r3)
	PPC_STORE_U32(ctx.r3.u32 + 456, ctx.r9.u32);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// rlwimi r8,r9,0,1,1
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x40000000) | (ctx.r8.u64 & 0xFFFFFFFFBFFFFFFF);
	// stw r8,488(r3)
	PPC_STORE_U32(ctx.r3.u32 + 488, ctx.r8.u32);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r8,480(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwimi r10,r7,0,30,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x3) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFC);
	// stw r10,456(r3)
	PPC_STORE_U32(ctx.r3.u32 + 456, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r31,0,16,14
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFEFFFF) | (ctx.r10.u64 & 0x10000);
	// lwz r7,496(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 496);
	// stw r10,448(r3)
	PPC_STORE_U32(ctx.r3.u32 + 448, ctx.r10.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwimi r10,r7,0,14,11
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFF3FFFF) | (ctx.r10.u64 & 0xC0000);
	// stw r10,496(r3)
	PPC_STORE_U32(ctx.r3.u32 + 496, ctx.r10.u32);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// rlwimi r10,r9,0,1,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x7FFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFF80000000);
	// stw r10,488(r3)
	PPC_STORE_U32(ctx.r3.u32 + 488, ctx.r10.u32);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r8,r11,0,31,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFFE);
	// stw r8,480(r3)
	PPC_STORE_U32(ctx.r3.u32 + 480, ctx.r8.u32);
	// bl 0x82e679d0
	ctx.lr = 0x82E67BC4;
	sub_82E679D0(ctx, base);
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

__attribute__((alias("__imp__sub_82E67BD8"))) PPC_WEAK_FUNC(sub_82E67BD8);
PPC_FUNC_IMPL(__imp__sub_82E67BD8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e67c7c
	if (!cr6.eq) goto loc_82E67C7C;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e67cb8
	if (cr6.eq) goto loc_82E67CB8;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82e67c4c
	if (!cr6.eq) goto loc_82E67C4C;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E67C2C;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x824270f8
	ctx.lr = 0x82E67C3C;
	sub_824270F8(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e67d5c
	goto loc_82E67D5C;
loc_82E67C4C:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e67d4c
	if (!cr6.eq) goto loc_82E67D4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e67a88
	ctx.lr = 0x82E67C5C;
	sub_82E67A88(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// bl 0x82421970
	ctx.lr = 0x82E67C74;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E67C78;
	sub_8241C448(ctx, base);
	// b 0x82e67d4c
	goto loc_82E67D4C;
loc_82E67C7C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e67d6c
	if (!cr6.eq) goto loc_82E67D6C;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e67cb8
	if (cr6.eq) goto loc_82E67CB8;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E67CA4;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E67CA8;
	sub_8241C448(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e67d4c
	goto loc_82E67D4C;
loc_82E67CB8:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e67d4c
	if (cr6.eq) goto loc_82E67D4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E67CD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e67d0c
	if (cr0.eq) goto loc_82E67D0C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82e65808
	ctx.lr = 0x82E67CFC;
	sub_82E65808(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e67d28
	goto loc_82E67D28;
loc_82E67D0C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82421970
	ctx.lr = 0x82E67D14;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E67D18;
	sub_8241C448(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65808
	ctx.lr = 0x82E67D28;
	sub_82E65808(ctx, base);
loc_82E67D28:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E67D30;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E67D38;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E67D4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E67D4C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E67D5C;
	sub_82E68168(ctx, base);
loc_82E67D5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82E67D68;
	sub_82416B50(ctx, base);
	// b 0x82e67df4
	goto loc_82E67DF4;
loc_82E67D6C:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e67df4
	if (!cr6.eq) goto loc_82E67DF4;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e67de8
	if (cr6.lt) goto loc_82E67DE8;
	// beq cr6,0x82e67dd8
	if (cr6.eq) goto loc_82E67DD8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82e67dc8
	if (cr6.lt) goto loc_82E67DC8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82e67db8
	if (cr6.eq) goto loc_82E67DB8;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e67df4
	if (!cr6.eq) goto loc_82E67DF4;
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e674b8
	ctx.lr = 0x82E67DB4;
	sub_82E674B8(ctx, base);
	// b 0x82e67df4
	goto loc_82E67DF4;
loc_82E67DB8:
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e67060
	ctx.lr = 0x82E67DC4;
	sub_82E67060(ctx, base);
	// b 0x82e67df4
	goto loc_82E67DF4;
loc_82E67DC8:
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e66fa0
	ctx.lr = 0x82E67DD4;
	sub_82E66FA0(ctx, base);
	// b 0x82e67df4
	goto loc_82E67DF4;
loc_82E67DD8:
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e66ee0
	ctx.lr = 0x82E67DE4;
	sub_82E66EE0(ctx, base);
	// b 0x82e67df4
	goto loc_82E67DF4;
loc_82E67DE8:
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e678e0
	ctx.lr = 0x82E67DF4;
	sub_82E678E0(ctx, base);
loc_82E67DF4:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E67E0C"))) PPC_WEAK_FUNC(sub_82E67E0C);
PPC_FUNC_IMPL(__imp__sub_82E67E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E67E10"))) PPC_WEAK_FUNC(sub_82E67E10);
PPC_FUNC_IMPL(__imp__sub_82E67E10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E67E18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E67E24;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E67E2C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e67e3c
	if (cr0.eq) goto loc_82E67E3C;
	// bl 0x82e66ca0
	ctx.lr = 0x82E67E38;
	sub_82E66CA0(ctx, base);
	// b 0x82e67e40
	goto loc_82E67E40;
loc_82E67E3C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E67E40:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e68040
	if (cr6.eq) goto loc_82E68040;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E67E58;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E67E64;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E67E70;
	sub_8241CA98(ctx, base);
	// lwz r4,520(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b2b0
	ctx.lr = 0x82E67E7C;
	sub_8241B2B0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// addi r29,r11,-25640
	ctx.r29.s64 = ctx.r11.s64 + -25640;
	// li r7,7
	ctx.r7.s64 = 7;
	// ori r5,r5,165
	ctx.r5.u64 = ctx.r5.u64 | 165;
	// addi r6,r29,-120
	ctx.r6.s64 = ctx.r29.s64 + -120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E67EA0;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e67eec
	if (cr6.eq) goto loc_82E67EEC;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E67EC4;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e65808
	ctx.lr = 0x82E67ED4;
	sub_82E65808(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E67EEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E67EEC:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E67EF0:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E67EFC;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,97
	ctx.r11.s64 = ctx.r30.s64 + 97;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e67fa4
	if (cr0.eq) goto loc_82E67FA4;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// beq cr6,0x82e67f68
	if (cr6.eq) goto loc_82E67F68;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// beq cr6,0x82e67f34
	if (cr6.eq) goto loc_82E67F34;
	// addi r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 + 104;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// b 0x82e67fa4
	goto loc_82E67FA4;
loc_82E67F34:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// bl 0x82445948
	ctx.lr = 0x82E67F40;
	sub_82445948(ctx, base);
	// stw r3,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E67F5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,436(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// b 0x82e67f98
	goto loc_82E67F98;
loc_82E67F68:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82445948
	ctx.lr = 0x82E67F74;
	sub_82445948(ctx, base);
	// stw r3,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r29,-8
	ctx.r4.s64 = ctx.r29.s64 + -8;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E67F90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,428(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
loc_82E67F98:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E67FA4;
	sub_8241CEC8(ctx, base);
loc_82E67FA4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,7
	cr6.compare<uint32_t>(ctx.r30.u32, 7, xer);
	// blt cr6,0x82e67ef0
	if (cr6.lt) goto loc_82E67EF0;
	// lbz r11,525(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 525);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e67fdc
	if (cr0.eq) goto loc_82E67FDC;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e67fd0
	if (cr6.eq) goto loc_82E67FD0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E67FD0;
	sub_82443858(ctx, base);
loc_82E67FD0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e66e68
	ctx.lr = 0x82E67FDC;
	sub_82E66E68(ctx, base);
loc_82E67FDC:
	// lbz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 524);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e68024
	if (!cr6.eq) goto loc_82E68024;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e68024
	if (cr6.eq) goto loc_82E68024;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E67FFC;
	sub_82443858(ctx, base);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e68024
	if (cr6.eq) goto loc_82E68024;
	// bl 0x82449c50
	ctx.lr = 0x82E6800C;
	sub_82449C50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e68024
	if (!cr0.eq) goto loc_82E68024;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449a58
	ctx.lr = 0x82E68024;
	sub_82449A58(ctx, base);
loc_82E68024:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82e679d0
	ctx.lr = 0x82E68030;
	sub_82E679D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e68168
	ctx.lr = 0x82E68040;
	sub_82E68168(ctx, base);
loc_82E68040:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E6804C"))) PPC_WEAK_FUNC(sub_82E6804C);
PPC_FUNC_IMPL(__imp__sub_82E6804C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E68050"))) PPC_WEAK_FUNC(sub_82E68050);
PPC_FUNC_IMPL(__imp__sub_82E68050) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E68068;
	sub_8241DDC0(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-25168
	ctx.r10.s64 = ctx.r10.s64 + -25168;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 248, ctx.r11.u8);
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E680A0"))) PPC_WEAK_FUNC(sub_82E680A0);
PPC_FUNC_IMPL(__imp__sub_82E680A0) {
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
	// lwz r3,408(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e680d4
	if (cr6.eq) goto loc_82E680D4;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r4,r11,10,30,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x3;
	// bl 0x824546e0
	ctx.lr = 0x82E680D4;
	sub_824546E0(ctx, base);
loc_82E680D4:
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e680ec
	if (cr6.eq) goto loc_82E680EC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r4,r11,5,28,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xF;
	// bl 0x824546e0
	ctx.lr = 0x82E680EC;
	sub_824546E0(ctx, base);
loc_82E680EC:
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e68104
	if (cr6.eq) goto loc_82E68104;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// clrlwi r4,r11,29
	ctx.r4.u64 = ctx.r11.u32 & 0x7;
	// bl 0x824546e0
	ctx.lr = 0x82E68104;
	sub_824546E0(ctx, base);
loc_82E68104:
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e6811c
	if (cr6.eq) goto loc_82E6811C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r4,r11,12,30,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3;
	// bl 0x824546e0
	ctx.lr = 0x82E6811C;
	sub_824546E0(ctx, base);
loc_82E6811C:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e68134
	if (cr6.eq) goto loc_82E68134;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwinm r4,r11,31,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// bl 0x824546e0
	ctx.lr = 0x82E68134;
	sub_824546E0(ctx, base);
loc_82E68134:
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e6814c
	if (cr6.eq) goto loc_82E6814C;
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwinm r4,r11,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// bl 0x824546e0
	ctx.lr = 0x82E6814C;
	sub_824546E0(ctx, base);
loc_82E6814C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

