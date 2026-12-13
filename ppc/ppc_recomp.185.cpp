#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82D189B8"))) PPC_WEAK_FUNC(sub_82D189B8);
PPC_FUNC_IMPL(__imp__sub_82D189B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D189C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x82ca83c8
	ctx.lr = 0x82D189D0;
	sub_82CA83C8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D189E4;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ddf9f0
	ctx.lr = 0x82D189F4;
	sub_82DDF9F0(ctx, base);
	// li r29,-1
	ctx.r29.s64 = -1;
	// lwz r27,3360(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3360);
	// lwz r31,3356(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3356);
	// b 0x82d18a34
	goto loc_82D18A34;
loc_82D18A04:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82ddf9f0
	ctx.lr = 0x82D18A10;
	sub_82DDF9F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// blt cr6,0x82d18a30
	if (cr6.lt) goto loc_82D18A30;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bge cr6,0x82d18a30
	if (!cr6.lt) goto loc_82D18A30;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82D18A30:
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
loc_82D18A34:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x82d18a04
	if (!cr6.eq) goto loc_82D18A04;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D18A4C;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D18A58"))) PPC_WEAK_FUNC(sub_82D18A58);
PPC_FUNC_IMPL(__imp__sub_82D18A58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r10,1788(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1788);
	// lwz r11,1784(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1784);
	// b 0x82d18a74
	goto loc_82D18A74;
loc_82D18A64:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r4
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d18a7c
	if (cr6.eq) goto loc_82D18A7C;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82D18A74:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d18a64
	if (!cr6.eq) goto loc_82D18A64;
loc_82D18A7C:
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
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

__attribute__((alias("__imp__sub_82D18A8C"))) PPC_WEAK_FUNC(sub_82D18A8C);
PPC_FUNC_IMPL(__imp__sub_82D18A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D18A90"))) PPC_WEAK_FUNC(sub_82D18A90);
PPC_FUNC_IMPL(__imp__sub_82D18A90) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D18AB4;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d18bac
	if (!cr0.eq) goto loc_82D18BAC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D18ACC;
	sub_821BABE8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D18AD8;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D18AE0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d18b08
	if (cr0.eq) goto loc_82D18B08;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d18afc
	if (!cr6.lt) goto loc_82D18AFC;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D18AFC:
	// bl 0x82922260
	ctx.lr = 0x82D18B00;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d18b0c
	goto loc_82D18B0C;
loc_82D18B08:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D18B0C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d18b9c
	if (cr6.eq) goto loc_82D18B9C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,21764
	ctx.r5.s64 = ctx.r11.s64 + 21764;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922880
	ctx.lr = 0x82D18B28;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d18b38
	if (cr0.eq) goto loc_82D18B38;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,3404(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3404, ctx.r11.u32);
loc_82D18B38:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,21748
	ctx.r5.s64 = ctx.r11.s64 + 21748;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922880
	ctx.lr = 0x82D18B4C;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d18b5c
	if (cr0.eq) goto loc_82D18B5C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,3408(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3408, ctx.r11.u32);
loc_82D18B5C:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stb r11,3400(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3400, ctx.r11.u8);
	// bl 0x823bbe50
	ctx.lr = 0x82D18B6C;
	sub_823BBE50(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8233ad58
	ctx.lr = 0x82D18B74;
	sub_8233AD58(ctx, base);
	// cmpdi cr6,r3,0
	cr6.compare<int64_t>(ctx.r3.s64, 0, xer);
	// std r3,3432(r30)
	PPC_STORE_U64(ctx.r30.u32 + 3432, ctx.r3.u64);
	// bne cr6,0x82d18b8c
	if (!cr6.eq) goto loc_82D18B8C;
	// bl 0x822dca78
	ctx.lr = 0x82D18B84;
	sub_822DCA78(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,3432(r30)
	PPC_STORE_U64(ctx.r30.u32 + 3432, ctx.r11.u64);
loc_82D18B8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D18B94;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D18B9C;
	sub_821B0060(ctx, base);
loc_82D18B9C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D18BAC;
	sub_821BABE8(ctx, base);
loc_82D18BAC:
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

__attribute__((alias("__imp__sub_82D18BC4"))) PPC_WEAK_FUNC(sub_82D18BC4);
PPC_FUNC_IMPL(__imp__sub_82D18BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D18BC8"))) PPC_WEAK_FUNC(sub_82D18BC8);
PPC_FUNC_IMPL(__imp__sub_82D18BC8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D18BEC;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d18ce4
	if (!cr0.eq) goto loc_82D18CE4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D18C04;
	sub_821BABE8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D18C10;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D18C18;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d18c40
	if (cr0.eq) goto loc_82D18C40;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d18c34
	if (!cr6.lt) goto loc_82D18C34;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D18C34:
	// bl 0x82922260
	ctx.lr = 0x82D18C38;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d18c44
	goto loc_82D18C44;
loc_82D18C40:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D18C44:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d18cd4
	if (cr6.eq) goto loc_82D18CD4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,21792
	ctx.r5.s64 = ctx.r11.s64 + 21792;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922880
	ctx.lr = 0x82D18C60;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d18c70
	if (cr0.eq) goto loc_82D18C70;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,3444(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3444, ctx.r11.u32);
loc_82D18C70:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,21780
	ctx.r5.s64 = ctx.r11.s64 + 21780;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922880
	ctx.lr = 0x82D18C84;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d18c94
	if (cr0.eq) goto loc_82D18C94;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,3448(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3448, ctx.r11.u32);
loc_82D18C94:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stb r11,3440(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3440, ctx.r11.u8);
	// bl 0x823bbe50
	ctx.lr = 0x82D18CA4;
	sub_823BBE50(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8233ad58
	ctx.lr = 0x82D18CAC;
	sub_8233AD58(ctx, base);
	// cmpdi cr6,r3,0
	cr6.compare<int64_t>(ctx.r3.s64, 0, xer);
	// std r3,3472(r30)
	PPC_STORE_U64(ctx.r30.u32 + 3472, ctx.r3.u64);
	// bne cr6,0x82d18cc4
	if (!cr6.eq) goto loc_82D18CC4;
	// bl 0x822dca78
	ctx.lr = 0x82D18CBC;
	sub_822DCA78(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,3472(r30)
	PPC_STORE_U64(ctx.r30.u32 + 3472, ctx.r11.u64);
loc_82D18CC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D18CCC;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D18CD4;
	sub_821B0060(ctx, base);
loc_82D18CD4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D18CE4;
	sub_821BABE8(ctx, base);
loc_82D18CE4:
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

__attribute__((alias("__imp__sub_82D18CFC"))) PPC_WEAK_FUNC(sub_82D18CFC);
PPC_FUNC_IMPL(__imp__sub_82D18CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D18D00"))) PPC_WEAK_FUNC(sub_82D18D00);
PPC_FUNC_IMPL(__imp__sub_82D18D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D18D08;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D18D1C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d18dd8
	if (!cr0.eq) goto loc_82D18DD8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D18D34;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D18D40;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D18D48;
	sub_821B0058(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d18d74
	if (cr0.eq) goto loc_82D18D74;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d18d68
	if (!cr6.lt) goto loc_82D18D68;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D18D68:
	// bl 0x82922260
	ctx.lr = 0x82D18D6C;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82d18d78
	goto loc_82D18D78;
loc_82D18D74:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82D18D78:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d18dc8
	if (cr6.eq) goto loc_82D18DC8;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r31,r29,3576
	ctx.r31.s64 = ctx.r29.s64 + 3576;
	// addi r5,r11,-30592
	ctx.r5.s64 = ctx.r11.s64 + -30592;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D18D98;
	sub_829227D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d18db8
	if (!cr0.eq) goto loc_82D18DB8;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d18db4
	if (cr6.lt) goto loc_82D18DB4;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82D18DB4:
	// stb r28,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r28.u8);
loc_82D18DB8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82D18DC0;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D18DC8;
	sub_821B0060(ctx, base);
loc_82D18DC8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D18DD8;
	sub_821BABE8(ctx, base);
loc_82D18DD8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D18DE0"))) PPC_WEAK_FUNC(sub_82D18DE0);
PPC_FUNC_IMPL(__imp__sub_82D18DE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82D18DE8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,6
	ctx.r11.s64 = 6;
	// lwz r9,1620(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// lwz r8,1624(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1624);
	// li r25,48
	ctx.r25.s64 = 48;
	// addi r10,r1,79
	ctx.r10.s64 = ctx.r1.s64 + 79;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// addi r5,r3,1620
	ctx.r5.s64 = ctx.r3.s64 + 1620;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// divw r26,r9,r25
	ctx.r26.s32 = PPCDivide(ctx.r9.s32, ctx.r25.s32);
loc_82D18E18:
	// stbu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82d18e18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D18E18;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82d18f7c
	if (cr6.eq) goto loc_82D18F7C;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r28,31
	ctx.r28.s64 = 31;
loc_82D18E38:
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d18e64
	if (cr0.eq) goto loc_82D18E64;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// ble cr6,0x82d18e64
	if (!cr6.gt) goto loc_82D18E64;
	// add. r11,r27,r10
	ctx.r11.u64 = ctx.r27.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d18e64
	if (cr0.eq) goto loc_82D18E64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d18e68
	goto loc_82D18E68;
loc_82D18E64:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D18E68:
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bne cr6,0x82d18f6c
	if (!cr6.eq) goto loc_82D18F6C;
	// addi r7,r3,1800
	ctx.r7.s64 = ctx.r3.s64 + 1800;
	// li r31,32
	ctx.r31.s64 = 32;
loc_82D18E78:
	// lbz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// ble cr6,0x82d18f00
	if (!cr6.gt) goto loc_82D18F00;
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D18E90:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lbzx r10,r11,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d18ec0
	if (!cr0.eq) goto loc_82D18EC0;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r24,0(r7)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// lbz r9,1972(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1972);
	// cmplw cr6,r9,r24
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r24.u32, xer);
	// bne cr6,0x82d18ec0
	if (!cr6.eq) goto loc_82D18EC0;
	// addi r9,r9,255
	ctx.r9.s64 = ctx.r9.s64 + 255;
	// stbx r30,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r30.u8);
	// stb r9,1972(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1972, ctx.r9.u8);
loc_82D18EC0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d18e90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D18E90;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d18eec
	if (!cr0.eq) goto loc_82D18EEC;
	// lbz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// lbz r11,1978(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1978);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d18eec
	if (!cr6.eq) goto loc_82D18EEC;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stb r11,1978(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1978, ctx.r11.u8);
loc_82D18EEC:
	// lbz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,0(r7)
	PPC_STORE_U8(ctx.r7.u32 + 0, ctx.r11.u8);
	// b 0x82d18f60
	goto loc_82D18F60;
loc_82D18F00:
	// bne cr6,0x82d18f60
	if (!cr6.eq) goto loc_82D18F60;
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D18F10:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lbzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d18f38
	if (!cr0.eq) goto loc_82D18F38;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r8,1972(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1972);
	// cmplw cr6,r8,r6
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, xer);
	// bne cr6,0x82d18f38
	if (!cr6.eq) goto loc_82D18F38;
	// stb r28,1972(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1972, ctx.r28.u8);
	// stbx r30,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r30.u8);
loc_82D18F38:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d18f10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D18F10;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d18f5c
	if (!cr0.eq) goto loc_82D18F5C;
	// lbz r11,1978(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1978);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// bne cr6,0x82d18f5c
	if (!cr6.eq) goto loc_82D18F5C;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stb r28,1978(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1978, ctx.r28.u8);
loc_82D18F5C:
	// stb r28,0(r7)
	PPC_STORE_U8(ctx.r7.u32 + 0, ctx.r28.u8);
loc_82D18F60:
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// bne 0x82d18e78
	if (!cr0.eq) goto loc_82D18E78;
loc_82D18F6C:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r27,r27,48
	ctx.r27.s64 = ctx.r27.s64 + 48;
	// cmplw cr6,r6,r26
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r26.u32, xer);
	// blt cr6,0x82d18e38
	if (cr6.lt) goto loc_82D18E38;
loc_82D18F7C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D18F84"))) PPC_WEAK_FUNC(sub_82D18F84);
PPC_FUNC_IMPL(__imp__sub_82D18F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D18F88"))) PPC_WEAK_FUNC(sub_82D18F88);
PPC_FUNC_IMPL(__imp__sub_82D18F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D18F90;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82274ff8
	ctx.lr = 0x82D18F9C;
	sub_82274FF8(ctx, base);
	// mr. r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// bne 0x82d18fac
	if (!cr0.eq) goto loc_82D18FAC;
loc_82D18FA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d19088
	goto loc_82D19088;
loc_82D18FAC:
	// li r3,17128
	ctx.r3.s64 = 17128;
	// bl 0x821b0058
	ctx.lr = 0x82D18FB4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d18fc8
	if (cr0.eq) goto loc_82D18FC8;
	// bl 0x822740c0
	ctx.lr = 0x82D18FC0;
	sub_822740C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d18fcc
	goto loc_82D18FCC;
loc_82D18FC8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D18FCC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d18fa4
	if (cr6.eq) goto loc_82D18FA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822748f0
	ctx.lr = 0x82D18FDC;
	sub_822748F0(ctx, base);
	// li r4,4096
	ctx.r4.s64 = 4096;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82274688
	ctx.lr = 0x82D18FE8;
	sub_82274688(ctx, base);
	// addi r29,r30,1620
	ctx.r29.s64 = ctx.r30.s64 + 1620;
	// li r27,48
	ctx.r27.s64 = 48;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r26,r11,r27
	ctx.r26.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
loc_82D19008:
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r26.u32, xer);
	// bge cr6,0x82d1903c
	if (!cr6.lt) goto loc_82D1903C;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r27
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1903c
	if (cr0.eq) goto loc_82D1903C;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// ble cr6,0x82d1903c
	if (!cr6.gt) goto loc_82D1903C;
	// add. r11,r28,r10
	ctx.r11.u64 = ctx.r28.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1903c
	if (cr0.eq) goto loc_82D1903C;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d19040
	goto loc_82D19040;
loc_82D1903C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D19040:
	// li r6,4096
	ctx.r6.s64 = 4096;
	// clrlwi r5,r30,24
	ctx.r5.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822742d8
	ctx.lr = 0x82D19050;
	sub_822742D8(ctx, base);
	// addi r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 + 48;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r28,1536
	cr6.compare<uint32_t>(ctx.r28.u32, 1536, xer);
	// blt cr6,0x82d19008
	if (cr6.lt) goto loc_82D19008;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// bl 0x82274698
	ctx.lr = 0x82D1906C;
	sub_82274698(ctx, base);
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// bl 0x822750d8
	ctx.lr = 0x82D19074;
	sub_822750D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82274150
	ctx.lr = 0x82D1907C;
	sub_82274150(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D19084;
	sub_821B0060(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D19088:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D19090"))) PPC_WEAK_FUNC(sub_82D19090);
PPC_FUNC_IMPL(__imp__sub_82D19090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r9,17(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82d190d0
	if (!cr0.eq) goto loc_82D190D0;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D190A8:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x82d190bc
	if (!cr6.lt) goto loc_82D190BC;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82d190c4
	goto loc_82D190C4;
loc_82D190BC:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82D190C4:
	// lbz r8,17(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82d190a8
	if (cr0.eq) goto loc_82D190A8;
loc_82D190D0:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d190f8
	if (cr6.eq) goto loc_82D190F8;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82d190f8
	if (cr6.lt) goto loc_82D190F8;
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// b 0x82d19100
	goto loc_82D19100;
loc_82D190F8:
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// addi r11,r1,-12
	ctx.r11.s64 = ctx.r1.s64 + -12;
loc_82D19100:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1910C"))) PPC_WEAK_FUNC(sub_82D1910C);
PPC_FUNC_IMPL(__imp__sub_82D1910C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19110"))) PPC_WEAK_FUNC(sub_82D19110);
PPC_FUNC_IMPL(__imp__sub_82D19110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,1624(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1624);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1620(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// b 0x82d19134
	goto loc_82D19134;
loc_82D19120:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d1913c
	if (cr6.eq) goto loc_82D1913C;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82D19134:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d19120
	if (!cr6.eq) goto loc_82D19120;
loc_82D1913C:
	// lwz r10,1772(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1772);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,1768(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1768);
	// b 0x82d19160
	goto loc_82D19160;
loc_82D1914C:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d19168
	if (cr6.eq) goto loc_82D19168;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82D19160:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1914c
	if (!cr6.eq) goto loc_82D1914C;
loc_82D19168:
	// lwz r10,1620(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r7,1624(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1624);
	// subf r7,r10,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r10.s64;
	// divw. r11,r7,r11
	ctx.r11.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d19188
	if (!cr0.eq) goto loc_82D19188;
loc_82D19180:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82d19198
	goto loc_82D19198;
loc_82D19188:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x82d19180
	if (!cr6.gt) goto loc_82D19180;
	// mulli r11,r9,48
	ctx.r11.s64 = ctx.r9.s64 * 48;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82D19198:
	// lwz r10,1768(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1768);
	// lwz r11,1772(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1772);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d191c8
	if (cr0.eq) goto loc_82D191C8;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x82d191c8
	if (!cr6.gt) goto loc_82D191C8;
	// rlwinm r11,r8,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d191c8
	if (cr0.eq) goto loc_82D191C8;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82d191cc
	goto loc_82D191CC;
loc_82D191C8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D191CC:
	// lwz r3,44(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	// b 0x82d847b8
	sub_82D847B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D191D4"))) PPC_WEAK_FUNC(sub_82D191D4);
PPC_FUNC_IMPL(__imp__sub_82D191D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D191D8"))) PPC_WEAK_FUNC(sub_82D191D8);
PPC_FUNC_IMPL(__imp__sub_82D191D8) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82d18860
	ctx.lr = 0x82D191EC;
	sub_82D18860(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d19280
	if (cr6.eq) goto loc_82D19280;
	// lwz r9,1620(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1620);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r10,1624(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1624);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw. r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d1922c
	if (cr0.eq) goto loc_82D1922C;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// ble cr6,0x82d1922c
	if (!cr6.gt) goto loc_82D1922C;
	// mulli r11,r4,48
	ctx.r11.s64 = ctx.r4.s64 * 48;
	// add. r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1922c
	if (cr0.eq) goto loc_82D1922C;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// b 0x82d19230
	goto loc_82D19230;
loc_82D1922C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D19230:
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// blt cr6,0x82d19280
	if (cr6.lt) goto loc_82D19280;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d19248
	if (!cr0.eq) goto loc_82D19248;
loc_82D19240:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d19258
	goto loc_82D19258;
loc_82D19248:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// ble cr6,0x82d19240
	if (!cr6.gt) goto loc_82D19240;
	// mulli r11,r4,48
	ctx.r11.s64 = ctx.r4.s64 * 48;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82D19258:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d19280
	if (cr0.eq) goto loc_82D19280;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822991d0
	ctx.lr = 0x82D19274;
	sub_822991D0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82d19284
	if (!cr6.eq) goto loc_82D19284;
loc_82D19280:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19284:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D19294"))) PPC_WEAK_FUNC(sub_82D19294);
PPC_FUNC_IMPL(__imp__sub_82D19294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19298"))) PPC_WEAK_FUNC(sub_82D19298);
PPC_FUNC_IMPL(__imp__sub_82D19298) {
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
	// lwz r11,3096(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3096);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d192ec
	if (cr6.eq) goto loc_82D192EC;
	// lwz r31,3092(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3092);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82d192e4
	goto loc_82D192E4;
loc_82D192CC:
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x82d19308
	if (cr6.eq) goto loc_82D19308;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831c3948
	ctx.lr = 0x82D192E0;
	sub_831C3948(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D192E4:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82d192cc
	if (!cr6.eq) goto loc_82D192CC;
loc_82D192EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D192F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82D19308:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d192f0
	goto loc_82D192F0;
}

__attribute__((alias("__imp__sub_82D19310"))) PPC_WEAK_FUNC(sub_82D19310);
PPC_FUNC_IMPL(__imp__sub_82D19310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D19318;
	__savegprlr_27(ctx, base);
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
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x823fe090
	ctx.lr = 0x82D19338;
	sub_823FE090(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1934c
	if (cr0.eq) goto loc_82D1934C;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82D1934C:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823fddd0
	ctx.lr = 0x82D19360;
	sub_823FDDD0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1936C"))) PPC_WEAK_FUNC(sub_82D1936C);
PPC_FUNC_IMPL(__imp__sub_82D1936C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19370"))) PPC_WEAK_FUNC(sub_82D19370);
PPC_FUNC_IMPL(__imp__sub_82D19370) {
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
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// addi r4,r4,12
	ctx.r4.s64 = ctx.r4.s64 + 12;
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
	// bl 0x8221ef40
	ctx.lr = 0x82D193B0;
	sub_8221EF40(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// bl 0x8221ef40
	ctx.lr = 0x82D193BC;
	sub_8221EF40(ctx, base);
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// addi r3,r31,72
	ctx.r3.s64 = ctx.r31.s64 + 72;
	// addi r4,r30,72
	ctx.r4.s64 = ctx.r30.s64 + 72;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D193D0;
	sub_8221EF40(ctx, base);
	// ld r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 104);
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r30,112
	ctx.r4.s64 = ctx.r30.s64 + 112;
	// std r11,104(r31)
	PPC_STORE_U64(ctx.r31.u32 + 104, ctx.r11.u64);
	// bl 0x8221ef40
	ctx.lr = 0x82D193E4;
	sub_8221EF40(ctx, base);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D19408"))) PPC_WEAK_FUNC(sub_82D19408);
PPC_FUNC_IMPL(__imp__sub_82D19408) {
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
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82D19434;
	sub_8221EF40(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D19444;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82D19460"))) PPC_WEAK_FUNC(sub_82D19460);
PPC_FUNC_IMPL(__imp__sub_82D19460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D19468;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,1624(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1624);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,1620(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x82d194cc
	goto loc_82D194CC;
loc_82D19480:
	// lwz r10,1624(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1624);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,1620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1620);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82d194a8
	goto loc_82D194A8;
loc_82D19494:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d194b0
	if (cr6.eq) goto loc_82D194B0;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
loc_82D194A8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d19494
	if (!cr6.eq) goto loc_82D19494;
loc_82D194B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d191d8
	ctx.lr = 0x82D194B8;
	sub_82D191D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d194c8
	if (!cr6.eq) goto loc_82D194C8;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_82D194C8:
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
loc_82D194CC:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d19480
	if (!cr6.eq) goto loc_82D19480;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D194E0"))) PPC_WEAK_FUNC(sub_82D194E0);
PPC_FUNC_IMPL(__imp__sub_82D194E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D194E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82d182e8
	ctx.lr = 0x82D19500;
	sub_82D182E8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r31,92(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r30,88(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823fe030
	ctx.lr = 0x82D19524;
	sub_823FE030(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x823fd530
	ctx.lr = 0x82D19538;
	sub_823FD530(ctx, base);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D19544"))) PPC_WEAK_FUNC(sub_82D19544);
PPC_FUNC_IMPL(__imp__sub_82D19544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19548"))) PPC_WEAK_FUNC(sub_82D19548);
PPC_FUNC_IMPL(__imp__sub_82D19548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D19550;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r26,1
	ctx.r26.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,17(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d195d0
	if (!cr0.eq) goto loc_82D195D0;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
loc_82D19584:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82d195a4
	if (cr6.eq) goto loc_82D195A4;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82d195b0
	goto loc_82D195B0;
loc_82D195A4:
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r29,r10,31
	ctx.r29.u64 = ctx.r10.u32 & 0x1;
loc_82D195B0:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d195c0
	if (cr0.eq) goto loc_82D195C0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d195c4
	goto loc_82D195C4;
loc_82D195C0:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82D195C4:
	// lbz r10,17(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d19584
	if (cr0.eq) goto loc_82D19584;
loc_82D195D0:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// beq 0x82d19620
	if (cr0.eq) goto loc_82D19620;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d19618
	if (!cr6.eq) goto loc_82D19618;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82D195F8:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x82d19310
	ctx.lr = 0x82D19608;
	sub_82D19310(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r26,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r26.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d19644
	goto loc_82D19644;
loc_82D19618:
	// bl 0x823fdfa0
	ctx.lr = 0x82D1961C;
	sub_823FDFA0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D19620:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x82d1963c
	if (!cr6.lt) goto loc_82D1963C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82d195f8
	goto loc_82D195F8;
loc_82D1963C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r10.u8);
loc_82D19644:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D19654"))) PPC_WEAK_FUNC(sub_82D19654);
PPC_FUNC_IMPL(__imp__sub_82D19654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19658"))) PPC_WEAK_FUNC(sub_82D19658);
PPC_FUNC_IMPL(__imp__sub_82D19658) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D19660;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,6
	ctx.r10.s64 = 6;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D19698;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x821bb018
	ctx.lr = 0x82D196A8;
	sub_821BB018(ctx, base);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,72
	ctx.r3.s64 = ctx.r31.s64 + 72;
	// bl 0x821bb018
	ctx.lr = 0x82D196BC;
	sub_821BB018(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D196C4"))) PPC_WEAK_FUNC(sub_82D196C4);
PPC_FUNC_IMPL(__imp__sub_82D196C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D196C8"))) PPC_WEAK_FUNC(sub_82D196C8);
PPC_FUNC_IMPL(__imp__sub_82D196C8) {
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
	// bne cr6,0x82d196f4
	if (!cr6.eq) goto loc_82D196F4;
	// bl 0x82d19658
	ctx.lr = 0x82D196F0;
	sub_82D19658(ctx, base);
	// b 0x82d19818
	goto loc_82D19818;
loc_82D196F4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r30,12
	ctx.r4.s64 = ctx.r30.s64 + 12;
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
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d19720
	if (cr6.lt) goto loc_82D19720;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82D19720:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D19724:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d19724
	if (!cr6.eq) goto loc_82D19724;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D19748;
	sub_821BB018(ctx, base);
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1975c
	if (cr6.lt) goto loc_82D1975C;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82D1975C:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D19760:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d19760
	if (!cr6.eq) goto loc_82D19760;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D19784;
	sub_821BB018(ctx, base);
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// addi r4,r30,72
	ctx.r4.s64 = ctx.r30.s64 + 72;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d197a0
	if (cr6.lt) goto loc_82D197A0;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82D197A0:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D197A4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d197a4
	if (!cr6.eq) goto loc_82D197A4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,72
	ctx.r3.s64 = ctx.r31.s64 + 72;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D197C8;
	sub_821BB018(ctx, base);
	// ld r10,104(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 104);
	// addi r11,r30,112
	ctx.r11.s64 = ctx.r30.s64 + 112;
	// std r10,104(r31)
	PPC_STORE_U64(ctx.r31.u32 + 104, ctx.r10.u64);
	// lwz r10,132(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82d197e4
	if (cr6.lt) goto loc_82D197E4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82D197E4:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82D197E8:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82d197e8
	if (!cr6.eq) goto loc_82D197E8;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D19810;
	sub_821BB018(ctx, base);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
loc_82D19818:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D19830"))) PPC_WEAK_FUNC(sub_82D19830);
PPC_FUNC_IMPL(__imp__sub_82D19830) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d198cc
	if (!cr0.eq) goto loc_82D198CC;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d198cc
	if (!cr0.eq) goto loc_82D198CC;
	// lwz r11,3608(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3608);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d198cc
	if (!cr6.eq) goto loc_82D198CC;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D19870;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d19880
	if (cr0.eq) goto loc_82D19880;
	// bl 0x82c9d660
	ctx.lr = 0x82D1987C;
	sub_82C9D660(ctx, base);
	// b 0x82d19884
	goto loc_82D19884;
loc_82D19880:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19884:
	// stw r3,3608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3608, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d198cc
	if (cr6.eq) goto loc_82D198CC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D198A4;
	sub_821BB018(ctx, base);
	// lwz r3,3608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3608);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D198AC;
	sub_82CB8AE0(ctx, base);
	// lwz r3,3608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3608);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D198B4;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3608);
	// addi r4,r11,19228
	ctx.r4.s64 = ctx.r11.s64 + 19228;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D198C4;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d198d0
	goto loc_82D198D0;
loc_82D198CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D198D0:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D198E4"))) PPC_WEAK_FUNC(sub_82D198E4);
PPC_FUNC_IMPL(__imp__sub_82D198E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D198E8"))) PPC_WEAK_FUNC(sub_82D198E8);
PPC_FUNC_IMPL(__imp__sub_82D198E8) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,1436(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1436, ctx.r10.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d1998c
	if (!cr0.eq) goto loc_82D1998C;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d1998c
	if (!cr0.eq) goto loc_82D1998C;
	// lwz r11,3616(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3616);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d1998c
	if (!cr6.eq) goto loc_82D1998C;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D19930;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d19940
	if (cr0.eq) goto loc_82D19940;
	// bl 0x82c9d660
	ctx.lr = 0x82D1993C;
	sub_82C9D660(ctx, base);
	// b 0x82d19944
	goto loc_82D19944;
loc_82D19940:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19944:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,3612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3612, ctx.r3.u32);
	// beq cr6,0x82d1998c
	if (cr6.eq) goto loc_82D1998C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D19964;
	sub_821BB018(ctx, base);
	// lwz r3,3612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3612);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D1996C;
	sub_82CB8AE0(ctx, base);
	// lwz r3,3612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3612);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D19974;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3612);
	// addi r4,r11,19208
	ctx.r4.s64 = ctx.r11.s64 + 19208;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D19984;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d19990
	goto loc_82D19990;
loc_82D1998C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19990:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D199A4"))) PPC_WEAK_FUNC(sub_82D199A4);
PPC_FUNC_IMPL(__imp__sub_82D199A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D199A8"))) PPC_WEAK_FUNC(sub_82D199A8);
PPC_FUNC_IMPL(__imp__sub_82D199A8) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19a44
	if (!cr0.eq) goto loc_82D19A44;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19a44
	if (!cr0.eq) goto loc_82D19A44;
	// lwz r11,3616(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3616);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d19a44
	if (!cr6.eq) goto loc_82D19A44;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D199E8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d199f8
	if (cr0.eq) goto loc_82D199F8;
	// bl 0x82c9d660
	ctx.lr = 0x82D199F4;
	sub_82C9D660(ctx, base);
	// b 0x82d199fc
	goto loc_82D199FC;
loc_82D199F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D199FC:
	// stw r3,3616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3616, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d19a44
	if (cr6.eq) goto loc_82D19A44;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D19A1C;
	sub_821BB018(ctx, base);
	// lwz r3,3616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3616);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D19A24;
	sub_82CB8AE0(ctx, base);
	// lwz r3,3616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3616);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D19A2C;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3616);
	// addi r4,r11,19492
	ctx.r4.s64 = ctx.r11.s64 + 19492;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D19A3C;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d19a48
	goto loc_82D19A48;
loc_82D19A44:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19A48:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D19A5C"))) PPC_WEAK_FUNC(sub_82D19A5C);
PPC_FUNC_IMPL(__imp__sub_82D19A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19A60"))) PPC_WEAK_FUNC(sub_82D19A60);
PPC_FUNC_IMPL(__imp__sub_82D19A60) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19afc
	if (!cr0.eq) goto loc_82D19AFC;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19afc
	if (!cr0.eq) goto loc_82D19AFC;
	// lwz r11,3620(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3620);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d19afc
	if (!cr6.eq) goto loc_82D19AFC;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D19AA0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d19ab0
	if (cr0.eq) goto loc_82D19AB0;
	// bl 0x82c9d660
	ctx.lr = 0x82D19AAC;
	sub_82C9D660(ctx, base);
	// b 0x82d19ab4
	goto loc_82D19AB4;
loc_82D19AB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19AB4:
	// stw r3,3620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3620, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d19afc
	if (cr6.eq) goto loc_82D19AFC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D19AD4;
	sub_821BB018(ctx, base);
	// lwz r3,3620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3620);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D19ADC;
	sub_82CB8AE0(ctx, base);
	// lwz r3,3620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3620);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D19AE4;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3620);
	// addi r4,r11,19456
	ctx.r4.s64 = ctx.r11.s64 + 19456;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D19AF4;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d19b00
	goto loc_82D19B00;
loc_82D19AFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19B00:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D19B14"))) PPC_WEAK_FUNC(sub_82D19B14);
PPC_FUNC_IMPL(__imp__sub_82D19B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19B18"))) PPC_WEAK_FUNC(sub_82D19B18);
PPC_FUNC_IMPL(__imp__sub_82D19B18) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19bb4
	if (!cr0.eq) goto loc_82D19BB4;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19bb4
	if (!cr0.eq) goto loc_82D19BB4;
	// lwz r11,3624(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3624);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d19bb4
	if (!cr6.eq) goto loc_82D19BB4;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D19B58;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d19b68
	if (cr0.eq) goto loc_82D19B68;
	// bl 0x82c9d660
	ctx.lr = 0x82D19B64;
	sub_82C9D660(ctx, base);
	// b 0x82d19b6c
	goto loc_82D19B6C;
loc_82D19B68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19B6C:
	// stw r3,3624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3624, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d19bb4
	if (cr6.eq) goto loc_82D19BB4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D19B8C;
	sub_821BB018(ctx, base);
	// lwz r3,3624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D19B94;
	sub_82CB8AE0(ctx, base);
	// lwz r3,3624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D19B9C;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// addi r4,r11,19424
	ctx.r4.s64 = ctx.r11.s64 + 19424;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D19BAC;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d19bb8
	goto loc_82D19BB8;
loc_82D19BB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19BB8:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D19BCC"))) PPC_WEAK_FUNC(sub_82D19BCC);
PPC_FUNC_IMPL(__imp__sub_82D19BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19BD0"))) PPC_WEAK_FUNC(sub_82D19BD0);
PPC_FUNC_IMPL(__imp__sub_82D19BD0) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19c6c
	if (!cr0.eq) goto loc_82D19C6C;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19c6c
	if (!cr0.eq) goto loc_82D19C6C;
	// lwz r11,3628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3628);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d19c6c
	if (!cr6.eq) goto loc_82D19C6C;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D19C10;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d19c20
	if (cr0.eq) goto loc_82D19C20;
	// bl 0x82c9d660
	ctx.lr = 0x82D19C1C;
	sub_82C9D660(ctx, base);
	// b 0x82d19c24
	goto loc_82D19C24;
loc_82D19C20:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19C24:
	// stw r3,3628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3628, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d19c6c
	if (cr6.eq) goto loc_82D19C6C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D19C44;
	sub_821BB018(ctx, base);
	// lwz r3,3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D19C4C;
	sub_82CB8AE0(ctx, base);
	// lwz r3,3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D19C54;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// addi r4,r11,19772
	ctx.r4.s64 = ctx.r11.s64 + 19772;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D19C64;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d19c70
	goto loc_82D19C70;
loc_82D19C6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19C70:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D19C84"))) PPC_WEAK_FUNC(sub_82D19C84);
PPC_FUNC_IMPL(__imp__sub_82D19C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19C88"))) PPC_WEAK_FUNC(sub_82D19C88);
PPC_FUNC_IMPL(__imp__sub_82D19C88) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19d88
	if (!cr0.eq) goto loc_82D19D88;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19d88
	if (!cr0.eq) goto loc_82D19D88;
	// lwz r11,3640(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3640);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d19d88
	if (!cr6.eq) goto loc_82D19D88;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D19CC8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d19cd8
	if (cr0.eq) goto loc_82D19CD8;
	// bl 0x82c9d660
	ctx.lr = 0x82D19CD4;
	sub_82C9D660(ctx, base);
	// b 0x82d19cdc
	goto loc_82D19CDC;
loc_82D19CD8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19CDC:
	// stw r3,3640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3640, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d19d88
	if (cr6.eq) goto loc_82D19D88;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D19CFC;
	sub_821BB018(ctx, base);
	// lwz r3,3640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D19D04;
	sub_82CB8AE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D19D14;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ca2920
	ctx.lr = 0x82D19D1C;
	sub_82CA2920(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,3640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// addi r4,r11,11380
	ctx.r4.s64 = ctx.r11.s64 + 11380;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8af8
	ctx.lr = 0x82D19D34;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lwz r3,3640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// addi r5,r11,-28840
	ctx.r5.s64 = ctx.r11.s64 + -28840;
	// addi r4,r10,21812
	ctx.r4.s64 = ctx.r10.s64 + 21812;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82D19D50;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// addi r4,r11,19400
	ctx.r4.s64 = ctx.r11.s64 + 19400;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D19D60;
	sub_82CB8AA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3056(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3056, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x82D19D6C;
	sub_822DCA78(ctx, base);
	// stw r3,3108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3108, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D19D80;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d19d8c
	goto loc_82D19D8C;
loc_82D19D88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19D8C:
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

__attribute__((alias("__imp__sub_82D19DA0"))) PPC_WEAK_FUNC(sub_82D19DA0);
PPC_FUNC_IMPL(__imp__sub_82D19DA0) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19ea0
	if (!cr0.eq) goto loc_82D19EA0;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19ea0
	if (!cr0.eq) goto loc_82D19EA0;
	// lwz r11,3644(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3644);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d19ea0
	if (!cr6.eq) goto loc_82D19EA0;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D19DE0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d19df0
	if (cr0.eq) goto loc_82D19DF0;
	// bl 0x82c9d660
	ctx.lr = 0x82D19DEC;
	sub_82C9D660(ctx, base);
	// b 0x82d19df4
	goto loc_82D19DF4;
loc_82D19DF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19DF4:
	// stw r3,3644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3644, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d19ea0
	if (cr6.eq) goto loc_82D19EA0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D19E14;
	sub_821BB018(ctx, base);
	// lwz r3,3644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D19E1C;
	sub_82CB8AE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D19E2C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ca2920
	ctx.lr = 0x82D19E34;
	sub_82CA2920(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,3644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// addi r4,r11,11380
	ctx.r4.s64 = ctx.r11.s64 + 11380;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8af8
	ctx.lr = 0x82D19E4C;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lwz r3,3644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// addi r5,r11,-28848
	ctx.r5.s64 = ctx.r11.s64 + -28848;
	// addi r4,r10,21812
	ctx.r4.s64 = ctx.r10.s64 + 21812;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82D19E68;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// addi r4,r11,19400
	ctx.r4.s64 = ctx.r11.s64 + 19400;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D19E78;
	sub_82CB8AA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3129(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3129, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x82D19E84;
	sub_822DCA78(ctx, base);
	// stw r3,3180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3180, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D19E98;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d19ea4
	goto loc_82D19EA4;
loc_82D19EA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19EA4:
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

__attribute__((alias("__imp__sub_82D19EB8"))) PPC_WEAK_FUNC(sub_82D19EB8);
PPC_FUNC_IMPL(__imp__sub_82D19EB8) {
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
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19f70
	if (!cr0.eq) goto loc_82D19F70;
	// lbz r11,3665(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3665);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d19f70
	if (!cr0.eq) goto loc_82D19F70;
	// lwz r11,3660(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3660);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d19f70
	if (!cr6.eq) goto loc_82D19F70;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D19F00;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d19f10
	if (cr0.eq) goto loc_82D19F10;
	// bl 0x82c9d660
	ctx.lr = 0x82D19F0C;
	sub_82C9D660(ctx, base);
	// b 0x82d19f14
	goto loc_82D19F14;
loc_82D19F10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19F14:
	// stw r3,3660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3660, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d19f70
	if (cr6.eq) goto loc_82D19F70;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D19F34;
	sub_821BB018(ctx, base);
	// lwz r3,3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3660);
	// bl 0x82cc1d70
	ctx.lr = 0x82D19F3C;
	sub_82CC1D70(ctx, base);
	// lwz r3,3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3660);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D19F44;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3660);
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// bl 0x82cb8b08
	ctx.lr = 0x82D19F58;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lwz r3,3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3660);
	// addi r4,r11,21476
	ctx.r4.s64 = ctx.r11.s64 + 21476;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D19F68;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d19f74
	goto loc_82D19F74;
loc_82D19F70:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D19F74:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D19F8C"))) PPC_WEAK_FUNC(sub_82D19F8C);
PPC_FUNC_IMPL(__imp__sub_82D19F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D19F90"))) PPC_WEAK_FUNC(sub_82D19F90);
PPC_FUNC_IMPL(__imp__sub_82D19F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D19F98;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D19FB4;
	sub_821EDDC0(ctx, base);
	// lwz r28,1624(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// lwz r31,1620(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1620);
	// b 0x82d1a01c
	goto loc_82D1A01C;
loc_82D19FC0:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,270
	cr6.compare<uint32_t>(ctx.r11.u32, 270, xer);
	// bge cr6,0x82d1a018
	if (!cr6.lt) goto loc_82D1A018;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// blt cr6,0x82d1a018
	if (cr6.lt) goto loc_82D1A018;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r30,1636
	ctx.r4.s64 = ctx.r30.s64 + 1636;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x823fd5b8
	ctx.lr = 0x82D19FE4;
	sub_823FD5B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x823fe030
	ctx.lr = 0x82D1A000;
	sub_823FE030(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d1a018
	if (!cr6.eq) goto loc_82D1A018;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1A018;
	sub_8228D1C0(ctx, base);
loc_82D1A018:
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_82D1A01C:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, xer);
	// bne cr6,0x82d19fc0
	if (!cr6.eq) goto loc_82D19FC0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1A02C"))) PPC_WEAK_FUNC(sub_82D1A02C);
PPC_FUNC_IMPL(__imp__sub_82D1A02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1A030"))) PPC_WEAK_FUNC(sub_82D1A030);
PPC_FUNC_IMPL(__imp__sub_82D1A030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D1A038;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D1A054;
	sub_821EDDC0(ctx, base);
	// lwz r28,1624(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// lwz r31,1620(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1620);
	// b 0x82d1a0b4
	goto loc_82D1A0B4;
loc_82D1A060:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// bge cr6,0x82d1a0b0
	if (!cr6.lt) goto loc_82D1A0B0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r30,1652
	ctx.r4.s64 = ctx.r30.s64 + 1652;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x823fd5b8
	ctx.lr = 0x82D1A07C;
	sub_823FD5B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x823fe030
	ctx.lr = 0x82D1A098;
	sub_823FE030(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d1a0b0
	if (!cr6.eq) goto loc_82D1A0B0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1A0B0;
	sub_8228D1C0(ctx, base);
loc_82D1A0B0:
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_82D1A0B4:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, xer);
	// bne cr6,0x82d1a060
	if (!cr6.eq) goto loc_82D1A060;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1A0C4"))) PPC_WEAK_FUNC(sub_82D1A0C4);
PPC_FUNC_IMPL(__imp__sub_82D1A0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1A0C8"))) PPC_WEAK_FUNC(sub_82D1A0C8);
PPC_FUNC_IMPL(__imp__sub_82D1A0C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1A0D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D1A0EC;
	sub_821EDDC0(ctx, base);
	// addi r30,r29,1620
	ctx.r30.s64 = ctx.r29.s64 + 1620;
	// lwz r27,1624(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1624);
	// lwz r31,1620(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1620);
	// b 0x82d1a1b4
	goto loc_82D1A1B4;
loc_82D1A0FC:
	// lwz r9,1624(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1624);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d1a124
	goto loc_82D1A124;
loc_82D1A110:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82d1a12c
	if (cr6.eq) goto loc_82D1A12C;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82D1A124:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d1a110
	if (!cr6.eq) goto loc_82D1A110;
loc_82D1A12C:
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// divw. r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82d1a160
	if (cr0.eq) goto loc_82D1A160;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1a160
	if (!cr6.gt) goto loc_82D1A160;
	// mulli r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 * 48;
	// add. r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1a160
	if (cr0.eq) goto loc_82D1A160;
	// lbz r11,37(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 37);
	// b 0x82d1a164
	goto loc_82D1A164;
loc_82D1A160:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D1A164:
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82d1a18c
	if (cr0.eq) goto loc_82D1A18C;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1a18c
	if (!cr6.gt) goto loc_82D1A18C;
	// mulli r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 * 48;
	// add. r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1a18c
	if (cr0.eq) goto loc_82D1A18C;
	// lbz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 36);
	// b 0x82d1a190
	goto loc_82D1A190;
loc_82D1A18C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D1A190:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82d1a1b0
	if (!cr6.lt) goto loc_82D1A1B0;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1a1b0
	if (cr0.eq) goto loc_82D1A1B0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1A1B0;
	sub_8228D1C0(ctx, base);
loc_82D1A1B0:
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_82D1A1B4:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d1a0fc
	if (!cr6.eq) goto loc_82D1A0FC;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1A1C4"))) PPC_WEAK_FUNC(sub_82D1A1C4);
PPC_FUNC_IMPL(__imp__sub_82D1A1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1A1C8"))) PPC_WEAK_FUNC(sub_82D1A1C8);
PPC_FUNC_IMPL(__imp__sub_82D1A1C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1A1D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D1A1EC;
	sub_821EDDC0(ctx, base);
	// addi r30,r29,1620
	ctx.r30.s64 = ctx.r29.s64 + 1620;
	// lwz r27,1624(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1624);
	// lwz r31,1620(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1620);
	// b 0x82d1a280
	goto loc_82D1A280;
loc_82D1A1FC:
	// lwz r9,1624(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1624);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d1a224
	goto loc_82D1A224;
loc_82D1A210:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82d1a22c
	if (cr6.eq) goto loc_82D1A22C;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82D1A224:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d1a210
	if (!cr6.eq) goto loc_82D1A210;
loc_82D1A22C:
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divw. r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1a260
	if (cr0.eq) goto loc_82D1A260;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1a260
	if (!cr6.gt) goto loc_82D1A260;
	// mulli r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 * 48;
	// add. r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1a260
	if (cr0.eq) goto loc_82D1A260;
	// lbz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 36);
	// b 0x82d1a264
	goto loc_82D1A264;
loc_82D1A260:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D1A264:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d1a27c
	if (cr6.lt) goto loc_82D1A27C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1A27C;
	sub_8228D1C0(ctx, base);
loc_82D1A27C:
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_82D1A280:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d1a1fc
	if (!cr6.eq) goto loc_82D1A1FC;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1A290"))) PPC_WEAK_FUNC(sub_82D1A290);
PPC_FUNC_IMPL(__imp__sub_82D1A290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1A298;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D1A2B4;
	sub_821EDDC0(ctx, base);
	// addi r29,r30,1620
	ctx.r29.s64 = ctx.r30.s64 + 1620;
	// lwz r27,1624(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// lwz r31,1620(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1620);
	// b 0x82d1a378
	goto loc_82D1A378;
loc_82D1A2C4:
	// lwz r9,1624(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d1a2ec
	goto loc_82D1A2EC;
loc_82D1A2D8:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82d1a2f4
	if (cr6.eq) goto loc_82D1A2F4;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82D1A2EC:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d1a2d8
	if (!cr6.eq) goto loc_82D1A2D8;
loc_82D1A2F4:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divw. r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1a314
	if (!cr0.eq) goto loc_82D1A314;
loc_82D1A30C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d1a324
	goto loc_82D1A324;
loc_82D1A314:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1a30c
	if (!cr6.gt) goto loc_82D1A30C;
	// mulli r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 * 48;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82D1A324:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d1a348
	if (cr0.eq) goto loc_82D1A348;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822991d0
	ctx.lr = 0x82D1A340;
	sub_822991D0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d1a374
	if (!cr6.eq) goto loc_82D1A374;
loc_82D1A348:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r30,1732
	ctx.r4.s64 = ctx.r30.s64 + 1732;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19090
	ctx.lr = 0x82D1A358;
	sub_82D19090(ctx, base);
	// lwz r11,1736(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1736);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1a374
	if (!cr6.eq) goto loc_82D1A374;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1A374;
	sub_8228D1C0(ctx, base);
loc_82D1A374:
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_82D1A378:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d1a2c4
	if (!cr6.eq) goto loc_82D1A2C4;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1A388"))) PPC_WEAK_FUNC(sub_82D1A388);
PPC_FUNC_IMPL(__imp__sub_82D1A388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1A390;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D1A3AC;
	sub_821EDDC0(ctx, base);
	// addi r29,r30,1620
	ctx.r29.s64 = ctx.r30.s64 + 1620;
	// lwz r27,1624(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// lwz r31,1620(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1620);
	// b 0x82d1a490
	goto loc_82D1A490;
loc_82D1A3BC:
	// lwz r9,1624(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d1a3e4
	goto loc_82D1A3E4;
loc_82D1A3D0:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82d1a3ec
	if (cr6.eq) goto loc_82D1A3EC;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82D1A3E4:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d1a3d0
	if (!cr6.eq) goto loc_82D1A3D0;
loc_82D1A3EC:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divw. r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1a40c
	if (!cr0.eq) goto loc_82D1A40C;
loc_82D1A404:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d1a41c
	goto loc_82D1A41C;
loc_82D1A40C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1a404
	if (!cr6.gt) goto loc_82D1A404;
	// mulli r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 * 48;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82D1A41C:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d1a440
	if (cr0.eq) goto loc_82D1A440;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822991d0
	ctx.lr = 0x82D1A438;
	sub_822991D0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d1a48c
	if (!cr6.eq) goto loc_82D1A48C;
loc_82D1A440:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r30,1732
	ctx.r4.s64 = ctx.r30.s64 + 1732;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19090
	ctx.lr = 0x82D1A450;
	sub_82D19090(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r30,1748
	ctx.r4.s64 = ctx.r30.s64 + 1748;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82d19090
	ctx.lr = 0x82D1A460;
	sub_82D19090(ctx, base);
	// lwz r11,1736(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1736);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1a48c
	if (!cr6.eq) goto loc_82D1A48C;
	// lwz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1752);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1a48c
	if (!cr6.eq) goto loc_82D1A48C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1A48C;
	sub_8228D1C0(ctx, base);
loc_82D1A48C:
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_82D1A490:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d1a3bc
	if (!cr6.eq) goto loc_82D1A3BC;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1A4A0"))) PPC_WEAK_FUNC(sub_82D1A4A0);
PPC_FUNC_IMPL(__imp__sub_82D1A4A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1A4A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D1A4C4;
	sub_821EDDC0(ctx, base);
	// addi r29,r30,1620
	ctx.r29.s64 = ctx.r30.s64 + 1620;
	// lwz r27,1624(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// lwz r31,1620(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1620);
	// b 0x82d1a5a8
	goto loc_82D1A5A8;
loc_82D1A4D4:
	// lwz r9,1624(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d1a4fc
	goto loc_82D1A4FC;
loc_82D1A4E8:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82d1a504
	if (cr6.eq) goto loc_82D1A504;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82D1A4FC:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d1a4e8
	if (!cr6.eq) goto loc_82D1A4E8;
loc_82D1A504:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divw. r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1a524
	if (!cr0.eq) goto loc_82D1A524;
loc_82D1A51C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d1a534
	goto loc_82D1A534;
loc_82D1A524:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1a51c
	if (!cr6.gt) goto loc_82D1A51C;
	// mulli r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 * 48;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82D1A534:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d1a5a4
	if (cr0.eq) goto loc_82D1A5A4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822991d0
	ctx.lr = 0x82D1A550;
	sub_822991D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d1a5a4
	if (!cr0.eq) goto loc_82D1A5A4;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r30,1732
	ctx.r4.s64 = ctx.r30.s64 + 1732;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19090
	ctx.lr = 0x82D1A568;
	sub_82D19090(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r30,1748
	ctx.r4.s64 = ctx.r30.s64 + 1748;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82d19090
	ctx.lr = 0x82D1A578;
	sub_82D19090(ctx, base);
	// lwz r11,1736(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1736);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1a598
	if (!cr6.eq) goto loc_82D1A598;
	// lwz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1752);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d1a5a4
	if (cr6.eq) goto loc_82D1A5A4;
loc_82D1A598:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1A5A4;
	sub_8228D1C0(ctx, base);
loc_82D1A5A4:
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_82D1A5A8:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d1a4d4
	if (!cr6.eq) goto loc_82D1A4D4;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1A5B8"))) PPC_WEAK_FUNC(sub_82D1A5B8);
PPC_FUNC_IMPL(__imp__sub_82D1A5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1A5C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,4(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82d1a64c
	if (cr6.eq) goto loc_82D1A64C;
loc_82D1A5F4:
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// lwz r10,1624(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1624);
	// lwz r11,1620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1620);
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// b 0x82d1a618
	goto loc_82D1A618;
loc_82D1A608:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d1a620
	if (cr6.eq) goto loc_82D1A620;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
loc_82D1A618:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1a608
	if (!cr6.eq) goto loc_82D1A608;
loc_82D1A620:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1a630
	if (!cr6.eq) goto loc_82D1A630;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1A630;
	sub_8228D1C0(ctx, base);
loc_82D1A630:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823fdc38
	ctx.lr = 0x82D1A638;
	sub_823FDC38(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bne cr6,0x82d1a5f4
	if (!cr6.eq) goto loc_82D1A5F4;
	// lwz r30,100(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82D1A64C:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// beq cr6,0x82d1a670
	if (cr6.eq) goto loc_82D1A670;
loc_82D1A658:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82d194e0
	ctx.lr = 0x82D1A664;
	sub_82D194E0(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1a658
	if (!cr6.eq) goto loc_82D1A658;
loc_82D1A670:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82d1a680
	if (cr6.eq) goto loc_82D1A680;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1A680;
	sub_821B0060(ctx, base);
loc_82D1A680:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1A688"))) PPC_WEAK_FUNC(sub_82D1A688);
PPC_FUNC_IMPL(__imp__sub_82D1A688) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,392
	ctx.r3.s64 = ctx.r3.s64 + 392;
	// bl 0x821bb018
	ctx.lr = 0x82D1A6B4;
	sub_821BB018(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r30,432(r31)
	PPC_STORE_U16(ctx.r31.u32 + 432, ctx.r30.u16);
	// addi r11,r31,420
	ctx.r11.s64 = ctx.r31.s64 + 420;
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82D1A6E4;
	sub_82A0FBE0(ctx, base);
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// li r9,107
	ctx.r9.s64 = 107;
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
	// addi r11,r31,976
	ctx.r11.s64 = ctx.r31.s64 + 976;
	// stw r30,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r30.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r30,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r30.u32);
	// sth r30,496(r31)
	PPC_STORE_U16(ctx.r31.u32 + 496, ctx.r30.u16);
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// stb r30,498(r31)
	PPC_STORE_U8(ctx.r31.u32 + 498, ctx.r30.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r30,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r30.u32);
	// stb r30,504(r31)
	PPC_STORE_U8(ctx.r31.u32 + 504, ctx.r30.u8);
	// lhz r9,508(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 508);
	// lbz r7,513(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 513);
	// stb r7,512(r31)
	PPC_STORE_U8(ctx.r31.u32 + 512, ctx.r7.u8);
	// sth r9,506(r31)
	PPC_STORE_U16(ctx.r31.u32 + 506, ctx.r9.u16);
	// lhz r9,520(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 520);
	// lbz r7,525(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 525);
	// stb r7,524(r31)
	PPC_STORE_U8(ctx.r31.u32 + 524, ctx.r7.u8);
	// stb r30,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r30.u8);
	// sth r9,518(r31)
	PPC_STORE_U16(ctx.r31.u32 + 518, ctx.r9.u16);
	// ld r9,568(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 568);
	// ld r7,576(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 576);
	// std r7,544(r31)
	PPC_STORE_U64(ctx.r31.u32 + 544, ctx.r7.u64);
	// stb r30,528(r31)
	PPC_STORE_U8(ctx.r31.u32 + 528, ctx.r30.u8);
	// std r9,536(r31)
	PPC_STORE_U64(ctx.r31.u32 + 536, ctx.r9.u64);
	// ld r9,624(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 624);
	// ld r7,632(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 632);
	// std r7,600(r31)
	PPC_STORE_U64(ctx.r31.u32 + 600, ctx.r7.u64);
	// stb r30,584(r31)
	PPC_STORE_U8(ctx.r31.u32 + 584, ctx.r30.u8);
	// std r9,592(r31)
	PPC_STORE_U64(ctx.r31.u32 + 592, ctx.r9.u64);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r7,688(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// std r7,656(r31)
	PPC_STORE_U64(ctx.r31.u32 + 656, ctx.r7.u64);
	// stb r30,640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 640, ctx.r30.u8);
	// std r9,648(r31)
	PPC_STORE_U64(ctx.r31.u32 + 648, ctx.r9.u64);
	// ld r9,744(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 744);
	// ld r7,736(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 736);
	// std r7,704(r31)
	PPC_STORE_U64(ctx.r31.u32 + 704, ctx.r7.u64);
	// stb r30,696(r31)
	PPC_STORE_U8(ctx.r31.u32 + 696, ctx.r30.u8);
	// std r9,712(r31)
	PPC_STORE_U64(ctx.r31.u32 + 712, ctx.r9.u64);
	// ld r9,800(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 800);
	// ld r7,792(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 792);
	// std r7,760(r31)
	PPC_STORE_U64(ctx.r31.u32 + 760, ctx.r7.u64);
	// stb r30,752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 752, ctx.r30.u8);
	// std r9,768(r31)
	PPC_STORE_U64(ctx.r31.u32 + 768, ctx.r9.u64);
	// ld r9,856(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 856);
	// ld r7,848(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 848);
	// std r7,816(r31)
	PPC_STORE_U64(ctx.r31.u32 + 816, ctx.r7.u64);
	// stb r30,808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 808, ctx.r30.u8);
	// std r9,824(r31)
	PPC_STORE_U64(ctx.r31.u32 + 824, ctx.r9.u64);
	// ld r9,912(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 912);
	// ld r7,904(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 904);
	// std r7,872(r31)
	PPC_STORE_U64(ctx.r31.u32 + 872, ctx.r7.u64);
	// stb r30,864(r31)
	PPC_STORE_U8(ctx.r31.u32 + 864, ctx.r30.u8);
	// std r9,880(r31)
	PPC_STORE_U64(ctx.r31.u32 + 880, ctx.r9.u64);
	// ld r9,960(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 960);
	// ld r7,968(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 968);
	// stb r30,920(r31)
	PPC_STORE_U8(ctx.r31.u32 + 920, ctx.r30.u8);
	// std r9,928(r31)
	PPC_STORE_U64(ctx.r31.u32 + 928, ctx.r9.u64);
	// std r7,936(r31)
	PPC_STORE_U64(ctx.r31.u32 + 936, ctx.r7.u64);
loc_82D1A7E0:
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82d1a7e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D1A7E0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,444(r11)
	PPC_STORE_U8(ctx.r11.u32 + 444, ctx.r9.u8);
	// addi r9,r11,428
	ctx.r9.s64 = ctx.r11.s64 + 428;
	// stw r10,428(r11)
	PPC_STORE_U32(ctx.r11.u32 + 428, ctx.r10.u32);
	// stw r10,432(r11)
	PPC_STORE_U32(ctx.r11.u32 + 432, ctx.r10.u32);
	// stw r10,436(r11)
	PPC_STORE_U32(ctx.r11.u32 + 436, ctx.r10.u32);
	// stw r10,440(r11)
	PPC_STORE_U32(ctx.r11.u32 + 440, ctx.r10.u32);
	// stb r30,1424(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1424, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1A820"))) PPC_WEAK_FUNC(sub_82D1A820);
PPC_FUNC_IMPL(__imp__sub_82D1A820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1A828;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,3208
	ctx.r29.s64 = ctx.r3.s64 + 3208;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d19658
	ctx.lr = 0x82D1A83C;
	sub_82D19658(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82D1A840;
	sub_82C9F798(ctx, base);
	// stw r3,3276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3276, ctx.r3.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,35
	ctx.r5.s64 = 35;
	// addi r4,r11,21868
	ctx.r4.s64 = ctx.r11.s64 + 21868;
	// addi r3,r31,3248
	ctx.r3.s64 = ctx.r31.s64 + 3248;
	// bl 0x821bb018
	ctx.lr = 0x82D1A858;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D1A868;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c9f738
	ctx.lr = 0x82D1A870;
	sub_82C9F738(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1a884
	if (!cr6.lt) goto loc_82D1A884;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D1A884:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D1A888:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d1a888
	if (!cr6.eq) goto loc_82D1A888;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,3280
	ctx.r3.s64 = ctx.r31.s64 + 3280;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D1A8AC;
	sub_821BB018(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r3,32512(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1a8d4
	if (cr0.eq) goto loc_82D1A8D4;
	// lis r4,0
	ctx.r4.s64 = 0;
	// ori r4,r4,38400
	ctx.r4.u64 = ctx.r4.u64 | 38400;
	// bl 0x822839d8
	ctx.lr = 0x82D1A8D0;
	sub_822839D8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D1A8D4:
	// lwz r10,3668(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3668);
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// bgt cr6,0x82d1aaf8
	if (cr6.gt) goto loc_82D1AAF8;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,21824
	ctx.r12.s64 = ctx.r12.s64 + 21824;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32046
	ctx.r12.s64 = -2100166656;
	// nop 
	// addi r12,r12,-22264
	ctx.r12.s64 = ctx.r12.s64 + -22264;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82D1A908;
	case 1:
		goto loc_82D1A95C;
	case 2:
		goto loc_82D1A9A8;
	case 3:
		goto loc_82D1A9E8;
	case 4:
		goto loc_82D1AA28;
	case 5:
		goto loc_82D1AABC;
	case 6:
		goto loc_82D1AA74;
	case 7:
		goto loc_82D1AA8C;
	case 8:
		goto loc_82D1AAA4;
	case 9:
		goto loc_82D1AA58;
	default:
		return;
	}
loc_82D1A908:
	// stw r30,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r30.u32);
	// stw r30,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r30.u32);
	// bl 0x82f0bd18
	ctx.lr = 0x82D1A914;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r31,1500
	ctx.r4.s64 = ctx.r31.s64 + 1500;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d1a928
	if (cr6.eq) goto loc_82D1A928;
	// addi r4,r31,1444
	ctx.r4.s64 = ctx.r31.s64 + 1444;
loc_82D1A928:
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1a938
	if (cr6.lt) goto loc_82D1A938;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82D1A938:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D1A93C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d1a93c
	if (!cr6.eq) goto loc_82D1A93C;
loc_82D1A94C:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x82d1aad8
	goto loc_82D1AAD8;
loc_82D1A95C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r30.u32);
	// stw r11,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r11.u32);
	// bl 0x82f0bd18
	ctx.lr = 0x82D1A96C;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r31,1500
	ctx.r4.s64 = ctx.r31.s64 + 1500;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d1a980
	if (cr6.eq) goto loc_82D1A980;
	// addi r4,r31,1444
	ctx.r4.s64 = ctx.r31.s64 + 1444;
loc_82D1A980:
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1a990
	if (cr6.lt) goto loc_82D1A990;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82D1A990:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D1A994:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d1a994
	if (!cr6.eq) goto loc_82D1A994;
	// b 0x82d1a94c
	goto loc_82D1A94C;
loc_82D1A9A8:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r10.u32);
	// beq cr6,0x82d1aae0
	if (cr6.eq) goto loc_82D1AAE0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82D1A9CC;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D1A9D4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d1a9d4
	if (!cr6.eq) goto loc_82D1A9D4;
	// b 0x82d1a94c
	goto loc_82D1A94C;
loc_82D1A9E8:
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r30,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r10.u32);
	// beq cr6,0x82d1aae0
	if (cr6.eq) goto loc_82D1AAE0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82D1AA0C;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D1AA14:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d1aa14
	if (!cr6.eq) goto loc_82D1AA14;
	// b 0x82d1a94c
	goto loc_82D1A94C;
loc_82D1AA28:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r30,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r30.u32);
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// stw r11,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r11.u32);
	// bl 0x82441378
	ctx.lr = 0x82D1AA3C;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D1AA44:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d1aa44
	if (!cr6.eq) goto loc_82D1AA44;
	// b 0x82d1a94c
	goto loc_82D1A94C;
loc_82D1AA58:
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r30,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r30.u32);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r11,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,-2320
	ctx.r4.s64 = ctx.r10.s64 + -2320;
	// b 0x82d1aad8
	goto loc_82D1AAD8;
loc_82D1AA74:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r30.u32);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// stw r11,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r11.u32);
	// addi r4,r10,21860
	ctx.r4.s64 = ctx.r10.s64 + 21860;
	// b 0x82d1aad4
	goto loc_82D1AAD4;
loc_82D1AA8C:
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// stw r11,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r11.u32);
	// stw r11,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r11.u32);
	// addi r4,r10,21852
	ctx.r4.s64 = ctx.r10.s64 + 21852;
	// b 0x82d1aad4
	goto loc_82D1AAD4;
loc_82D1AAA4:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r11.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r11,21844
	ctx.r4.s64 = ctx.r11.s64 + 21844;
	// b 0x82d1aad0
	goto loc_82D1AAD0;
loc_82D1AABC:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,3212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3212, ctx.r11.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r11,21836
	ctx.r4.s64 = ctx.r11.s64 + 21836;
loc_82D1AAD0:
	// stw r10,3216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3216, ctx.r10.u32);
loc_82D1AAD4:
	// li r5,6
	ctx.r5.s64 = 6;
loc_82D1AAD8:
	// addi r3,r31,3220
	ctx.r3.s64 = ctx.r31.s64 + 3220;
	// bl 0x821bb018
	ctx.lr = 0x82D1AAE0;
	sub_821BB018(ctx, base);
loc_82D1AAE0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D1AAF0;
	sub_821BABE8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82d1ab0c
	goto loc_82D1AB0C;
loc_82D1AAF8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D1AB08;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1AB0C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1AB14"))) PPC_WEAK_FUNC(sub_82D1AB14);
PPC_FUNC_IMPL(__imp__sub_82D1AB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1AB18"))) PPC_WEAK_FUNC(sub_82D1AB18);
PPC_FUNC_IMPL(__imp__sub_82D1AB18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D1AB20;
	__savegprlr_14(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r4,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r4.u32);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// stw r5,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r5.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r7,108(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r10,r8,22052
	ctx.r10.s64 = ctx.r8.s64 + 22052;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r11,22048
	ctx.r11.s64 = ctx.r11.s64 + 22048;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lwz r31,88(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lis r28,-32248
	ctx.r28.s64 = -2113404928;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lis r26,-32248
	ctx.r26.s64 = -2113404928;
	// lwz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r25,-32248
	ctx.r25.s64 = -2113404928;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// lis r24,-32248
	ctx.r24.s64 = -2113404928;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lis r23,-32248
	ctx.r23.s64 = -2113404928;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r10,r27,22064
	ctx.r10.s64 = ctx.r27.s64 + 22064;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// lis r30,-32248
	ctx.r30.s64 = -2113404928;
	// addi r11,r7,22080
	ctx.r11.s64 = ctx.r7.s64 + 22080;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// addi r7,r5,22068
	ctx.r7.s64 = ctx.r5.s64 + 22068;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r5,r4,22076
	ctx.r5.s64 = ctx.r4.s64 + 22076;
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// addi r4,r31,14696
	ctx.r4.s64 = ctx.r31.s64 + 14696;
	// stw r5,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r5.u32);
	// addi r3,r29,22060
	ctx.r3.s64 = ctx.r29.s64 + 22060;
	// addi r9,r9,-28892
	ctx.r9.s64 = ctx.r9.s64 + -28892;
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r8,r8,-1928
	ctx.r8.s64 = ctx.r8.s64 + -1928;
	// stw r3,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r3.u32);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// lis r29,-32248
	ctx.r29.s64 = -2113404928;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32248
	ctx.r27.s64 = -2113404928;
	// lis r26,-32248
	ctx.r26.s64 = -2113404928;
	// lis r22,-32248
	ctx.r22.s64 = -2113404928;
	// lis r21,-32238
	ctx.r21.s64 = -2112749568;
	// lis r20,-32248
	ctx.r20.s64 = -2113404928;
	// lis r19,-32248
	ctx.r19.s64 = -2113404928;
	// lis r18,-32248
	ctx.r18.s64 = -2113404928;
	// lis r17,-32248
	ctx.r17.s64 = -2113404928;
	// lis r16,-32236
	ctx.r16.s64 = -2112618496;
	// addi r8,r8,21988
	ctx.r8.s64 = ctx.r8.s64 + 21988;
	// lwz r14,80(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r9,r9,21992
	ctx.r9.s64 = ctx.r9.s64 + 21992;
	// lis r15,-32248
	ctx.r15.s64 = -2113404928;
	// stw r8,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r8.u32);
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// addi r14,r14,22040
	ctx.r14.s64 = ctx.r14.s64 + 22040;
	// stw r15,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r15.u32);
	// addi r27,r27,21952
	ctx.r27.s64 = ctx.r27.s64 + 21952;
	// lwz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r10,r10,21972
	ctx.r10.s64 = ctx.r10.s64 + 21972;
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r31,r31,21968
	ctx.r31.s64 = ctx.r31.s64 + 21968;
	// lwz r15,84(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r8,r8,-28884
	ctx.r8.s64 = ctx.r8.s64 + -28884;
	// addi r9,r9,22032
	ctx.r9.s64 = ctx.r9.s64 + 22032;
	// stw r14,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r14.u32);
	// addi r15,r15,22028
	ctx.r15.s64 = ctx.r15.s64 + 22028;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r9,r7,21996
	ctx.r9.s64 = ctx.r7.s64 + 21996;
	// stw r15,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r15.u32);
	// addi r7,r5,-27512
	ctx.r7.s64 = ctx.r5.s64 + -27512;
	// lwz r8,92(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r30,r30,22008
	ctx.r30.s64 = ctx.r30.s64 + 22008;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// addi r6,r6,22024
	ctx.r6.s64 = ctx.r6.s64 + 22024;
	// lwz r14,120(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// addi r29,r29,21960
	ctx.r29.s64 = ctx.r29.s64 + 21960;
	// lwz r5,108(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// addi r28,r28,-28872
	ctx.r28.s64 = ctx.r28.s64 + -28872;
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// addi r3,r3,21976
	ctx.r3.s64 = ctx.r3.s64 + 21976;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r11,r11,22004
	ctx.r11.s64 = ctx.r11.s64 + 22004;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r4,r4,21980
	ctx.r4.s64 = ctx.r4.s64 + 21980;
	// lwz r31,128(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// addi r26,r26,21948
	ctx.r26.s64 = ctx.r26.s64 + 21948;
	// stw r30,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// addi r17,r17,21916
	ctx.r17.s64 = ctx.r17.s64 + 21916;
	// stw r8,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r8.u32);
	// addi r8,r24,22016
	ctx.r8.s64 = ctx.r24.s64 + 22016;
	// lwz r30,124(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// addi r24,r21,5312
	ctx.r24.s64 = ctx.r21.s64 + 5312;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// addi r21,r19,21928
	ctx.r21.s64 = ctx.r19.s64 + 21928;
	// stw r6,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r6.u32);
	// addi r6,r25,22020
	ctx.r6.s64 = ctx.r25.s64 + 22020;
	// stw r5,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r5.u32);
	// addi r5,r23,22012
	ctx.r5.s64 = ctx.r23.s64 + 22012;
	// lwz r29,104(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r25,r22,21940
	ctx.r25.s64 = ctx.r22.s64 + 21940;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r23,r20,21932
	ctx.r23.s64 = ctx.r20.s64 + 21932;
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// addi r19,r18,21924
	ctx.r19.s64 = ctx.r18.s64 + 21924;
	// lwz r28,112(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r16,r16,-28864
	ctx.r16.s64 = ctx.r16.s64 + -28864;
	// lwz r15,116(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r22,96(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r20,88(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r18,84(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r3,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
	// lwz r27,492(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 492);
	// addi r3,r3,21904
	ctx.r3.s64 = ctx.r3.s64 + 21904;
	// lwz r31,132(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// stw r15,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r15.u32);
	// cmpwi cr6,r27,41
	cr6.compare<int32_t>(ctx.r27.s32, 41, xer);
	// stw r14,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r14.u32);
	// addi r31,r31,21908
	ctx.r31.s64 = ctx.r31.s64 + 21908;
	// stw r30,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r30.u32);
	// stw r29,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r29.u32);
	// stw r28,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r28.u32);
	// stw r10,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r10.u32);
	// stw r22,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r22.u32);
	// stw r20,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r20.u32);
	// stw r18,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r18.u32);
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r10,140(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// stw r9,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r9.u32);
	// stw r7,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r7.u32);
	// stw r4,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r4.u32);
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r10,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r10.u32);
	// lwz r10,136(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// stw r26,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r26.u32);
	// stw r6,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r6.u32);
	// stw r11,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r11.u32);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r10,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r10.u32);
	// stw r8,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r8.u32);
	// stw r5,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r5.u32);
	// stw r25,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r25.u32);
	// stw r11,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r11.u32);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r24,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r24.u32);
	// stw r23,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r23.u32);
	// stw r21,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r21.u32);
	// stw r19,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r19.u32);
	// stw r11,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r11.u32);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// stw r17,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r17.u32);
	// stw r16,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r16.u32);
	// stw r31,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r31.u32);
	// stw r3,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r3.u32);
	// stw r11,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r11.u32);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// stw r11,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r11.u32);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r11.u32);
	// bge cr6,0x82d1ae70
	if (!cr6.lt) goto loc_82D1AE70;
	// rotlwi r11,r27,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r27.u32, 0);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D1AE50:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d1ae50
	if (!cr6.eq) goto loc_82D1AE50;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x82d1ae7c
	goto loc_82D1AE7C;
loc_82D1AE70:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
loc_82D1AE7C:
	// lwz r3,500(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 500);
	// bl 0x821bb018
	ctx.lr = 0x82D1AE84;
	sub_821BB018(ctx, base);
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1AE8C"))) PPC_WEAK_FUNC(sub_82D1AE8C);
PPC_FUNC_IMPL(__imp__sub_82D1AE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1AE90"))) PPC_WEAK_FUNC(sub_82D1AE90);
PPC_FUNC_IMPL(__imp__sub_82D1AE90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1AE98;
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
	// beq cr6,0x82d1af08
	if (cr6.eq) goto loc_82D1AF08;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x82d1aee4
	if (cr6.eq) goto loc_82D1AEE4;
loc_82D1AEC4:
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D1AED4;
	sub_82A12C20(ctx, base);
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d1aec4
	if (!cr6.eq) goto loc_82D1AEC4;
loc_82D1AEE4:
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d1af04
	if (cr6.eq) goto loc_82D1AF04;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82D1AEF8:
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1aef8
	if (!cr6.eq) goto loc_82D1AEF8;
loc_82D1AF04:
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82D1AF08:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1AF14"))) PPC_WEAK_FUNC(sub_82D1AF14);
PPC_FUNC_IMPL(__imp__sub_82D1AF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1AF18"))) PPC_WEAK_FUNC(sub_82D1AF18);
PPC_FUNC_IMPL(__imp__sub_82D1AF18) {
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
	// beq cr6,0x82d1af5c
	if (cr6.eq) goto loc_82D1AF5C;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d1af58
	if (cr6.eq) goto loc_82D1AF58;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82D1AF4C:
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1af4c
	if (!cr6.eq) goto loc_82D1AF4C;
loc_82D1AF58:
	// bl 0x821b0060
	ctx.lr = 0x82D1AF5C;
	sub_821B0060(ctx, base);
loc_82D1AF5C:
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

__attribute__((alias("__imp__sub_82D1AF80"))) PPC_WEAK_FUNC(sub_82D1AF80);
PPC_FUNC_IMPL(__imp__sub_82D1AF80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D1AF88;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1365
	ctx.r11.s64 = 89456640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,21845
	ctx.r11.u64 = ctx.r11.u64 | 21845;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82d1afb0
	if (!cr6.gt) goto loc_82D1AFB0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82D1AFB0;
	sub_82A0F810(ctx, base);
loc_82D1AFB0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,48
	ctx.r25.s64 = 48;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82d1b068
	if (!cr6.lt) goto loc_82D1B068;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82c9def0
	ctx.lr = 0x82D1AFD8;
	sub_82C9DEF0(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r28,4(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82d1b00c
	goto loc_82D1B00C;
loc_82D1AFEC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82d1b004
	if (cr6.eq) goto loc_82D1B004;
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D1B004;
	sub_82A12C20(ctx, base);
loc_82D1B004:
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
loc_82D1B00C:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82d1afec
	if (!cr6.eq) goto loc_82D1AFEC;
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
	// beq cr6,0x82d1b04c
	if (cr6.eq) goto loc_82D1B04C;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d1b048
	if (cr6.eq) goto loc_82D1B048;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82D1B03C:
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1b03c
	if (!cr6.eq) goto loc_82D1B03C;
loc_82D1B048:
	// bl 0x821b0060
	ctx.lr = 0x82D1B04C;
	sub_821B0060(ctx, base);
loc_82D1B04C:
	// mulli r10,r26,48
	ctx.r10.s64 = ctx.r26.s64 * 48;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mulli r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 * 48;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82D1B068:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1B070"))) PPC_WEAK_FUNC(sub_82D1B070);
PPC_FUNC_IMPL(__imp__sub_82D1B070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1B078;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r31,0(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82d1b0b0
	if (cr6.eq) goto loc_82D1B0B0;
	// addi r29,r3,1636
	ctx.r29.s64 = ctx.r3.s64 + 1636;
loc_82D1B090:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19548
	ctx.lr = 0x82D1B0A4;
	sub_82D19548(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1b090
	if (!cr6.eq) goto loc_82D1B090;
loc_82D1B0B0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1B0B8"))) PPC_WEAK_FUNC(sub_82D1B0B8);
PPC_FUNC_IMPL(__imp__sub_82D1B0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1B0C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r31,0(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82d1b0f8
	if (cr6.eq) goto loc_82D1B0F8;
	// addi r29,r3,1652
	ctx.r29.s64 = ctx.r3.s64 + 1652;
loc_82D1B0D8:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19548
	ctx.lr = 0x82D1B0EC;
	sub_82D19548(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1b0d8
	if (!cr6.eq) goto loc_82D1B0D8;
loc_82D1B0F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1B100"))) PPC_WEAK_FUNC(sub_82D1B100);
PPC_FUNC_IMPL(__imp__sub_82D1B100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1B108;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r31,0(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82d1b140
	if (cr6.eq) goto loc_82D1B140;
	// addi r29,r3,1668
	ctx.r29.s64 = ctx.r3.s64 + 1668;
loc_82D1B120:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19548
	ctx.lr = 0x82D1B134;
	sub_82D19548(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1b120
	if (!cr6.eq) goto loc_82D1B120;
loc_82D1B140:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1B148"))) PPC_WEAK_FUNC(sub_82D1B148);
PPC_FUNC_IMPL(__imp__sub_82D1B148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1B150;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r31,0(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82d1b188
	if (cr6.eq) goto loc_82D1B188;
	// addi r29,r3,1684
	ctx.r29.s64 = ctx.r3.s64 + 1684;
loc_82D1B168:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19548
	ctx.lr = 0x82D1B17C;
	sub_82D19548(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1b168
	if (!cr6.eq) goto loc_82D1B168;
loc_82D1B188:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1B190"))) PPC_WEAK_FUNC(sub_82D1B190);
PPC_FUNC_IMPL(__imp__sub_82D1B190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1B198;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r31,0(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82d1b1d0
	if (cr6.eq) goto loc_82D1B1D0;
	// addi r29,r3,1700
	ctx.r29.s64 = ctx.r3.s64 + 1700;
loc_82D1B1B0:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19548
	ctx.lr = 0x82D1B1C4;
	sub_82D19548(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1b1b0
	if (!cr6.eq) goto loc_82D1B1B0;
loc_82D1B1D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1B1D8"))) PPC_WEAK_FUNC(sub_82D1B1D8);
PPC_FUNC_IMPL(__imp__sub_82D1B1D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1B1E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r27,1624(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1624);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,1620(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// addi r28,r3,1620
	ctx.r28.s64 = ctx.r3.s64 + 1620;
	// b 0x82d1b360
	goto loc_82D1B360;
loc_82D1B1F8:
	// lwz r9,1624(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1624);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82d1b220
	goto loc_82D1B220;
loc_82D1B20C:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82d1b228
	if (cr6.eq) goto loc_82D1B228;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82D1B220:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d1b20c
	if (!cr6.eq) goto loc_82D1B20C;
loc_82D1B228:
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r8,4(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divw. r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1b248
	if (!cr0.eq) goto loc_82D1B248;
loc_82D1B240:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d1b258
	goto loc_82D1B258;
loc_82D1B248:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1b240
	if (!cr6.gt) goto loc_82D1B240;
	// mulli r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 * 48;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82D1B258:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82d1b35c
	if (cr0.eq) goto loc_82D1B35C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822991d0
	ctx.lr = 0x82D1B278;
	sub_822991D0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d1b2ac
	if (!cr6.eq) goto loc_82D1B2AC;
	// addi r29,r31,1732
	ctx.r29.s64 = ctx.r31.s64 + 1732;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82d19090
	ctx.lr = 0x82D1B294;
	sub_82D19090(ctx, base);
	// lwz r11,1736(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1736);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1b35c
	if (!cr6.eq) goto loc_82D1B35C;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// b 0x82d1b2e8
	goto loc_82D1B2E8;
loc_82D1B2AC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822991d0
	ctx.lr = 0x82D1B2B8;
	sub_822991D0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bne cr6,0x82d1b2fc
	if (!cr6.eq) goto loc_82D1B2FC;
	// addi r29,r31,1748
	ctx.r29.s64 = ctx.r31.s64 + 1748;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82d19090
	ctx.lr = 0x82D1B2D4;
	sub_82D19090(ctx, base);
	// lwz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1752);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1b35c
	if (!cr6.eq) goto loc_82D1B35C;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_82D1B2E8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82d19548
	ctx.lr = 0x82D1B2F8;
	sub_82D19548(ctx, base);
	// b 0x82d1b35c
	goto loc_82D1B35C;
loc_82D1B2FC:
	// addi r29,r31,1732
	ctx.r29.s64 = ctx.r31.s64 + 1732;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82d19090
	ctx.lr = 0x82D1B30C;
	sub_82D19090(ctx, base);
	// lwz r11,1736(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1736);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d1b328
	if (cr6.eq) goto loc_82D1B328;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x823fd708
	ctx.lr = 0x82D1B328;
	sub_823FD708(ctx, base);
loc_82D1B328:
	// addi r29,r31,1748
	ctx.r29.s64 = ctx.r31.s64 + 1748;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82d19090
	ctx.lr = 0x82D1B33C;
	sub_82D19090(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1752);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// beq cr6,0x82d1b35c
	if (cr6.eq) goto loc_82D1B35C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x823fd708
	ctx.lr = 0x82D1B35C;
	sub_823FD708(ctx, base);
loc_82D1B35C:
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
loc_82D1B360:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d1b1f8
	if (!cr6.eq) goto loc_82D1B1F8;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1B370"))) PPC_WEAK_FUNC(sub_82D1B370);
PPC_FUNC_IMPL(__imp__sub_82D1B370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1B378;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r31,0(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82d1b3b0
	if (cr6.eq) goto loc_82D1B3B0;
	// addi r29,r3,1716
	ctx.r29.s64 = ctx.r3.s64 + 1716;
loc_82D1B390:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d19548
	ctx.lr = 0x82D1B3A4;
	sub_82D19548(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1b390
	if (!cr6.eq) goto loc_82D1B390;
loc_82D1B3B0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1B3B8"))) PPC_WEAK_FUNC(sub_82D1B3B8);
PPC_FUNC_IMPL(__imp__sub_82D1B3B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D1B3C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D1B3D8;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1b40c
	if (cr0.eq) goto loc_82D1B40C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,24148
	ctx.r5.s64 = ctx.r11.s64 + 24148;
	// addi r4,r10,32624
	ctx.r4.s64 = ctx.r10.s64 + 32624;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82D1B3F8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1b40c
	if (!cr0.eq) goto loc_82D1B40C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3664(r27)
	PPC_STORE_U8(ctx.r27.u32 + 3664, ctx.r11.u8);
	// b 0x82d1ba50
	goto loc_82D1BA50;
loc_82D1B40C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D1B41C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D1B428;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D1B430;
	sub_821B0058(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1b45c
	if (cr0.eq) goto loc_82D1B45C;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1b450
	if (!cr6.lt) goto loc_82D1B450;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D1B450:
	// bl 0x82922260
	ctx.lr = 0x82D1B454;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82d1b460
	goto loc_82D1B460;
loc_82D1B45C:
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
loc_82D1B460:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d1ba40
	if (cr6.eq) goto loc_82D1BA40;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82D1B474;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-28360
	ctx.r4.s64 = ctx.r11.s64 + -28360;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82D1B488;
	sub_821D1210(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22192
	ctx.r5.s64 = ctx.r11.s64 + 22192;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x8233af10
	ctx.lr = 0x82D1B49C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b4b0
	if (cr6.lt) goto loc_82D1B4B0;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B4B0:
	// addi r31,r27,1440
	ctx.r31.s64 = ctx.r27.s64 + 1440;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1B4C0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1B4DC;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d1b4e8
	if (cr0.eq) goto loc_82D1B4E8;
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
loc_82D1B4E8:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-29868
	ctx.r5.s64 = ctx.r11.s64 + -29868;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8233af10
	ctx.lr = 0x82D1B4FC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b510
	if (cr6.lt) goto loc_82D1B510;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B510:
	// addi r31,r27,1444
	ctx.r31.s64 = ctx.r27.s64 + 1444;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1B520;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// subfe r30,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r30.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1B53C;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r26,r11,-2320
	ctx.r26.s64 = ctx.r11.s64 + -2320;
	// beq 0x82d1b58c
	if (cr0.eq) goto loc_82D1B58C;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b560
	if (cr6.lt) goto loc_82D1B560;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d1b564
	goto loc_82D1B564;
loc_82D1B560:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D1B564:
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82cb1910
	ctx.lr = 0x82D1B56C;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff4e8
	ctx.lr = 0x82D1B578;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82D1B588;
	sub_821BABE8(ctx, base);
	// b 0x82d1b59c
	goto loc_82D1B59C;
loc_82D1B58C:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D1B59C;
	sub_821BB018(ctx, base);
loc_82D1B59C:
	// lwz r10,1460(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1460);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r29,r11,-10908
	ctx.r29.s64 = ctx.r11.s64 + -10908;
	// bne cr6,0x82d1b5c0
	if (!cr6.eq) goto loc_82D1B5C0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D1B5C0;
	sub_821BB018(ctx, base);
loc_82D1B5C0:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22176
	ctx.r5.s64 = ctx.r11.s64 + 22176;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8233af10
	ctx.lr = 0x82D1B5D4;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b5e8
	if (cr6.lt) goto loc_82D1B5E8;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B5E8:
	// addi r31,r27,1472
	ctx.r31.s64 = ctx.r27.s64 + 1472;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1B5F8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// subfe r30,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r30.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1B614;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1b65c
	if (cr0.eq) goto loc_82D1B65C;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b630
	if (cr6.lt) goto loc_82D1B630;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d1b634
	goto loc_82D1B634;
loc_82D1B630:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D1B634:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82cb1910
	ctx.lr = 0x82D1B63C;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff4e8
	ctx.lr = 0x82D1B648;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82D1B658;
	sub_821BABE8(ctx, base);
	// b 0x82d1b66c
	goto loc_82D1B66C;
loc_82D1B65C:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D1B66C;
	sub_821BB018(ctx, base);
loc_82D1B66C:
	// lwz r11,1488(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d1b688
	if (!cr6.eq) goto loc_82D1B688;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D1B688;
	sub_821BB018(ctx, base);
loc_82D1B688:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D1B698;
	sub_821BABE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22160
	ctx.r5.s64 = ctx.r11.s64 + 22160;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x8233af10
	ctx.lr = 0x82D1B6AC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b6c0
	if (cr6.lt) goto loc_82D1B6C0;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B6C0:
	// addi r31,r27,1556
	ctx.r31.s64 = ctx.r27.s64 + 1556;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1B6D0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1B6EC;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d1b704
	if (cr0.eq) goto loc_82D1B704;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D1B704;
	sub_821BB018(ctx, base);
loc_82D1B704:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22144
	ctx.r5.s64 = ctx.r11.s64 + 22144;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8233af10
	ctx.lr = 0x82D1B718;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b72c
	if (cr6.lt) goto loc_82D1B72C;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B72C:
	// addi r30,r27,1584
	ctx.r30.s64 = ctx.r27.s64 + 1584;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82922a00
	ctx.lr = 0x82D1B73C;
	sub_82922A00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1B758;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d1b768
	if (cr0.eq) goto loc_82D1B768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r11.u16);
loc_82D1B768:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22128
	ctx.r5.s64 = ctx.r11.s64 + 22128;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8233af10
	ctx.lr = 0x82D1B77C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b790
	if (cr6.lt) goto loc_82D1B790;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B790:
	// addi r31,r27,1588
	ctx.r31.s64 = ctx.r27.s64 + 1588;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1B7A0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1B7BC;
	sub_821BABE8(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d1b7c8
	if (cr0.eq) goto loc_82D1B7C8;
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
loc_82D1B7C8:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,26116
	ctx.r5.s64 = ctx.r11.s64 + 26116;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x8233af10
	ctx.lr = 0x82D1B7DC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b7f0
	if (cr6.lt) goto loc_82D1B7F0;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B7F0:
	// addi r31,r27,1596
	ctx.r31.s64 = ctx.r27.s64 + 1596;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1B800;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1B81C;
	sub_821BABE8(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d1b828
	if (cr0.eq) goto loc_82D1B828;
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
loc_82D1B828:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-17780
	ctx.r5.s64 = ctx.r11.s64 + -17780;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8233af10
	ctx.lr = 0x82D1B83C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b850
	if (cr6.lt) goto loc_82D1B850;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B850:
	// addi r31,r27,1600
	ctx.r31.s64 = ctx.r27.s64 + 1600;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1B860;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1B87C;
	sub_821BABE8(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d1b888
	if (cr0.eq) goto loc_82D1B888;
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
loc_82D1B888:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22112
	ctx.r5.s64 = ctx.r11.s64 + 22112;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8233af10
	ctx.lr = 0x82D1B89C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b8b0
	if (cr6.lt) goto loc_82D1B8B0;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B8B0:
	// addi r31,r27,1608
	ctx.r31.s64 = ctx.r27.s64 + 1608;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1B8C0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1B8DC;
	sub_821BABE8(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d1b8e8
	if (cr0.eq) goto loc_82D1B8E8;
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
loc_82D1B8E8:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22096
	ctx.r5.s64 = ctx.r11.s64 + 22096;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x8233af10
	ctx.lr = 0x82D1B8FC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b910
	if (cr6.lt) goto loc_82D1B910;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B910:
	// addi r31,r27,1612
	ctx.r31.s64 = ctx.r27.s64 + 1612;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1B920;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1B93C;
	sub_821BABE8(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d1b948
	if (cr0.eq) goto loc_82D1B948;
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
loc_82D1B948:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22084
	ctx.r5.s64 = ctx.r11.s64 + 22084;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x8233af10
	ctx.lr = 0x82D1B95C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1b970
	if (cr6.lt) goto loc_82D1B970;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1B970:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1B97C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1B998;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1b9cc
	if (cr0.eq) goto loc_82D1B9CC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r5,160(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// li r7,7
	ctx.r7.s64 = 7;
	// addi r6,r11,-26648
	ctx.r6.s64 = ctx.r11.s64 + -26648;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8222d100
	ctx.lr = 0x82D1B9BC;
	sub_8222D100(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,1604(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1604, ctx.r11.u8);
	// b 0x82d1b9d0
	goto loc_82D1B9D0;
loc_82D1B9CC:
	// stb r25,1604(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1604, ctx.r25.u8);
loc_82D1B9D0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82D1B9D8;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1B9E0;
	sub_821B0060(ctx, base);
	// addi r31,r27,1500
	ctx.r31.s64 = ctx.r27.s64 + 1500;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82D1B9F4;
	sub_821BB018(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x82d84f60
	ctx.lr = 0x82D1BA00;
	sub_82D84F60(ctx, base);
	// addi r31,r27,1528
	ctx.r31.s64 = ctx.r27.s64 + 1528;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82D1BA14;
	sub_821BB018(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x82d84fe0
	ctx.lr = 0x82D1BA20;
	sub_82D84FE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D1BA30;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D1BA40;
	sub_821BABE8(ctx, base);
loc_82D1BA40:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D1BA50;
	sub_821BABE8(ctx, base);
loc_82D1BA50:
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1BA58"))) PPC_WEAK_FUNC(sub_82D1BA58);
PPC_FUNC_IMPL(__imp__sub_82D1BA58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1BA60;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,3668(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3668);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82d1ba7c
	if (cr6.eq) goto loc_82D1BA7C;
	// bl 0x82d1a820
	ctx.lr = 0x82D1BA78;
	sub_82D1A820(ctx, base);
	// b 0x82d1bc00
	goto loc_82D1BC00;
loc_82D1BA7C:
	// addi r30,r31,3208
	ctx.r30.s64 = ctx.r31.s64 + 3208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d19658
	ctx.lr = 0x82D1BA88;
	sub_82D19658(ctx, base);
	// lwz r28,3096(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3096);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82d1bab8
	if (!cr6.eq) goto loc_82D1BAB8;
	// lwz r11,3168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d1bab8
	if (!cr6.eq) goto loc_82D1BAB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,3204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3204, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,3200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3200, ctx.r10.u32);
	// b 0x82d1bc00
	goto loc_82D1BC00;
loc_82D1BAB8:
	// lwz r11,3204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3204);
	// addi r27,r31,3204
	ctx.r27.s64 = ctx.r31.s64 + 3204;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82d1bb04
	if (!cr6.eq) goto loc_82D1BB04;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d1baec
	if (cr6.eq) goto loc_82D1BAEC;
loc_82D1BAD0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82D1BAD4:
	// lwz r11,3092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3092);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82D1BADC:
	// addi r4,r11,24
	ctx.r4.s64 = ctx.r11.s64 + 24;
	// bl 0x82d196c8
	ctx.lr = 0x82D1BAE4;
	sub_82D196C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d1bbf0
	goto loc_82D1BBF0;
loc_82D1BAEC:
	// lwz r11,3168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d1bbf4
	if (!cr6.gt) goto loc_82D1BBF4;
loc_82D1BAF8:
	// lwz r11,3164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3164);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d1bbe0
	goto loc_82D1BBE0;
loc_82D1BB04:
	// lwz r11,3200(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3200);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d1bb7c
	if (!cr6.eq) goto loc_82D1BB7C;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d1baf8
	if (cr6.eq) goto loc_82D1BAF8;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r31,3088
	ctx.r4.s64 = ctx.r31.s64 + 3088;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831c41c0
	ctx.lr = 0x82D1BB28;
	sub_831C41C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r29,3092(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3092);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82d1bb74
	if (cr6.eq) goto loc_82D1BB74;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831c3948
	ctx.lr = 0x82D1BB44;
	sub_831C3948(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d1badc
	if (!cr6.eq) goto loc_82D1BADC;
loc_82D1BB54:
	// lwz r11,3168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d1bb6c
	if (!cr6.gt) goto loc_82D1BB6C;
	// lwz r11,3164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3164);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d1bbe4
	goto loc_82D1BBE4;
loc_82D1BB6C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82d1badc
	goto loc_82D1BADC;
loc_82D1BB74:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82d1bb54
	goto loc_82D1BB54;
loc_82D1BB7C:
	// lwz r11,3168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1bad0
	if (cr6.eq) goto loc_82D1BAD0;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r31,3160
	ctx.r4.s64 = ctx.r31.s64 + 3160;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831c41c0
	ctx.lr = 0x82D1BB98;
	sub_831C41C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r29,3164(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3164);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82d1bbd4
	if (cr6.eq) goto loc_82D1BBD4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831c3948
	ctx.lr = 0x82D1BBB4;
	sub_831C3948(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d1bbe0
	if (!cr6.eq) goto loc_82D1BBE0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x82d1bad4
	if (!cr6.eq) goto loc_82D1BAD4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82d1bbe4
	goto loc_82D1BBE4;
loc_82D1BBD4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82d1bad0
	if (!cr6.eq) goto loc_82D1BAD0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_82D1BBE0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82D1BBE4:
	// addi r4,r11,24
	ctx.r4.s64 = ctx.r11.s64 + 24;
	// bl 0x82d196c8
	ctx.lr = 0x82D1BBEC;
	sub_82D196C8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D1BBF0:
	// stw r11,3200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3200, ctx.r11.u32);
loc_82D1BBF4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
loc_82D1BC00:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1BC08"))) PPC_WEAK_FUNC(sub_82D1BC08);
PPC_FUNC_IMPL(__imp__sub_82D1BC08) {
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
	ctx.lr = 0x82D1BC10;
	__savegprlr_18(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1620(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r10,1624(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1624);
	// addi r23,r3,1620
	ctx.r23.s64 = ctx.r3.s64 + 1620;
	// li r22,48
	ctx.r22.s64 = 48;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addi r3,r3,1980
	ctx.r3.s64 = ctx.r3.s64 + 1980;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// divw r19,r11,r22
	ctx.r19.s32 = PPCDivide(ctx.r11.s32, ctx.r22.s32);
	// bl 0x82335c08
	ctx.lr = 0x82D1BC3C;
	sub_82335C08(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r25,r24,1800
	ctx.r25.s64 = ctx.r24.s64 + 1800;
	// lwz r20,32512(r11)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
loc_82D1BC50:
	// lbzx r10,r25,r26
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// cmplw cr6,r10,r19
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r19.u32, xer);
	// blt cr6,0x82d1be4c
	if (cr6.lt) goto loc_82D1BE4C;
	// cmplwi cr6,r26,11
	cr6.compare<uint32_t>(ctx.r26.u32, 11, xer);
	// bge cr6,0x82d1bdc8
	if (!cr6.lt) goto loc_82D1BDC8;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// li r29,0
	ctx.r29.s64 = 0;
	// add r11,r11,r21
	ctx.r11.u64 = ctx.r11.u64 + ctx.r21.u64;
	// li r27,32
	ctx.r27.s64 = 32;
	// li r30,11
	ctx.r30.s64 = 11;
	// lbz r28,20(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
loc_82D1BC7C:
	// lbzx r31,r25,r30
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r30.u32);
	// cmplw cr6,r31,r19
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r19.u32, xer);
	// bge cr6,0x82d1bd54
	if (!cr6.lt) goto loc_82D1BD54;
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r22
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r22.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1bca4
	if (!cr0.eq) goto loc_82D1BCA4;
loc_82D1BC9C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d1bcb4
	goto loc_82D1BCB4;
loc_82D1BCA4:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d1bc9c
	if (!cr6.gt) goto loc_82D1BC9C;
	// mulli r11,r31,48
	ctx.r11.s64 = ctx.r31.s64 * 48;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82D1BCB4:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d1bd54
	if (cr0.eq) goto loc_82D1BD54;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822991d0
	ctx.lr = 0x82D1BCD0;
	sub_822991D0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82d1bd54
	if (cr6.eq) goto loc_82D1BD54;
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r22
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r22.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1bd08
	if (cr0.eq) goto loc_82D1BD08;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d1bd08
	if (!cr6.gt) goto loc_82D1BD08;
	// mulli r11,r31,48
	ctx.r11.s64 = ctx.r31.s64 * 48;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1bd08
	if (cr0.eq) goto loc_82D1BD08;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d1bd0c
	goto loc_82D1BD0C;
loc_82D1BD08:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D1BD0C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822839d8
	ctx.lr = 0x82D1BD18;
	sub_822839D8(ctx, base);
	// addi r4,r3,120
	ctx.r4.s64 = ctx.r3.s64 + 120;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x828d4538
	ctx.lr = 0x82D1BD28;
	sub_828D4538(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8291b2f0
	ctx.lr = 0x82D1BD44;
	sub_8291B2F0(ctx, base);
	// cmpw cr6,r3,r29
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r29.s32, xer);
	// ble cr6,0x82d1bd54
	if (!cr6.gt) goto loc_82D1BD54;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_82D1BD54:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82d1bc7c
	if (cr6.lt) goto loc_82D1BC7C;
	// cmplwi cr6,r27,32
	cr6.compare<uint32_t>(ctx.r27.u32, 32, xer);
	// bge cr6,0x82d1bdc8
	if (!cr6.lt) goto loc_82D1BDC8;
	// li r10,6
	ctx.r10.s64 = 6;
	// add r8,r26,r24
	ctx.r8.u64 = ctx.r26.u64 + ctx.r24.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r24,1972
	ctx.r9.s64 = ctx.r24.s64 + 1972;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D1BD7C:
	// lbz r10,1800(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1800);
	// lbzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1bd94
	if (!cr6.eq) goto loc_82D1BD94;
	// lbzx r10,r25,r27
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r27.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
loc_82D1BD94:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d1bd7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D1BD7C;
	// lbzx r11,r25,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// lbz r10,1978(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 1978);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1bdb4
	if (!cr6.eq) goto loc_82D1BDB4;
	// lbzx r11,r25,r27
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r27.u32);
	// stb r11,1978(r24)
	PPC_STORE_U8(ctx.r24.u32 + 1978, ctx.r11.u8);
loc_82D1BDB4:
	// lbzx r11,r25,r27
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r27.u32);
	// lbzx r10,r25,r26
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// stbx r11,r25,r26
	PPC_STORE_U8(ctx.r25.u32 + ctx.r26.u32, ctx.r11.u8);
	// stbx r10,r25,r27
	PPC_STORE_U8(ctx.r25.u32 + ctx.r27.u32, ctx.r10.u8);
	// b 0x82d1c0d0
	goto loc_82D1C0D0;
loc_82D1BDC8:
	// addi r8,r26,1
	ctx.r8.s64 = ctx.r26.s64 + 1;
	// b 0x82d1bde0
	goto loc_82D1BDE0;
loc_82D1BDD0:
	// lbzx r11,r8,r25
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r25.u32);
	// cmplw cr6,r11,r19
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r19.u32, xer);
	// blt cr6,0x82d1bdec
	if (cr6.lt) goto loc_82D1BDEC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82D1BDE0:
	// cmplwi cr6,r8,32
	cr6.compare<uint32_t>(ctx.r8.u32, 32, xer);
	// blt cr6,0x82d1bdd0
	if (cr6.lt) goto loc_82D1BDD0;
	// b 0x82d1c0d0
	goto loc_82D1C0D0;
loc_82D1BDEC:
	// li r10,6
	ctx.r10.s64 = 6;
	// add r7,r26,r24
	ctx.r7.u64 = ctx.r26.u64 + ctx.r24.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r24,1972
	ctx.r9.s64 = ctx.r24.s64 + 1972;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D1BE00:
	// lbz r10,1800(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1800);
	// lbzx r6,r9,r11
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1be18
	if (!cr6.eq) goto loc_82D1BE18;
	// lbzx r10,r8,r25
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r25.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
loc_82D1BE18:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d1be00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D1BE00;
	// lbzx r11,r25,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// lbz r10,1978(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 1978);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1be38
	if (!cr6.eq) goto loc_82D1BE38;
	// lbzx r11,r8,r25
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r25.u32);
	// stb r11,1978(r24)
	PPC_STORE_U8(ctx.r24.u32 + 1978, ctx.r11.u8);
loc_82D1BE38:
	// lbzx r11,r8,r25
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r25.u32);
	// lbzx r10,r25,r26
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// stbx r11,r25,r26
	PPC_STORE_U8(ctx.r25.u32 + ctx.r26.u32, ctx.r11.u8);
	// stbx r10,r8,r25
	PPC_STORE_U8(ctx.r8.u32 + ctx.r25.u32, ctx.r10.u8);
	// b 0x82d1c0d0
	goto loc_82D1C0D0;
loc_82D1BE4C:
	// cmplwi cr6,r26,11
	cr6.compare<uint32_t>(ctx.r26.u32, 11, xer);
	// bge cr6,0x82d1c0d0
	if (!cr6.lt) goto loc_82D1C0D0;
	// lwz r9,0(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw. r11,r11,r22
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r22.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1be70
	if (!cr0.eq) goto loc_82D1BE70;
loc_82D1BE68:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d1be80
	goto loc_82D1BE80;
loc_82D1BE70:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1be68
	if (!cr6.gt) goto loc_82D1BE68;
	// mulli r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 * 48;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82D1BE80:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d1c0d0
	if (cr0.eq) goto loc_82D1C0D0;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// add r11,r11,r21
	ctx.r11.u64 = ctx.r11.u64 + ctx.r21.u64;
	// lbz r27,20(r11)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82296cc0
	ctx.lr = 0x82D1BEA8;
	sub_82296CC0(ctx, base);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbzx r9,r25,r26
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r22
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r22.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1bee0
	if (cr0.eq) goto loc_82D1BEE0;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x82d1bee0
	if (!cr6.gt) goto loc_82D1BEE0;
	// mulli r11,r9,48
	ctx.r11.s64 = ctx.r9.s64 * 48;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1bee0
	if (cr0.eq) goto loc_82D1BEE0;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d1bee4
	goto loc_82D1BEE4;
loc_82D1BEE0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D1BEE4:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822839d8
	ctx.lr = 0x82D1BEEC;
	sub_822839D8(ctx, base);
	// clrlwi r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d1bf18
	if (!cr6.eq) goto loc_82D1BF18;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x822797d8
	ctx.lr = 0x82D1BF0C;
	sub_822797D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1bf18
	if (!cr0.eq) goto loc_82D1BF18;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82D1BF18:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d1bf7c
	if (cr6.eq) goto loc_82D1BF7C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822991d0
	ctx.lr = 0x82D1BF30;
	sub_822991D0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82d1bf7c
	if (cr6.eq) goto loc_82D1BF7C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822766d0
	ctx.lr = 0x82D1BF48;
	sub_822766D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D1BF58;
	sub_821BABE8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82d1ab18
	ctx.lr = 0x82D1BF68;
	sub_82D1AB18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D1BF78;
	sub_821BABE8(ctx, base);
	// b 0x82d1c0d0
	goto loc_82D1C0D0;
loc_82D1BF7C:
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,32
	ctx.r28.s64 = 32;
	// li r30,11
	ctx.r30.s64 = 11;
loc_82D1BF88:
	// lbzx r31,r30,r25
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r25.u32);
	// cmplw cr6,r31,r19
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r19.u32, xer);
	// bge cr6,0x82d1c060
	if (!cr6.lt) goto loc_82D1C060;
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r22
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r22.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1bfb0
	if (!cr0.eq) goto loc_82D1BFB0;
loc_82D1BFA8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82d1bfc0
	goto loc_82D1BFC0;
loc_82D1BFB0:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d1bfa8
	if (!cr6.gt) goto loc_82D1BFA8;
	// mulli r11,r31,48
	ctx.r11.s64 = ctx.r31.s64 * 48;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82D1BFC0:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d1c060
	if (cr0.eq) goto loc_82D1C060;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822991d0
	ctx.lr = 0x82D1BFDC;
	sub_822991D0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82d1c060
	if (cr6.eq) goto loc_82D1C060;
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r22
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r22.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c014
	if (cr0.eq) goto loc_82D1C014;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d1c014
	if (!cr6.gt) goto loc_82D1C014;
	// mulli r11,r31,48
	ctx.r11.s64 = ctx.r31.s64 * 48;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c014
	if (cr0.eq) goto loc_82D1C014;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d1c018
	goto loc_82D1C018;
loc_82D1C014:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D1C018:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822839d8
	ctx.lr = 0x82D1C024;
	sub_822839D8(ctx, base);
	// addi r4,r3,120
	ctx.r4.s64 = ctx.r3.s64 + 120;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x828d4538
	ctx.lr = 0x82D1C034;
	sub_828D4538(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r27,24
	ctx.r4.u64 = ctx.r27.u32 & 0xFF;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8291b2f0
	ctx.lr = 0x82D1C050;
	sub_8291B2F0(ctx, base);
	// cmpw cr6,r3,r29
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r29.s32, xer);
	// ble cr6,0x82d1c060
	if (!cr6.gt) goto loc_82D1C060;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82D1C060:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82d1bf88
	if (cr6.lt) goto loc_82D1BF88;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// bge cr6,0x82d1c0d0
	if (!cr6.lt) goto loc_82D1C0D0;
	// li r10,6
	ctx.r10.s64 = 6;
	// add r8,r26,r24
	ctx.r8.u64 = ctx.r26.u64 + ctx.r24.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r24,1972
	ctx.r9.s64 = ctx.r24.s64 + 1972;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D1C088:
	// lbz r10,1800(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1800);
	// lbzx r7,r11,r9
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1c0a0
	if (!cr6.eq) goto loc_82D1C0A0;
	// lbzx r10,r28,r25
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r25.u32);
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
loc_82D1C0A0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d1c088
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D1C088;
	// lbzx r11,r25,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// lbz r10,1978(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 1978);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1c0c0
	if (!cr6.eq) goto loc_82D1C0C0;
	// lbzx r11,r28,r25
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r25.u32);
	// stb r11,1978(r24)
	PPC_STORE_U8(ctx.r24.u32 + 1978, ctx.r11.u8);
loc_82D1C0C0:
	// lbzx r11,r28,r25
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r25.u32);
	// lbzx r10,r25,r26
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// stbx r11,r25,r26
	PPC_STORE_U8(ctx.r25.u32 + ctx.r26.u32, ctx.r11.u8);
	// stbx r10,r28,r25
	PPC_STORE_U8(ctx.r28.u32 + ctx.r25.u32, ctx.r10.u8);
loc_82D1C0D0:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmplwi cr6,r26,32
	cr6.compare<uint32_t>(ctx.r26.u32, 32, xer);
	// blt cr6,0x82d1bc50
	if (cr6.lt) goto loc_82D1BC50;
	// li r8,11
	ctx.r8.s64 = 11;
	// addi r7,r24,1972
	ctx.r7.s64 = ctx.r24.s64 + 1972;
loc_82D1C0E4:
	// li r10,6
	ctx.r10.s64 = 6;
	// lbzx r9,r8,r25
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r25.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D1C0F4:
	// lbzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d1c108
	if (!cr6.eq) goto loc_82D1C108;
	// lbz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// stbx r10,r11,r7
	PPC_STORE_U8(ctx.r11.u32 + ctx.r7.u32, ctx.r10.u8);
loc_82D1C108:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d1c0f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D1C0F4;
	// lbz r11,1978(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 1978);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d1c124
	if (!cr6.eq) goto loc_82D1C124;
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// stb r11,1978(r24)
	PPC_STORE_U8(ctx.r24.u32 + 1978, ctx.r11.u8);
loc_82D1C124:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r8,32
	cr6.compare<uint32_t>(ctx.r8.u32, 32, xer);
	// blt cr6,0x82d1c0e4
	if (cr6.lt) goto loc_82D1C0E4;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1C138"))) PPC_WEAK_FUNC(sub_82D1C138);
PPC_FUNC_IMPL(__imp__sub_82D1C138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,1365
	ctx.r10.s64 = 89456640;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,48
	ctx.r9.s64 = 48;
	// ori r8,r10,21845
	ctx.r8.u64 = ctx.r10.u64 | 21845;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d1c16c
	if (!cr6.lt) goto loc_82D1C16C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82D1C16C:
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
	// blt cr6,0x82d1c19c
	if (cr6.lt) goto loc_82D1C19C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82D1C19C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d1c1a8
	if (!cr6.lt) goto loc_82D1C1A8;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82D1C1A8:
	// b 0x82d1af80
	sub_82D1AF80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1C1AC"))) PPC_WEAK_FUNC(sub_82D1C1AC);
PPC_FUNC_IMPL(__imp__sub_82D1C1AC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1C1B0"))) PPC_WEAK_FUNC(sub_82D1C1B0);
PPC_FUNC_IMPL(__imp__sub_82D1C1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D1C1B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d1c204
	if (cr6.eq) goto loc_82D1C204;
	// subf r28,r5,r3
	ctx.r28.s64 = ctx.r3.s64 - ctx.r5.s64;
loc_82D1C1D4:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r28,r31
	ctx.r11.u64 = ctx.r28.u64 + ctx.r31.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82D1C1F4;
	sub_821BB0D8(ctx, base);
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d1c1d4
	if (!cr6.eq) goto loc_82D1C1D4;
loc_82D1C204:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1C210"))) PPC_WEAK_FUNC(sub_82D1C210);
PPC_FUNC_IMPL(__imp__sub_82D1C210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D1C218;
	__savegprlr_25(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r25,r3,1784
	ctx.r25.s64 = ctx.r3.s64 + 1784;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r6,1788(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1788);
	// lwz r5,1784(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1784);
	// bl 0x821eddc0
	ctx.lr = 0x82D1C23C;
	sub_821EDDC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D1C244;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c258
	if (cr0.eq) goto loc_82D1C258;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3664(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3664, ctx.r11.u8);
	// b 0x82d1c3bc
	goto loc_82D1C3BC;
loc_82D1C258:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1C268;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D1C274;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D1C27C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1c2a4
	if (cr0.eq) goto loc_82D1C2A4;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1c298
	if (!cr6.lt) goto loc_82D1C298;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D1C298:
	// bl 0x82922260
	ctx.lr = 0x82D1C29C;
	sub_82922260(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82d1c2a8
	goto loc_82D1C2A8;
loc_82D1C2A4:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82D1C2A8:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82d1c3ac
	if (cr6.eq) goto loc_82D1C3AC;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22236
	ctx.r5.s64 = ctx.r11.s64 + 22236;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922880
	ctx.lr = 0x82D1C2C4;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c39c
	if (cr0.eq) goto loc_82D1C39C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d1c39c
	if (!cr6.gt) goto loc_82D1C39C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r30,r11,22220
	ctx.r30.s64 = ctx.r11.s64 + 22220;
	// addi r29,r10,11920
	ctx.r29.s64 = ctx.r10.s64 + 11920;
	// addi r28,r9,22204
	ctx.r28.s64 = ctx.r9.s64 + 22204;
loc_82D1C2F4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823602a8
	ctx.lr = 0x82D1C304;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82D1C310;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1C318;
	sub_823628A0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8239b920
	ctx.lr = 0x82D1C320;
	sub_8239B920(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1C328;
	sub_823628A0(ctx, base);
	// addi r4,r1,164
	ctx.r4.s64 = ctx.r1.s64 + 164;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82360e18
	ctx.lr = 0x82D1C334;
	sub_82360E18(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r5,128(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1c348
	if (!cr6.lt) goto loc_82D1C348;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
loc_82D1C348:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1C354;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1C370;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c384
	if (cr0.eq) goto loc_82D1C384;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D1C384;
	sub_8228D1C0(ctx, base);
loc_82D1C384:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8235fda0
	ctx.lr = 0x82D1C38C;
	sub_8235FDA0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d1c2f4
	if (cr6.lt) goto loc_82D1C2F4;
loc_82D1C39C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82D1C3A4;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1C3AC;
	sub_821B0060(ctx, base);
loc_82D1C3AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1C3BC;
	sub_821BABE8(ctx, base);
loc_82D1C3BC:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1C3C4"))) PPC_WEAK_FUNC(sub_82D1C3C4);
PPC_FUNC_IMPL(__imp__sub_82D1C3C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1C3C8"))) PPC_WEAK_FUNC(sub_82D1C3C8);
PPC_FUNC_IMPL(__imp__sub_82D1C3C8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D1C3EC;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c420
	if (cr0.eq) goto loc_82D1C420;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,24404
	ctx.r5.s64 = ctx.r11.s64 + 24404;
	// addi r4,r10,32624
	ctx.r4.s64 = ctx.r10.s64 + 32624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82D1C40C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1c460
	if (!cr0.eq) goto loc_82D1C460;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3664(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3664, ctx.r11.u8);
	// b 0x82d1c460
	goto loc_82D1C460;
loc_82D1C420:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,1800
	ctx.r3.s64 = ctx.r31.s64 + 1800;
	// bl 0x82d1fb60
	ctx.lr = 0x82D1C42C;
	sub_82D1FB60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1c43c
	if (!cr0.eq) goto loc_82D1C43C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3664(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3664, ctx.r11.u8);
loc_82D1C43C:
	// lwz r11,1624(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1624);
	// li r10,48
	ctx.r10.s64 = 48;
	// lwz r9,1620(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1620);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw. r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c460
	if (cr0.eq) goto loc_82D1C460;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1bc08
	ctx.lr = 0x82D1C460;
	sub_82D1BC08(ctx, base);
loc_82D1C460:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1C478"))) PPC_WEAK_FUNC(sub_82D1C478);
PPC_FUNC_IMPL(__imp__sub_82D1C478) {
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
	// bge cr6,0x82d1c4b0
	if (!cr6.lt) goto loc_82D1C4B0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82d1c4b4
	if (!cr6.gt) goto loc_82D1C4B4;
loc_82D1C4B0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D1C4B4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d1c500
	if (cr0.eq) goto loc_82D1C500;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,48
	ctx.r9.s64 = 48;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82d1c4e4
	if (!cr6.eq) goto loc_82D1C4E4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1c138
	ctx.lr = 0x82D1C4E4;
	sub_82D1C138(ctx, base);
loc_82D1C4E4:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 * 48;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1c530
	if (cr6.eq) goto loc_82D1C530;
	// b 0x82d1c528
	goto loc_82D1C528;
loc_82D1C500:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1c518
	if (!cr6.eq) goto loc_82D1C518;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1c138
	ctx.lr = 0x82D1C518;
	sub_82D1C138(ctx, base);
loc_82D1C518:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1c530
	if (cr6.eq) goto loc_82D1C530;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82D1C528:
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a12c20
	ctx.lr = 0x82D1C530;
	sub_82A12C20(ctx, base);
loc_82D1C530:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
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

__attribute__((alias("__imp__sub_82D1C554"))) PPC_WEAK_FUNC(sub_82D1C554);
PPC_FUNC_IMPL(__imp__sub_82D1C554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1C558"))) PPC_WEAK_FUNC(sub_82D1C558);
PPC_FUNC_IMPL(__imp__sub_82D1C558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D1C560;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,431
	ctx.r10.s64 = 28246016;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,10346
	ctx.r10.u64 = ctx.r10.u64 | 10346;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82d1c5a0
	if (cr6.lt) goto loc_82D1C5A0;
	// addi r3,r7,24
	ctx.r3.s64 = ctx.r7.s64 + 24;
	// bl 0x82d18418
	ctx.lr = 0x82D1C58C;
	sub_82D18418(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1C594;
	sub_821B0060(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x82D1C5A0;
	sub_82A0F810(ctx, base);
loc_82D1C5A0:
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
	// bne cr6,0x82d1c5cc
	if (!cr6.eq) goto loc_82D1C5CC;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x82d1c604
	goto loc_82D1C604;
loc_82D1C5CC:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c5f0
	if (cr0.eq) goto loc_82D1C5F0;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1c608
	if (!cr6.eq) goto loc_82D1C608;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x82d1c608
	goto loc_82D1C608;
loc_82D1C5F0:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1c608
	if (!cr6.eq) goto loc_82D1C608;
loc_82D1C604:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_82D1C608:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 168);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d1c708
	if (!cr0.eq) goto loc_82D1C708;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82D1C624:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1c688
	if (!cr6.eq) goto loc_82D1C688;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 168);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d1c698
	if (cr0.eq) goto loc_82D1C698;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1c660
	if (!cr6.eq) goto loc_82D1C660;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82d18280
	ctx.lr = 0x82D1C660;
	sub_82D18280(ctx, base);
loc_82D1C660:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82d181a0
	ctx.lr = 0x82D1C684;
	sub_82D181A0(ctx, base);
	// b 0x82d1c6f8
	goto loc_82D1C6F8;
loc_82D1C688:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 168);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d1c6bc
	if (!cr0.eq) goto loc_82D1C6BC;
loc_82D1C698:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,168(r10)
	PPC_STORE_U8(ctx.r10.u32 + 168, ctx.r29.u8);
	// stb r29,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82d1c6f8
	goto loc_82D1C6F8;
loc_82D1C6BC:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1c6d4
	if (!cr6.eq) goto loc_82D1C6D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82d181a0
	ctx.lr = 0x82D1C6D4;
	sub_82D181A0(ctx, base);
loc_82D1C6D4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82d18280
	ctx.lr = 0x82D1C6F8;
	sub_82D18280(ctx, base);
loc_82D1C6F8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 168);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1c624
	if (cr0.eq) goto loc_82D1C624;
loc_82D1C708:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1C724"))) PPC_WEAK_FUNC(sub_82D1C724);
PPC_FUNC_IMPL(__imp__sub_82D1C724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1C728"))) PPC_WEAK_FUNC(sub_82D1C728);
PPC_FUNC_IMPL(__imp__sub_82D1C728) {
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
	// bl 0x82d18208
	ctx.lr = 0x82D1C744;
	sub_82D18208(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r11,r3,16
	xer.ca = ctx.r3.u32 > 4294967279;
	ctx.r11.s64 = ctx.r3.s64 + 16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c764
	if (cr0.eq) goto loc_82D1C764;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r31,8
	ctx.r4.s64 = ctx.r31.s64 + 8;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x82d19370
	ctx.lr = 0x82D1C764;
	sub_82D19370(ctx, base);
loc_82D1C764:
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

__attribute__((alias("__imp__sub_82D1C780"))) PPC_WEAK_FUNC(sub_82D1C780);
PPC_FUNC_IMPL(__imp__sub_82D1C780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1C788;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d1c7cc
	if (cr6.eq) goto loc_82D1C7CC;
	// subf r30,r5,r3
	ctx.r30.s64 = ctx.r3.s64 - ctx.r5.s64;
loc_82D1C7A0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d1c7bc
	if (cr6.eq) goto loc_82D1C7BC;
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// add r4,r30,r3
	ctx.r4.u64 = ctx.r30.u64 + ctx.r3.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D1C7BC;
	sub_8221EF40(ctx, base);
loc_82D1C7BC:
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d1c7a0
	if (!cr6.eq) goto loc_82D1C7A0;
loc_82D1C7CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1C7D8"))) PPC_WEAK_FUNC(sub_82D1C7D8);
PPC_FUNC_IMPL(__imp__sub_82D1C7D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D1C7E0;
	__savegprlr_14(ctx, base);
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r3,1668(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1668, ctx.r3.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r3,1620
	ctx.r4.s64 = ctx.r3.s64 + 1620;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r6,1624(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// lwz r5,1620(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1620);
	// bl 0x82d1ae90
	ctx.lr = 0x82D1C804;
	sub_82D1AE90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D1C80C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1c820
	if (cr0.eq) goto loc_82D1C820;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3664(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3664, ctx.r11.u8);
	// b 0x82d1d33c
	goto loc_82D1D33C;
loc_82D1C820:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82D1C830;
	sub_821BABE8(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D1C83C;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D1C844;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1c868
	if (cr0.eq) goto loc_82D1C868;
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1c860
	if (!cr6.lt) goto loc_82D1C860;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82D1C860:
	// bl 0x82922260
	ctx.lr = 0x82D1C864;
	sub_82922260(ctx, base);
	// b 0x82d1c86c
	goto loc_82D1C86C;
loc_82D1C868:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1C86C:
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1d32c
	if (cr6.eq) goto loc_82D1D32C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// addi r5,r11,-29164
	ctx.r5.s64 = ctx.r11.s64 + -29164;
	// bl 0x82922880
	ctx.lr = 0x82D1C888;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1d2b4
	if (cr0.eq) goto loc_82D1D2B4;
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d1d284
	if (!cr6.gt) goto loc_82D1D284;
	// lis r29,-32249
	ctx.r29.s64 = -2113470464;
	// lis r28,-32249
	ctx.r28.s64 = -2113470464;
	// addi r11,r29,31836
	ctx.r11.s64 = ctx.r29.s64 + 31836;
	// lis r26,-32249
	ctx.r26.s64 = -2113470464;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r11,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r11.u32);
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// addi r10,r28,31868
	ctx.r10.s64 = ctx.r28.s64 + 31868;
	// addi r11,r26,12156
	ctx.r11.s64 = ctx.r26.s64 + 12156;
	// addi r8,r8,22344
	ctx.r8.s64 = ctx.r8.s64 + 22344;
	// stw r10,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r10.u32);
	// addi r7,r7,-29516
	ctx.r7.s64 = ctx.r7.s64 + -29516;
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// lis r27,-32249
	ctx.r27.s64 = -2113470464;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// stw r7,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r7.u32);
	// lis r20,-32236
	ctx.r20.s64 = -2112618496;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r4,-32237
	ctx.r4.s64 = -2112684032;
	// addi r9,r27,31876
	ctx.r9.s64 = ctx.r27.s64 + 31876;
	// addi r10,r24,-28276
	ctx.r10.s64 = ctx.r24.s64 + -28276;
	// lwz r24,80(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r20,-28304
	ctx.r11.s64 = ctx.r20.s64 + -28304;
	// stw r9,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r9.u32);
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// stw r10,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r10.u32);
	// lis r21,-32236
	ctx.r21.s64 = -2112618496;
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// addi r6,r6,-29540
	ctx.r6.s64 = ctx.r6.s64 + -29540;
	// addi r8,r5,22324
	ctx.r8.s64 = ctx.r5.s64 + 22324;
	// addi r7,r4,11924
	ctx.r7.s64 = ctx.r4.s64 + 11924;
	// stw r6,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r6.u32);
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// stw r7,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r7.u32);
	// lis r30,-32249
	ctx.r30.s64 = -2113470464;
	// lis r19,-32248
	ctx.r19.s64 = -2113404928;
	// lis r18,-32248
	ctx.r18.s64 = -2113404928;
	// addi r29,r23,-28284
	ctx.r29.s64 = ctx.r23.s64 + -28284;
	// addi r28,r21,-28292
	ctx.r28.s64 = ctx.r21.s64 + -28292;
	// lis r17,-32248
	ctx.r17.s64 = -2113404928;
	// stw r29,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r29.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r28,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r28.u32);
	// lis r25,-32237
	ctx.r25.s64 = -2112684032;
	// lis r22,-32236
	ctx.r22.s64 = -2112618496;
	// lis r16,-32248
	ctx.r16.s64 = -2113404928;
	// lis r15,-32248
	ctx.r15.s64 = -2113404928;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r6,r3,22308
	ctx.r6.s64 = ctx.r3.s64 + 22308;
	// addi r8,r31,22296
	ctx.r8.s64 = ctx.r31.s64 + 22296;
	// addi r7,r30,31844
	ctx.r7.s64 = ctx.r30.s64 + 31844;
	// stw r6,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r6.u32);
	// addi r23,r19,22280
	ctx.r23.s64 = ctx.r19.s64 + 22280;
	// lwz r19,1668(r1)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1668);
	// addi r21,r18,-29436
	ctx.r21.s64 = ctx.r18.s64 + -29436;
	// lwz r18,84(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r20,r17,-29556
	ctx.r20.s64 = ctx.r17.s64 + -29556;
	// stw r8,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r8.u32);
	// addi r14,r9,22272
	ctx.r14.s64 = ctx.r9.s64 + 22272;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// addi r25,r25,-28360
	ctx.r25.s64 = ctx.r25.s64 + -28360;
	// addi r22,r22,-26628
	ctx.r22.s64 = ctx.r22.s64 + -26628;
	// addi r28,r16,-29496
	ctx.r28.s64 = ctx.r16.s64 + -29496;
	// addi r27,r15,-29176
	ctx.r27.s64 = ctx.r15.s64 + -29176;
	// addi r29,r10,11920
	ctx.r29.s64 = ctx.r10.s64 + 11920;
	// addi r26,r11,13296
	ctx.r26.s64 = ctx.r11.s64 + 13296;
	// li r17,240
	ctx.r17.s64 = 240;
loc_82D1C9C4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x823602a8
	ctx.lr = 0x82D1C9D4;
	sub_823602A8(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x823628a0
	ctx.lr = 0x82D1C9E0;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1C9E8;
	sub_823628A0(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// bl 0x8239b920
	ctx.lr = 0x82D1C9F0;
	sub_8239B920(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1C9F8;
	sub_823628A0(ctx, base);
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82360e18
	ctx.lr = 0x82D1CA04;
	sub_82360E18(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,832
	ctx.r4.s64 = ctx.r1.s64 + 832;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x823a9510
	ctx.lr = 0x82D1CA14;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1ca28
	if (cr6.lt) goto loc_82D1CA28;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1ca2c
	goto loc_82D1CA2C;
loc_82D1CA28:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CA2C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1CA38;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CA54;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x82D1CA64;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1d268
	if (!cr0.eq) goto loc_82D1D268;
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82360e18
	ctx.lr = 0x82D1CA78;
	sub_82360E18(ctx, base);
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x823a9510
	ctx.lr = 0x82D1CA88;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1ca9c
	if (cr6.lt) goto loc_82D1CA9C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1caa0
	goto loc_82D1CAA0;
loc_82D1CA9C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CAA0:
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922a70
	ctx.lr = 0x82D1CAAC;
	sub_82922A70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CAC8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82D1CAD8;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1d268
	if (!cr0.eq) goto loc_82D1D268;
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82360e18
	ctx.lr = 0x82D1CAEC;
	sub_82360E18(ctx, base);
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x823a9510
	ctx.lr = 0x82D1CAFC;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1cb10
	if (cr6.lt) goto loc_82D1CB10;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1CB10:
	// addi r4,r1,101
	ctx.r4.s64 = ctx.r1.s64 + 101;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922a70
	ctx.lr = 0x82D1CB1C;
	sub_82922A70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CB38;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x821babe8
	ctx.lr = 0x82D1CB48;
	sub_821BABE8(ctx, base);
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// lbz r10,101(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 101);
	// li r5,0
	ctx.r5.s64 = 0;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,0
	ctx.r4.s64 = 0;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stb r11,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r11.u8);
	// bl 0x821babe8
	ctx.lr = 0x82D1CB6C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82360e18
	ctx.lr = 0x82D1CB78;
	sub_82360E18(ctx, base);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r1,768
	ctx.r4.s64 = ctx.r1.s64 + 768;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x823a9510
	ctx.lr = 0x82D1CB88;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1cb9c
	if (cr6.lt) goto loc_82D1CB9C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1cba0
	goto loc_82D1CBA0;
loc_82D1CB9C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CBA0:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1CBAC;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CBC8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x82D1CBD8;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1cc50
	if (!cr0.eq) goto loc_82D1CC50;
	// li r7,8
	ctx.r7.s64 = 8;
	// lwz r6,212(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,160(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8222d100
	ctx.lr = 0x82D1CBF8;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d1cc08
	if (!cr0.eq) goto loc_82D1CC08;
	// li r11,400
	ctx.r11.s64 = 400;
	// b 0x82d1cc9c
	goto loc_82D1CC9C;
loc_82D1CC08:
	// li r7,4
	ctx.r7.s64 = 4;
	// lwz r6,220(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,160(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8222d100
	ctx.lr = 0x82D1CC20;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d1cc30
	if (!cr0.eq) goto loc_82D1CC30;
	// li r11,320
	ctx.r11.s64 = 320;
	// b 0x82d1cc9c
	goto loc_82D1CC9C;
loc_82D1CC30:
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// lwz r5,160(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// li r7,6
	ctx.r7.s64 = 6;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8222d100
	ctx.lr = 0x82D1CC48;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d1cc58
	if (!cr0.eq) goto loc_82D1CC58;
loc_82D1CC50:
	// sth r17,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r17.u16);
	// b 0x82d1cca0
	goto loc_82D1CCA0;
loc_82D1CC58:
	// li r7,4
	ctx.r7.s64 = 4;
	// lwz r6,236(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,160(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8222d100
	ctx.lr = 0x82D1CC70;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d1cc80
	if (!cr0.eq) goto loc_82D1CC80;
	// li r11,160
	ctx.r11.s64 = 160;
	// b 0x82d1cc9c
	goto loc_82D1CC9C;
loc_82D1CC80:
	// li r7,8
	ctx.r7.s64 = 8;
	// lwz r6,208(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,160(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8222d100
	ctx.lr = 0x82D1CC98;
	sub_8222D100(ctx, base);
	// li r11,80
	ctx.r11.s64 = 80;
loc_82D1CC9C:
	// sth r11,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r11.u16);
loc_82D1CCA0:
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82360e18
	ctx.lr = 0x82D1CCAC;
	sub_82360E18(ctx, base);
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// lwz r5,180(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// bl 0x823a9510
	ctx.lr = 0x82D1CCBC;
	sub_823A9510(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x823a9510
	ctx.lr = 0x82D1CCCC;
	sub_823A9510(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x821babe8
	ctx.lr = 0x82D1CCDC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x821babe8
	ctx.lr = 0x82D1CCEC;
	sub_821BABE8(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// lwz r5,228(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// bl 0x8233af10
	ctx.lr = 0x82D1CCFC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1cd10
	if (cr6.lt) goto loc_82D1CD10;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1cd14
	goto loc_82D1CD14;
loc_82D1CD10:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CD14:
	// addi r4,r1,172
	ctx.r4.s64 = ctx.r1.s64 + 172;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1CD20;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CD3C;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1d248
	if (!cr0.eq) goto loc_82D1D248;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// lwz r5,188(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x8233af10
	ctx.lr = 0x82D1CD54;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1cd68
	if (cr6.lt) goto loc_82D1CD68;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1cd6c
	goto loc_82D1CD6C;
loc_82D1CD68:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CD6C:
	// addi r4,r1,232
	ctx.r4.s64 = ctx.r1.s64 + 232;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1CD78;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CD94;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1d248
	if (!cr0.eq) goto loc_82D1D248;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// lwz r5,224(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x8233af10
	ctx.lr = 0x82D1CDAC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1cdc0
	if (cr6.lt) goto loc_82D1CDC0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1cdc4
	goto loc_82D1CDC4;
loc_82D1CDC0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CDC4:
	// addi r4,r1,204
	ctx.r4.s64 = ctx.r1.s64 + 204;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1CDD0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CDEC;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1d248
	if (!cr0.eq) goto loc_82D1D248;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x8233af10
	ctx.lr = 0x82D1CE04;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1ce18
	if (cr6.lt) goto loc_82D1CE18;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1ce1c
	goto loc_82D1CE1C;
loc_82D1CE18:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CE1C:
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1CE28;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CE44;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1d248
	if (!cr0.eq) goto loc_82D1D248;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// lwz r5,196(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x8233af10
	ctx.lr = 0x82D1CE5C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1ce70
	if (cr6.lt) goto loc_82D1CE70;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1ce74
	goto loc_82D1CE74;
loc_82D1CE70:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CE74:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1CE80;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1CE9C;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1d248
	if (!cr0.eq) goto loc_82D1D248;
	// lwz r10,172(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// lwz r11,232(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// lwz r9,204(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// rlwimi r11,r10,8,0,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0xFFFFFF00) | (ctx.r11.u64 & 0xFFFFFFFF000000FF);
	// lwz r10,240(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// rlwimi r9,r11,8,0,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 8) & 0xFFFFFF00) | (ctx.r9.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r10,r9,8,0,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 8) & 0xFFFFFF00) | (ctx.r10.u64 & 0xFFFFFFFF000000FF);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// bl 0x82360e18
	ctx.lr = 0x82D1CED0;
	sub_82360E18(ctx, base);
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// lwz r5,216(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	// bl 0x823a9510
	ctx.lr = 0x82D1CEE0;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1cef4
	if (cr6.lt) goto loc_82D1CEF4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1cef8
	goto loc_82D1CEF8;
loc_82D1CEF4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1CEF8:
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1CF04;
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
	ctx.lr = 0x82D1CF20;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x821babe8
	ctx.lr = 0x82D1CF30;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d1cf40
	if (cr0.eq) goto loc_82D1CF40;
	// li r11,900
	ctx.r11.s64 = 900;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
loc_82D1CF40:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,270
	cr6.compare<uint32_t>(ctx.r11.u32, 270, xer);
	// blt cr6,0x82d1cf58
	if (cr6.lt) goto loc_82D1CF58;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r19,1636
	ctx.r3.s64 = ctx.r19.s64 + 1636;
	// bl 0x82d194e0
	ctx.lr = 0x82D1CF58;
	sub_82D194E0(ctx, base);
loc_82D1CF58:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// blt cr6,0x82d1cf70
	if (cr6.lt) goto loc_82D1CF70;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r19,1652
	ctx.r3.s64 = ctx.r19.s64 + 1652;
	// bl 0x82d194e0
	ctx.lr = 0x82D1CF70;
	sub_82D194E0(ctx, base);
loc_82D1CF70:
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r1,120
	ctx.r30.s64 = ctx.r1.s64 + 120;
loc_82D1CF78:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x823602a8
	ctx.lr = 0x82D1CF88;
	sub_823602A8(ctx, base);
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82360e18
	ctx.lr = 0x82D1CF94;
	sub_82360E18(ctx, base);
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x8239d920
	ctx.lr = 0x82D1CFA0;
	sub_8239D920(ctx, base);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// bl 0x823628a0
	ctx.lr = 0x82D1CFA8;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1CFB0;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D1CFB8;
	sub_8235FE30(ctx, base);
	// lwz r4,184(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// bl 0x823628a0
	ctx.lr = 0x82D1CFC0;
	sub_823628A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x821babe8
	ctx.lr = 0x82D1CFD0;
	sub_821BABE8(ctx, base);
	// addi r4,r1,1348
	ctx.r4.s64 = ctx.r1.s64 + 1348;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82360e18
	ctx.lr = 0x82D1CFDC;
	sub_82360E18(ctx, base);
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r5,320(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1cff0
	if (!cr6.lt) goto loc_82D1CFF0;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
loc_82D1CFF0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1CFFC;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// rlwinm r16,r11,27,31,31
	ctx.r16.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1D018;
	sub_821BABE8(ctx, base);
	// cmplwi r16,0
	cr0.compare<uint32_t>(ctx.r16.u32, 0, xer);
	// beq 0x82d1d028
	if (cr0.eq) goto loc_82D1D028;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82D1D028:
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x8235fda0
	ctx.lr = 0x82D1D030;
	sub_8235FDA0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82d1cf78
	if (cr6.lt) goto loc_82D1CF78;
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82360e18
	ctx.lr = 0x82D1D04C;
	sub_82360E18(ctx, base);
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// lwz r5,192(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// bl 0x823a9510
	ctx.lr = 0x82D1D05C;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1d070
	if (cr6.lt) goto loc_82D1D070;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D1D070:
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922a70
	ctx.lr = 0x82D1D07C;
	sub_82922A70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1D098;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821babe8
	ctx.lr = 0x82D1D0A8;
	sub_821BABE8(ctx, base);
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// lbz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 132);
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stb r11,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r11.u8);
	// bl 0x82360e18
	ctx.lr = 0x82D1D0C8;
	sub_82360E18(ctx, base);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// lwz r5,200(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	// bl 0x823a9510
	ctx.lr = 0x82D1D0D8;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1d0ec
	if (cr6.lt) goto loc_82D1D0EC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1d0f0
	goto loc_82D1D0F0;
loc_82D1D0EC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1D0F0:
	// addi r4,r1,133
	ctx.r4.s64 = ctx.r1.s64 + 133;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922a70
	ctx.lr = 0x82D1D0FC;
	sub_82922A70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1D118;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x821babe8
	ctx.lr = 0x82D1D128;
	sub_821BABE8(ctx, base);
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// lbz r10,133(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 133);
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stb r11,133(r1)
	PPC_STORE_U8(ctx.r1.u32 + 133, ctx.r11.u8);
	// bl 0x82360e18
	ctx.lr = 0x82D1D148;
	sub_82360E18(ctx, base);
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// lwz r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x823a9510
	ctx.lr = 0x82D1D158;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1d16c
	if (cr6.lt) goto loc_82D1D16C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1d170
	goto loc_82D1D170;
loc_82D1D16C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1D170:
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1D17C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1D198;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x821babe8
	ctx.lr = 0x82D1D1A8;
	sub_821BABE8(ctx, base);
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// lwz r10,136(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// bl 0x82360e18
	ctx.lr = 0x82D1D1C8;
	sub_82360E18(ctx, base);
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// addi r4,r1,704
	ctx.r4.s64 = ctx.r1.s64 + 704;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x823a9510
	ctx.lr = 0x82D1D1D8;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1d1ec
	if (cr6.lt) goto loc_82D1D1EC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1d1f0
	goto loc_82D1D1F0;
loc_82D1D1EC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1D1F0:
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1D1FC;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1D218;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x821babe8
	ctx.lr = 0x82D1D228;
	sub_821BABE8(ctx, base);
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// lwz r10,140(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// addi r3,r19,1620
	ctx.r3.s64 = ctx.r19.s64 + 1620;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// bl 0x82d1c478
	ctx.lr = 0x82D1D248;
	sub_82D1C478(ctx, base);
loc_82D1D248:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82D1D258;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D1D268;
	sub_821BABE8(ctx, base);
loc_82D1D268:
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8235fda0
	ctx.lr = 0x82D1D270;
	sub_8235FDA0(ctx, base);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// cmpw cr6,r18,r11
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d1c9c4
	if (cr6.lt) goto loc_82D1C9C4;
	// b 0x82d1d28c
	goto loc_82D1D28C;
loc_82D1D284:
	// lwz r19,1668(r1)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1668);
	// lwz r24,80(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D1D28C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r31,r19,1764
	ctx.r31.s64 = ctx.r19.s64 + 1764;
	// addi r5,r11,22256
	ctx.r5.s64 = ctx.r11.s64 + 22256;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1D2A4;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1d2b4
	if (!cr0.eq) goto loc_82D1D2B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82D1D2B4:
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D1D2C0;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1D2C8;
	sub_821B0060(ctx, base);
	// lwz r31,1668(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1668);
	// addi r4,r31,1636
	ctx.r4.s64 = ctx.r31.s64 + 1636;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a5b8
	ctx.lr = 0x82D1D2D8;
	sub_82D1A5B8(ctx, base);
	// addi r4,r31,1652
	ctx.r4.s64 = ctx.r31.s64 + 1652;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a5b8
	ctx.lr = 0x82D1D2E4;
	sub_82D1A5B8(ctx, base);
	// addi r4,r31,1668
	ctx.r4.s64 = ctx.r31.s64 + 1668;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a5b8
	ctx.lr = 0x82D1D2F0;
	sub_82D1A5B8(ctx, base);
	// addi r4,r31,1684
	ctx.r4.s64 = ctx.r31.s64 + 1684;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a5b8
	ctx.lr = 0x82D1D2FC;
	sub_82D1A5B8(ctx, base);
	// addi r4,r31,1700
	ctx.r4.s64 = ctx.r31.s64 + 1700;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a5b8
	ctx.lr = 0x82D1D308;
	sub_82D1A5B8(ctx, base);
	// addi r4,r31,1716
	ctx.r4.s64 = ctx.r31.s64 + 1716;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a5b8
	ctx.lr = 0x82D1D314;
	sub_82D1A5B8(ctx, base);
	// addi r4,r31,1732
	ctx.r4.s64 = ctx.r31.s64 + 1732;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a5b8
	ctx.lr = 0x82D1D320;
	sub_82D1A5B8(ctx, base);
	// addi r4,r31,1748
	ctx.r4.s64 = ctx.r31.s64 + 1748;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a5b8
	ctx.lr = 0x82D1D32C;
	sub_82D1A5B8(ctx, base);
loc_82D1D32C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82D1D33C;
	sub_821BABE8(ctx, base);
loc_82D1D33C:
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1D344"))) PPC_WEAK_FUNC(sub_82D1D344);
PPC_FUNC_IMPL(__imp__sub_82D1D344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1D348"))) PPC_WEAK_FUNC(sub_82D1D348);
PPC_FUNC_IMPL(__imp__sub_82D1D348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82D1D350;
	__savegprlr_22(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// addi r24,r3,1768
	ctx.r24.s64 = ctx.r3.s64 + 1768;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r6,1772(r23)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r23.u32 + 1772);
	// lwz r5,1768(r23)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r23.u32 + 1768);
	// bl 0x82d5dd38
	ctx.lr = 0x82D1D374;
	sub_82D5DD38(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D1D37C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1d390
	if (cr0.eq) goto loc_82D1D390;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3664(r23)
	PPC_STORE_U8(ctx.r23.u32 + 3664, ctx.r11.u8);
	// b 0x82d1d660
	goto loc_82D1D660;
loc_82D1D390:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1D3A0;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D1D3AC;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D1D3B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1d3dc
	if (cr0.eq) goto loc_82D1D3DC;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1d3d0
	if (!cr6.lt) goto loc_82D1D3D0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D1D3D0:
	// bl 0x82922260
	ctx.lr = 0x82D1D3D4;
	sub_82922260(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// b 0x82d1d3e0
	goto loc_82D1D3E0;
loc_82D1D3DC:
	// li r25,0
	ctx.r25.s64 = 0;
loc_82D1D3E0:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82d1d5a4
	if (cr6.eq) goto loc_82D1D5A4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r5,r11,22368
	ctx.r5.s64 = ctx.r11.s64 + 22368;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922880
	ctx.lr = 0x82D1D3FC;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1d594
	if (cr0.eq) goto loc_82D1D594;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d1d594
	if (!cr6.gt) goto loc_82D1D594;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// addi r26,r11,-17848
	ctx.r26.s64 = ctx.r11.s64 + -17848;
	// addi r30,r10,-29496
	ctx.r30.s64 = ctx.r10.s64 + -29496;
	// addi r29,r9,22356
	ctx.r29.s64 = ctx.r9.s64 + 22356;
	// addi r28,r8,11920
	ctx.r28.s64 = ctx.r8.s64 + 11920;
	// addi r27,r7,13296
	ctx.r27.s64 = ctx.r7.s64 + 13296;
loc_82D1D43C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x823602a8
	ctx.lr = 0x82D1D44C;
	sub_823602A8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x823628a0
	ctx.lr = 0x82D1D458;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1D460;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239b920
	ctx.lr = 0x82D1D468;
	sub_8239B920(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1D470;
	sub_823628A0(ctx, base);
	// addi r4,r1,260
	ctx.r4.s64 = ctx.r1.s64 + 260;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82360e18
	ctx.lr = 0x82D1D47C;
	sub_82360E18(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x823a9510
	ctx.lr = 0x82D1D48C;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1d4a0
	if (cr6.lt) goto loc_82D1D4A0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1d4a4
	goto loc_82D1D4A4;
loc_82D1D4A0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1D4A4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1D4B0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// rlwinm r22,r11,27,31,31
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1D4CC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D1D4DC;
	sub_821BABE8(ctx, base);
	// addic r11,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r11.s64 = ctx.r22.s64 + -1;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,260
	ctx.r4.s64 = ctx.r1.s64 + 260;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82360e18
	ctx.lr = 0x82D1D4FC;
	sub_82360E18(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x823a9510
	ctx.lr = 0x82D1D50C;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1d520
	if (cr6.lt) goto loc_82D1D520;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1d524
	goto loc_82D1D524;
loc_82D1D520:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1D524:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1D530;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// rlwinm r22,r11,27,31,31
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1D54C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82D1D55C;
	sub_821BABE8(ctx, base);
	// addic r11,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r11.s64 = ctx.r22.s64 + -1;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x83039130
	ctx.lr = 0x82D1D57C;
	sub_83039130(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8235fda0
	ctx.lr = 0x82D1D584;
	sub_8235FDA0(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d1d43c
	if (cr6.lt) goto loc_82D1D43C;
loc_82D1D594:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82D1D59C;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1D5A4;
	sub_821B0060(ctx, base);
loc_82D1D5A4:
	// lwz r10,1620(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 1620);
	// li r28,48
	ctx.r28.s64 = 48;
	// lwz r11,1624(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 1624);
	// addi r30,r23,1620
	ctx.r30.s64 = ctx.r23.s64 + 1620;
	// li r31,0
	ctx.r31.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1d650
	if (cr0.eq) goto loc_82D1D650;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82D1D5C8:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1d5e8
	if (cr0.eq) goto loc_82D1D5E8;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d1d5e8
	if (!cr6.gt) goto loc_82D1D5E8;
	// add. r11,r29,r10
	ctx.r11.u64 = ctx.r29.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1d5e8
	if (cr0.eq) goto loc_82D1D5E8;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d1d5ec
	goto loc_82D1D5EC;
loc_82D1D5E8:
	// li r9,0
	ctx.r9.s64 = 0;
loc_82D1D5EC:
	// lwz r10,1772(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 1772);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// b 0x82d1d608
	goto loc_82D1D608;
loc_82D1D5F8:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d1d610
	if (cr6.eq) goto loc_82D1D610;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82D1D608:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1d5f8
	if (!cr6.eq) goto loc_82D1D5F8;
loc_82D1D610:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1d630
	if (!cr6.eq) goto loc_82D1D630;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x83039130
	ctx.lr = 0x82D1D630;
	sub_83039130(ctx, base);
loc_82D1D630:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d1d5c8
	if (cr6.lt) goto loc_82D1D5C8;
loc_82D1D650:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1D660;
	sub_821BABE8(ctx, base);
loc_82D1D660:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1D668"))) PPC_WEAK_FUNC(sub_82D1D668);
PPC_FUNC_IMPL(__imp__sub_82D1D668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82D1D670;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,169(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 169);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r5,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r5.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1d698
	if (cr0.eq) goto loc_82D1D698;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-808
	ctx.r3.s64 = ctx.r11.s64 + -808;
	// bl 0x82a0f848
	ctx.lr = 0x82D1D698;
	sub_82A0F848(ctx, base);
loc_82D1D698:
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x831c3948
	ctx.lr = 0x82D1D6A4;
	sub_831C3948(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lbz r10,169(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 169);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r25,196(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// beq 0x82d1d6c0
	if (cr0.eq) goto loc_82D1D6C0;
	// lwz r28,8(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// b 0x82d1d6e4
	goto loc_82D1D6E4;
loc_82D1D6C0:
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// lbz r10,169(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 169);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d1d6d8
	if (cr0.eq) goto loc_82D1D6D8;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// b 0x82d1d6e4
	goto loc_82D1D6E4;
loc_82D1D6D8:
	// lwz r28,8(r25)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// cmplw cr6,r25,r26
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r26.u32, xer);
	// bne cr6,0x82d1d7bc
	if (!cr6.eq) goto loc_82D1D7BC;
loc_82D1D6E4:
	// lbz r11,169(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 169);
	// lwz r31,4(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d1d6f8
	if (!cr0.eq) goto loc_82D1D6F8;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82D1D6F8:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82d1d710
	if (!cr6.eq) goto loc_82D1D710;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// b 0x82d1d728
	goto loc_82D1D728;
loc_82D1D710:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82d1d724
	if (!cr6.eq) goto loc_82D1D724;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x82d1d728
	goto loc_82D1D728;
loc_82D1D724:
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
loc_82D1D728:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82d1d770
	if (!cr6.eq) goto loc_82D1D770;
	// lbz r11,169(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 169);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1d74c
	if (cr0.eq) goto loc_82D1D74C;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x82d1d76c
	goto loc_82D1D76C;
loc_82D1D74C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x82d1d760
	goto loc_82D1D760;
loc_82D1D758:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82D1D760:
	// lbz r8,169(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 169);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82d1d758
	if (cr0.eq) goto loc_82D1D758;
loc_82D1D76C:
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_82D1D770:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82d1d850
	if (!cr6.eq) goto loc_82D1D850;
	// lbz r11,169(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 169);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1d794
	if (cr0.eq) goto loc_82D1D794;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x82d1d7b4
	goto loc_82D1D7B4;
loc_82D1D794:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x82d1d7a8
	goto loc_82D1D7A8;
loc_82D1D7A0:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82D1D7A8:
	// lbz r8,169(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 169);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82d1d7a0
	if (cr0.eq) goto loc_82D1D7A0;
loc_82D1D7B4:
	// stw r10,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x82d1d850
	goto loc_82D1D850;
loc_82D1D7BC:
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1d7dc
	if (!cr6.eq) goto loc_82D1D7DC;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// b 0x82d1d804
	goto loc_82D1D804;
loc_82D1D7DC:
	// lbz r11,169(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 169);
	// lwz r31,4(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d1d7f0
	if (!cr0.eq) goto loc_82D1D7F0;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82D1D7F0:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r11,8(r25)
	PPC_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
loc_82D1D804:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82d1d81c
	if (!cr6.eq) goto loc_82D1D81C;
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// b 0x82d1d838
	goto loc_82D1D838;
loc_82D1D81C:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82d1d834
	if (!cr6.eq) goto loc_82D1D834;
	// stw r25,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// b 0x82d1d838
	goto loc_82D1D838;
loc_82D1D834:
	// stw r25,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
loc_82D1D838:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// stw r11,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r11.u32);
	// lbz r11,168(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 168);
	// lbz r10,168(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 168);
	// stb r10,168(r25)
	PPC_STORE_U8(ctx.r25.u32 + 168, ctx.r10.u8);
	// stb r11,168(r26)
	PPC_STORE_U8(ctx.r26.u32 + 168, ctx.r11.u8);
loc_82D1D850:
	// lbz r11,168(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 168);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d1d9e8
	if (!cr6.eq) goto loc_82D1D9E8;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d1d9e4
	if (cr6.eq) goto loc_82D1D9E4;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82D1D874:
	// lbz r11,168(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 168);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d1d9e4
	if (!cr6.eq) goto loc_82D1D9E4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1d92c
	if (!cr6.eq) goto loc_82D1D92C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 168);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d1d8b4
	if (!cr0.eq) goto loc_82D1D8B4;
	// stb r30,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 168, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82d18280
	ctx.lr = 0x82D1D8B0;
	sub_82D18280(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_82D1D8B4:
	// lbz r10,169(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 169);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d1d980
	if (!cr0.eq) goto loc_82D1D980;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,168(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 168);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d1d8e0
	if (!cr6.eq) goto loc_82D1D8E0;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,168(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 168);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x82d1d97c
	if (cr6.eq) goto loc_82D1D97C;
loc_82D1D8E0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,168(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 168);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d1d908
	if (!cr6.eq) goto loc_82D1D908;
	// stb r30,168(r10)
	PPC_STORE_U8(ctx.r10.u32 + 168, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82d181a0
	ctx.lr = 0x82D1D904;
	sub_82D181A0(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_82D1D908:
	// lbz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 168);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r10.u8);
	// stb r30,168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 168, ctx.r30.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stb r30,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r30.u8);
	// bl 0x82d18280
	ctx.lr = 0x82D1D928;
	sub_82D18280(ctx, base);
	// b 0x82d1d9e4
	goto loc_82D1D9E4;
loc_82D1D92C:
	// lbz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 168);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d1d950
	if (!cr0.eq) goto loc_82D1D950;
	// stb r30,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 168, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82d181a0
	ctx.lr = 0x82D1D94C;
	sub_82D181A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82D1D950:
	// lbz r10,169(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 169);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d1d980
	if (!cr0.eq) goto loc_82D1D980;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,168(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 168);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d1d99c
	if (!cr6.eq) goto loc_82D1D99C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,168(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 168);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d1d99c
	if (!cr6.eq) goto loc_82D1D99C;
loc_82D1D97C:
	// stb r29,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r29.u8);
loc_82D1D980:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1d874
	if (!cr6.eq) goto loc_82D1D874;
	// b 0x82d1d9e4
	goto loc_82D1D9E4;
loc_82D1D99C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,168(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 168);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d1d9c4
	if (!cr6.eq) goto loc_82D1D9C4;
	// stb r30,168(r10)
	PPC_STORE_U8(ctx.r10.u32 + 168, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82d18280
	ctx.lr = 0x82D1D9C0;
	sub_82D18280(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82D1D9C4:
	// lbz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 168);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r10.u8);
	// stb r30,168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 168, ctx.r30.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stb r30,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r30.u8);
	// bl 0x82d181a0
	ctx.lr = 0x82D1D9E4;
	sub_82D181A0(ctx, base);
loc_82D1D9E4:
	// stb r30,168(r28)
	PPC_STORE_U8(ctx.r28.u32 + 168, ctx.r30.u8);
loc_82D1D9E8:
	// addi r3,r26,24
	ctx.r3.s64 = ctx.r26.s64 + 24;
	// bl 0x82d18418
	ctx.lr = 0x82D1D9F0;
	sub_82D18418(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1D9F8;
	sub_821B0060(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1da0c
	if (cr6.eq) goto loc_82D1DA0C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
loc_82D1DA0C:
	// stw r25,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r25.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1DA1C"))) PPC_WEAK_FUNC(sub_82D1DA1C);
PPC_FUNC_IMPL(__imp__sub_82D1DA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1DA20"))) PPC_WEAK_FUNC(sub_82D1DA20);
PPC_FUNC_IMPL(__imp__sub_82D1DA20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1DA28;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,169(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 169);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// b 0x82d1da68
	goto loc_82D1DA68;
loc_82D1DA40:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82d1da20
	ctx.lr = 0x82D1DA4C;
	sub_82D1DA20(ctx, base);
	// addi r3,r30,24
	ctx.r3.s64 = ctx.r30.s64 + 24;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82d18418
	ctx.lr = 0x82D1DA58;
	sub_82D18418(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1DA60;
	sub_821B0060(ctx, base);
	// lbz r11,169(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 169);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82D1DA68:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1da40
	if (cr0.eq) goto loc_82D1DA40;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1DA78"))) PPC_WEAK_FUNC(sub_82D1DA78);
PPC_FUNC_IMPL(__imp__sub_82D1DA78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D1DA80;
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
	// lbz r10,169(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 169);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d1db00
	if (!cr0.eq) goto loc_82D1DB00;
	// lwz r9,16(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
loc_82D1DAB4:
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82d1dad4
	if (cr6.eq) goto loc_82D1DAD4;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82d1dae0
	goto loc_82D1DAE0;
loc_82D1DAD4:
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r29,r10,31
	ctx.r29.u64 = ctx.r10.u32 & 0x1;
loc_82D1DAE0:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d1daf0
	if (cr0.eq) goto loc_82D1DAF0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d1daf4
	goto loc_82D1DAF4;
loc_82D1DAF0:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82D1DAF4:
	// lbz r10,169(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 169);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d1dab4
	if (cr0.eq) goto loc_82D1DAB4;
loc_82D1DB00:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// beq 0x82d1db54
	if (cr0.eq) goto loc_82D1DB54;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1db4c
	if (!cr6.eq) goto loc_82D1DB4C;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82D1DB28:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// bl 0x82d1c558
	ctx.lr = 0x82D1DB38;
	sub_82D1C558(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d1db8c
	goto loc_82D1DB8C;
loc_82D1DB4C:
	// bl 0x831c39c0
	ctx.lr = 0x82D1DB50;
	sub_831C39C0(ctx, base);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D1DB54:
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// lwz r10,16(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d1db70
	if (!cr6.lt) goto loc_82D1DB70;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82d1db28
	goto loc_82D1DB28;
loc_82D1DB70:
	// addi r3,r28,24
	ctx.r3.s64 = ctx.r28.s64 + 24;
	// bl 0x82d18418
	ctx.lr = 0x82D1DB78;
	sub_82D18418(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1DB80;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_82D1DB8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1DB98"))) PPC_WEAK_FUNC(sub_82D1DB98);
PPC_FUNC_IMPL(__imp__sub_82D1DB98) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82d1da20
	ctx.lr = 0x82D1DBB8;
	sub_82D1DA20(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82D1DBEC"))) PPC_WEAK_FUNC(sub_82D1DBEC);
PPC_FUNC_IMPL(__imp__sub_82D1DBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1DBF0"))) PPC_WEAK_FUNC(sub_82D1DBF0);
PPC_FUNC_IMPL(__imp__sub_82D1DBF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D1DBF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r5,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r5.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1dc5c
	if (!cr6.eq) goto loc_82D1DC5C;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1dc5c
	if (!cr6.eq) goto loc_82D1DC5C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82d1db98
	ctx.lr = 0x82D1DC2C;
	sub_82D1DB98(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82d1dc68
	goto loc_82D1DC68;
loc_82D1DC3C:
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x831c3948
	ctx.lr = 0x82D1DC48;
	sub_831C3948(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d1d668
	ctx.lr = 0x82D1DC58;
	sub_82D1D668(ctx, base);
	// lwz r5,164(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
loc_82D1DC5C:
	// cmplw cr6,r5,r30
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1dc3c
	if (!cr6.eq) goto loc_82D1DC3C;
	// stw r5,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r5.u32);
loc_82D1DC68:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1DC74"))) PPC_WEAK_FUNC(sub_82D1DC74);
PPC_FUNC_IMPL(__imp__sub_82D1DC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1DC78"))) PPC_WEAK_FUNC(sub_82D1DC78);
PPC_FUNC_IMPL(__imp__sub_82D1DC78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D1DC80;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2047
	ctx.r11.s64 = 134152192;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82d1dca8
	if (!cr6.gt) goto loc_82D1DCA8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82D1DCA8;
	sub_82A0F810(ctx, base);
loc_82D1DCA8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 5;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bge cr6,0x82d1dd2c
	if (!cr6.lt) goto loc_82D1DD2C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8312c190
	ctx.lr = 0x82D1DCCC;
	sub_8312C190(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r31,12
	ctx.r29.s64 = ctx.r31.s64 + 12;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x82d1c780
	ctx.lr = 0x82D1DCE8;
	sub_82D1C780(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// srawi r27,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r27.s64 = ctx.r11.s32 >> 5;
	// beq cr6,0x82d1dd10
	if (cr6.eq) goto loc_82D1DD10;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82c8a8d0
	ctx.lr = 0x82D1DD08;
	sub_82C8A8D0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82D1DD10;
	sub_821B0060(ctx, base);
loc_82D1DD10:
	// rlwinm r10,r28,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 5) & 0xFFFFFFE0;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// rlwinm r11,r27,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 5) & 0xFFFFFFE0;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82D1DD2C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1DD34"))) PPC_WEAK_FUNC(sub_82D1DD34);
PPC_FUNC_IMPL(__imp__sub_82D1DD34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1DD38"))) PPC_WEAK_FUNC(sub_82D1DD38);
PPC_FUNC_IMPL(__imp__sub_82D1DD38) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82d1c728
	ctx.lr = 0x82D1DD60;
	sub_82D1C728(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82d1da78
	ctx.lr = 0x82D1DD74;
	sub_82D1DA78(ctx, base);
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

__attribute__((alias("__imp__sub_82D1DD90"))) PPC_WEAK_FUNC(sub_82D1DD90);
PPC_FUNC_IMPL(__imp__sub_82D1DD90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D1DD98;
	__savegprlr_14(ctx, base);
	// stwu r1,-1408(r1)
	ea = -1408 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stw r6,1452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1452, ctx.r6.u32);
	// li r18,0
	ctx.r18.s64 = 0;
	// stw r7,1460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1460, ctx.r7.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stb r9,1479(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1479, ctx.r9.u8);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// stb r18,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r18.u8);
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// stb r18,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r18.u8);
	// stb r18,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r18.u8);
	// stb r18,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r18.u8);
	// stb r18,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r18.u8);
	// bl 0x82cb67b8
	ctx.lr = 0x82D1DDD8;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1e5d4
	if (!cr0.eq) goto loc_82D1E5D4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82D1DDF0;
	sub_821BABE8(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D1DDFC;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D1DE04;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1de2c
	if (cr0.eq) goto loc_82D1DE2C;
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r4,304(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1de20
	if (!cr6.lt) goto loc_82D1DE20;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
loc_82D1DE20:
	// bl 0x82922260
	ctx.lr = 0x82D1DE24;
	sub_82922260(ctx, base);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// b 0x82d1de30
	goto loc_82D1DE30;
loc_82D1DE2C:
	// mr r17,r18
	ctx.r17.u64 = ctx.r18.u64;
loc_82D1DE30:
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq cr6,0x82d1e5c4
	if (cr6.eq) goto loc_82D1E5C4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r14,1
	ctx.r14.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D1DE4C;
	sub_821BABE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22412
	ctx.r5.s64 = ctx.r11.s64 + 22412;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1DE60;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1e564
	if (cr0.eq) goto loc_82D1E564;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d1ded0
	if (cr6.eq) goto loc_82D1DED0;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82d1de84
	if (!cr6.gt) goto loc_82D1DE84;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_82D1DE84:
	// lbz r11,1479(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1479);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d1dec0
	if (!cr6.eq) goto loc_82D1DEC0;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82d1db98
	ctx.lr = 0x82D1DE98;
	sub_82D1DB98(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x82d1ded0
	goto loc_82D1DED0;
loc_82D1DEA0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1ded0
	if (cr6.eq) goto loc_82D1DED0;
	// lwz r11,4(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 4);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82d1d668
	ctx.lr = 0x82D1DEBC;
	sub_82D1D668(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D1DEC0:
	// lwz r11,8(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 8);
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, xer);
	// bgt cr6,0x82d1dea0
	if (cr6.gt) goto loc_82D1DEA0;
loc_82D1DED0:
	// mr r16,r18
	ctx.r16.u64 = ctx.r18.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d1e564
	if (cr6.eq) goto loc_82D1E564;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32241
	ctx.r7.s64 = -2112946176;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// lis r30,-32237
	ctx.r30.s64 = -2112684032;
	// lis r29,-32249
	ctx.r29.s64 = -2113470464;
	// addi r22,r11,-19580
	ctx.r22.s64 = ctx.r11.s64 + -19580;
	// addi r21,r10,-17948
	ctx.r21.s64 = ctx.r10.s64 + -17948;
	// addi r26,r9,-19992
	ctx.r26.s64 = ctx.r9.s64 + -19992;
	// addi r20,r8,-30376
	ctx.r20.s64 = ctx.r8.s64 + -30376;
	// addi r25,r7,-2320
	ctx.r25.s64 = ctx.r7.s64 + -2320;
	// addi r24,r6,22404
	ctx.r24.s64 = ctx.r6.s64 + 22404;
	// addi r23,r5,22392
	ctx.r23.s64 = ctx.r5.s64 + 22392;
	// addi r19,r4,21812
	ctx.r19.s64 = ctx.r4.s64 + 21812;
	// addi r28,r3,-20412
	ctx.r28.s64 = ctx.r3.s64 + -20412;
	// addi r27,r31,22380
	ctx.r27.s64 = ctx.r31.s64 + 22380;
	// addi r30,r30,11920
	ctx.r30.s64 = ctx.r30.s64 + 11920;
	// addi r29,r29,13296
	ctx.r29.s64 = ctx.r29.s64 + 13296;
loc_82D1DF3C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x823602a8
	ctx.lr = 0x82D1DF4C;
	sub_823602A8(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x823628a0
	ctx.lr = 0x82D1DF58;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1DF60;
	sub_823628A0(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D1DF68;
	sub_8235FE30(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1DF70;
	sub_823628A0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82d183a8
	ctx.lr = 0x82D1DF78;
	sub_82D183A8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82d19658
	ctx.lr = 0x82D1DF80;
	sub_82D19658(ctx, base);
	// stw r18,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r18.u32);
	// addi r4,r1,596
	ctx.r4.s64 = ctx.r1.s64 + 596;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82360e18
	ctx.lr = 0x82D1DF90;
	sub_82360E18(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x823a9510
	ctx.lr = 0x82D1DFA0;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1dfb4
	if (cr6.lt) goto loc_82D1DFB4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1dfb8
	goto loc_82D1DFB8;
loc_82D1DFB4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1DFB8:
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x829225b0
	ctx.lr = 0x82D1DFC8;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1DFE4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821babe8
	ctx.lr = 0x82D1DFF4;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1e544
	if (cr0.eq) goto loc_82D1E544;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r4,r1,596
	ctx.r4.s64 = ctx.r1.s64 + 596;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// bl 0x82360e18
	ctx.lr = 0x82D1E010;
	sub_82360E18(ctx, base);
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x823a9510
	ctx.lr = 0x82D1E020;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1e034
	if (cr6.lt) goto loc_82D1E034;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1e038
	goto loc_82D1E038;
loc_82D1E034:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1E038:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1E044;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1E060;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821babe8
	ctx.lr = 0x82D1E070;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1e544
	if (cr0.eq) goto loc_82D1E544;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1e08c
	if (!cr6.lt) goto loc_82D1E08C;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D1E08C:
	// li r3,59
	ctx.r3.s64 = 59;
	// bl 0x82391160
	ctx.lr = 0x82D1E094;
	sub_82391160(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic r10,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// addi r4,r1,596
	ctx.r4.s64 = ctx.r1.s64 + 596;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// bl 0x82360e18
	ctx.lr = 0x82D1E0B0;
	sub_82360E18(ctx, base);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x823a9510
	ctx.lr = 0x82D1E0C0;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1e0d4
	if (cr6.lt) goto loc_82D1E0D4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1e0d8
	goto loc_82D1E0D8;
loc_82D1E0D4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1E0D8:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1E0E4;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1E100;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821babe8
	ctx.lr = 0x82D1E110;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1e544
	if (cr0.eq) goto loc_82D1E544;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1e12c
	if (!cr6.lt) goto loc_82D1E12C;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D1E12C:
	// li r3,58
	ctx.r3.s64 = 58;
	// bl 0x82391160
	ctx.lr = 0x82D1E134;
	sub_82391160(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,148(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// bl 0x82d84480
	ctx.lr = 0x82D1E140;
	sub_82D84480(ctx, base);
	// stw r3,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r3.u32);
	// addi r4,r1,596
	ctx.r4.s64 = ctx.r1.s64 + 596;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82360e18
	ctx.lr = 0x82D1E150;
	sub_82360E18(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x823a9510
	ctx.lr = 0x82D1E160;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1e174
	if (cr6.lt) goto loc_82D1E174;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1e178
	goto loc_82D1E178;
loc_82D1E174:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1E178:
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1E184;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1E1A0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82D1E1B0;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1e1f4
	if (cr0.eq) goto loc_82D1E1F4;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r4,156(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1e1cc
	if (!cr6.lt) goto loc_82D1E1CC;
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
loc_82D1E1CC:
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82cb1910
	ctx.lr = 0x82D1E1D4;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// bl 0x821ff4e8
	ctx.lr = 0x82D1E1E0;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x821babe8
	ctx.lr = 0x82D1E1F0;
	sub_821BABE8(ctx, base);
	// b 0x82d1e204
	goto loc_82D1E204;
loc_82D1E1F4:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// bl 0x821bb018
	ctx.lr = 0x82D1E204;
	sub_821BB018(ctx, base);
loc_82D1E204:
	// addi r4,r1,596
	ctx.r4.s64 = ctx.r1.s64 + 596;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82360e18
	ctx.lr = 0x82D1E210;
	sub_82360E18(ctx, base);
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x823a9510
	ctx.lr = 0x82D1E220;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1e234
	if (cr6.lt) goto loc_82D1E234;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1e238
	goto loc_82D1E238;
loc_82D1E234:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1E238:
	// addi r4,r1,184
	ctx.r4.s64 = ctx.r1.s64 + 184;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1E244;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1E260;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x82D1E270;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1e2b4
	if (cr0.eq) goto loc_82D1E2B4;
	// lwz r11,204(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// lwz r4,184(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1e28c
	if (!cr6.lt) goto loc_82D1E28C;
	// addi r4,r1,184
	ctx.r4.s64 = ctx.r1.s64 + 184;
loc_82D1E28C:
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82cb1910
	ctx.lr = 0x82D1E294;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// bl 0x821ff4e8
	ctx.lr = 0x82D1E2A0;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x821babe8
	ctx.lr = 0x82D1E2B0;
	sub_821BABE8(ctx, base);
	// b 0x82d1e2c4
	goto loc_82D1E2C4;
loc_82D1E2B4:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// bl 0x821bb018
	ctx.lr = 0x82D1E2C4;
	sub_821BB018(ctx, base);
loc_82D1E2C4:
	// stw r18,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// addi r4,r1,596
	ctx.r4.s64 = ctx.r1.s64 + 596;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82360e18
	ctx.lr = 0x82D1E2D4;
	sub_82360E18(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x823a9510
	ctx.lr = 0x82D1E2E4;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1e2f8
	if (cr6.lt) goto loc_82D1E2F8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1e2fc
	goto loc_82D1E2FC;
loc_82D1E2F8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1E2FC:
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x829225b0
	ctx.lr = 0x82D1E30C;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1E328;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82D1E338;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bne 0x82d1e348
	if (!cr0.eq) goto loc_82D1E348;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82D1E348:
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// addi r4,r1,596
	ctx.r4.s64 = ctx.r1.s64 + 596;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82360e18
	ctx.lr = 0x82D1E358;
	sub_82360E18(ctx, base);
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x823a9510
	ctx.lr = 0x82D1E368;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1e37c
	if (cr6.lt) goto loc_82D1E37C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1e380
	goto loc_82D1E380;
loc_82D1E37C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1E380:
	// addi r4,r1,216
	ctx.r4.s64 = ctx.r1.s64 + 216;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1E38C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D1E3A8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82D1E3B8;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1e3fc
	if (cr0.eq) goto loc_82D1E3FC;
	// lwz r11,236(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// lwz r4,216(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1e3d4
	if (!cr6.lt) goto loc_82D1E3D4;
	// addi r4,r1,216
	ctx.r4.s64 = ctx.r1.s64 + 216;
loc_82D1E3D4:
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82cb1910
	ctx.lr = 0x82D1E3DC;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// bl 0x821ff4e8
	ctx.lr = 0x82D1E3E8;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x821babe8
	ctx.lr = 0x82D1E3F8;
	sub_821BABE8(ctx, base);
	// b 0x82d1e40c
	goto loc_82D1E40C;
loc_82D1E3FC:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// bl 0x821bb018
	ctx.lr = 0x82D1E40C;
	sub_821BB018(ctx, base);
loc_82D1E40C:
	// addi r4,r1,596
	ctx.r4.s64 = ctx.r1.s64 + 596;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82360e18
	ctx.lr = 0x82D1E418;
	sub_82360E18(ctx, base);
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x823a9510
	ctx.lr = 0x82D1E428;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1e43c
	if (cr6.lt) goto loc_82D1E43C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1e440
	goto loc_82D1E440;
loc_82D1E43C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1E440:
	// addi r4,r1,248
	ctx.r4.s64 = ctx.r1.s64 + 248;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82922ae0
	ctx.lr = 0x82D1E44C;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1E468;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821babe8
	ctx.lr = 0x82D1E478;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d1e544
	if (!cr0.eq) goto loc_82D1E544;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// ld r3,248(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 248);
	// bl 0x82391368
	ctx.lr = 0x82D1E48C;
	sub_82391368(ctx, base);
	// stw r3,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
	// and r14,r11,r14
	ctx.r14.u64 = ctx.r11.u64 & ctx.r14.u64;
	// bl 0x831c41c0
	ctx.lr = 0x82D1E4B4;
	sub_831C41C0(ctx, base);
	// lwz r11,4(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 4);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1e4c8
	if (!cr6.eq) goto loc_82D1E4C8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82D1E4C8:
	// lbz r11,1479(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1479);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d1e50c
	if (!cr6.eq) goto loc_82D1E50C;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d1e50c
	if (!cr6.eq) goto loc_82D1E50C;
	// lwz r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bge cr6,0x82d1e508
	if (!cr6.lt) goto loc_82D1E508;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lbzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82d1e508
	if (!cr0.eq) goto loc_82D1E508;
	// li r9,1
	ctx.r9.s64 = 1;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// b 0x82d1e50c
	goto loc_82D1E50C;
loc_82D1E508:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_82D1E50C:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d1e544
	if (!cr6.eq) goto loc_82D1E544;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,1112
	ctx.r3.s64 = ctx.r1.s64 + 1112;
	// stw r11,1104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1104, ctx.r11.u32);
	// bl 0x82d19370
	ctx.lr = 0x82D1E52C;
	sub_82D19370(ctx, base);
	// addi r5,r1,1104
	ctx.r5.s64 = ctx.r1.s64 + 1104;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82d1dd38
	ctx.lr = 0x82D1E53C;
	sub_82D1DD38(ctx, base);
	// addi r3,r1,1112
	ctx.r3.s64 = ctx.r1.s64 + 1112;
	// bl 0x82d18418
	ctx.lr = 0x82D1E544;
	sub_82D18418(ctx, base);
loc_82D1E544:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82d18418
	ctx.lr = 0x82D1E54C;
	sub_82D18418(ctx, base);
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x8235fda0
	ctx.lr = 0x82D1E554;
	sub_8235FDA0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// cmplw cr6,r16,r11
	cr6.compare<uint32_t>(ctx.r16.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d1df3c
	if (cr6.lt) goto loc_82D1DF3C;
loc_82D1E564:
	// lwz r11,1452(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1452);
	// li r9,1
	ctx.r9.s64 = 1;
	// clrlwi. r10,r14,24
	ctx.r10.u64 = ctx.r14.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// beq 0x82d1e5a4
	if (cr0.eq) goto loc_82D1E5A4;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x823bbe50
	ctx.lr = 0x82D1E580;
	sub_823BBE50(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8233ad58
	ctx.lr = 0x82D1E588;
	sub_8233AD58(ctx, base);
	// lwz r31,1460(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1460);
	// cmpdi cr6,r3,0
	cr6.compare<int64_t>(ctx.r3.s64, 0, xer);
	// std r3,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r3.u64);
	// bne cr6,0x82d1e5a4
	if (!cr6.eq) goto loc_82D1E5A4;
	// bl 0x822dca78
	ctx.lr = 0x82D1E59C;
	sub_822DCA78(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
loc_82D1E5A4:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82922350
	ctx.lr = 0x82D1E5AC;
	sub_82922350(ctx, base);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1E5B4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D1E5C4;
	sub_821BABE8(ctx, base);
loc_82D1E5C4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82D1E5D4;
	sub_821BABE8(ctx, base);
loc_82D1E5D4:
	// addi r1,r1,1408
	ctx.r1.s64 = ctx.r1.s64 + 1408;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1E5DC"))) PPC_WEAK_FUNC(sub_82D1E5DC);
PPC_FUNC_IMPL(__imp__sub_82D1E5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1E5E0"))) PPC_WEAK_FUNC(sub_82D1E5E0);
PPC_FUNC_IMPL(__imp__sub_82D1E5E0) {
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
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d1e624
	if (cr6.eq) goto loc_82D1E624;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82d1c1b0
	ctx.lr = 0x82D1E610;
	sub_82D1C1B0(ctx, base);
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82c8a8d0
	ctx.lr = 0x82D1E620;
	sub_82C8A8D0(ctx, base);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_82D1E624:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1E63C"))) PPC_WEAK_FUNC(sub_82D1E63C);
PPC_FUNC_IMPL(__imp__sub_82D1E63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1E640"))) PPC_WEAK_FUNC(sub_82D1E640);
PPC_FUNC_IMPL(__imp__sub_82D1E640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,2047
	ctx.r10.s64 = 134152192;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// subf r8,r4,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r4.s64;
	// srawi r10,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 5;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d1e670
	if (!cr6.lt) goto loc_82D1E670;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82D1E670:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// srawi r11,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 5;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d1e6a0
	if (cr6.lt) goto loc_82D1E6A0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82D1E6A0:
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// bge cr6,0x82d1e6ac
	if (!cr6.lt) goto loc_82D1E6AC;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
loc_82D1E6AC:
	// b 0x82d1dc78
	sub_82D1DC78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1E6B0"))) PPC_WEAK_FUNC(sub_82D1E6B0);
PPC_FUNC_IMPL(__imp__sub_82D1E6B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1E6B4"))) PPC_WEAK_FUNC(sub_82D1E6B4);
PPC_FUNC_IMPL(__imp__sub_82D1E6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1E6B8"))) PPC_WEAK_FUNC(sub_82D1E6B8);
PPC_FUNC_IMPL(__imp__sub_82D1E6B8) {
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
	// bge cr6,0x82d1e6f0
	if (!cr6.lt) goto loc_82D1E6F0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82d1e6f4
	if (!cr6.gt) goto loc_82D1E6F4;
loc_82D1E6F0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D1E6F4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d1e748
	if (cr0.eq) goto loc_82D1E748;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// srawi r30,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 5;
	// bne cr6,0x82d1e720
	if (!cr6.eq) goto loc_82D1E720;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1e640
	ctx.lr = 0x82D1E720;
	sub_82D1E640(ctx, base);
loc_82D1E720:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r30,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1e780
	if (cr6.eq) goto loc_82D1E780;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r4,r10,4
	ctx.r4.s64 = ctx.r10.s64 + 4;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// b 0x82d1e778
	goto loc_82D1E778;
loc_82D1E748:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d1e760
	if (!cr6.eq) goto loc_82D1E760;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1e640
	ctx.lr = 0x82D1E760;
	sub_82D1E640(ctx, base);
loc_82D1E760:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1e780
	if (cr6.eq) goto loc_82D1E780;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82D1E778:
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x8221ef40
	ctx.lr = 0x82D1E780;
	sub_8221EF40(ctx, base);
loc_82D1E780:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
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

__attribute__((alias("__imp__sub_82D1E7A4"))) PPC_WEAK_FUNC(sub_82D1E7A4);
PPC_FUNC_IMPL(__imp__sub_82D1E7A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1E7A8"))) PPC_WEAK_FUNC(sub_82D1E7A8);
PPC_FUNC_IMPL(__imp__sub_82D1E7A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1E7B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,3608(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3608);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,22432
	ctx.r11.s64 = ctx.r11.s64 + 22432;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82d1e7ec
	if (cr6.eq) goto loc_82D1E7EC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E7E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3608, ctx.r30.u32);
loc_82D1E7EC:
	// lwz r3,3612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3612);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e810
	if (cr6.eq) goto loc_82D1E810;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E80C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3612, ctx.r30.u32);
loc_82D1E810:
	// lwz r3,3616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3616);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e834
	if (cr6.eq) goto loc_82D1E834;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E830;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3616, ctx.r30.u32);
loc_82D1E834:
	// lwz r3,3620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3620);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e858
	if (cr6.eq) goto loc_82D1E858;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E854;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3620, ctx.r30.u32);
loc_82D1E858:
	// lwz r3,3624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e87c
	if (cr6.eq) goto loc_82D1E87C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E878;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3624, ctx.r30.u32);
loc_82D1E87C:
	// lwz r3,3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e8a0
	if (cr6.eq) goto loc_82D1E8A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E89C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3628, ctx.r30.u32);
loc_82D1E8A0:
	// lwz r3,3632(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3632);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e8c4
	if (cr6.eq) goto loc_82D1E8C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E8C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3632, ctx.r30.u32);
loc_82D1E8C4:
	// lwz r3,3636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3636);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e8e8
	if (cr6.eq) goto loc_82D1E8E8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E8E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r30.u32);
loc_82D1E8E8:
	// lwz r3,3640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e90c
	if (cr6.eq) goto loc_82D1E90C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E908;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3640, ctx.r30.u32);
loc_82D1E90C:
	// lwz r3,3644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e930
	if (cr6.eq) goto loc_82D1E930;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E92C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3644, ctx.r30.u32);
loc_82D1E930:
	// lwz r3,3648(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3648);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e954
	if (cr6.eq) goto loc_82D1E954;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E950;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3648, ctx.r30.u32);
loc_82D1E954:
	// lwz r3,3652(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e978
	if (cr6.eq) goto loc_82D1E978;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E974;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3652, ctx.r30.u32);
loc_82D1E978:
	// lwz r3,3656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e99c
	if (cr6.eq) goto loc_82D1E99C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E998;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3656, ctx.r30.u32);
loc_82D1E99C:
	// lwz r3,3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1e9c0
	if (cr6.eq) goto loc_82D1E9C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1E9BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3660, ctx.r30.u32);
loc_82D1E9C0:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,3576
	ctx.r3.s64 = ctx.r31.s64 + 3576;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,7872(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7872, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x82D1E9DC;
	sub_821BABE8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,3356
	ctx.r3.s64 = ctx.r31.s64 + 3356;
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// stw r29,3452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3452, ctx.r29.u32);
	// stw r29,3412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3412, ctx.r29.u32);
	// stw r29,3372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3372, ctx.r29.u32);
	// bl 0x82c8a928
	ctx.lr = 0x82D1E9F8;
	sub_82C8A928(ctx, base);
	// addi r3,r31,3208
	ctx.r3.s64 = ctx.r31.s64 + 3208;
	// bl 0x82d18418
	ctx.lr = 0x82D1EA00;
	sub_82D18418(ctx, base);
	// stw r29,3176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3176, ctx.r29.u32);
	// addi r4,r31,3160
	ctx.r4.s64 = ctx.r31.s64 + 3160;
	// lwz r6,3164(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3164);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82d1dbf0
	ctx.lr = 0x82D1EA18;
	sub_82D1DBF0(ctx, base);
	// lwz r3,3164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3164);
	// bl 0x821b0060
	ctx.lr = 0x82D1EA20;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,3132
	ctx.r3.s64 = ctx.r31.s64 + 3132;
	// bl 0x821babe8
	ctx.lr = 0x82D1EA30;
	sub_821BABE8(ctx, base);
	// stw r29,3104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3104, ctx.r29.u32);
	// addi r4,r31,3088
	ctx.r4.s64 = ctx.r31.s64 + 3088;
	// lwz r6,3092(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3092);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82d1dbf0
	ctx.lr = 0x82D1EA48;
	sub_82D1DBF0(ctx, base);
	// lwz r3,3092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3092);
	// bl 0x821b0060
	ctx.lr = 0x82D1EA50;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,3060
	ctx.r3.s64 = ctx.r31.s64 + 3060;
	// bl 0x821babe8
	ctx.lr = 0x82D1EA60;
	sub_821BABE8(ctx, base);
	// lwz r3,1784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1ea70
	if (cr6.eq) goto loc_82D1EA70;
	// bl 0x821b0060
	ctx.lr = 0x82D1EA70;
	sub_821B0060(ctx, base);
loc_82D1EA70:
	// stw r30,1784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1784, ctx.r30.u32);
	// addi r3,r31,1768
	ctx.r3.s64 = ctx.r31.s64 + 1768;
	// stw r30,1788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1788, ctx.r30.u32);
	// stw r30,1792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1792, ctx.r30.u32);
	// bl 0x82fe2150
	ctx.lr = 0x82D1EA84;
	sub_82FE2150(ctx, base);
	// lwz r6,1752(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1752);
	// addi r4,r31,1748
	ctx.r4.s64 = ctx.r31.s64 + 1748;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x823fd530
	ctx.lr = 0x82D1EA98;
	sub_823FD530(ctx, base);
	// lwz r3,1752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1752);
	// bl 0x821b0060
	ctx.lr = 0x82D1EAA0;
	sub_821B0060(ctx, base);
	// lwz r6,1736(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1736);
	// addi r4,r31,1732
	ctx.r4.s64 = ctx.r31.s64 + 1732;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x823fd530
	ctx.lr = 0x82D1EAB4;
	sub_823FD530(ctx, base);
	// lwz r3,1736(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1736);
	// bl 0x821b0060
	ctx.lr = 0x82D1EABC;
	sub_821B0060(ctx, base);
	// lwz r6,1720(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1720);
	// addi r4,r31,1716
	ctx.r4.s64 = ctx.r31.s64 + 1716;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x823fd530
	ctx.lr = 0x82D1EAD0;
	sub_823FD530(ctx, base);
	// lwz r3,1720(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1720);
	// bl 0x821b0060
	ctx.lr = 0x82D1EAD8;
	sub_821B0060(ctx, base);
	// lwz r6,1704(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1704);
	// addi r4,r31,1700
	ctx.r4.s64 = ctx.r31.s64 + 1700;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x823fd530
	ctx.lr = 0x82D1EAEC;
	sub_823FD530(ctx, base);
	// lwz r3,1704(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1704);
	// bl 0x821b0060
	ctx.lr = 0x82D1EAF4;
	sub_821B0060(ctx, base);
	// lwz r6,1688(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1688);
	// addi r4,r31,1684
	ctx.r4.s64 = ctx.r31.s64 + 1684;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x823fd530
	ctx.lr = 0x82D1EB08;
	sub_823FD530(ctx, base);
	// lwz r3,1688(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1688);
	// bl 0x821b0060
	ctx.lr = 0x82D1EB10;
	sub_821B0060(ctx, base);
	// lwz r6,1672(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1672);
	// addi r4,r31,1668
	ctx.r4.s64 = ctx.r31.s64 + 1668;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x823fd530
	ctx.lr = 0x82D1EB24;
	sub_823FD530(ctx, base);
	// lwz r3,1672(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1672);
	// bl 0x821b0060
	ctx.lr = 0x82D1EB2C;
	sub_821B0060(ctx, base);
	// lwz r6,1656(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1656);
	// addi r4,r31,1652
	ctx.r4.s64 = ctx.r31.s64 + 1652;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x823fd530
	ctx.lr = 0x82D1EB40;
	sub_823FD530(ctx, base);
	// lwz r3,1656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1656);
	// bl 0x821b0060
	ctx.lr = 0x82D1EB48;
	sub_821B0060(ctx, base);
	// lwz r6,1640(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1640);
	// addi r4,r31,1636
	ctx.r4.s64 = ctx.r31.s64 + 1636;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x823fd530
	ctx.lr = 0x82D1EB5C;
	sub_823FD530(ctx, base);
	// lwz r3,1640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1640);
	// bl 0x821b0060
	ctx.lr = 0x82D1EB64;
	sub_821B0060(ctx, base);
	// addi r3,r31,1620
	ctx.r3.s64 = ctx.r31.s64 + 1620;
	// bl 0x82d1af18
	ctx.lr = 0x82D1EB6C;
	sub_82D1AF18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1556
	ctx.r3.s64 = ctx.r31.s64 + 1556;
	// bl 0x821babe8
	ctx.lr = 0x82D1EB7C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1528
	ctx.r3.s64 = ctx.r31.s64 + 1528;
	// bl 0x821babe8
	ctx.lr = 0x82D1EB8C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1500
	ctx.r3.s64 = ctx.r31.s64 + 1500;
	// bl 0x821babe8
	ctx.lr = 0x82D1EB9C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1472
	ctx.r3.s64 = ctx.r31.s64 + 1472;
	// bl 0x821babe8
	ctx.lr = 0x82D1EBAC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821babe8
	ctx.lr = 0x82D1EBBC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// bl 0x821babe8
	ctx.lr = 0x82D1EBCC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D1EBD4;
	sub_82CA8CC8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1EBDC"))) PPC_WEAK_FUNC(sub_82D1EBDC);
PPC_FUNC_IMPL(__imp__sub_82D1EBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1EBE0"))) PPC_WEAK_FUNC(sub_82D1EBE0);
PPC_FUNC_IMPL(__imp__sub_82D1EBE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82D1EBE8;
	__savegprlr_21(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D1EBFC;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1ef34
	if (!cr0.eq) goto loc_82D1EF34;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1EC14;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D1EC20;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D1EC28;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1ec50
	if (cr0.eq) goto loc_82D1EC50;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1ec44
	if (!cr6.lt) goto loc_82D1EC44;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D1EC44:
	// bl 0x82922260
	ctx.lr = 0x82D1EC48;
	sub_82922260(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// b 0x82d1ec54
	goto loc_82D1EC54;
loc_82D1EC50:
	// li r25,0
	ctx.r25.s64 = 0;
loc_82D1EC54:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82d1ef24
	if (cr6.eq) goto loc_82D1EF24;
	// addi r23,r22,3356
	ctx.r23.s64 = ctx.r22.s64 + 3356;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82d1e5e0
	ctx.lr = 0x82D1EC68;
	sub_82D1E5E0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-30556
	ctx.r5.s64 = ctx.r11.s64 + -30556;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1EC7C;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1eee4
	if (cr0.eq) goto loc_82D1EEE4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r24,0
	ctx.r24.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1eee4
	if (cr6.eq) goto loc_82D1EEE4;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r27,r10,-30592
	ctx.r27.s64 = ctx.r10.s64 + -30592;
	// addi r26,r9,-30756
	ctx.r26.s64 = ctx.r9.s64 + -30756;
	// addi r31,r8,-30852
	ctx.r31.s64 = ctx.r8.s64 + -30852;
	// addi r30,r7,-30768
	ctx.r30.s64 = ctx.r7.s64 + -30768;
	// addi r29,r6,11920
	ctx.r29.s64 = ctx.r6.s64 + 11920;
	// addi r28,r11,13296
	ctx.r28.s64 = ctx.r11.s64 + 13296;
loc_82D1ECC4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x823602a8
	ctx.lr = 0x82D1ECD4;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x823628a0
	ctx.lr = 0x82D1ECE0;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1ECE8;
	sub_823628A0(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D1ECF0;
	sub_8235FE30(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D1ECF8;
	sub_823628A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D1ED08;
	sub_821BABE8(ctx, base);
	// addi r4,r1,436
	ctx.r4.s64 = ctx.r1.s64 + 436;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82360e18
	ctx.lr = 0x82D1ED14;
	sub_82360E18(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x823a9510
	ctx.lr = 0x82D1ED24;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1ed38
	if (cr6.lt) goto loc_82D1ED38;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1ed3c
	goto loc_82D1ED3C;
loc_82D1ED38:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1ED3C:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1ED48;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// rlwinm r21,r11,27,31,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1ED64;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82D1ED74;
	sub_821BABE8(ctx, base);
	// cmplwi r21,0
	cr0.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// bne 0x82d1eebc
	if (!cr0.eq) goto loc_82D1EEBC;
	// addi r4,r1,436
	ctx.r4.s64 = ctx.r1.s64 + 436;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82360e18
	ctx.lr = 0x82D1ED88;
	sub_82360E18(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x823a9510
	ctx.lr = 0x82D1ED98;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1edac
	if (cr6.lt) goto loc_82D1EDAC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1edb0
	goto loc_82D1EDB0;
loc_82D1EDAC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1EDB0:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922910
	ctx.lr = 0x82D1EDBC;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// rlwinm r21,r11,27,31,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1EDD8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82D1EDE8;
	sub_821BABE8(ctx, base);
	// cmplwi r21,0
	cr0.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// bne 0x82d1eec0
	if (!cr0.eq) goto loc_82D1EEC0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82D1EE00;
	sub_821BABE8(ctx, base);
	// addi r4,r1,436
	ctx.r4.s64 = ctx.r1.s64 + 436;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82360e18
	ctx.lr = 0x82D1EE0C;
	sub_82360E18(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x823a9510
	ctx.lr = 0x82D1EE1C;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1ee30
	if (cr6.lt) goto loc_82D1EE30;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d1ee34
	goto loc_82D1EE34;
loc_82D1EE30:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D1EE34:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1EE40;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// rlwinm r21,r11,27,31,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D1EE5C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82D1EE6C;
	sub_821BABE8(ctx, base);
	// cmplwi r21,0
	cr0.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// bne 0x82d1eeac
	if (!cr0.eq) goto loc_82D1EEAC;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x8221ef40
	ctx.lr = 0x82D1EE80;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82d19408
	ctx.lr = 0x82D1EE90;
	sub_82D19408(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82d1e6b8
	ctx.lr = 0x82D1EE9C;
	sub_82D1E6B8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,404
	ctx.r3.s64 = ctx.r1.s64 + 404;
	// bl 0x821babe8
	ctx.lr = 0x82D1EEAC;
	sub_821BABE8(ctx, base);
loc_82D1EEAC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82D1EEBC;
	sub_821BABE8(ctx, base);
loc_82D1EEBC:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82D1EEC0:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D1EECC;
	sub_821BABE8(ctx, base);
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8235fda0
	ctx.lr = 0x82D1EED4;
	sub_8235FDA0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(ctx.r24.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d1ecc4
	if (cr6.lt) goto loc_82D1ECC4;
loc_82D1EEE4:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stb r11,3352(r22)
	PPC_STORE_U8(ctx.r22.u32 + 3352, ctx.r11.u8);
	// bl 0x823bbe50
	ctx.lr = 0x82D1EEF4;
	sub_823BBE50(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8233ad58
	ctx.lr = 0x82D1EEFC;
	sub_8233AD58(ctx, base);
	// cmpdi cr6,r3,0
	cr6.compare<int64_t>(ctx.r3.s64, 0, xer);
	// std r3,3392(r22)
	PPC_STORE_U64(ctx.r22.u32 + 3392, ctx.r3.u64);
	// bne cr6,0x82d1ef14
	if (!cr6.eq) goto loc_82D1EF14;
	// bl 0x822dca78
	ctx.lr = 0x82D1EF0C;
	sub_822DCA78(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,3392(r22)
	PPC_STORE_U64(ctx.r22.u32 + 3392, ctx.r11.u64);
loc_82D1EF14:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82D1EF1C;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1EF24;
	sub_821B0060(ctx, base);
loc_82D1EF24:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1EF34;
	sub_821BABE8(ctx, base);
loc_82D1EF34:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1EF3C"))) PPC_WEAK_FUNC(sub_82D1EF3C);
PPC_FUNC_IMPL(__imp__sub_82D1EF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1EF40"))) PPC_WEAK_FUNC(sub_82D1EF40);
PPC_FUNC_IMPL(__imp__sub_82D1EF40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D1EF48;
	__savegprlr_14(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D1EF5C;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,22432
	ctx.r11.s64 = ctx.r11.s64 + 22432;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82388670
	ctx.lr = 0x82D1EF70;
	sub_82388670(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,1428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1428, ctx.r30.u32);
	// addi r26,r31,1444
	ctx.r26.s64 = ctx.r31.s64 + 1444;
	// stw r11,1432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1432, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r30,1436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1436, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,1437(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1437, ctx.r30.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r30,1440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1440, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x82D1EFA0;
	sub_821BABE8(ctx, base);
	// addi r25,r31,1472
	ctx.r25.s64 = ctx.r31.s64 + 1472;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D1EFB4;
	sub_821BABE8(ctx, base);
	// addi r24,r31,1500
	ctx.r24.s64 = ctx.r31.s64 + 1500;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D1EFC8;
	sub_821BABE8(ctx, base);
	// addi r23,r31,1528
	ctx.r23.s64 = ctx.r31.s64 + 1528;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D1EFDC;
	sub_821BABE8(ctx, base);
	// addi r3,r31,1556
	ctx.r3.s64 = ctx.r31.s64 + 1556;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// bl 0x821babe8
	ctx.lr = 0x82D1EFF0;
	sub_821BABE8(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,500
	ctx.r10.s64 = 500;
	// stw r30,1588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1588, ctx.r30.u32);
	// li r9,10
	ctx.r9.s64 = 10;
	// sth r11,1584(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1584, ctx.r11.u16);
	// stw r10,1596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1596, ctx.r10.u32);
	// addi r22,r31,1636
	ctx.r22.s64 = ctx.r31.s64 + 1636;
	// stw r9,1592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1592, ctx.r9.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r30,1600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1600, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r30,1604(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1604, ctx.r30.u8);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r30,1608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1608, ctx.r30.u32);
	// stw r30,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r30.u32);
	// stb r30,1616(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1616, ctx.r30.u8);
	// stw r30,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r30.u32);
	// stw r30,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r30.u32);
	// stw r30,1628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1628, ctx.r30.u32);
	// bl 0x823fd678
	ctx.lr = 0x82D1F040;
	sub_823FD678(ctx, base);
	// addi r21,r31,1652
	ctx.r21.s64 = ctx.r31.s64 + 1652;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x823fd678
	ctx.lr = 0x82D1F054;
	sub_823FD678(ctx, base);
	// addi r20,r31,1668
	ctx.r20.s64 = ctx.r31.s64 + 1668;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x823fd678
	ctx.lr = 0x82D1F068;
	sub_823FD678(ctx, base);
	// addi r19,r31,1684
	ctx.r19.s64 = ctx.r31.s64 + 1684;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x823fd678
	ctx.lr = 0x82D1F07C;
	sub_823FD678(ctx, base);
	// addi r18,r31,1700
	ctx.r18.s64 = ctx.r31.s64 + 1700;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x823fd678
	ctx.lr = 0x82D1F090;
	sub_823FD678(ctx, base);
	// addi r17,r31,1716
	ctx.r17.s64 = ctx.r31.s64 + 1716;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x823fd678
	ctx.lr = 0x82D1F0A4;
	sub_823FD678(ctx, base);
	// addi r16,r31,1732
	ctx.r16.s64 = ctx.r31.s64 + 1732;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x823fd678
	ctx.lr = 0x82D1F0B8;
	sub_823FD678(ctx, base);
	// addi r15,r31,1748
	ctx.r15.s64 = ctx.r31.s64 + 1748;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x823fd678
	ctx.lr = 0x82D1F0CC;
	sub_823FD678(ctx, base);
	// stw r30,1764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1764, ctx.r30.u32);
	// stw r30,1768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1768, ctx.r30.u32);
	// addi r3,r31,3060
	ctx.r3.s64 = ctx.r31.s64 + 3060;
	// stw r30,1772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1772, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,1776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1776, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,1784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1784, ctx.r30.u32);
	// stw r30,1788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1788, ctx.r30.u32);
	// stw r30,1792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1792, ctx.r30.u32);
	// stb r30,3056(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3056, ctx.r30.u8);
	// bl 0x821babe8
	ctx.lr = 0x82D1F0FC;
	sub_821BABE8(ctx, base);
	// addi r3,r31,3088
	ctx.r3.s64 = ctx.r31.s64 + 3088;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x831c3ed8
	ctx.lr = 0x82D1F10C;
	sub_831C3ED8(ctx, base);
	// addi r3,r31,3104
	ctx.r3.s64 = ctx.r31.s64 + 3104;
	// bl 0x821b32c0
	ctx.lr = 0x82D1F114;
	sub_821B32C0(ctx, base);
	// std r30,3120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3120, ctx.r30.u64);
	// stb r30,3128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3128, ctx.r30.u8);
	// addi r3,r31,3132
	ctx.r3.s64 = ctx.r31.s64 + 3132;
	// stb r30,3129(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3129, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D1F130;
	sub_821BABE8(ctx, base);
	// addi r3,r31,3160
	ctx.r3.s64 = ctx.r31.s64 + 3160;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x831c3ed8
	ctx.lr = 0x82D1F140;
	sub_831C3ED8(ctx, base);
	// addi r3,r31,3176
	ctx.r3.s64 = ctx.r31.s64 + 3176;
	// bl 0x821b32c0
	ctx.lr = 0x82D1F148;
	sub_821B32C0(ctx, base);
	// li r28,-1
	ctx.r28.s64 = -1;
	// std r30,3192(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3192, ctx.r30.u64);
	// addi r3,r31,3208
	ctx.r3.s64 = ctx.r31.s64 + 3208;
	// stw r30,3200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3200, ctx.r30.u32);
	// stw r28,3204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3204, ctx.r28.u32);
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// bl 0x82d183a8
	ctx.lr = 0x82D1F164;
	sub_82D183A8(ctx, base);
	// stb r30,3352(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3352, ctx.r30.u8);
	// stw r30,3356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3356, ctx.r30.u32);
	// addi r3,r31,3372
	ctx.r3.s64 = ctx.r31.s64 + 3372;
	// stw r30,3360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3360, ctx.r30.u32);
	// stw r30,3364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3364, ctx.r30.u32);
	// bl 0x821b32c0
	ctx.lr = 0x82D1F17C;
	sub_821B32C0(ctx, base);
	// std r30,3392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3392, ctx.r30.u64);
	// stb r30,3400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3400, ctx.r30.u8);
	// addi r3,r31,3412
	ctx.r3.s64 = ctx.r31.s64 + 3412;
	// stw r30,3404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3404, ctx.r30.u32);
	// stw r30,3408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3408, ctx.r30.u32);
	// bl 0x821b32c0
	ctx.lr = 0x82D1F194;
	sub_821B32C0(ctx, base);
	// std r30,3432(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3432, ctx.r30.u64);
	// stb r30,3440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3440, ctx.r30.u8);
	// addi r3,r31,3452
	ctx.r3.s64 = ctx.r31.s64 + 3452;
	// stw r30,3444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3444, ctx.r30.u32);
	// stw r30,3448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3448, ctx.r30.u32);
	// bl 0x821b32c0
	ctx.lr = 0x82D1F1AC;
	sub_821B32C0(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,3472(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3472, ctx.r30.u64);
	// addi r29,r31,3488
	ctx.r29.s64 = ctx.r31.s64 + 3488;
	// stw r30,3480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3480, ctx.r30.u32);
	// clrldi r14,r11,1
	ctx.r14.u64 = ctx.r11.u64 & 0x7FFFFFFFFFFFFFFF;
	// stw r30,3488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3488, ctx.r30.u32);
	// addi r27,r31,3576
	ctx.r27.s64 = ctx.r31.s64 + 3576;
	// stb r30,3492(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3492, ctx.r30.u8);
	// stb r30,3493(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3493, ctx.r30.u8);
	// stb r30,3494(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3494, ctx.r30.u8);
	// stw r30,3496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3496, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r28,3500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3500, ctx.r28.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r28,3504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3504, ctx.r28.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r28,3508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3508, ctx.r28.u32);
	// stw r28,3512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3512, ctx.r28.u32);
	// stw r28,3516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3516, ctx.r28.u32);
	// stw r30,3520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3520, ctx.r30.u32);
	// stw r28,3524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3524, ctx.r28.u32);
	// std r30,3528(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3528, ctx.r30.u64);
	// std r14,3536(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3536, ctx.r14.u64);
	// stw r28,3544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3544, ctx.r28.u32);
	// stw r28,3548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3548, ctx.r28.u32);
	// stw r30,3552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3552, ctx.r30.u32);
	// stw r30,3556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3556, ctx.r30.u32);
	// stw r30,3560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3560, ctx.r30.u32);
	// stw r28,3564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3564, ctx.r28.u32);
	// stw r28,3568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3568, ctx.r28.u32);
	// bl 0x821babe8
	ctx.lr = 0x82D1F228;
	sub_821BABE8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r30,3604(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3604, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,3608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3608, ctx.r30.u32);
	// li r4,140
	ctx.r4.s64 = 140;
	// stw r30,3612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3612, ctx.r30.u32);
	// addi r3,r31,1800
	ctx.r3.s64 = ctx.r31.s64 + 1800;
	// stw r30,3616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3616, ctx.r30.u32);
	// stw r30,3620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3620, ctx.r30.u32);
	// stw r30,3624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3624, ctx.r30.u32);
	// stw r30,3628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3628, ctx.r30.u32);
	// stw r30,3632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3632, ctx.r30.u32);
	// stw r30,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r30.u32);
	// stw r30,3640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3640, ctx.r30.u32);
	// stw r30,3644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3644, ctx.r30.u32);
	// stw r30,3648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3648, ctx.r30.u32);
	// stw r30,3652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3652, ctx.r30.u32);
	// stw r30,3656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3656, ctx.r30.u32);
	// stw r30,3660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3660, ctx.r30.u32);
	// stb r30,3664(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3664, ctx.r30.u8);
	// stb r30,3665(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3665, ctx.r30.u8);
	// stb r30,3666(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3666, ctx.r30.u8);
	// stw r11,3668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3668, ctx.r11.u32);
	// stb r30,3672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3672, ctx.r30.u8);
	// bl 0x8228f3c8
	ctx.lr = 0x82D1F28C;
	sub_8228F3C8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,-10908
	ctx.r11.s64 = ctx.r11.s64 + -10908;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821bb018
	ctx.lr = 0x82D1F2A8;
	sub_821BB018(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x821bb018
	ctx.lr = 0x82D1F2B8;
	sub_821BB018(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r26,r11,-2320
	ctx.r26.s64 = ctx.r11.s64 + -2320;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D1F2D0;
	sub_821BB018(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D1F2E0;
	sub_821BB018(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x823fdab8
	ctx.lr = 0x82D1F2E8;
	sub_823FDAB8(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x823fdab8
	ctx.lr = 0x82D1F2F0;
	sub_823FDAB8(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x823fdab8
	ctx.lr = 0x82D1F2F8;
	sub_823FDAB8(ctx, base);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x823fdab8
	ctx.lr = 0x82D1F300;
	sub_823FDAB8(ctx, base);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x823fdab8
	ctx.lr = 0x82D1F308;
	sub_823FDAB8(ctx, base);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x823fdab8
	ctx.lr = 0x82D1F310;
	sub_823FDAB8(ctx, base);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x823fdab8
	ctx.lr = 0x82D1F318;
	sub_823FDAB8(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x823fdab8
	ctx.lr = 0x82D1F320;
	sub_823FDAB8(ctx, base);
	// lwz r11,3596(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3596);
	// stw r30,3592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3592, ctx.r30.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d1f334
	if (cr6.lt) goto loc_82D1F334;
	// lwz r27,0(r27)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
loc_82D1F334:
	// stb r30,0(r27)
	PPC_STORE_U8(ctx.r27.u32 + 0, ctx.r30.u8);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x821bb018
	ctx.lr = 0x82D1F348;
	sub_821BB018(ctx, base);
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// stb r30,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r30.u8);
	// stb r30,5(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5, ctx.r30.u8);
	// stb r30,6(r29)
	PPC_STORE_U8(ctx.r29.u32 + 6, ctx.r30.u8);
	// stw r30,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r30.u32);
	// stw r28,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r28.u32);
	// stw r28,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r28.u32);
	// stw r28,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r28.u32);
	// stw r28,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r28.u32);
	// stw r28,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r28.u32);
	// stw r30,32(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32, ctx.r30.u32);
	// stw r28,36(r29)
	PPC_STORE_U32(ctx.r29.u32 + 36, ctx.r28.u32);
	// std r30,40(r29)
	PPC_STORE_U64(ctx.r29.u32 + 40, ctx.r30.u64);
	// std r14,48(r29)
	PPC_STORE_U64(ctx.r29.u32 + 48, ctx.r14.u64);
	// stw r28,56(r29)
	PPC_STORE_U32(ctx.r29.u32 + 56, ctx.r28.u32);
	// stw r28,60(r29)
	PPC_STORE_U32(ctx.r29.u32 + 60, ctx.r28.u32);
	// stw r30,64(r29)
	PPC_STORE_U32(ctx.r29.u32 + 64, ctx.r30.u32);
	// stw r30,68(r29)
	PPC_STORE_U32(ctx.r29.u32 + 68, ctx.r30.u32);
	// stw r30,72(r29)
	PPC_STORE_U32(ctx.r29.u32 + 72, ctx.r30.u32);
	// stw r28,76(r29)
	PPC_STORE_U32(ctx.r29.u32 + 76, ctx.r28.u32);
	// stw r28,80(r29)
	PPC_STORE_U32(ctx.r29.u32 + 80, ctx.r28.u32);
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82d19658
	ctx.lr = 0x82D1F3A4;
	sub_82D19658(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1a688
	ctx.lr = 0x82D1F3AC;
	sub_82D1A688(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1F3B8"))) PPC_WEAK_FUNC(sub_82D1F3B8);
PPC_FUNC_IMPL(__imp__sub_82D1F3B8) {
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
	// bl 0x82d1e7a8
	ctx.lr = 0x82D1F3D8;
	sub_82D1E7A8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f3e8
	if (cr0.eq) goto loc_82D1F3E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1F3E8;
	sub_821B0060(ctx, base);
loc_82D1F3E8:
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

__attribute__((alias("__imp__sub_82D1F404"))) PPC_WEAK_FUNC(sub_82D1F404);
PPC_FUNC_IMPL(__imp__sub_82D1F404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1F408"))) PPC_WEAK_FUNC(sub_82D1F408);
PPC_FUNC_IMPL(__imp__sub_82D1F408) {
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
	// lwz r3,7872(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7872);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d1f448
	if (!cr6.eq) goto loc_82D1F448;
	// li r3,3680
	ctx.r3.s64 = 3680;
	// bl 0x821b0058
	ctx.lr = 0x82D1F430;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1f440
	if (cr0.eq) goto loc_82D1F440;
	// bl 0x82d1ef40
	ctx.lr = 0x82D1F43C;
	sub_82D1EF40(ctx, base);
	// b 0x82d1f444
	goto loc_82D1F444;
loc_82D1F440:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1F444:
	// stw r3,7872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7872, ctx.r3.u32);
loc_82D1F448:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D1F45C"))) PPC_WEAK_FUNC(sub_82D1F45C);
PPC_FUNC_IMPL(__imp__sub_82D1F45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1F460"))) PPC_WEAK_FUNC(sub_82D1F460);
PPC_FUNC_IMPL(__imp__sub_82D1F460) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D1F468;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,3608(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3608);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1f4d8
	if (cr6.eq) goto loc_82D1F4D8;
	// bl 0x82ca9010
	ctx.lr = 0x82D1F488;
	sub_82CA9010(ctx, base);
	// lwz r3,3608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3608);
	// bl 0x82cb6208
	ctx.lr = 0x82D1F490;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f4d8
	if (cr0.eq) goto loc_82D1F4D8;
	// lwz r3,3608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3608);
	// bl 0x82cb67b8
	ctx.lr = 0x82D1F4A0;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f4b0
	if (cr0.eq) goto loc_82D1F4B0;
	// stb r26,3664(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3664, ctx.r26.u8);
	// b 0x82d1f4b4
	goto loc_82D1F4B4;
loc_82D1F4B0:
	// stb r26,1436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1436, ctx.r26.u8);
loc_82D1F4B4:
	// lwz r3,3608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3608);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f4d8
	if (cr6.eq) goto loc_82D1F4D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F4D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3608, ctx.r29.u32);
loc_82D1F4D8:
	// lwz r11,3612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3612);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1f534
	if (cr6.eq) goto loc_82D1F534;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D1F4EC;
	sub_82CA9010(ctx, base);
	// lwz r3,3612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3612);
	// bl 0x82cb6208
	ctx.lr = 0x82D1F4F4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f534
	if (cr0.eq) goto loc_82D1F534;
	// lwz r3,3612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3612);
	// bl 0x82cb67b8
	ctx.lr = 0x82D1F504;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f510
	if (cr0.eq) goto loc_82D1F510;
	// stb r26,3664(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3664, ctx.r26.u8);
loc_82D1F510:
	// lwz r3,3612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3612);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f534
	if (cr6.eq) goto loc_82D1F534;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F530;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3612, ctx.r29.u32);
loc_82D1F534:
	// lwz r11,3616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3616);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1f590
	if (cr6.eq) goto loc_82D1F590;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D1F548;
	sub_82CA9010(ctx, base);
	// lwz r3,3616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3616);
	// bl 0x82cb6208
	ctx.lr = 0x82D1F550;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f590
	if (cr0.eq) goto loc_82D1F590;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lwz r4,3616(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3616);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r11,22640
	ctx.r5.s64 = ctx.r11.s64 + 22640;
	// bl 0x82d1b3b8
	ctx.lr = 0x82D1F56C;
	sub_82D1B3B8(ctx, base);
	// lwz r3,3616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3616);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f590
	if (cr6.eq) goto loc_82D1F590;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F58C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3616, ctx.r29.u32);
loc_82D1F590:
	// lwz r11,3620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3620);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1f5e4
	if (cr6.eq) goto loc_82D1F5E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D1F5A4;
	sub_82CA9010(ctx, base);
	// lwz r3,3620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3620);
	// bl 0x82cb6208
	ctx.lr = 0x82D1F5AC;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f5e4
	if (cr0.eq) goto loc_82D1F5E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3620(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3620);
	// bl 0x82d1c7d8
	ctx.lr = 0x82D1F5C0;
	sub_82D1C7D8(ctx, base);
	// lwz r3,3620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3620);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f5e4
	if (cr6.eq) goto loc_82D1F5E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F5E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3620, ctx.r29.u32);
loc_82D1F5E4:
	// lwz r11,3624(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1f638
	if (cr6.eq) goto loc_82D1F638;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D1F5F8;
	sub_82CA9010(ctx, base);
	// lwz r3,3624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// bl 0x82cb6208
	ctx.lr = 0x82D1F600;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f638
	if (cr0.eq) goto loc_82D1F638;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3624(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// bl 0x82d1d348
	ctx.lr = 0x82D1F614;
	sub_82D1D348(ctx, base);
	// lwz r3,3624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f638
	if (cr6.eq) goto loc_82D1F638;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F634;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3624, ctx.r29.u32);
loc_82D1F638:
	// lwz r11,3628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1f68c
	if (cr6.eq) goto loc_82D1F68C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D1F64C;
	sub_82CA9010(ctx, base);
	// lwz r3,3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// bl 0x82cb6208
	ctx.lr = 0x82D1F654;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f68c
	if (cr0.eq) goto loc_82D1F68C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3628(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// bl 0x82d1c210
	ctx.lr = 0x82D1F668;
	sub_82D1C210(ctx, base);
	// lwz r3,3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f68c
	if (cr6.eq) goto loc_82D1F68C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F688;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3628, ctx.r29.u32);
loc_82D1F68C:
	// lwz r11,3632(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3632);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1f6e0
	if (cr6.eq) goto loc_82D1F6E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D1F6A0;
	sub_82CA9010(ctx, base);
	// lwz r3,3632(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3632);
	// bl 0x82cb6208
	ctx.lr = 0x82D1F6A8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f6e0
	if (cr0.eq) goto loc_82D1F6E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3632(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3632);
	// bl 0x82d1c3c8
	ctx.lr = 0x82D1F6BC;
	sub_82D1C3C8(ctx, base);
	// lwz r3,3632(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3632);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f6e0
	if (cr6.eq) goto loc_82D1F6E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F6DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3632, ctx.r29.u32);
loc_82D1F6E0:
	// lwz r11,3636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3636);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1f75c
	if (cr6.eq) goto loc_82D1F75C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D1F6F4;
	sub_82CA9010(ctx, base);
	// lwz r3,3636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3636);
	// bl 0x82cb6208
	ctx.lr = 0x82D1F6FC;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f75c
	if (cr0.eq) goto loc_82D1F75C;
	// lwz r3,3636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3636);
	// bl 0x82cb67b8
	ctx.lr = 0x82D1F70C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f738
	if (cr0.eq) goto loc_82D1F738;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,3636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3636);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,24404
	ctx.r5.s64 = ctx.r11.s64 + 24404;
	// addi r4,r10,32624
	ctx.r4.s64 = ctx.r10.s64 + 32624;
	// bl 0x82cb66a0
	ctx.lr = 0x82D1F72C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1f738
	if (!cr0.eq) goto loc_82D1F738;
	// stb r26,3664(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3664, ctx.r26.u8);
loc_82D1F738:
	// lwz r3,3636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3636);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f75c
	if (cr6.eq) goto loc_82D1F75C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F758;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r29.u32);
loc_82D1F75C:
	// lwz r3,3640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f7bc
	if (cr6.eq) goto loc_82D1F7BC;
	// bl 0x82cb6208
	ctx.lr = 0x82D1F76C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f7bc
	if (cr0.eq) goto loc_82D1F7BC;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r4,3640(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// li r8,100
	ctx.r8.s64 = 100;
	// addi r7,r31,3120
	ctx.r7.s64 = ctx.r31.s64 + 3120;
	// addi r6,r31,3056
	ctx.r6.s64 = ctx.r31.s64 + 3056;
	// addi r5,r31,3088
	ctx.r5.s64 = ctx.r31.s64 + 3088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1dd90
	ctx.lr = 0x82D1F794;
	sub_82D1DD90(ctx, base);
	// lwz r3,3640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// stb r26,3128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3128, ctx.r26.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f7bc
	if (cr6.eq) goto loc_82D1F7BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F7B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3640, ctx.r29.u32);
loc_82D1F7BC:
	// lwz r3,3644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f818
	if (cr6.eq) goto loc_82D1F818;
	// bl 0x82cb6208
	ctx.lr = 0x82D1F7CC;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f818
	if (cr0.eq) goto loc_82D1F818;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r4,3644(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// li r8,20
	ctx.r8.s64 = 20;
	// addi r7,r31,3192
	ctx.r7.s64 = ctx.r31.s64 + 3192;
	// addi r6,r31,3129
	ctx.r6.s64 = ctx.r31.s64 + 3129;
	// addi r5,r31,3160
	ctx.r5.s64 = ctx.r31.s64 + 3160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1dd90
	ctx.lr = 0x82D1F7F4;
	sub_82D1DD90(ctx, base);
	// lwz r3,3644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f818
	if (cr6.eq) goto loc_82D1F818;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F814;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3644, ctx.r29.u32);
loc_82D1F818:
	// lwz r3,3648(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3648);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f860
	if (cr6.eq) goto loc_82D1F860;
	// bl 0x82cb6208
	ctx.lr = 0x82D1F828;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f860
	if (cr0.eq) goto loc_82D1F860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3648(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3648);
	// bl 0x82d1ebe0
	ctx.lr = 0x82D1F83C;
	sub_82D1EBE0(ctx, base);
	// lwz r3,3648(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3648);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f860
	if (cr6.eq) goto loc_82D1F860;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F85C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3648, ctx.r29.u32);
loc_82D1F860:
	// lwz r3,3652(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f8a8
	if (cr6.eq) goto loc_82D1F8A8;
	// bl 0x82cb6208
	ctx.lr = 0x82D1F870;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f8a8
	if (cr0.eq) goto loc_82D1F8A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3652(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3652);
	// bl 0x82d18a90
	ctx.lr = 0x82D1F884;
	sub_82D18A90(ctx, base);
	// lwz r3,3652(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f8a8
	if (cr6.eq) goto loc_82D1F8A8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F8A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3652, ctx.r29.u32);
loc_82D1F8A8:
	// lwz r3,3656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f8f0
	if (cr6.eq) goto loc_82D1F8F0;
	// bl 0x82cb6208
	ctx.lr = 0x82D1F8B8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f8f0
	if (cr0.eq) goto loc_82D1F8F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3656(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3656);
	// bl 0x82d18bc8
	ctx.lr = 0x82D1F8CC;
	sub_82D18BC8(ctx, base);
	// lwz r3,3656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f8f0
	if (cr6.eq) goto loc_82D1F8F0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F8EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3656, ctx.r29.u32);
loc_82D1F8F0:
	// lwz r3,3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f938
	if (cr6.eq) goto loc_82D1F938;
	// bl 0x82cb6208
	ctx.lr = 0x82D1F900;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f938
	if (cr0.eq) goto loc_82D1F938;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3660(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3660);
	// bl 0x82d18d00
	ctx.lr = 0x82D1F914;
	sub_82D18D00(ctx, base);
	// lwz r3,3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f938
	if (cr6.eq) goto loc_82D1F938;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D1F934;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,3660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3660, ctx.r29.u32);
loc_82D1F938:
	// lbz r11,3664(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1f978
	if (cr0.eq) goto loc_82D1F978;
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9980
	ctx.lr = 0x82D1F958;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1f978
	if (cr0.eq) goto loc_82D1F978;
	// stb r26,3665(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3665, ctx.r26.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r29,3664(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3664, ctx.r29.u8);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D1F978;
	sub_82416AC0(ctx, base);
loc_82D1F978:
	// lwz r11,3092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3092);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// b 0x82d1f9d0
	goto loc_82D1F9D0;
loc_82D1F990:
	// lwz r11,164(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d1f9c0
	if (!cr6.eq) goto loc_82D1F9C0;
	// addi r4,r30,136
	ctx.r4.s64 = ctx.r30.s64 + 136;
	// ld r3,128(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 128);
	// bl 0x82391368
	ctx.lr = 0x82D1F9A8;
	sub_82391368(ctx, base);
	// rotlwi r11,r3,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,164(r30)
	PPC_STORE_U32(ctx.r30.u32 + 164, ctx.r3.u32);
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d1f9c0
	if (!cr6.eq) goto loc_82D1F9C0;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
loc_82D1F9C0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831c3948
	ctx.lr = 0x82D1F9C8;
	sub_831C3948(ctx, base);
	// lwz r11,3092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3092);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D1F9D0:
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1f990
	if (!cr6.eq) goto loc_82D1F990;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1fa10
	if (cr0.eq) goto loc_82D1FA10;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1fa10
	if (!cr0.eq) goto loc_82D1FA10;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x823bbe50
	ctx.lr = 0x82D1F9F0;
	sub_823BBE50(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8233ad58
	ctx.lr = 0x82D1F9F8;
	sub_8233AD58(ctx, base);
	// cmpdi cr6,r3,0
	cr6.compare<int64_t>(ctx.r3.s64, 0, xer);
	// std r3,3120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3120, ctx.r3.u64);
	// bne cr6,0x82d1fa10
	if (!cr6.eq) goto loc_82D1FA10;
	// bl 0x822dca78
	ctx.lr = 0x82D1FA08;
	sub_822DCA78(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,3120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3120, ctx.r11.u64);
loc_82D1FA10:
	// lwz r11,3164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3164);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// b 0x82d1fa64
	goto loc_82D1FA64;
loc_82D1FA24:
	// lwz r11,164(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d1fa54
	if (!cr6.eq) goto loc_82D1FA54;
	// addi r4,r30,136
	ctx.r4.s64 = ctx.r30.s64 + 136;
	// ld r3,128(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 128);
	// bl 0x82391368
	ctx.lr = 0x82D1FA3C;
	sub_82391368(ctx, base);
	// rotlwi r11,r3,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,164(r30)
	PPC_STORE_U32(ctx.r30.u32 + 164, ctx.r3.u32);
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d1fa54
	if (!cr6.eq) goto loc_82D1FA54;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
loc_82D1FA54:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831c3948
	ctx.lr = 0x82D1FA5C;
	sub_831C3948(ctx, base);
	// lwz r11,3164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3164);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D1FA64:
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1fa24
	if (!cr6.eq) goto loc_82D1FA24;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1faa4
	if (cr0.eq) goto loc_82D1FAA4;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1faa4
	if (!cr0.eq) goto loc_82D1FAA4;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x823bbe50
	ctx.lr = 0x82D1FA84;
	sub_823BBE50(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8233ad58
	ctx.lr = 0x82D1FA8C;
	sub_8233AD58(ctx, base);
	// cmpdi cr6,r3,0
	cr6.compare<int64_t>(ctx.r3.s64, 0, xer);
	// std r3,3192(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3192, ctx.r3.u64);
	// bne cr6,0x82d1faa4
	if (!cr6.eq) goto loc_82D1FAA4;
	// bl 0x822dca78
	ctx.lr = 0x82D1FA9C;
	sub_822DCA78(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,3192(r31)
	PPC_STORE_U64(ctx.r31.u32 + 3192, ctx.r11.u64);
loc_82D1FAA4:
	// lbz r11,3666(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3666);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1fb50
	if (cr0.eq) goto loc_82D1FB50;
	// lbz r11,3056(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3056);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1fae4
	if (cr0.eq) goto loc_82D1FAE4;
	// bl 0x822dca78
	ctx.lr = 0x82D1FAC0;
	sub_822DCA78(ctx, base);
	// lwz r11,3116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d1fad4
	if (cr6.eq) goto loc_82D1FAD4;
	// lwz r11,3112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3112);
	// b 0x82d1fad8
	goto loc_82D1FAD8;
loc_82D1FAD4:
	// lwz r11,3108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3108);
loc_82D1FAD8:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,60000
	cr6.compare<uint32_t>(ctx.r11.u32, 60000, xer);
	// ble cr6,0x82d1fafc
	if (!cr6.gt) goto loc_82D1FAFC;
loc_82D1FAE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d180f8
	ctx.lr = 0x82D1FAEC;
	sub_82D180F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1fafc
	if (!cr0.eq) goto loc_82D1FAFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d19c88
	ctx.lr = 0x82D1FAFC;
	sub_82D19C88(ctx, base);
loc_82D1FAFC:
	// lbz r11,3129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3129);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d1fb38
	if (cr0.eq) goto loc_82D1FB38;
	// bl 0x822dca78
	ctx.lr = 0x82D1FB0C;
	sub_822DCA78(ctx, base);
	// lwz r11,3188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3188);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d1fb20
	if (cr6.eq) goto loc_82D1FB20;
	// lwz r11,3184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3184);
	// b 0x82d1fb24
	goto loc_82D1FB24;
loc_82D1FB20:
	// lwz r11,3180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3180);
loc_82D1FB24:
	// lis r10,9
	ctx.r10.s64 = 589824;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// ori r10,r10,10176
	ctx.r10.u64 = ctx.r10.u64 | 10176;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d1fb50
	if (!cr6.gt) goto loc_82D1FB50;
loc_82D1FB38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d180f8
	ctx.lr = 0x82D1FB40;
	sub_82D180F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1fb50
	if (!cr0.eq) goto loc_82D1FB50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d19da0
	ctx.lr = 0x82D1FB50;
	sub_82D19DA0(ctx, base);
loc_82D1FB50:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1FB5C"))) PPC_WEAK_FUNC(sub_82D1FB5C);
PPC_FUNC_IMPL(__imp__sub_82D1FB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1FB60"))) PPC_WEAK_FUNC(sub_82D1FB60);
PPC_FUNC_IMPL(__imp__sub_82D1FB60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D1FB68;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D1FB7C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1fb90
	if (cr0.eq) goto loc_82D1FB90;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1FB88:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82D1FB90:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D1FBA0;
	sub_821BABE8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D1FBAC;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D1FBB4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d1fbdc
	if (cr0.eq) goto loc_82D1FBDC;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1fbd0
	if (!cr6.lt) goto loc_82D1FBD0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82D1FBD0:
	// bl 0x82922260
	ctx.lr = 0x82D1FBD4;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82d1fbe0
	goto loc_82D1FBE0;
loc_82D1FBDC:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82D1FBE0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82d1fc04
	if (!cr6.eq) goto loc_82D1FC04;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D1FBEC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D1FBFC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d1fb88
	goto loc_82D1FB88;
loc_82D1FC04:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,22664
	ctx.r5.s64 = ctx.r11.s64 + 22664;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x82922910
	ctx.lr = 0x82D1FC1C;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1fca8
	if (cr0.eq) goto loc_82D1FCA8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,1256
	cr6.compare<uint32_t>(ctx.r11.u32, 1256, xer);
	// bne cr6,0x82d1fca8
	if (!cr6.eq) goto loc_82D1FCA8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1FC40;
	sub_821BABE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,22648
	ctx.r5.s64 = ctx.r11.s64 + 22648;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D1FC54;
	sub_829227D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1fc98
	if (cr0.eq) goto loc_82D1FC98;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d1fc78
	if (!cr6.lt) goto loc_82D1FC78;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
loc_82D1FC78:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x8238b430
	ctx.lr = 0x82D1FC88;
	sub_8238B430(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,-1256
	ctx.r11.s64 = ctx.r11.s64 + -1256;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82D1FC98:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1FCA8;
	sub_821BABE8(ctx, base);
loc_82D1FCA8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82D1FCB0;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1FCB8;
	sub_821B0060(ctx, base);
	// b 0x82d1fbec
	goto loc_82D1FBEC;
}

__attribute__((alias("__imp__sub_82D1FCBC"))) PPC_WEAK_FUNC(sub_82D1FCBC);
PPC_FUNC_IMPL(__imp__sub_82D1FCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1FCC0"))) PPC_WEAK_FUNC(sub_82D1FCC0);
PPC_FUNC_IMPL(__imp__sub_82D1FCC0) {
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
	// bl 0x82cb6208
	ctx.lr = 0x82D1FCD8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1fce8
	if (!cr0.eq) goto loc_82D1FCE8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d1fd58
	goto loc_82D1FD58;
loc_82D1FCE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D1FCF0;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r3,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r3.u8);
	// beq 0x82d1fd24
	if (cr0.eq) goto loc_82D1FD24;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,24404
	ctx.r5.s64 = ctx.r11.s64 + 24404;
	// addi r4,r10,32624
	ctx.r4.s64 = ctx.r10.s64 + 32624;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82D1FD14;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1fd24
	if (cr0.eq) goto loc_82D1FD24;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,149(r31)
	PPC_STORE_U8(ctx.r31.u32 + 149, ctx.r11.u8);
loc_82D1FD24:
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1fd54
	if (cr6.eq) goto loc_82D1FD54;
	// lbz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 148);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d1fd54
	if (!cr0.eq) goto loc_82D1FD54;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d1fb60
	ctx.lr = 0x82D1FD44;
	sub_82D1FB60(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r11.u8);
loc_82D1FD54:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D1FD58:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D1FD6C"))) PPC_WEAK_FUNC(sub_82D1FD6C);
PPC_FUNC_IMPL(__imp__sub_82D1FD6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1FD70"))) PPC_WEAK_FUNC(sub_82D1FD70);
PPC_FUNC_IMPL(__imp__sub_82D1FD70) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82D1FDA0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D1FDA8;
	sub_82CB8AE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae8
	ctx.lr = 0x82D1FDB0;
	sub_82CB8AE8(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82d1fddc
	if (cr6.lt) goto loc_82D1FDDC;
	// beq cr6,0x82d1fdd0
	if (cr6.eq) goto loc_82D1FDD0;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82d1fddc
	if (!cr6.lt) goto loc_82D1FDDC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,-28508
	ctx.r5.s64 = ctx.r11.s64 + -28508;
	// b 0x82d1fde4
	goto loc_82D1FDE4;
loc_82D1FDD0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,-29276
	ctx.r5.s64 = ctx.r11.s64 + -29276;
	// b 0x82d1fde4
	goto loc_82D1FDE4;
loc_82D1FDDC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r5,r11,14712
	ctx.r5.s64 = ctx.r11.s64 + 14712;
loc_82D1FDE4:
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r10,22684
	ctx.r4.s64 = ctx.r10.s64 + 22684;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82D1FDF8;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,24256
	ctx.r4.s64 = ctx.r11.s64 + 24256;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D1FE08;
	sub_82CB8AA8(ctx, base);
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

__attribute__((alias("__imp__sub_82D1FE24"))) PPC_WEAK_FUNC(sub_82D1FE24);
PPC_FUNC_IMPL(__imp__sub_82D1FE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1FE28"))) PPC_WEAK_FUNC(sub_82D1FE28);
PPC_FUNC_IMPL(__imp__sub_82D1FE28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D1FE30;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2513
	ctx.r3.s64 = 2513;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D1FE48;
	sub_821B0058(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d1fe5c
	if (!cr0.eq) goto loc_82D1FE5C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1FE54:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82D1FE5C:
	// li r5,2513
	ctx.r5.s64 = 2513;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D1FE6C;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,1256
	ctx.r4.s64 = 1256;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8238b548
	ctx.lr = 0x82D1FE8C;
	sub_8238B548(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,2512
	cr6.compare<int32_t>(ctx.r11.s32, 2512, xer);
	// beq cr6,0x82d1feac
	if (cr6.eq) goto loc_82D1FEAC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D1FE9C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1FEA4;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d1fe54
	goto loc_82D1FE54;
loc_82D1FEAC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D1FEC0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D1FEC8;
	sub_82CB8AE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae8
	ctx.lr = 0x82D1FED0;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r4,r11,22664
	ctx.r4.s64 = ctx.r11.s64 + 22664;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D1FEE4;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,22648
	ctx.r4.s64 = ctx.r11.s64 + 22648;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82D1FEFC;
	sub_82CB8AF0(ctx, base);
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x82d1ff28
	if (cr6.lt) goto loc_82D1FF28;
	// beq cr6,0x82d1ff1c
	if (cr6.eq) goto loc_82D1FF1C;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// bge cr6,0x82d1ff28
	if (!cr6.lt) goto loc_82D1FF28;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,-28508
	ctx.r5.s64 = ctx.r11.s64 + -28508;
	// b 0x82d1ff30
	goto loc_82D1FF30;
loc_82D1FF1C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,-29276
	ctx.r5.s64 = ctx.r11.s64 + -29276;
	// b 0x82d1ff30
	goto loc_82D1FF30;
loc_82D1FF28:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r5,r11,14712
	ctx.r5.s64 = ctx.r11.s64 + 14712;
loc_82D1FF30:
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r10,22684
	ctx.r4.s64 = ctx.r10.s64 + 22684;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82D1FF44;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,22620
	ctx.r4.s64 = ctx.r11.s64 + 22620;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D1FF54;
	sub_82CB8AA8(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82d1fe9c
	goto loc_82D1FE9C;
}

__attribute__((alias("__imp__sub_82D1FF5C"))) PPC_WEAK_FUNC(sub_82D1FF5C);
PPC_FUNC_IMPL(__imp__sub_82D1FF5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1FF60"))) PPC_WEAK_FUNC(sub_82D1FF60);
PPC_FUNC_IMPL(__imp__sub_82D1FF60) {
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
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1ff9c
	if (cr6.eq) goto loc_82D1FF9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,144(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// bl 0x82d1fd70
	ctx.lr = 0x82D1FF98;
	sub_82D1FD70(ctx, base);
	// b 0x82d1ffb4
	goto loc_82D1FFB4;
loc_82D1FF9C:
	// lwz r4,140(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d1ffb4
	if (cr6.eq) goto loc_82D1FFB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,144(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// bl 0x82d1fe28
	ctx.lr = 0x82D1FFB4;
	sub_82D1FE28(ctx, base);
loc_82D1FFB4:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1ffc4
	if (cr0.eq) goto loc_82D1FFC4;
	// stb r30,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r30.u8);
	// stb r30,149(r31)
	PPC_STORE_U8(ctx.r31.u32 + 149, ctx.r30.u8);
loc_82D1FFC4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1FFDC"))) PPC_WEAK_FUNC(sub_82D1FFDC);
PPC_FUNC_IMPL(__imp__sub_82D1FFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D1FFE0"))) PPC_WEAK_FUNC(sub_82D1FFE0);
PPC_FUNC_IMPL(__imp__sub_82D1FFE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D1FFE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,170
	ctx.r11.s64 = 170;
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r3,r3,664
	ctx.r3.s64 = ctx.r3.s64 + 664;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// li r5,145
	ctx.r5.s64 = 145;
	// std r30,56(r31)
	PPC_STORE_U64(ctx.r31.u32 + 56, ctx.r30.u64);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// stw r30,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r30.u32);
	// stw r30,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r30.u32);
	// stw r30,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r30.u32);
	// stw r30,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r30.u32);
	// stw r30,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r30.u32);
	// stw r30,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r30.u32);
	// stw r30,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r30.u32);
	// stw r30,636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 636, ctx.r30.u32);
	// stw r11,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r11.u32);
	// stw r30,644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 644, ctx.r30.u32);
	// stw r30,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r30.u32);
	// stw r30,652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 652, ctx.r30.u32);
	// stw r10,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r10.u32);
	// stw r9,660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 660, ctx.r9.u32);
	// sth r30,810(r31)
	PPC_STORE_U16(ctx.r31.u32 + 810, ctx.r30.u16);
	// stw r30,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r30.u32);
	// stw r30,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r30.u32);
	// stw r30,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r30.u32);
	// stw r30,824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 824, ctx.r30.u32);
	// stw r30,828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 828, ctx.r30.u32);
	// stw r30,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r30.u32);
	// stw r30,836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 836, ctx.r30.u32);
	// stw r30,840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 840, ctx.r30.u32);
	// stw r30,844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 844, ctx.r30.u32);
	// stw r30,848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 848, ctx.r30.u32);
	// stw r30,852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 852, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82D200B4;
	sub_82A0FBE0(ctx, base);
	// addi r29,r31,860
	ctx.r29.s64 = ctx.r31.s64 + 860;
	// stw r30,856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 856, ctx.r30.u32);
	// li r28,123
	ctx.r28.s64 = 123;
loc_82D200C0:
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r30,132(r29)
	PPC_STORE_U32(ctx.r29.u32 + 132, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 140, ctx.r30.u32);
	// stw r30,144(r29)
	PPC_STORE_U32(ctx.r29.u32 + 144, ctx.r30.u32);
	// stw r30,148(r29)
	PPC_STORE_U32(ctx.r29.u32 + 148, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82D200E4;
	sub_82A0FBE0(ctx, base);
	// li r5,33
	ctx.r5.s64 = 33;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,97
	ctx.r3.s64 = ctx.r29.s64 + 97;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D200F4;
	sub_82A0FBE0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,152
	ctx.r29.s64 = ctx.r29.s64 + 152;
	// bge 0x82d200c0
	if (!cr0.lt) goto loc_82D200C0;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D20110;
	sub_82A0FBE0(ctx, base);
	// li r5,241
	ctx.r5.s64 = 241;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,310
	ctx.r3.s64 = ctx.r31.s64 + 310;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D20120;
	sub_82A0FBE0(ctx, base);
	// stw r30,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r30.u32);
	// stw r30,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r30.u32);
	// li r5,17
	ctx.r5.s64 = 17;
	// stw r30,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r30.u32);
	// addi r3,r31,617
	ctx.r3.s64 = ctx.r31.s64 + 617;
	// stw r30,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r30.u32);
	// stw r30,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r30.u32);
	// stw r30,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r30.u32);
	// stw r30,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r30.u32);
	// stw r30,612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 612, ctx.r30.u32);
	// stb r30,616(r31)
	PPC_STORE_U8(ctx.r31.u32 + 616, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82D20158;
	sub_82A0FBE0(ctx, base);
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D20168;
	sub_82A0FBE0(ctx, base);
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,261
	ctx.r3.s64 = ctx.r31.s64 + 261;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D20178;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D20184"))) PPC_WEAK_FUNC(sub_82D20184);
PPC_FUNC_IMPL(__imp__sub_82D20184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D20188"))) PPC_WEAK_FUNC(sub_82D20188);
PPC_FUNC_IMPL(__imp__sub_82D20188) {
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
	ctx.lr = 0x82D201A4;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-30940
	ctx.r11.s64 = ctx.r11.s64 + -30940;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D201B8;
	sub_82C9D660(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// bl 0x82d1ffe0
	ctx.lr = 0x82D201C8;
	sub_82D1FFE0(ctx, base);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D201D0;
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

__attribute__((alias("__imp__sub_82D201F0"))) PPC_WEAK_FUNC(sub_82D201F0);
PPC_FUNC_IMPL(__imp__sub_82D201F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82D201F8;
	__savegprlr_17(ctx, base);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r18,0
	ctx.r18.s64 = 0;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// stw r18,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r18.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r18,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r18.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D20220;
	sub_821BABE8(ctx, base);
	// std r18,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r18.u64);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D2022C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d20258
	if (cr0.eq) goto loc_82D20258;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d20248
	if (cr6.lt) goto loc_82D20248;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d2024c
	goto loc_82D2024C;
loc_82D20248:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D2024C:
	// bl 0x82922260
	ctx.lr = 0x82D20250;
	sub_82922260(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// b 0x82d2025c
	goto loc_82D2025C;
loc_82D20258:
	// mr r19,r18
	ctx.r19.u64 = ctx.r18.u64;
loc_82D2025C:
	// lwz r11,384(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 384);
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// stw r11,392(r20)
	PPC_STORE_U32(ctx.r20.u32 + 392, ctx.r11.u32);
	// beq cr6,0x82d21150
	if (cr6.eq) goto loc_82D21150;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r5,r11,-19580
	ctx.r5.s64 = ctx.r11.s64 + -19580;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922ae0
	ctx.lr = 0x82D20280;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r31,r20,396
	ctx.r31.s64 = ctx.r20.s64 + 396;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d202fc
	if (!cr6.eq) goto loc_82D202FC;
	// ld r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// std r11,448(r20)
	PPC_STORE_U64(ctx.r20.u32 + 448, ctx.r11.u64);
	// bl 0x82a0fbe0
	ctx.lr = 0x82D202A8;
	sub_82A0FBE0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// ld r3,448(r20)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r20.u32 + 448);
	// bl 0x82391368
	ctx.lr = 0x82D202B4;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82d202d0
	if (cr6.eq) goto loc_82D202D0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r4,r11,-15888
	ctx.r4.s64 = ctx.r11.s64 + -15888;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb018
	ctx.lr = 0x82D202D0;
	sub_821BB018(ctx, base);
loc_82D202D0:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d202e4
	if (!cr6.lt) goto loc_82D202E4;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82D202E4:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// bl 0x82a10960
	ctx.lr = 0x82D202F4;
	sub_82A10960(ctx, base);
	// stb r18,412(r20)
	PPC_STORE_U8(ctx.r20.u32 + 412, ctx.r18.u8);
	// b 0x82d20318
	goto loc_82D20318;
loc_82D202FC:
	// bl 0x82a0fbe0
	ctx.lr = 0x82D20300;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,-15888
	ctx.r5.s64 = ctx.r11.s64 + -15888;
	// addi r4,r10,9956
	ctx.r4.s64 = ctx.r10.s64 + 9956;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10960
	ctx.lr = 0x82D20318;
	sub_82A10960(ctx, base);
loc_82D20318:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,13376
	ctx.r5.s64 = ctx.r11.s64 + 13376;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D2032C;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20340
	if (!cr6.eq) goto loc_82D20340;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,456(r20)
	PPC_STORE_U32(ctx.r20.u32 + 456, ctx.r11.u32);
loc_82D20340:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,23048
	ctx.r5.s64 = ctx.r11.s64 + 23048;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20354;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20368
	if (!cr6.eq) goto loc_82D20368;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,460(r20)
	PPC_STORE_U32(ctx.r20.u32 + 460, ctx.r11.u32);
loc_82D20368:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,23036
	ctx.r5.s64 = ctx.r11.s64 + 23036;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D2037C;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20390
	if (!cr6.eq) goto loc_82D20390;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,464(r20)
	PPC_STORE_U32(ctx.r20.u32 + 464, ctx.r11.u32);
loc_82D20390:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,23024
	ctx.r5.s64 = ctx.r11.s64 + 23024;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D203A4;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d203b8
	if (!cr6.eq) goto loc_82D203B8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,468(r20)
	PPC_STORE_U32(ctx.r20.u32 + 468, ctx.r11.u32);
loc_82D203B8:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,23012
	ctx.r5.s64 = ctx.r11.s64 + 23012;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D203CC;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d203e0
	if (!cr6.eq) goto loc_82D203E0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,472(r20)
	PPC_STORE_U32(ctx.r20.u32 + 472, ctx.r11.u32);
loc_82D203E0:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22996
	ctx.r5.s64 = ctx.r11.s64 + 22996;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D203F4;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20408
	if (!cr6.eq) goto loc_82D20408;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,476(r20)
	PPC_STORE_U32(ctx.r20.u32 + 476, ctx.r11.u32);
loc_82D20408:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22980
	ctx.r5.s64 = ctx.r11.s64 + 22980;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D2041C;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20430
	if (!cr6.eq) goto loc_82D20430;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,480(r20)
	PPC_STORE_U32(ctx.r20.u32 + 480, ctx.r11.u32);
loc_82D20430:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22964
	ctx.r5.s64 = ctx.r11.s64 + 22964;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20444;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20458
	if (!cr6.eq) goto loc_82D20458;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,484(r20)
	PPC_STORE_U32(ctx.r20.u32 + 484, ctx.r11.u32);
loc_82D20458:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22948
	ctx.r5.s64 = ctx.r11.s64 + 22948;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D2046C;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20480
	if (!cr6.eq) goto loc_82D20480;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,488(r20)
	PPC_STORE_U32(ctx.r20.u32 + 488, ctx.r11.u32);
loc_82D20480:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,13284
	ctx.r5.s64 = ctx.r11.s64 + 13284;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20494;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d204a8
	if (!cr6.eq) goto loc_82D204A8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,492(r20)
	PPC_STORE_U32(ctx.r20.u32 + 492, ctx.r11.u32);
loc_82D204A8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,13272
	ctx.r5.s64 = ctx.r11.s64 + 13272;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D204BC;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d204d0
	if (!cr6.eq) goto loc_82D204D0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,496(r20)
	PPC_STORE_U32(ctx.r20.u32 + 496, ctx.r11.u32);
loc_82D204D0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-17864
	ctx.r5.s64 = ctx.r11.s64 + -17864;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D204E4;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d204f8
	if (!cr6.eq) goto loc_82D204F8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,500(r20)
	PPC_STORE_U32(ctx.r20.u32 + 500, ctx.r11.u32);
loc_82D204F8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-17856
	ctx.r5.s64 = ctx.r11.s64 + -17856;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D2050C;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20520
	if (!cr6.eq) goto loc_82D20520;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,504(r20)
	PPC_STORE_U32(ctx.r20.u32 + 504, ctx.r11.u32);
loc_82D20520:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,22932
	ctx.r5.s64 = ctx.r11.s64 + 22932;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20534;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2059c
	if (!cr6.eq) goto loc_82D2059C;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20554
	if (!cr6.lt) goto loc_82D20554;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20554:
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82cb1910
	ctx.lr = 0x82D2055C;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ff4e8
	ctx.lr = 0x82D20568;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82D20578;
	sub_821BABE8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r18,652(r20)
	PPC_STORE_U8(ctx.r20.u32 + 652, ctx.r18.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20590
	if (!cr6.lt) goto loc_82D20590;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20590:
	// li r5,144
	ctx.r5.s64 = 144;
	// addi r3,r20,508
	ctx.r3.s64 = ctx.r20.s64 + 508;
	// bl 0x82a11f80
	ctx.lr = 0x82D2059C;
	sub_82A11F80(ctx, base);
loc_82D2059C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,22916
	ctx.r5.s64 = ctx.r11.s64 + 22916;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D205B0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20618
	if (!cr6.eq) goto loc_82D20618;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d205d0
	if (!cr6.lt) goto loc_82D205D0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D205D0:
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82cb1910
	ctx.lr = 0x82D205D8;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ff4e8
	ctx.lr = 0x82D205E4;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x821babe8
	ctx.lr = 0x82D205F4;
	sub_821BABE8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r18,701(r20)
	PPC_STORE_U8(ctx.r20.u32 + 701, ctx.r18.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d2060c
	if (!cr6.lt) goto loc_82D2060C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D2060C:
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r3,r20,653
	ctx.r3.s64 = ctx.r20.s64 + 653;
	// bl 0x82a11f80
	ctx.lr = 0x82D20618;
	sub_82A11F80(ctx, base);
loc_82D20618:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,13232
	ctx.r5.s64 = ctx.r11.s64 + 13232;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D2062C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20694
	if (!cr6.eq) goto loc_82D20694;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d2064c
	if (!cr6.lt) goto loc_82D2064C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D2064C:
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82cb1910
	ctx.lr = 0x82D20654;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ff4e8
	ctx.lr = 0x82D20660;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x82D20670;
	sub_821BABE8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r18,942(r20)
	PPC_STORE_U8(ctx.r20.u32 + 942, ctx.r18.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20688
	if (!cr6.lt) goto loc_82D20688;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20688:
	// li r5,240
	ctx.r5.s64 = 240;
	// addi r3,r20,702
	ctx.r3.s64 = ctx.r20.s64 + 702;
	// bl 0x82a11f80
	ctx.lr = 0x82D20694;
	sub_82A11F80(ctx, base);
loc_82D20694:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,13460
	ctx.r5.s64 = ctx.r11.s64 + 13460;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D206A8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d206c4
	if (!cr6.eq) goto loc_82D206C4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,78
	ctx.r3.s64 = 78;
	// bl 0x82391228
	ctx.lr = 0x82D206C0;
	sub_82391228(ctx, base);
	// stw r3,944(r20)
	PPC_STORE_U32(ctx.r20.u32 + 944, ctx.r3.u32);
loc_82D206C4:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-17848
	ctx.r5.s64 = ctx.r11.s64 + -17848;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D206D8;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d206ec
	if (!cr6.eq) goto loc_82D206EC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,948(r20)
	PPC_STORE_U32(ctx.r20.u32 + 948, ctx.r11.u32);
loc_82D206EC:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-29480
	ctx.r5.s64 = ctx.r11.s64 + -29480;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20700;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20714
	if (!cr6.eq) goto loc_82D20714;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,956(r20)
	PPC_STORE_U32(ctx.r20.u32 + 956, ctx.r11.u32);
loc_82D20714:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22904
	ctx.r5.s64 = ctx.r11.s64 + 22904;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20728;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2073c
	if (!cr6.eq) goto loc_82D2073C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,960(r20)
	PPC_STORE_U32(ctx.r20.u32 + 960, ctx.r11.u32);
loc_82D2073C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-31592
	ctx.r5.s64 = ctx.r11.s64 + -31592;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20750;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20764
	if (!cr6.eq) goto loc_82D20764;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,964(r20)
	PPC_STORE_U32(ctx.r20.u32 + 964, ctx.r11.u32);
loc_82D20764:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,22892
	ctx.r5.s64 = ctx.r11.s64 + 22892;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20778;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20794
	if (!cr6.eq) goto loc_82D20794;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D20790;
	sub_82391228(ctx, base);
	// stw r3,968(r20)
	PPC_STORE_U32(ctx.r20.u32 + 968, ctx.r3.u32);
loc_82D20794:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
	// addi r28,r20,972
	ctx.r28.s64 = ctx.r20.s64 + 972;
	// addi r30,r11,22880
	ctx.r30.s64 = ctx.r11.s64 + 22880;
	// addi r29,r10,11924
	ctx.r29.s64 = ctx.r10.s64 + 11924;
loc_82D207AC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x823602a8
	ctx.lr = 0x82D207BC;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x823628a0
	ctx.lr = 0x82D207C8;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239b920
	ctx.lr = 0x82D207D0;
	sub_8239B920(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D207D8;
	sub_823628A0(ctx, base);
	// addi r4,r1,708
	ctx.r4.s64 = ctx.r1.s64 + 708;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82360e18
	ctx.lr = 0x82D207E4;
	sub_82360E18(ctx, base);
	// lwz r11,276(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lwz r5,256(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d207f8
	if (!cr6.lt) goto loc_82D207F8;
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
loc_82D207F8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20804;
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
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D20824;
	sub_821BABE8(ctx, base);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82d20834
	if (cr0.eq) goto loc_82D20834;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_82D20834:
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x8235fda0
	ctx.lr = 0x82D2083C;
	sub_8235FDA0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// blt cr6,0x82d207ac
	if (cr6.lt) goto loc_82D207AC;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,13012
	ctx.r5.s64 = ctx.r11.s64 + 13012;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20860;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20890
	if (!cr6.eq) goto loc_82D20890;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r18,1008(r20)
	PPC_STORE_U8(ctx.r20.u32 + 1008, ctx.r18.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20884
	if (!cr6.lt) goto loc_82D20884;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20884:
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r20,992
	ctx.r3.s64 = ctx.r20.s64 + 992;
	// bl 0x82a11f80
	ctx.lr = 0x82D20890;
	sub_82A11F80(ctx, base);
loc_82D20890:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,12940
	ctx.r5.s64 = ctx.r11.s64 + 12940;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D208A4;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d208d4
	if (!cr6.eq) goto loc_82D208D4;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r18,1025(r20)
	PPC_STORE_U8(ctx.r20.u32 + 1025, ctx.r18.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d208c8
	if (!cr6.lt) goto loc_82D208C8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D208C8:
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r20,1009
	ctx.r3.s64 = ctx.r20.s64 + 1009;
	// bl 0x82a11f80
	ctx.lr = 0x82D208D4;
	sub_82A11F80(ctx, base);
loc_82D208D4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,22864
	ctx.r5.s64 = ctx.r11.s64 + 22864;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D208E8;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d208fc
	if (!cr6.eq) goto loc_82D208FC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,1028(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1028, ctx.r11.u32);
loc_82D208FC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,-17940
	ctx.r5.s64 = ctx.r11.s64 + -17940;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D20910;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20924
	if (!cr6.eq) goto loc_82D20924;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,1032(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1032, ctx.r11.u32);
loc_82D20924:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,13448
	ctx.r5.s64 = ctx.r11.s64 + 13448;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20938;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20964
	if (!cr6.eq) goto loc_82D20964;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20958
	if (!cr6.lt) goto loc_82D20958;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20958:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82391160
	ctx.lr = 0x82D20960;
	sub_82391160(ctx, base);
	// stw r3,1036(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1036, ctx.r3.u32);
loc_82D20964:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,14224
	ctx.r5.s64 = ctx.r11.s64 + 14224;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20978;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20994
	if (!cr6.eq) goto loc_82D20994;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D20990;
	sub_82391228(ctx, base);
	// stw r3,1040(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1040, ctx.r3.u32);
loc_82D20994:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r31,r11,-17928
	ctx.r31.s64 = ctx.r11.s64 + -17928;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D209AC;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20acc
	if (!cr6.eq) goto loc_82D20ACC;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82D209D0;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82D209DC;
	sub_821BA028(ctx, base);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// addi r9,r9,22848
	ctx.r9.s64 = ctx.r9.s64 + 22848;
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// addi r8,r1,204
	ctx.r8.s64 = ctx.r1.s64 + 204;
	// stw r10,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r10.u32);
	// addi r7,r1,124
	ctx.r7.s64 = ctx.r1.s64 + 124;
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// addi r10,r1,320
	ctx.r10.s64 = ctx.r1.s64 + 320;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r7,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r7.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r10,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// addi r7,r1,220
	ctx.r7.s64 = ctx.r1.s64 + 220;
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// addi r10,r9,22832
	ctx.r10.s64 = ctx.r9.s64 + 22832;
	// stw r18,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r18.u32);
	// addi r9,r1,352
	ctx.r9.s64 = ctx.r1.s64 + 352;
	// addi r8,r1,228
	ctx.r8.s64 = ctx.r1.s64 + 228;
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// stw r10,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r10.u32);
	// stw r9,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r9.u32);
	// stw r18,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r18.u32);
	// stw r18,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r18.u32);
	// stw r18,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r18.u32);
	// stw r18,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r18.u32);
	// stw r18,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r18.u32);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20a60
	if (!cr6.lt) goto loc_82D20A60;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20A60:
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82922260
	ctx.lr = 0x82D20A68;
	sub_82922260(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82922ea8
	ctx.lr = 0x82D20A74;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d20aa4
	if (cr0.eq) goto loc_82D20AA4;
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// li r3,46
	ctx.r3.s64 = 46;
	// stw r11,1044(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1044, ctx.r11.u32);
	// bl 0x82391228
	ctx.lr = 0x82D20A90;
	sub_82391228(ctx, base);
	// stw r3,1048(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1048, ctx.r3.u32);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82391228
	ctx.lr = 0x82D20AA0;
	sub_82391228(ctx, base);
	// stw r3,1052(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1052, ctx.r3.u32);
loc_82D20AA4:
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82922350
	ctx.lr = 0x82D20AAC;
	sub_82922350(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82D20ABC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82D20ACC;
	sub_821BABE8(ctx, base);
loc_82D20ACC:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-29868
	ctx.r5.s64 = ctx.r11.s64 + -29868;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20AE0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20b3c
	if (!cr6.eq) goto loc_82D20B3C;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20b00
	if (!cr6.lt) goto loc_82D20B00;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20B00:
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82cb1910
	ctx.lr = 0x82D20B08;
	sub_82CB1910(ctx, base);
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// stb r18,1200(r20)
	PPC_STORE_U8(ctx.r20.u32 + 1200, ctx.r18.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20b20
	if (!cr6.lt) goto loc_82D20B20;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82D20B20:
	// li r5,144
	ctx.r5.s64 = 144;
	// addi r3,r20,1056
	ctx.r3.s64 = ctx.r20.s64 + 1056;
	// bl 0x82a11f80
	ctx.lr = 0x82D20B2C;
	sub_82A11F80(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82D20B3C;
	sub_821BABE8(ctx, base);
loc_82D20B3C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,22144
	ctx.r5.s64 = ctx.r11.s64 + 22144;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D20B50;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20b64
	if (!cr6.eq) goto loc_82D20B64;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// sth r11,1202(r20)
	PPC_STORE_U16(ctx.r20.u32 + 1202, ctx.r11.u16);
loc_82D20B64:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,-17780
	ctx.r5.s64 = ctx.r11.s64 + -17780;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D20B78;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20b8c
	if (!cr6.eq) goto loc_82D20B8C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,1204(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1204, ctx.r11.u32);
loc_82D20B8C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,22096
	ctx.r5.s64 = ctx.r11.s64 + 22096;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D20BA0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20bb4
	if (!cr6.eq) goto loc_82D20BB4;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,1208(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1208, ctx.r11.u32);
loc_82D20BB4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,22160
	ctx.r5.s64 = ctx.r11.s64 + 22160;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20BC8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20bf4
	if (!cr6.eq) goto loc_82D20BF4;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20be8
	if (!cr6.lt) goto loc_82D20BE8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20BE8:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82391160
	ctx.lr = 0x82D20BF0;
	sub_82391160(ctx, base);
	// stw r3,1212(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1212, ctx.r3.u32);
loc_82D20BF4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,-29700
	ctx.r5.s64 = ctx.r11.s64 + -29700;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D20C08;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20c1c
	if (!cr6.eq) goto loc_82D20C1C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,1216(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1216, ctx.r11.u32);
loc_82D20C1C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,22820
	ctx.r5.s64 = ctx.r11.s64 + 22820;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D20C30;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20c44
	if (!cr6.eq) goto loc_82D20C44;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,1220(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1220, ctx.r11.u32);
loc_82D20C44:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,22808
	ctx.r5.s64 = ctx.r11.s64 + 22808;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D20C58;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20c6c
	if (!cr6.eq) goto loc_82D20C6C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,1224(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1224, ctx.r11.u32);
loc_82D20C6C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,22796
	ctx.r5.s64 = ctx.r11.s64 + 22796;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D20C80;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20c94
	if (!cr6.eq) goto loc_82D20C94;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,1228(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1228, ctx.r11.u32);
loc_82D20C94:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22780
	ctx.r5.s64 = ctx.r11.s64 + 22780;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20CA8;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20cbc
	if (!cr6.eq) goto loc_82D20CBC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,1232(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1232, ctx.r11.u32);
loc_82D20CBC:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22760
	ctx.r5.s64 = ctx.r11.s64 + 22760;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20CD0;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20ce4
	if (!cr6.eq) goto loc_82D20CE4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,1236(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1236, ctx.r11.u32);
loc_82D20CE4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22752
	ctx.r5.s64 = ctx.r11.s64 + 22752;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20CF8;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20d0c
	if (!cr6.eq) goto loc_82D20D0C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,1240(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1240, ctx.r11.u32);
loc_82D20D0C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,22740
	ctx.r5.s64 = ctx.r11.s64 + 22740;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20D20;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20d34
	if (!cr6.eq) goto loc_82D20D34;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,1244(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1244, ctx.r11.u32);
loc_82D20D34:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,15388
	ctx.r5.s64 = ctx.r11.s64 + 15388;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D20D48;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d20d5c
	if (!cr6.eq) goto loc_82D20D5C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,1248(r20)
	PPC_STORE_U32(ctx.r20.u32 + 1248, ctx.r11.u32);
loc_82D20D5C:
	// lwz r11,1248(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1248);
	// mr r21,r18
	ctx.r21.u64 = ctx.r18.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d21140
	if (!cr6.gt) goto loc_82D21140;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r3,-32249
	ctx.r3.s64 = -2113470464;
	// addi r28,r20,1384
	ctx.r28.s64 = ctx.r20.s64 + 1384;
	// addi r27,r11,22728
	ctx.r27.s64 = ctx.r11.s64 + 22728;
	// addi r26,r10,22716
	ctx.r26.s64 = ctx.r10.s64 + 22716;
	// addi r25,r9,22704
	ctx.r25.s64 = ctx.r9.s64 + 22704;
	// addi r24,r8,22684
	ctx.r24.s64 = ctx.r8.s64 + 22684;
	// addi r23,r7,-29856
	ctx.r23.s64 = ctx.r7.s64 + -29856;
	// addi r22,r6,-30892
	ctx.r22.s64 = ctx.r6.s64 + -30892;
	// addi r31,r5,-30592
	ctx.r31.s64 = ctx.r5.s64 + -30592;
	// addi r30,r4,22692
	ctx.r30.s64 = ctx.r4.s64 + 22692;
	// addi r29,r3,13296
	ctx.r29.s64 = ctx.r3.s64 + 13296;
loc_82D20DB8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x823602a8
	ctx.lr = 0x82D20DC8;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x823628a0
	ctx.lr = 0x82D20DD4;
	sub_823628A0(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x8239b920
	ctx.lr = 0x82D20DDC;
	sub_8239B920(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D20DE4;
	sub_823628A0(ctx, base);
	// addi r4,r1,868
	ctx.r4.s64 = ctx.r1.s64 + 868;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82360e18
	ctx.lr = 0x82D20DF0;
	sub_82360E18(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x8233af10
	ctx.lr = 0x82D20E00;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d20e14
	if (cr6.lt) goto loc_82D20E14;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d20e18
	goto loc_82D20E18;
loc_82D20E14:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D20E18:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20E24;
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
	// rlwinm r17,r11,27,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D20E44;
	sub_821BABE8(ctx, base);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq 0x82d20e70
	if (cr0.eq) goto loc_82D20E70;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r18,-36(r28)
	PPC_STORE_U8(ctx.r28.u32 + -36, ctx.r18.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20e64
	if (!cr6.lt) goto loc_82D20E64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20E64:
	// li r5,96
	ctx.r5.s64 = 96;
	// addi r3,r28,-132
	ctx.r3.s64 = ctx.r28.s64 + -132;
	// bl 0x82a11f80
	ctx.lr = 0x82D20E70;
	sub_82A11F80(ctx, base);
loc_82D20E70:
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x8233af10
	ctx.lr = 0x82D20E80;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d20e94
	if (cr6.lt) goto loc_82D20E94;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d20e98
	goto loc_82D20E98;
loc_82D20E94:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D20E98:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20EA4;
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
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// rlwinm r17,r11,27,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D20EC4;
	sub_821BABE8(ctx, base);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq 0x82d20eec
	if (cr0.eq) goto loc_82D20EEC;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20ee0
	if (!cr6.lt) goto loc_82D20EE0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20EE0:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391160
	ctx.lr = 0x82D20EE8;
	sub_82391160(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
loc_82D20EEC:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x8233af10
	ctx.lr = 0x82D20EFC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d20f10
	if (cr6.lt) goto loc_82D20F10;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d20f14
	goto loc_82D20F14;
loc_82D20F10:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D20F14:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20F20;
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
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// rlwinm r17,r11,27,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D20F40;
	sub_821BABE8(ctx, base);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq 0x82d20f6c
	if (cr0.eq) goto loc_82D20F6C;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r18,-3(r28)
	PPC_STORE_U8(ctx.r28.u32 + -3, ctx.r18.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20f60
	if (!cr6.lt) goto loc_82D20F60;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20F60:
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r28,-35
	ctx.r3.s64 = ctx.r28.s64 + -35;
	// bl 0x82a11f80
	ctx.lr = 0x82D20F6C;
	sub_82A11F80(ctx, base);
loc_82D20F6C:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x8233af10
	ctx.lr = 0x82D20F7C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d20f90
	if (cr6.lt) goto loc_82D20F90;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d20f94
	goto loc_82D20F94;
loc_82D20F90:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D20F94:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D20FA0;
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
	// rlwinm r17,r11,27,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D20FC0;
	sub_821BABE8(ctx, base);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq 0x82d20fe8
	if (cr0.eq) goto loc_82D20FE8;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d20fdc
	if (!cr6.lt) goto loc_82D20FDC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D20FDC:
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82391160
	ctx.lr = 0x82D20FE4;
	sub_82391160(ctx, base);
	// stw r3,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r3.u32);
loc_82D20FE8:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x8233af10
	ctx.lr = 0x82D20FF8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d2100c
	if (cr6.lt) goto loc_82D2100C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d21010
	goto loc_82D21010;
loc_82D2100C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D21010:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D2101C;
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
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// rlwinm r17,r11,27,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D2103C;
	sub_821BABE8(ctx, base);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq 0x82d2104c
	if (cr0.eq) goto loc_82D2104C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r11.u32);
loc_82D2104C:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x8233af10
	ctx.lr = 0x82D2105C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d21070
	if (cr6.lt) goto loc_82D21070;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d21074
	goto loc_82D21074;
loc_82D21070:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D21074:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D21080;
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
	// rlwinm r17,r11,27,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D210A0;
	sub_821BABE8(ctx, base);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq 0x82d210b0
	if (cr0.eq) goto loc_82D210B0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r11.u32);
loc_82D210B0:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x8233af10
	ctx.lr = 0x82D210C0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d210d4
	if (cr6.lt) goto loc_82D210D4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d210d8
	goto loc_82D210D8;
loc_82D210D4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D210D8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D210E4;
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
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// rlwinm r17,r11,27,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D21104;
	sub_821BABE8(ctx, base);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq 0x82d21114
	if (cr0.eq) goto loc_82D21114;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
loc_82D21114:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D21124;
	sub_821BABE8(ctx, base);
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x8235fda0
	ctx.lr = 0x82D2112C;
	sub_8235FDA0(ctx, base);
	// lwz r11,1248(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1248);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r28,r28,152
	ctx.r28.s64 = ctx.r28.s64 + 152;
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d20db8
	if (cr6.lt) goto loc_82D20DB8;
loc_82D21140:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922350
	ctx.lr = 0x82D21148;
	sub_82922350(ctx, base);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D21150;
	sub_821B0060(ctx, base);
loc_82D21150:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D21160;
	sub_821BABE8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D21168"))) PPC_WEAK_FUNC(sub_82D21168);
PPC_FUNC_IMPL(__imp__sub_82D21168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D21170;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d21320
	if (cr6.eq) goto loc_82D21320;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d212d0
	if (cr6.eq) goto loc_82D212D0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d21228
	if (cr6.eq) goto loc_82D21228;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d211b8
	if (cr6.eq) goto loc_82D211B8;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d21330
	if (!cr6.eq) goto loc_82D21330;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d21330
	goto loc_82D21330;
loc_82D211B8:
	// bl 0x82391638
	ctx.lr = 0x82D211BC;
	sub_82391638(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d21330
	if (!cr0.eq) goto loc_82D21330;
	// bl 0x82391680
	ctx.lr = 0x82D211C8;
	sub_82391680(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d211e4
	if (cr0.eq) goto loc_82D211E4;
	// bl 0x823916f0
	ctx.lr = 0x82D211D4;
	sub_823916F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb68c0
	ctx.lr = 0x82D211E0;
	sub_82CB68C0(ctx, base);
	// b 0x82d2121c
	goto loc_82D2121C;
loc_82D211E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D211F4;
	sub_821BABE8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb6870
	ctx.lr = 0x82D21200;
	sub_82CB6870(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d201f0
	ctx.lr = 0x82D2120C;
	sub_82D201F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D2121C;
	sub_821BABE8(ctx, base);
loc_82D2121C:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d21324
	goto loc_82D21324;
loc_82D21228:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D21238;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D21244;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d21260
	if (!cr0.eq) goto loc_82D21260;
loc_82D2124C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D2125C;
	sub_821BABE8(ctx, base);
	// b 0x82d21330
	goto loc_82D21330;
loc_82D21260:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D2126C;
	sub_82CB6870(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8221ef40
	ctx.lr = 0x82D21278;
	sub_8221EF40(ctx, base);
	// bl 0x82cc2910
	ctx.lr = 0x82D2127C;
	sub_82CC2910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2128c
	if (cr0.eq) goto loc_82D2128C;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d212c0
	goto loc_82D212C0;
loc_82D2128C:
	// bl 0x82391680
	ctx.lr = 0x82D21290;
	sub_82391680(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d212ac
	if (cr0.eq) goto loc_82D212AC;
	// bl 0x823916f0
	ctx.lr = 0x82D2129C;
	sub_823916F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb68c0
	ctx.lr = 0x82D212A8;
	sub_82CB68C0(ctx, base);
	// b 0x82d212b8
	goto loc_82D212B8;
loc_82D212AC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d201f0
	ctx.lr = 0x82D212B8;
	sub_82D201F0(ctx, base);
loc_82D212B8:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
loc_82D212C0:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D212C8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d2124c
	goto loc_82D2124C;
loc_82D212D0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D212E4;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D212F0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,384(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// bl 0x82cb8b08
	ctx.lr = 0x82D21304;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24012
	ctx.r4.s64 = ctx.r11.s64 + 24012;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D21314;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82d21324
	goto loc_82D21324;
loc_82D21320:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D21324:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D2132C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D21330:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2133C"))) PPC_WEAK_FUNC(sub_82D2133C);
PPC_FUNC_IMPL(__imp__sub_82D2133C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D21340"))) PPC_WEAK_FUNC(sub_82D21340);
PPC_FUNC_IMPL(__imp__sub_82D21340) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// std r4,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r4.u64);
	// li r10,6
	ctx.r10.s64 = 6;
	// std r5,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r5.u64);
	// li r11,0
	ctx.r11.s64 = 0;
	// std r6,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r6.u64);
	// addi r9,r3,4
	ctx.r9.s64 = ctx.r3.s64 + 4;
	// lbz r7,42(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 42);
	// lwz r6,44(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 44);
	// lwz r5,48(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 48);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r8,32(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 32);
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stb r7,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r7.u8);
	// stw r6,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// stw r5,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
loc_82D2137C:
	// addi r10,r1,36
	ctx.r10.s64 = ctx.r1.s64 + 36;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d2137c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D2137C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D21394"))) PPC_WEAK_FUNC(sub_82D21394);
PPC_FUNC_IMPL(__imp__sub_82D21394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D21398"))) PPC_WEAK_FUNC(sub_82D21398);
PPC_FUNC_IMPL(__imp__sub_82D21398) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ddf910
	ctx.lr = 0x82D213C0;
	sub_82DDF910(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D213E4"))) PPC_WEAK_FUNC(sub_82D213E4);
PPC_FUNC_IMPL(__imp__sub_82D213E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D213E8"))) PPC_WEAK_FUNC(sub_82D213E8);
PPC_FUNC_IMPL(__imp__sub_82D213E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r3,16(r1)
	PPC_STORE_U64(ctx.r1.u32 + 16, ctx.r3.u64);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// ble cr6,0x82d21408
	if (!cr6.gt) goto loc_82D21408;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_82D21408:
	// lwz r11,20(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d21418
	if (!cr6.gt) goto loc_82D21418;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_82D21418:
	// lwz r11,24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d21428
	if (!cr6.gt) goto loc_82D21428;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_82D21428:
	// lwz r11,28(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2143C"))) PPC_WEAK_FUNC(sub_82D2143C);
PPC_FUNC_IMPL(__imp__sub_82D2143C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D21440"))) PPC_WEAK_FUNC(sub_82D21440);
PPC_FUNC_IMPL(__imp__sub_82D21440) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d21468
	if (!cr0.eq) goto loc_82D21468;
loc_82D21460:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d2148c
	goto loc_82D2148C;
loc_82D21468:
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r10,4096
	cr6.compare<uint32_t>(ctx.r10.u32, 4096, xer);
	// bne cr6,0x82d21480
	if (!cr6.eq) goto loc_82D21480;
	// bl 0x8228d370
	ctx.lr = 0x82D21478;
	sub_8228D370(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// b 0x82d21460
	goto loc_82D21460;
loc_82D21480:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82281d68
	ctx.lr = 0x82D2148C;
	sub_82281D68(ctx, base);
loc_82D2148C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2149C"))) PPC_WEAK_FUNC(sub_82D2149C);
PPC_FUNC_IMPL(__imp__sub_82D2149C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D214A0"))) PPC_WEAK_FUNC(sub_82D214A0);
PPC_FUNC_IMPL(__imp__sub_82D214A0) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d214c8
	if (!cr0.eq) goto loc_82D214C8;
loc_82D214C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d214ec
	goto loc_82D214EC;
loc_82D214C8:
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r10,4096
	cr6.compare<uint32_t>(ctx.r10.u32, 4096, xer);
	// bne cr6,0x82d214e0
	if (!cr6.eq) goto loc_82D214E0;
	// bl 0x8228d370
	ctx.lr = 0x82D214D8;
	sub_8228D370(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// b 0x82d214c0
	goto loc_82D214C0;
loc_82D214E0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82282000
	ctx.lr = 0x82D214EC;
	sub_82282000(ctx, base);
loc_82D214EC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D214FC"))) PPC_WEAK_FUNC(sub_82D214FC);
PPC_FUNC_IMPL(__imp__sub_82D214FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D21500"))) PPC_WEAK_FUNC(sub_82D21500);
PPC_FUNC_IMPL(__imp__sub_82D21500) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,10
	cr6.compare<uint32_t>(ctx.r3.u32, 10, xer);
	// bgt cr6,0x82d21580
	if (cr6.gt) goto loc_82D21580;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,23056
	ctx.r12.s64 = ctx.r12.s64 + 23056;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32046
	ctx.r12.s64 = -2100166656;
	// nop 
	// addi r12,r12,5424
	ctx.r12.s64 = ctx.r12.s64 + 5424;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82D21530;
	case 1:
		goto loc_82D21538;
	case 2:
		goto loc_82D21540;
	case 3:
		goto loc_82D21548;
	case 4:
		goto loc_82D21550;
	case 5:
		goto loc_82D21558;
	case 6:
		goto loc_82D21560;
	case 7:
		goto loc_82D21568;
	case 8:
		goto loc_82D21570;
	case 9:
		goto loc_82D21578;
	case 10:
		goto loc_82D21580;
	default:
		return;
	}
loc_82D21530:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D21538:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82D21540:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82D21548:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82D21550:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82D21558:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82D21560:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82D21568:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82D21570:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82D21578:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82D21580:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D21588"))) PPC_WEAK_FUNC(sub_82D21588);
PPC_FUNC_IMPL(__imp__sub_82D21588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d215c0
	if (cr6.eq) goto loc_82D215C0;
	// lwz r9,216(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 216);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82d215c0
	if (!cr6.gt) goto loc_82D215C0;
	// addi r11,r4,224
	ctx.r11.s64 = ctx.r4.s64 + 224;
loc_82D215A4:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x82d215c8
	if (cr6.eq) goto loc_82D215C8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,320
	ctx.r11.s64 = ctx.r11.s64 + 320;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82d215a4
	if (cr6.lt) goto loc_82D215A4;
loc_82D215C0:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82D215C8:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D215D0"))) PPC_WEAK_FUNC(sub_82D215D0);
PPC_FUNC_IMPL(__imp__sub_82D215D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,123
	cr6.compare<uint32_t>(ctx.r3.u32, 123, xer);
	// bgt cr6,0x82d219d0
	if (cr6.gt) goto loc_82D219D0;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,23072
	ctx.r12.s64 = ctx.r12.s64 + 23072;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32046
	ctx.r12.s64 = -2100166656;
	// nop 
	// addi r12,r12,5632
	ctx.r12.s64 = ctx.r12.s64 + 5632;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82D21600;
	case 1:
		goto loc_82D21608;
	case 2:
		goto loc_82D21610;
	case 3:
		goto loc_82D21618;
	case 4:
		goto loc_82D21620;
	case 5:
		goto loc_82D21628;
	case 6:
		goto loc_82D219D0;
	case 7:
		goto loc_82D21630;
	case 8:
		goto loc_82D21638;
	case 9:
		goto loc_82D21640;
	case 10:
		goto loc_82D21648;
	case 11:
		goto loc_82D21650;
	case 12:
		goto loc_82D21658;
	case 13:
		goto loc_82D21660;
	case 14:
		goto loc_82D21668;
	case 15:
		goto loc_82D21670;
	case 16:
		goto loc_82D21678;
	case 17:
		goto loc_82D21680;
	case 18:
		goto loc_82D21688;
	case 19:
		goto loc_82D21690;
	case 20:
		goto loc_82D21698;
	case 21:
		goto loc_82D216A0;
	case 22:
		goto loc_82D216A8;
	case 23:
		goto loc_82D219D0;
	case 24:
		goto loc_82D216B0;
	case 25:
		goto loc_82D216B8;
	case 26:
		goto loc_82D216C0;
	case 27:
		goto loc_82D216C8;
	case 28:
		goto loc_82D216D0;
	case 29:
		goto loc_82D216D8;
	case 30:
		goto loc_82D216E0;
	case 31:
		goto loc_82D216E8;
	case 32:
		goto loc_82D216F0;
	case 33:
		goto loc_82D216F8;
	case 34:
		goto loc_82D21700;
	case 35:
		goto loc_82D21708;
	case 36:
		goto loc_82D21710;
	case 37:
		goto loc_82D21718;
	case 38:
		goto loc_82D21720;
	case 39:
		goto loc_82D21728;
	case 40:
		goto loc_82D21730;
	case 41:
		goto loc_82D21738;
	case 42:
		goto loc_82D21740;
	case 43:
		goto loc_82D21748;
	case 44:
		goto loc_82D21750;
	case 45:
		goto loc_82D21758;
	case 46:
		goto loc_82D21760;
	case 47:
		goto loc_82D21768;
	case 48:
		goto loc_82D21770;
	case 49:
		goto loc_82D21778;
	case 50:
		goto loc_82D21780;
	case 51:
		goto loc_82D21788;
	case 52:
		goto loc_82D21790;
	case 53:
		goto loc_82D21798;
	case 54:
		goto loc_82D217A0;
	case 55:
		goto loc_82D217A8;
	case 56:
		goto loc_82D217B0;
	case 57:
		goto loc_82D217B8;
	case 58:
		goto loc_82D217C0;
	case 59:
		goto loc_82D217C8;
	case 60:
		goto loc_82D217D0;
	case 61:
		goto loc_82D217D8;
	case 62:
		goto loc_82D217E0;
	case 63:
		goto loc_82D217E8;
	case 64:
		goto loc_82D217F0;
	case 65:
		goto loc_82D217F8;
	case 66:
		goto loc_82D21800;
	case 67:
		goto loc_82D21808;
	case 68:
		goto loc_82D21810;
	case 69:
		goto loc_82D21818;
	case 70:
		goto loc_82D21820;
	case 71:
		goto loc_82D21828;
	case 72:
		goto loc_82D21830;
	case 73:
		goto loc_82D21838;
	case 74:
		goto loc_82D21840;
	case 75:
		goto loc_82D21848;
	case 76:
		goto loc_82D21850;
	case 77:
		goto loc_82D21858;
	case 78:
		goto loc_82D21860;
	case 79:
		goto loc_82D21868;
	case 80:
		goto loc_82D21870;
	case 81:
		goto loc_82D21878;
	case 82:
		goto loc_82D21880;
	case 83:
		goto loc_82D21888;
	case 84:
		goto loc_82D21890;
	case 85:
		goto loc_82D21898;
	case 86:
		goto loc_82D218A0;
	case 87:
		goto loc_82D218A8;
	case 88:
		goto loc_82D218B0;
	case 89:
		goto loc_82D218B8;
	case 90:
		goto loc_82D218C0;
	case 91:
		goto loc_82D218C8;
	case 92:
		goto loc_82D218D0;
	case 93:
		goto loc_82D218D8;
	case 94:
		goto loc_82D218E0;
	case 95:
		goto loc_82D218E8;
	case 96:
		goto loc_82D218F0;
	case 97:
		goto loc_82D218F8;
	case 98:
		goto loc_82D21900;
	case 99:
		goto loc_82D21908;
	case 100:
		goto loc_82D21910;
	case 101:
		goto loc_82D21918;
	case 102:
		goto loc_82D21920;
	case 103:
		goto loc_82D21928;
	case 104:
		goto loc_82D21930;
	case 105:
		goto loc_82D21938;
	case 106:
		goto loc_82D21940;
	case 107:
		goto loc_82D21948;
	case 108:
		goto loc_82D21950;
	case 109:
		goto loc_82D21958;
	case 110:
		goto loc_82D21960;
	case 111:
		goto loc_82D21968;
	case 112:
		goto loc_82D21970;
	case 113:
		goto loc_82D21978;
	case 114:
		goto loc_82D21980;
	case 115:
		goto loc_82D21988;
	case 116:
		goto loc_82D21990;
	case 117:
		goto loc_82D21998;
	case 118:
		goto loc_82D219A0;
	case 119:
		goto loc_82D219A8;
	case 120:
		goto loc_82D219B0;
	case 121:
		goto loc_82D219B8;
	case 122:
		goto loc_82D219C0;
	case 123:
		goto loc_82D219C8;
	default:
		return;
	}
loc_82D21600:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D21608:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82D21610:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82D21618:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82D21620:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82D21628:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82D21630:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82D21638:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82D21640:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82D21648:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82D21650:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82D21658:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82D21660:
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_82D21668:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_82D21670:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_82D21678:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_82D21680:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_82D21688:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_82D21690:
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_82D21698:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_82D216A0:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
loc_82D216A8:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
loc_82D216B0:
	// li r3,24
	ctx.r3.s64 = 24;
	// blr 
	return;
loc_82D216B8:
	// li r3,25
	ctx.r3.s64 = 25;
	// blr 
	return;
loc_82D216C0:
	// li r3,26
	ctx.r3.s64 = 26;
	// blr 
	return;
loc_82D216C8:
	// li r3,27
	ctx.r3.s64 = 27;
	// blr 
	return;
loc_82D216D0:
	// li r3,28
	ctx.r3.s64 = 28;
	// blr 
	return;
loc_82D216D8:
	// li r3,29
	ctx.r3.s64 = 29;
	// blr 
	return;
loc_82D216E0:
	// li r3,30
	ctx.r3.s64 = 30;
	// blr 
	return;
loc_82D216E8:
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_82D216F0:
	// li r3,32
	ctx.r3.s64 = 32;
	// blr 
	return;
loc_82D216F8:
	// li r3,33
	ctx.r3.s64 = 33;
	// blr 
	return;
loc_82D21700:
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_82D21708:
	// li r3,35
	ctx.r3.s64 = 35;
	// blr 
	return;
loc_82D21710:
	// li r3,36
	ctx.r3.s64 = 36;
	// blr 
	return;
loc_82D21718:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82D21720:
	// li r3,38
	ctx.r3.s64 = 38;
	// blr 
	return;
loc_82D21728:
	// li r3,39
	ctx.r3.s64 = 39;
	// blr 
	return;
loc_82D21730:
	// li r3,40
	ctx.r3.s64 = 40;
	// blr 
	return;
loc_82D21738:
	// li r3,41
	ctx.r3.s64 = 41;
	// blr 
	return;
loc_82D21740:
	// li r3,42
	ctx.r3.s64 = 42;
	// blr 
	return;
loc_82D21748:
	// li r3,43
	ctx.r3.s64 = 43;
	// blr 
	return;
loc_82D21750:
	// li r3,44
	ctx.r3.s64 = 44;
	// blr 
	return;
loc_82D21758:
	// li r3,45
	ctx.r3.s64 = 45;
	// blr 
	return;
loc_82D21760:
	// li r3,46
	ctx.r3.s64 = 46;
	// blr 
	return;
loc_82D21768:
	// li r3,47
	ctx.r3.s64 = 47;
	// blr 
	return;
loc_82D21770:
	// li r3,48
	ctx.r3.s64 = 48;
	// blr 
	return;
loc_82D21778:
	// li r3,49
	ctx.r3.s64 = 49;
	// blr 
	return;
loc_82D21780:
	// li r3,50
	ctx.r3.s64 = 50;
	// blr 
	return;
loc_82D21788:
	// li r3,51
	ctx.r3.s64 = 51;
	// blr 
	return;
loc_82D21790:
	// li r3,52
	ctx.r3.s64 = 52;
	// blr 
	return;
loc_82D21798:
	// li r3,53
	ctx.r3.s64 = 53;
	// blr 
	return;
loc_82D217A0:
	// li r3,54
	ctx.r3.s64 = 54;
	// blr 
	return;
loc_82D217A8:
	// li r3,55
	ctx.r3.s64 = 55;
	// blr 
	return;
loc_82D217B0:
	// li r3,56
	ctx.r3.s64 = 56;
	// blr 
	return;
loc_82D217B8:
	// li r3,57
	ctx.r3.s64 = 57;
	// blr 
	return;
loc_82D217C0:
	// li r3,58
	ctx.r3.s64 = 58;
	// blr 
	return;
loc_82D217C8:
	// li r3,59
	ctx.r3.s64 = 59;
	// blr 
	return;
loc_82D217D0:
	// li r3,60
	ctx.r3.s64 = 60;
	// blr 
	return;
loc_82D217D8:
	// li r3,61
	ctx.r3.s64 = 61;
	// blr 
	return;
loc_82D217E0:
	// li r3,62
	ctx.r3.s64 = 62;
	// blr 
	return;
loc_82D217E8:
	// li r3,63
	ctx.r3.s64 = 63;
	// blr 
	return;
loc_82D217F0:
	// li r3,64
	ctx.r3.s64 = 64;
	// blr 
	return;
loc_82D217F8:
	// li r3,65
	ctx.r3.s64 = 65;
	// blr 
	return;
loc_82D21800:
	// li r3,66
	ctx.r3.s64 = 66;
	// blr 
	return;
loc_82D21808:
	// li r3,67
	ctx.r3.s64 = 67;
	// blr 
	return;
loc_82D21810:
	// li r3,68
	ctx.r3.s64 = 68;
	// blr 
	return;
loc_82D21818:
	// li r3,69
	ctx.r3.s64 = 69;
	// blr 
	return;
loc_82D21820:
	// li r3,70
	ctx.r3.s64 = 70;
	// blr 
	return;
loc_82D21828:
	// li r3,71
	ctx.r3.s64 = 71;
	// blr 
	return;
loc_82D21830:
	// li r3,72
	ctx.r3.s64 = 72;
	// blr 
	return;
loc_82D21838:
	// li r3,73
	ctx.r3.s64 = 73;
	// blr 
	return;
loc_82D21840:
	// li r3,74
	ctx.r3.s64 = 74;
	// blr 
	return;
loc_82D21848:
	// li r3,75
	ctx.r3.s64 = 75;
	// blr 
	return;
loc_82D21850:
	// li r3,76
	ctx.r3.s64 = 76;
	// blr 
	return;
loc_82D21858:
	// li r3,77
	ctx.r3.s64 = 77;
	// blr 
	return;
loc_82D21860:
	// li r3,78
	ctx.r3.s64 = 78;
	// blr 
	return;
loc_82D21868:
	// li r3,79
	ctx.r3.s64 = 79;
	// blr 
	return;
loc_82D21870:
	// li r3,80
	ctx.r3.s64 = 80;
	// blr 
	return;
loc_82D21878:
	// li r3,81
	ctx.r3.s64 = 81;
	// blr 
	return;
loc_82D21880:
	// li r3,82
	ctx.r3.s64 = 82;
	// blr 
	return;
loc_82D21888:
	// li r3,83
	ctx.r3.s64 = 83;
	// blr 
	return;
loc_82D21890:
	// li r3,84
	ctx.r3.s64 = 84;
	// blr 
	return;
loc_82D21898:
	// li r3,85
	ctx.r3.s64 = 85;
	// blr 
	return;
loc_82D218A0:
	// li r3,86
	ctx.r3.s64 = 86;
	// blr 
	return;
loc_82D218A8:
	// li r3,87
	ctx.r3.s64 = 87;
	// blr 
	return;
loc_82D218B0:
	// li r3,88
	ctx.r3.s64 = 88;
	// blr 
	return;
loc_82D218B8:
	// li r3,89
	ctx.r3.s64 = 89;
	// blr 
	return;
loc_82D218C0:
	// li r3,90
	ctx.r3.s64 = 90;
	// blr 
	return;
loc_82D218C8:
	// li r3,91
	ctx.r3.s64 = 91;
	// blr 
	return;
loc_82D218D0:
	// li r3,92
	ctx.r3.s64 = 92;
	// blr 
	return;
loc_82D218D8:
	// li r3,93
	ctx.r3.s64 = 93;
	// blr 
	return;
loc_82D218E0:
	// li r3,94
	ctx.r3.s64 = 94;
	// blr 
	return;
loc_82D218E8:
	// li r3,95
	ctx.r3.s64 = 95;
	// blr 
	return;
loc_82D218F0:
	// li r3,96
	ctx.r3.s64 = 96;
	// blr 
	return;
loc_82D218F8:
	// li r3,97
	ctx.r3.s64 = 97;
	// blr 
	return;
loc_82D21900:
	// li r3,98
	ctx.r3.s64 = 98;
	// blr 
	return;
loc_82D21908:
	// li r3,99
	ctx.r3.s64 = 99;
	// blr 
	return;
loc_82D21910:
	// li r3,100
	ctx.r3.s64 = 100;
	// blr 
	return;
loc_82D21918:
	// li r3,101
	ctx.r3.s64 = 101;
	// blr 
	return;
loc_82D21920:
	// li r3,102
	ctx.r3.s64 = 102;
	// blr 
	return;
loc_82D21928:
	// li r3,103
	ctx.r3.s64 = 103;
	// blr 
	return;
loc_82D21930:
	// li r3,104
	ctx.r3.s64 = 104;
	// blr 
	return;
loc_82D21938:
	// li r3,105
	ctx.r3.s64 = 105;
	// blr 
	return;
loc_82D21940:
	// li r3,106
	ctx.r3.s64 = 106;
	// blr 
	return;
loc_82D21948:
	// li r3,107
	ctx.r3.s64 = 107;
	// blr 
	return;
loc_82D21950:
	// li r3,108
	ctx.r3.s64 = 108;
	// blr 
	return;
loc_82D21958:
	// li r3,109
	ctx.r3.s64 = 109;
	// blr 
	return;
loc_82D21960:
	// li r3,110
	ctx.r3.s64 = 110;
	// blr 
	return;
loc_82D21968:
	// li r3,111
	ctx.r3.s64 = 111;
	// blr 
	return;
loc_82D21970:
	// li r3,112
	ctx.r3.s64 = 112;
	// blr 
	return;
loc_82D21978:
	// li r3,113
	ctx.r3.s64 = 113;
	// blr 
	return;
loc_82D21980:
	// li r3,114
	ctx.r3.s64 = 114;
	// blr 
	return;
loc_82D21988:
	// li r3,115
	ctx.r3.s64 = 115;
	// blr 
	return;
loc_82D21990:
	// li r3,116
	ctx.r3.s64 = 116;
	// blr 
	return;
loc_82D21998:
	// li r3,117
	ctx.r3.s64 = 117;
	// blr 
	return;
loc_82D219A0:
	// li r3,118
	ctx.r3.s64 = 118;
	// blr 
	return;
loc_82D219A8:
	// li r3,119
	ctx.r3.s64 = 119;
	// blr 
	return;
loc_82D219B0:
	// li r3,120
	ctx.r3.s64 = 120;
	// blr 
	return;
loc_82D219B8:
	// li r3,121
	ctx.r3.s64 = 121;
	// blr 
	return;
loc_82D219C0:
	// li r3,122
	ctx.r3.s64 = 122;
	// blr 
	return;
loc_82D219C8:
	// li r3,123
	ctx.r3.s64 = 123;
	// blr 
	return;
loc_82D219D0:
	// li r3,124
	ctx.r3.s64 = 124;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D219D8"))) PPC_WEAK_FUNC(sub_82D219D8);
PPC_FUNC_IMPL(__imp__sub_82D219D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,123
	cr6.compare<uint32_t>(ctx.r3.u32, 123, xer);
	// bgt cr6,0x82d21dd8
	if (cr6.gt) goto loc_82D21DD8;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,23200
	ctx.r12.s64 = ctx.r12.s64 + 23200;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32046
	ctx.r12.s64 = -2100166656;
	// nop 
	// addi r12,r12,6664
	ctx.r12.s64 = ctx.r12.s64 + 6664;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82D21A08;
	case 1:
		goto loc_82D21A10;
	case 2:
		goto loc_82D21DD8;
	case 3:
		goto loc_82D21A18;
	case 4:
		goto loc_82D21A20;
	case 5:
		goto loc_82D21A28;
	case 6:
		goto loc_82D21A30;
	case 7:
		goto loc_82D21DD8;
	case 8:
		goto loc_82D21A38;
	case 9:
		goto loc_82D21A40;
	case 10:
		goto loc_82D21A48;
	case 11:
		goto loc_82D21A50;
	case 12:
		goto loc_82D21A58;
	case 13:
		goto loc_82D21A60;
	case 14:
		goto loc_82D21A68;
	case 15:
		goto loc_82D21A70;
	case 16:
		goto loc_82D21A78;
	case 17:
		goto loc_82D21A80;
	case 18:
		goto loc_82D21A88;
	case 19:
		goto loc_82D21A90;
	case 20:
		goto loc_82D21A98;
	case 21:
		goto loc_82D21AA0;
	case 22:
		goto loc_82D21AA8;
	case 23:
		goto loc_82D21AB0;
	case 24:
		goto loc_82D21AB8;
	case 25:
		goto loc_82D21AC0;
	case 26:
		goto loc_82D21AC8;
	case 27:
		goto loc_82D21AD0;
	case 28:
		goto loc_82D21AD8;
	case 29:
		goto loc_82D21AE0;
	case 30:
		goto loc_82D21AE8;
	case 31:
		goto loc_82D21AF0;
	case 32:
		goto loc_82D21AF8;
	case 33:
		goto loc_82D21B00;
	case 34:
		goto loc_82D21B08;
	case 35:
		goto loc_82D21B10;
	case 36:
		goto loc_82D21B18;
	case 37:
		goto loc_82D21B20;
	case 38:
		goto loc_82D21B28;
	case 39:
		goto loc_82D21B30;
	case 40:
		goto loc_82D21B38;
	case 41:
		goto loc_82D21B40;
	case 42:
		goto loc_82D21B48;
	case 43:
		goto loc_82D21B50;
	case 44:
		goto loc_82D21B58;
	case 45:
		goto loc_82D21B60;
	case 46:
		goto loc_82D21B68;
	case 47:
		goto loc_82D21B70;
	case 48:
		goto loc_82D21B78;
	case 49:
		goto loc_82D21B80;
	case 50:
		goto loc_82D21B88;
	case 51:
		goto loc_82D21B90;
	case 52:
		goto loc_82D21B98;
	case 53:
		goto loc_82D21BA0;
	case 54:
		goto loc_82D21BA8;
	case 55:
		goto loc_82D21BB0;
	case 56:
		goto loc_82D21BB8;
	case 57:
		goto loc_82D21BC0;
	case 58:
		goto loc_82D21BC8;
	case 59:
		goto loc_82D21BD0;
	case 60:
		goto loc_82D21BD8;
	case 61:
		goto loc_82D21BE0;
	case 62:
		goto loc_82D21BE8;
	case 63:
		goto loc_82D21BF0;
	case 64:
		goto loc_82D21BF8;
	case 65:
		goto loc_82D21C00;
	case 66:
		goto loc_82D21C08;
	case 67:
		goto loc_82D21C10;
	case 68:
		goto loc_82D21C18;
	case 69:
		goto loc_82D21C20;
	case 70:
		goto loc_82D21C28;
	case 71:
		goto loc_82D21C30;
	case 72:
		goto loc_82D21C38;
	case 73:
		goto loc_82D21C40;
	case 74:
		goto loc_82D21C48;
	case 75:
		goto loc_82D21C50;
	case 76:
		goto loc_82D21C58;
	case 77:
		goto loc_82D21C60;
	case 78:
		goto loc_82D21C68;
	case 79:
		goto loc_82D21C70;
	case 80:
		goto loc_82D21C78;
	case 81:
		goto loc_82D21C80;
	case 82:
		goto loc_82D21C88;
	case 83:
		goto loc_82D21C90;
	case 84:
		goto loc_82D21C98;
	case 85:
		goto loc_82D21CA0;
	case 86:
		goto loc_82D21CA8;
	case 87:
		goto loc_82D21CB0;
	case 88:
		goto loc_82D21CB8;
	case 89:
		goto loc_82D21CC0;
	case 90:
		goto loc_82D21CC8;
	case 91:
		goto loc_82D21CD0;
	case 92:
		goto loc_82D21CD8;
	case 93:
		goto loc_82D21CE0;
	case 94:
		goto loc_82D21CE8;
	case 95:
		goto loc_82D21CF0;
	case 96:
		goto loc_82D21CF8;
	case 97:
		goto loc_82D21D00;
	case 98:
		goto loc_82D21D08;
	case 99:
		goto loc_82D21D10;
	case 100:
		goto loc_82D21D18;
	case 101:
		goto loc_82D21D20;
	case 102:
		goto loc_82D21D28;
	case 103:
		goto loc_82D21D30;
	case 104:
		goto loc_82D21D38;
	case 105:
		goto loc_82D21D40;
	case 106:
		goto loc_82D21D48;
	case 107:
		goto loc_82D21D50;
	case 108:
		goto loc_82D21D58;
	case 109:
		goto loc_82D21D60;
	case 110:
		goto loc_82D21D68;
	case 111:
		goto loc_82D21D70;
	case 112:
		goto loc_82D21D78;
	case 113:
		goto loc_82D21D80;
	case 114:
		goto loc_82D21D88;
	case 115:
		goto loc_82D21D90;
	case 116:
		goto loc_82D21D98;
	case 117:
		goto loc_82D21DA0;
	case 118:
		goto loc_82D21DA8;
	case 119:
		goto loc_82D21DB0;
	case 120:
		goto loc_82D21DB8;
	case 121:
		goto loc_82D21DC0;
	case 122:
		goto loc_82D21DC8;
	case 123:
		goto loc_82D21DD0;
	default:
		return;
	}
loc_82D21A08:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D21A10:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82D21A18:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82D21A20:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82D21A28:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82D21A30:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82D21A38:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82D21A40:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82D21A48:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82D21A50:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82D21A58:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82D21A60:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82D21A68:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82D21A70:
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_82D21A78:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_82D21A80:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_82D21A88:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_82D21A90:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_82D21A98:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_82D21AA0:
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_82D21AA8:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_82D21AB0:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
loc_82D21AB8:
	// li r3,24
	ctx.r3.s64 = 24;
	// blr 
	return;
loc_82D21AC0:
	// li r3,25
	ctx.r3.s64 = 25;
	// blr 
	return;
loc_82D21AC8:
	// li r3,26
	ctx.r3.s64 = 26;
	// blr 
	return;
loc_82D21AD0:
	// li r3,27
	ctx.r3.s64 = 27;
	// blr 
	return;
loc_82D21AD8:
	// li r3,28
	ctx.r3.s64 = 28;
	// blr 
	return;
loc_82D21AE0:
	// li r3,29
	ctx.r3.s64 = 29;
	// blr 
	return;
loc_82D21AE8:
	// li r3,30
	ctx.r3.s64 = 30;
	// blr 
	return;
loc_82D21AF0:
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_82D21AF8:
	// li r3,32
	ctx.r3.s64 = 32;
	// blr 
	return;
loc_82D21B00:
	// li r3,33
	ctx.r3.s64 = 33;
	// blr 
	return;
loc_82D21B08:
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_82D21B10:
	// li r3,35
	ctx.r3.s64 = 35;
	// blr 
	return;
loc_82D21B18:
	// li r3,36
	ctx.r3.s64 = 36;
	// blr 
	return;
loc_82D21B20:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82D21B28:
	// li r3,38
	ctx.r3.s64 = 38;
	// blr 
	return;
loc_82D21B30:
	// li r3,39
	ctx.r3.s64 = 39;
	// blr 
	return;
loc_82D21B38:
	// li r3,40
	ctx.r3.s64 = 40;
	// blr 
	return;
loc_82D21B40:
	// li r3,41
	ctx.r3.s64 = 41;
	// blr 
	return;
loc_82D21B48:
	// li r3,42
	ctx.r3.s64 = 42;
	// blr 
	return;
loc_82D21B50:
	// li r3,43
	ctx.r3.s64 = 43;
	// blr 
	return;
loc_82D21B58:
	// li r3,44
	ctx.r3.s64 = 44;
	// blr 
	return;
loc_82D21B60:
	// li r3,45
	ctx.r3.s64 = 45;
	// blr 
	return;
loc_82D21B68:
	// li r3,46
	ctx.r3.s64 = 46;
	// blr 
	return;
loc_82D21B70:
	// li r3,47
	ctx.r3.s64 = 47;
	// blr 
	return;
loc_82D21B78:
	// li r3,48
	ctx.r3.s64 = 48;
	// blr 
	return;
loc_82D21B80:
	// li r3,49
	ctx.r3.s64 = 49;
	// blr 
	return;
loc_82D21B88:
	// li r3,50
	ctx.r3.s64 = 50;
	// blr 
	return;
loc_82D21B90:
	// li r3,51
	ctx.r3.s64 = 51;
	// blr 
	return;
loc_82D21B98:
	// li r3,52
	ctx.r3.s64 = 52;
	// blr 
	return;
loc_82D21BA0:
	// li r3,53
	ctx.r3.s64 = 53;
	// blr 
	return;
loc_82D21BA8:
	// li r3,54
	ctx.r3.s64 = 54;
	// blr 
	return;
loc_82D21BB0:
	// li r3,55
	ctx.r3.s64 = 55;
	// blr 
	return;
loc_82D21BB8:
	// li r3,56
	ctx.r3.s64 = 56;
	// blr 
	return;
loc_82D21BC0:
	// li r3,57
	ctx.r3.s64 = 57;
	// blr 
	return;
loc_82D21BC8:
	// li r3,58
	ctx.r3.s64 = 58;
	// blr 
	return;
loc_82D21BD0:
	// li r3,59
	ctx.r3.s64 = 59;
	// blr 
	return;
loc_82D21BD8:
	// li r3,60
	ctx.r3.s64 = 60;
	// blr 
	return;
loc_82D21BE0:
	// li r3,61
	ctx.r3.s64 = 61;
	// blr 
	return;
loc_82D21BE8:
	// li r3,62
	ctx.r3.s64 = 62;
	// blr 
	return;
loc_82D21BF0:
	// li r3,63
	ctx.r3.s64 = 63;
	// blr 
	return;
loc_82D21BF8:
	// li r3,64
	ctx.r3.s64 = 64;
	// blr 
	return;
loc_82D21C00:
	// li r3,65
	ctx.r3.s64 = 65;
	// blr 
	return;
loc_82D21C08:
	// li r3,66
	ctx.r3.s64 = 66;
	// blr 
	return;
loc_82D21C10:
	// li r3,67
	ctx.r3.s64 = 67;
	// blr 
	return;
loc_82D21C18:
	// li r3,68
	ctx.r3.s64 = 68;
	// blr 
	return;
loc_82D21C20:
	// li r3,69
	ctx.r3.s64 = 69;
	// blr 
	return;
loc_82D21C28:
	// li r3,70
	ctx.r3.s64 = 70;
	// blr 
	return;
loc_82D21C30:
	// li r3,71
	ctx.r3.s64 = 71;
	// blr 
	return;
loc_82D21C38:
	// li r3,72
	ctx.r3.s64 = 72;
	// blr 
	return;
loc_82D21C40:
	// li r3,73
	ctx.r3.s64 = 73;
	// blr 
	return;
loc_82D21C48:
	// li r3,74
	ctx.r3.s64 = 74;
	// blr 
	return;
loc_82D21C50:
	// li r3,75
	ctx.r3.s64 = 75;
	// blr 
	return;
loc_82D21C58:
	// li r3,76
	ctx.r3.s64 = 76;
	// blr 
	return;
loc_82D21C60:
	// li r3,77
	ctx.r3.s64 = 77;
	// blr 
	return;
loc_82D21C68:
	// li r3,78
	ctx.r3.s64 = 78;
	// blr 
	return;
loc_82D21C70:
	// li r3,79
	ctx.r3.s64 = 79;
	// blr 
	return;
loc_82D21C78:
	// li r3,80
	ctx.r3.s64 = 80;
	// blr 
	return;
loc_82D21C80:
	// li r3,81
	ctx.r3.s64 = 81;
	// blr 
	return;
loc_82D21C88:
	// li r3,82
	ctx.r3.s64 = 82;
	// blr 
	return;
loc_82D21C90:
	// li r3,83
	ctx.r3.s64 = 83;
	// blr 
	return;
loc_82D21C98:
	// li r3,84
	ctx.r3.s64 = 84;
	// blr 
	return;
loc_82D21CA0:
	// li r3,85
	ctx.r3.s64 = 85;
	// blr 
	return;
loc_82D21CA8:
	// li r3,86
	ctx.r3.s64 = 86;
	// blr 
	return;
loc_82D21CB0:
	// li r3,87
	ctx.r3.s64 = 87;
	// blr 
	return;
loc_82D21CB8:
	// li r3,88
	ctx.r3.s64 = 88;
	// blr 
	return;
loc_82D21CC0:
	// li r3,89
	ctx.r3.s64 = 89;
	// blr 
	return;
loc_82D21CC8:
	// li r3,90
	ctx.r3.s64 = 90;
	// blr 
	return;
loc_82D21CD0:
	// li r3,91
	ctx.r3.s64 = 91;
	// blr 
	return;
loc_82D21CD8:
	// li r3,92
	ctx.r3.s64 = 92;
	// blr 
	return;
loc_82D21CE0:
	// li r3,93
	ctx.r3.s64 = 93;
	// blr 
	return;
loc_82D21CE8:
	// li r3,94
	ctx.r3.s64 = 94;
	// blr 
	return;
loc_82D21CF0:
	// li r3,95
	ctx.r3.s64 = 95;
	// blr 
	return;
loc_82D21CF8:
	// li r3,96
	ctx.r3.s64 = 96;
	// blr 
	return;
loc_82D21D00:
	// li r3,97
	ctx.r3.s64 = 97;
	// blr 
	return;
loc_82D21D08:
	// li r3,98
	ctx.r3.s64 = 98;
	// blr 
	return;
loc_82D21D10:
	// li r3,99
	ctx.r3.s64 = 99;
	// blr 
	return;
loc_82D21D18:
	// li r3,100
	ctx.r3.s64 = 100;
	// blr 
	return;
loc_82D21D20:
	// li r3,101
	ctx.r3.s64 = 101;
	// blr 
	return;
loc_82D21D28:
	// li r3,102
	ctx.r3.s64 = 102;
	// blr 
	return;
loc_82D21D30:
	// li r3,103
	ctx.r3.s64 = 103;
	// blr 
	return;
loc_82D21D38:
	// li r3,104
	ctx.r3.s64 = 104;
	// blr 
	return;
loc_82D21D40:
	// li r3,105
	ctx.r3.s64 = 105;
	// blr 
	return;
loc_82D21D48:
	// li r3,106
	ctx.r3.s64 = 106;
	// blr 
	return;
loc_82D21D50:
	// li r3,107
	ctx.r3.s64 = 107;
	// blr 
	return;
loc_82D21D58:
	// li r3,108
	ctx.r3.s64 = 108;
	// blr 
	return;
loc_82D21D60:
	// li r3,109
	ctx.r3.s64 = 109;
	// blr 
	return;
loc_82D21D68:
	// li r3,110
	ctx.r3.s64 = 110;
	// blr 
	return;
loc_82D21D70:
	// li r3,111
	ctx.r3.s64 = 111;
	// blr 
	return;
loc_82D21D78:
	// li r3,112
	ctx.r3.s64 = 112;
	// blr 
	return;
loc_82D21D80:
	// li r3,113
	ctx.r3.s64 = 113;
	// blr 
	return;
loc_82D21D88:
	// li r3,114
	ctx.r3.s64 = 114;
	// blr 
	return;
loc_82D21D90:
	// li r3,115
	ctx.r3.s64 = 115;
	// blr 
	return;
loc_82D21D98:
	// li r3,116
	ctx.r3.s64 = 116;
	// blr 
	return;
loc_82D21DA0:
	// li r3,117
	ctx.r3.s64 = 117;
	// blr 
	return;
loc_82D21DA8:
	// li r3,118
	ctx.r3.s64 = 118;
	// blr 
	return;
loc_82D21DB0:
	// li r3,119
	ctx.r3.s64 = 119;
	// blr 
	return;
loc_82D21DB8:
	// li r3,120
	ctx.r3.s64 = 120;
	// blr 
	return;
loc_82D21DC0:
	// li r3,121
	ctx.r3.s64 = 121;
	// blr 
	return;
loc_82D21DC8:
	// li r3,122
	ctx.r3.s64 = 122;
	// blr 
	return;
loc_82D21DD0:
	// li r3,123
	ctx.r3.s64 = 123;
	// blr 
	return;
loc_82D21DD8:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D21DE0"))) PPC_WEAK_FUNC(sub_82D21DE0);
PPC_FUNC_IMPL(__imp__sub_82D21DE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,123
	cr6.compare<uint32_t>(ctx.r3.u32, 123, xer);
	// bgt cr6,0x82d221e0
	if (cr6.gt) goto loc_82D221E0;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,23328
	ctx.r12.s64 = ctx.r12.s64 + 23328;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32046
	ctx.r12.s64 = -2100166656;
	// nop 
	// addi r12,r12,7696
	ctx.r12.s64 = ctx.r12.s64 + 7696;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82D21E10;
	case 1:
		goto loc_82D21E18;
	case 2:
		goto loc_82D221E0;
	case 3:
		goto loc_82D21E20;
	case 4:
		goto loc_82D21E28;
	case 5:
		goto loc_82D21E30;
	case 6:
		goto loc_82D21E38;
	case 7:
		goto loc_82D221E0;
	case 8:
		goto loc_82D21E40;
	case 9:
		goto loc_82D21E48;
	case 10:
		goto loc_82D21E50;
	case 11:
		goto loc_82D21E58;
	case 12:
		goto loc_82D21E60;
	case 13:
		goto loc_82D21E68;
	case 14:
		goto loc_82D21E70;
	case 15:
		goto loc_82D21E78;
	case 16:
		goto loc_82D21E80;
	case 17:
		goto loc_82D21E88;
	case 18:
		goto loc_82D21E90;
	case 19:
		goto loc_82D21E98;
	case 20:
		goto loc_82D21EA0;
	case 21:
		goto loc_82D21EA8;
	case 22:
		goto loc_82D21EB0;
	case 23:
		goto loc_82D21EB8;
	case 24:
		goto loc_82D21EC0;
	case 25:
		goto loc_82D21EC8;
	case 26:
		goto loc_82D21ED0;
	case 27:
		goto loc_82D21ED8;
	case 28:
		goto loc_82D21EE0;
	case 29:
		goto loc_82D21EE8;
	case 30:
		goto loc_82D21EF0;
	case 31:
		goto loc_82D21EF8;
	case 32:
		goto loc_82D21F00;
	case 33:
		goto loc_82D21F08;
	case 34:
		goto loc_82D21F10;
	case 35:
		goto loc_82D21F18;
	case 36:
		goto loc_82D21F20;
	case 37:
		goto loc_82D21F28;
	case 38:
		goto loc_82D21F30;
	case 39:
		goto loc_82D21F38;
	case 40:
		goto loc_82D21F40;
	case 41:
		goto loc_82D21F48;
	case 42:
		goto loc_82D21F50;
	case 43:
		goto loc_82D21F58;
	case 44:
		goto loc_82D21F60;
	case 45:
		goto loc_82D21F68;
	case 46:
		goto loc_82D21F70;
	case 47:
		goto loc_82D21F78;
	case 48:
		goto loc_82D21F80;
	case 49:
		goto loc_82D21F88;
	case 50:
		goto loc_82D21F90;
	case 51:
		goto loc_82D21F98;
	case 52:
		goto loc_82D21FA0;
	case 53:
		goto loc_82D21FA8;
	case 54:
		goto loc_82D21FB0;
	case 55:
		goto loc_82D21FB8;
	case 56:
		goto loc_82D21FC0;
	case 57:
		goto loc_82D21FC8;
	case 58:
		goto loc_82D21FD0;
	case 59:
		goto loc_82D21FD8;
	case 60:
		goto loc_82D21FE0;
	case 61:
		goto loc_82D21FE8;
	case 62:
		goto loc_82D21FF0;
	case 63:
		goto loc_82D21FF8;
	case 64:
		goto loc_82D22000;
	case 65:
		goto loc_82D22008;
	case 66:
		goto loc_82D22010;
	case 67:
		goto loc_82D22018;
	case 68:
		goto loc_82D22020;
	case 69:
		goto loc_82D22028;
	case 70:
		goto loc_82D22030;
	case 71:
		goto loc_82D22038;
	case 72:
		goto loc_82D22040;
	case 73:
		goto loc_82D22048;
	case 74:
		goto loc_82D22050;
	case 75:
		goto loc_82D22058;
	case 76:
		goto loc_82D22060;
	case 77:
		goto loc_82D22068;
	case 78:
		goto loc_82D22070;
	case 79:
		goto loc_82D22078;
	case 80:
		goto loc_82D22080;
	case 81:
		goto loc_82D22088;
	case 82:
		goto loc_82D22090;
	case 83:
		goto loc_82D22098;
	case 84:
		goto loc_82D220A0;
	case 85:
		goto loc_82D220A8;
	case 86:
		goto loc_82D220B0;
	case 87:
		goto loc_82D220B8;
	case 88:
		goto loc_82D220C0;
	case 89:
		goto loc_82D220C8;
	case 90:
		goto loc_82D220D0;
	case 91:
		goto loc_82D220D8;
	case 92:
		goto loc_82D220E0;
	case 93:
		goto loc_82D220E8;
	case 94:
		goto loc_82D220F0;
	case 95:
		goto loc_82D220F8;
	case 96:
		goto loc_82D22100;
	case 97:
		goto loc_82D22108;
	case 98:
		goto loc_82D22110;
	case 99:
		goto loc_82D22118;
	case 100:
		goto loc_82D22120;
	case 101:
		goto loc_82D22128;
	case 102:
		goto loc_82D22130;
	case 103:
		goto loc_82D22138;
	case 104:
		goto loc_82D22140;
	case 105:
		goto loc_82D22148;
	case 106:
		goto loc_82D22150;
	case 107:
		goto loc_82D22158;
	case 108:
		goto loc_82D22160;
	case 109:
		goto loc_82D22168;
	case 110:
		goto loc_82D22170;
	case 111:
		goto loc_82D22178;
	case 112:
		goto loc_82D22180;
	case 113:
		goto loc_82D22188;
	case 114:
		goto loc_82D22190;
	case 115:
		goto loc_82D22198;
	case 116:
		goto loc_82D221A0;
	case 117:
		goto loc_82D221A8;
	case 118:
		goto loc_82D221B0;
	case 119:
		goto loc_82D221B8;
	case 120:
		goto loc_82D221C0;
	case 121:
		goto loc_82D221C8;
	case 122:
		goto loc_82D221D0;
	case 123:
		goto loc_82D221D8;
	default:
		return;
	}
loc_82D21E10:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D21E18:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82D21E20:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82D21E28:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82D21E30:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82D21E38:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82D21E40:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82D21E48:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82D21E50:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82D21E58:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82D21E60:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82D21E68:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82D21E70:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82D21E78:
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_82D21E80:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_82D21E88:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_82D21E90:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_82D21E98:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_82D21EA0:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_82D21EA8:
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_82D21EB0:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_82D21EB8:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
loc_82D21EC0:
	// li r3,24
	ctx.r3.s64 = 24;
	// blr 
	return;
loc_82D21EC8:
	// li r3,25
	ctx.r3.s64 = 25;
	// blr 
	return;
loc_82D21ED0:
	// li r3,26
	ctx.r3.s64 = 26;
	// blr 
	return;
loc_82D21ED8:
	// li r3,27
	ctx.r3.s64 = 27;
	// blr 
	return;
loc_82D21EE0:
	// li r3,28
	ctx.r3.s64 = 28;
	// blr 
	return;
loc_82D21EE8:
	// li r3,29
	ctx.r3.s64 = 29;
	// blr 
	return;
loc_82D21EF0:
	// li r3,30
	ctx.r3.s64 = 30;
	// blr 
	return;
loc_82D21EF8:
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_82D21F00:
	// li r3,32
	ctx.r3.s64 = 32;
	// blr 
	return;
loc_82D21F08:
	// li r3,33
	ctx.r3.s64 = 33;
	// blr 
	return;
loc_82D21F10:
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_82D21F18:
	// li r3,35
	ctx.r3.s64 = 35;
	// blr 
	return;
loc_82D21F20:
	// li r3,36
	ctx.r3.s64 = 36;
	// blr 
	return;
loc_82D21F28:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82D21F30:
	// li r3,38
	ctx.r3.s64 = 38;
	// blr 
	return;
loc_82D21F38:
	// li r3,39
	ctx.r3.s64 = 39;
	// blr 
	return;
loc_82D21F40:
	// li r3,40
	ctx.r3.s64 = 40;
	// blr 
	return;
loc_82D21F48:
	// li r3,41
	ctx.r3.s64 = 41;
	// blr 
	return;
loc_82D21F50:
	// li r3,42
	ctx.r3.s64 = 42;
	// blr 
	return;
loc_82D21F58:
	// li r3,43
	ctx.r3.s64 = 43;
	// blr 
	return;
loc_82D21F60:
	// li r3,44
	ctx.r3.s64 = 44;
	// blr 
	return;
loc_82D21F68:
	// li r3,45
	ctx.r3.s64 = 45;
	// blr 
	return;
loc_82D21F70:
	// li r3,46
	ctx.r3.s64 = 46;
	// blr 
	return;
loc_82D21F78:
	// li r3,47
	ctx.r3.s64 = 47;
	// blr 
	return;
loc_82D21F80:
	// li r3,48
	ctx.r3.s64 = 48;
	// blr 
	return;
loc_82D21F88:
	// li r3,49
	ctx.r3.s64 = 49;
	// blr 
	return;
loc_82D21F90:
	// li r3,50
	ctx.r3.s64 = 50;
	// blr 
	return;
loc_82D21F98:
	// li r3,51
	ctx.r3.s64 = 51;
	// blr 
	return;
loc_82D21FA0:
	// li r3,52
	ctx.r3.s64 = 52;
	// blr 
	return;
loc_82D21FA8:
	// li r3,53
	ctx.r3.s64 = 53;
	// blr 
	return;
loc_82D21FB0:
	// li r3,54
	ctx.r3.s64 = 54;
	// blr 
	return;
loc_82D21FB8:
	// li r3,55
	ctx.r3.s64 = 55;
	// blr 
	return;
loc_82D21FC0:
	// li r3,56
	ctx.r3.s64 = 56;
	// blr 
	return;
loc_82D21FC8:
	// li r3,57
	ctx.r3.s64 = 57;
	// blr 
	return;
loc_82D21FD0:
	// li r3,58
	ctx.r3.s64 = 58;
	// blr 
	return;
loc_82D21FD8:
	// li r3,59
	ctx.r3.s64 = 59;
	// blr 
	return;
loc_82D21FE0:
	// li r3,60
	ctx.r3.s64 = 60;
	// blr 
	return;
loc_82D21FE8:
	// li r3,61
	ctx.r3.s64 = 61;
	// blr 
	return;
loc_82D21FF0:
	// li r3,62
	ctx.r3.s64 = 62;
	// blr 
	return;
loc_82D21FF8:
	// li r3,63
	ctx.r3.s64 = 63;
	// blr 
	return;
loc_82D22000:
	// li r3,64
	ctx.r3.s64 = 64;
	// blr 
	return;
loc_82D22008:
	// li r3,65
	ctx.r3.s64 = 65;
	// blr 
	return;
loc_82D22010:
	// li r3,66
	ctx.r3.s64 = 66;
	// blr 
	return;
loc_82D22018:
	// li r3,67
	ctx.r3.s64 = 67;
	// blr 
	return;
loc_82D22020:
	// li r3,68
	ctx.r3.s64 = 68;
	// blr 
	return;
loc_82D22028:
	// li r3,69
	ctx.r3.s64 = 69;
	// blr 
	return;
loc_82D22030:
	// li r3,70
	ctx.r3.s64 = 70;
	// blr 
	return;
loc_82D22038:
	// li r3,71
	ctx.r3.s64 = 71;
	// blr 
	return;
loc_82D22040:
	// li r3,72
	ctx.r3.s64 = 72;
	// blr 
	return;
loc_82D22048:
	// li r3,73
	ctx.r3.s64 = 73;
	// blr 
	return;
loc_82D22050:
	// li r3,74
	ctx.r3.s64 = 74;
	// blr 
	return;
loc_82D22058:
	// li r3,75
	ctx.r3.s64 = 75;
	// blr 
	return;
loc_82D22060:
	// li r3,76
	ctx.r3.s64 = 76;
	// blr 
	return;
loc_82D22068:
	// li r3,77
	ctx.r3.s64 = 77;
	// blr 
	return;
loc_82D22070:
	// li r3,78
	ctx.r3.s64 = 78;
	// blr 
	return;
loc_82D22078:
	// li r3,79
	ctx.r3.s64 = 79;
	// blr 
	return;
loc_82D22080:
	// li r3,80
	ctx.r3.s64 = 80;
	// blr 
	return;
loc_82D22088:
	// li r3,81
	ctx.r3.s64 = 81;
	// blr 
	return;
loc_82D22090:
	// li r3,82
	ctx.r3.s64 = 82;
	// blr 
	return;
loc_82D22098:
	// li r3,83
	ctx.r3.s64 = 83;
	// blr 
	return;
loc_82D220A0:
	// li r3,84
	ctx.r3.s64 = 84;
	// blr 
	return;
loc_82D220A8:
	// li r3,85
	ctx.r3.s64 = 85;
	// blr 
	return;
loc_82D220B0:
	// li r3,86
	ctx.r3.s64 = 86;
	// blr 
	return;
loc_82D220B8:
	// li r3,87
	ctx.r3.s64 = 87;
	// blr 
	return;
loc_82D220C0:
	// li r3,88
	ctx.r3.s64 = 88;
	// blr 
	return;
loc_82D220C8:
	// li r3,89
	ctx.r3.s64 = 89;
	// blr 
	return;
loc_82D220D0:
	// li r3,90
	ctx.r3.s64 = 90;
	// blr 
	return;
loc_82D220D8:
	// li r3,91
	ctx.r3.s64 = 91;
	// blr 
	return;
loc_82D220E0:
	// li r3,92
	ctx.r3.s64 = 92;
	// blr 
	return;
loc_82D220E8:
	// li r3,93
	ctx.r3.s64 = 93;
	// blr 
	return;
loc_82D220F0:
	// li r3,94
	ctx.r3.s64 = 94;
	// blr 
	return;
loc_82D220F8:
	// li r3,95
	ctx.r3.s64 = 95;
	// blr 
	return;
loc_82D22100:
	// li r3,96
	ctx.r3.s64 = 96;
	// blr 
	return;
loc_82D22108:
	// li r3,97
	ctx.r3.s64 = 97;
	// blr 
	return;
loc_82D22110:
	// li r3,98
	ctx.r3.s64 = 98;
	// blr 
	return;
loc_82D22118:
	// li r3,99
	ctx.r3.s64 = 99;
	// blr 
	return;
loc_82D22120:
	// li r3,100
	ctx.r3.s64 = 100;
	// blr 
	return;
loc_82D22128:
	// li r3,101
	ctx.r3.s64 = 101;
	// blr 
	return;
loc_82D22130:
	// li r3,102
	ctx.r3.s64 = 102;
	// blr 
	return;
loc_82D22138:
	// li r3,103
	ctx.r3.s64 = 103;
	// blr 
	return;
loc_82D22140:
	// li r3,104
	ctx.r3.s64 = 104;
	// blr 
	return;
loc_82D22148:
	// li r3,105
	ctx.r3.s64 = 105;
	// blr 
	return;
loc_82D22150:
	// li r3,106
	ctx.r3.s64 = 106;
	// blr 
	return;
loc_82D22158:
	// li r3,107
	ctx.r3.s64 = 107;
	// blr 
	return;
loc_82D22160:
	// li r3,108
	ctx.r3.s64 = 108;
	// blr 
	return;
loc_82D22168:
	// li r3,109
	ctx.r3.s64 = 109;
	// blr 
	return;
loc_82D22170:
	// li r3,110
	ctx.r3.s64 = 110;
	// blr 
	return;
loc_82D22178:
	// li r3,111
	ctx.r3.s64 = 111;
	// blr 
	return;
loc_82D22180:
	// li r3,112
	ctx.r3.s64 = 112;
	// blr 
	return;
loc_82D22188:
	// li r3,113
	ctx.r3.s64 = 113;
	// blr 
	return;
loc_82D22190:
	// li r3,114
	ctx.r3.s64 = 114;
	// blr 
	return;
loc_82D22198:
	// li r3,115
	ctx.r3.s64 = 115;
	// blr 
	return;
loc_82D221A0:
	// li r3,116
	ctx.r3.s64 = 116;
	// blr 
	return;
loc_82D221A8:
	// li r3,117
	ctx.r3.s64 = 117;
	// blr 
	return;
loc_82D221B0:
	// li r3,118
	ctx.r3.s64 = 118;
	// blr 
	return;
loc_82D221B8:
	// li r3,119
	ctx.r3.s64 = 119;
	// blr 
	return;
loc_82D221C0:
	// li r3,120
	ctx.r3.s64 = 120;
	// blr 
	return;
loc_82D221C8:
	// li r3,121
	ctx.r3.s64 = 121;
	// blr 
	return;
loc_82D221D0:
	// li r3,122
	ctx.r3.s64 = 122;
	// blr 
	return;
loc_82D221D8:
	// li r3,123
	ctx.r3.s64 = 123;
	// blr 
	return;
loc_82D221E0:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D221E8"))) PPC_WEAK_FUNC(sub_82D221E8);
PPC_FUNC_IMPL(__imp__sub_82D221E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,162(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 162);
	// li r7,32
	ctx.r7.s64 = 32;
	// lbz r10,161(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 161);
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// lbz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 160);
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// lbz r10,159(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 159);
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// lbz r8,158(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 158);
	// lbz r9,157(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 157);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r4,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// subfe r10,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 & ctx.r6.u64;
	// and r11,r4,r7
	ctx.r11.u64 = ctx.r4.u64 & ctx.r7.u64;
	// subfe r7,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r6,8
	ctx.r6.s64 = 8;
	// addic r5,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r5.s64 = ctx.r3.s64 + -1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// and r10,r7,r6
	ctx.r10.u64 = ctx.r7.u64 & ctx.r6.u64;
	// subfe r7,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r6,4
	ctx.r6.s64 = 4;
	// addic r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// and r10,r7,r6
	ctx.r10.u64 = ctx.r7.u64 & ctx.r6.u64;
	// li r7,2
	ctx.r7.s64 = 2;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// and r10,r8,r7
	ctx.r10.u64 = ctx.r8.u64 & ctx.r7.u64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D22288"))) PPC_WEAK_FUNC(sub_82D22288);
PPC_FUNC_IMPL(__imp__sub_82D22288) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,20
	ctx.r11.s64 = 20;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82D22298:
	// bdnz 0x82d22298
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D22298;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D222A0"))) PPC_WEAK_FUNC(sub_82D222A0);
PPC_FUNC_IMPL(__imp__sub_82D222A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,681(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d222b4
	if (!cr0.eq) goto loc_82D222B4;
loc_82D222AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D222B4:
	// lwz r11,672(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 672);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// blt cr6,0x82d222ac
	if (cr6.lt) goto loc_82D222AC;
	// lwz r9,644(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 644);
	// lwz r8,640(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 640);
	// lwz r11,308(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 308);
	// lwz r10,304(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 304);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D222E8"))) PPC_WEAK_FUNC(sub_82D222E8);
PPC_FUNC_IMPL(__imp__sub_82D222E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,682(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 682);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d22358
	if (cr0.eq) goto loc_82D22358;
	// lwz r11,672(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 672);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blt cr6,0x82d22358
	if (cr6.lt) goto loc_82D22358;
	// lwz r11,308(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 308);
	// lwz r8,304(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 304);
	// lwz r10,644(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 644);
	// lwz r9,640(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 640);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d22358
	if (!cr6.eq) goto loc_82D22358;
	// lbz r9,681(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 681);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d2234c
	if (!cr6.eq) goto loc_82D2234C;
	// lwz r8,316(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// lwz r6,312(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 312);
	// lwz r9,652(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 652);
	// lwz r7,648(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 648);
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_82D2234C:
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beqlr cr6
	if (cr6.eq) return;
loc_82D22358:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D22360"))) PPC_WEAK_FUNC(sub_82D22360);
PPC_FUNC_IMPL(__imp__sub_82D22360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82d2238c
	if (cr6.lt) goto loc_82D2238C;
	// beq cr6,0x82d22384
	if (cr6.eq) goto loc_82D22384;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82d2237c
	if (cr6.lt) goto loc_82D2237C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D2237C:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_82D22384:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82D2238C:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D22394"))) PPC_WEAK_FUNC(sub_82D22394);
PPC_FUNC_IMPL(__imp__sub_82D22394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D22398"))) PPC_WEAK_FUNC(sub_82D22398);
PPC_FUNC_IMPL(__imp__sub_82D22398) {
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82D223B0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d223c8
	if (cr0.eq) goto loc_82D223C8;
	// bl 0x82cd1fe8
	ctx.lr = 0x82D223BC;
	sub_82CD1FE8(ctx, base);
	// subf r11,r3,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r3.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82D223C8:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D223DC"))) PPC_WEAK_FUNC(sub_82D223DC);
PPC_FUNC_IMPL(__imp__sub_82D223DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D223E0"))) PPC_WEAK_FUNC(sub_82D223E0);
PPC_FUNC_IMPL(__imp__sub_82D223E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82d223f4
	if (cr6.eq) goto loc_82D223F4;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82D223F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D223FC"))) PPC_WEAK_FUNC(sub_82D223FC);
PPC_FUNC_IMPL(__imp__sub_82D223FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D22400"))) PPC_WEAK_FUNC(sub_82D22400);
PPC_FUNC_IMPL(__imp__sub_82D22400) {
	PPC_FUNC_PROLOGUE();
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D22410"))) PPC_WEAK_FUNC(sub_82D22410);
PPC_FUNC_IMPL(__imp__sub_82D22410) {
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
	// std r4,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r4.u64);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// std r5,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r5.u64);
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82D22430;
	sub_82A12C20(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D22440"))) PPC_WEAK_FUNC(sub_82D22440);
PPC_FUNC_IMPL(__imp__sub_82D22440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D22448;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,144(r6)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + 144);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r3,4
	ctx.r29.s64 = ctx.r3.s64 + 4;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,49
	ctx.r5.s64 = 49;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r6,146
	ctx.r4.s64 = ctx.r6.s64 + 146;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D22478;
	sub_82A11F80(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,49
	ctx.r5.s64 = 49;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d84928
	ctx.lr = 0x82D2248C;
	sub_82D84928(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r29,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82d22398
	ctx.lr = 0x82D224A4;
	sub_82D22398(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r3,204(r31)
	PPC_STORE_U8(ctx.r31.u32 + 204, ctx.r3.u8);
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x82a11f80
	ctx.lr = 0x82D224C0;
	sub_82A11F80(ctx, base);
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82d225a8
	if (!cr6.gt) goto loc_82D225A8;
	// addi r31,r28,8
	ctx.r31.s64 = ctx.r28.s64 + 8;
	// addi r30,r30,417
	ctx.r30.s64 = ctx.r30.s64 + 417;
loc_82D224E0:
	// cmpwi cr6,r27,40
	cr6.compare<int32_t>(ctx.r27.s32, 40, xer);
	// bge cr6,0x82d22590
	if (!cr6.lt) goto loc_82D22590;
	// lwz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,-13
	ctx.r3.s64 = ctx.r30.s64 + -13;
	// stw r11,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r11.u32);
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// stw r11,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r11.u32);
	// lhz r11,7(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 7);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lhz r11,9(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 9);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lhz r11,11(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 11);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lhz r11,13(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 13);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bl 0x822991d0
	ctx.lr = 0x82D22524;
	sub_822991D0(ctx, base);
	// lhz r11,-5(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + -5);
	// lhz r10,-3(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + -3);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d22568
	if (!cr6.eq) goto loc_82D22568;
	// stb r29,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r29.u8);
	// b 0x82d22574
	goto loc_82D22574;
loc_82D2253C:
	// clrlwi. r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d22580
	if (cr0.eq) goto loc_82D22580;
	// rotlwi r9,r11,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// twllei r10,0
	// andc r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r9.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
loc_82D22560:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x82d22590
	goto loc_82D22590;
loc_82D22568:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// stb r26,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r26.u8);
	// bne cr6,0x82d22588
	if (!cr6.eq) goto loc_82D22588;
loc_82D22574:
	// stb r29,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r29.u8);
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d2253c
	if (!cr0.eq) goto loc_82D2253C;
loc_82D22580:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82d22560
	goto loc_82D22560;
loc_82D22588:
	// stb r26,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r26.u8);
	// stw r26,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r26.u32);
loc_82D22590:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// addi r31,r31,36
	ctx.r31.s64 = ctx.r31.s64 + 36;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d224e0
	if (cr6.lt) goto loc_82D224E0;
loc_82D225A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D225B4"))) PPC_WEAK_FUNC(sub_82D225B4);
PPC_FUNC_IMPL(__imp__sub_82D225B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D225B8"))) PPC_WEAK_FUNC(sub_82D225B8);
PPC_FUNC_IMPL(__imp__sub_82D225B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D225C0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,152(r5)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 152);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r28,r3,4
	ctx.r28.s64 = ctx.r3.s64 + 4;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r5,49
	ctx.r5.s64 = 49;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r30,154
	ctx.r4.s64 = ctx.r30.s64 + 154;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D225F4;
	sub_82A11F80(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,49
	ctx.r5.s64 = 49;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d84928
	ctx.lr = 0x82D22608;
	sub_82D84928(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82d22398
	ctx.lr = 0x82D22620;
	sub_82D22398(ctx, base);
	// li r28,-1
	ctx.r28.s64 = -1;
	// stb r3,204(r31)
	PPC_STORE_U8(ctx.r31.u32 + 204, ctx.r3.u8);
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r28,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r28.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// ld r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 112);
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// std r11,216(r31)
	PPC_STORE_U64(ctx.r31.u32 + 216, ctx.r11.u64);
	// bl 0x82a11f80
	ctx.lr = 0x82D22644;
	sub_82A11F80(ctx, base);
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,144(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// lwz r11,148(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// stw r11,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r11.u32);
	// lwz r11,304(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 304);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r11,308(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 308);
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// bne cr6,0x82d22684
	if (!cr6.eq) goto loc_82D22684;
	// lwz r11,312(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 312);
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// b 0x82d2268c
	goto loc_82D2268C;
loc_82D22684:
	// stw r28,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r28.u32);
	// stw r28,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r28.u32);
loc_82D2268C:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d226a4
	if (!cr6.eq) goto loc_82D226A4;
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// b 0x82d226a8
	goto loc_82D226A8;
loc_82D226A4:
	// stw r28,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r28.u32);
loc_82D226A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D226B4"))) PPC_WEAK_FUNC(sub_82D226B4);
PPC_FUNC_IMPL(__imp__sub_82D226B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D226B8"))) PPC_WEAK_FUNC(sub_82D226B8);
PPC_FUNC_IMPL(__imp__sub_82D226B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D226C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82d226e0
	if (!cr6.gt) goto loc_82D226E0;
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_82D226E0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d22788
	if (!cr6.gt) goto loc_82D22788;
	// addi r31,r3,12
	ctx.r31.s64 = ctx.r3.s64 + 12;
	// addi r30,r5,172
	ctx.r30.s64 = ctx.r5.s64 + 172;
loc_82D226F8:
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// li r5,49
	ctx.r5.s64 = 49;
	// addi r4,r30,6
	ctx.r4.s64 = ctx.r30.s64 + 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r11.u32);
	// lhz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// stw r11,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r11.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82D22720;
	sub_82A11F80(ctx, base);
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// li r5,49
	ctx.r5.s64 = 49;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d84928
	ctx.lr = 0x82D22734;
	sub_82D84928(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// lwz r11,-148(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -148);
	// stw r11,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
	// lwz r3,-148(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -148);
	// bl 0x82d22398
	ctx.lr = 0x82D2274C;
	sub_82D22398(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r3,200(r31)
	PPC_STORE_U8(ctx.r31.u32 + 200, ctx.r3.u8);
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r11,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r11.u32);
	// addi r4,r30,-144
	ctx.r4.s64 = ctx.r30.s64 + -144;
	// ld r11,-36(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + -36);
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// std r11,212(r31)
	PPC_STORE_U64(ctx.r31.u32 + 212, ctx.r11.u64);
	// bl 0x82a11f80
	ctx.lr = 0x82D22770;
	sub_82A11F80(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,312
	ctx.r30.s64 = ctx.r30.s64 + 312;
	// addi r31,r31,232
	ctx.r31.s64 = ctx.r31.s64 + 232;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d226f8
	if (cr6.lt) goto loc_82D226F8;
loc_82D22788:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D22794"))) PPC_WEAK_FUNC(sub_82D22794);
PPC_FUNC_IMPL(__imp__sub_82D22794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D22798"))) PPC_WEAK_FUNC(sub_82D22798);
PPC_FUNC_IMPL(__imp__sub_82D22798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D227A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82d227c0
	if (!cr6.gt) goto loc_82D227C0;
	// li r11,80
	ctx.r11.s64 = 80;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_82D227C0:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d228f0
	if (!cr6.gt) goto loc_82D228F0;
	// addi r31,r3,-4
	ctx.r31.s64 = ctx.r3.s64 + -4;
	// addi r30,r5,472
	ctx.r30.s64 = ctx.r5.s64 + 472;
loc_82D227D8:
	// lwz r11,-464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -464);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lwz r4,-464(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -464);
	// bl 0x82ddf480
	ctx.lr = 0x82D227F0;
	sub_82DDF480(ctx, base);
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r8,82(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// addi r10,r30,-256
	ctx.r10.s64 = ctx.r30.s64 + -256;
	// lhz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// lhz r6,86(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// addi r11,r10,-204
	ctx.r11.s64 = ctx.r10.s64 + -204;
	// lhz r5,90(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// sth r9,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r9.u16);
	// sth r8,10(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10, ctx.r8.u16);
	// sth r7,12(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12, ctx.r7.u16);
	// sth r6,14(r31)
	PPC_STORE_U16(ctx.r31.u32 + 14, ctx.r6.u16);
	// sth r5,16(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16, ctx.r5.u16);
	// lwz r3,-256(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -256);
	// bl 0x82d21de0
	ctx.lr = 0x82D2282C;
	sub_82D21DE0(ctx, base);
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// addi r29,r30,2
	ctx.r29.s64 = ctx.r30.s64 + 2;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
loc_82D22848:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d22848
	if (!cr6.eq) goto loc_82D22848;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d228a8
	if (cr0.eq) goto loc_82D228A8;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2286C;
	sub_82CD1FD8(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d228c0
	if (cr0.eq) goto loc_82D228C0;
	// lhz r26,0(r30)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x8227c808
	ctx.lr = 0x82D22888;
	sub_8227C808(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82D22890;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d228a8
	if (!cr0.eq) goto loc_82D228A8;
	// bl 0x82f0bd18
	ctx.lr = 0x82D2289C;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d228c0
	if (!cr6.eq) goto loc_82D228C0;
loc_82D228A8:
	// lhz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x8227c808
	ctx.lr = 0x82D228B0;
	sub_8227C808(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8227c990
	ctx.lr = 0x82D228B8;
	sub_8227C990(ctx, base);
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// b 0x82d228c4
	goto loc_82D228C4;
loc_82D228C0:
	// stw r29,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r29.u32);
loc_82D228C4:
	// addi r11,r30,-140
	ctx.r11.s64 = ctx.r30.s64 + -140;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stwu r9,48(r31)
	ea = 48 + ctx.r31.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r31.u32 = ea;
	// addi r30,r30,624
	ctx.r30.s64 = ctx.r30.s64 + 624;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d227d8
	if (cr6.lt) goto loc_82D227D8;
loc_82D228F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D228FC"))) PPC_WEAK_FUNC(sub_82D228FC);
PPC_FUNC_IMPL(__imp__sub_82D228FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D22900"))) PPC_WEAK_FUNC(sub_82D22900);
PPC_FUNC_IMPL(__imp__sub_82D22900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D22908;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// lwz r3,104(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 104);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82d21de0
	ctx.lr = 0x82D22920;
	sub_82D21DE0(ctx, base);
	// addi r11,r4,108
	ctx.r11.s64 = ctx.r4.s64 + 108;
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lhz r11,360(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// beq cr6,0x82d229d0
	if (cr6.eq) goto loc_82D229D0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d229d0
	if (cr6.eq) goto loc_82D229D0;
	// addi r29,r4,362
	ctx.r29.s64 = ctx.r4.s64 + 362;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D2294C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d2294c
	if (!cr6.eq) goto loc_82D2294C;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2299c
	if (cr0.eq) goto loc_82D2299C;
	// lhz r28,360(r30)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r30.u32 + 360);
	// bl 0x8227c808
	ctx.lr = 0x82D22974;
	sub_8227C808(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82D2297C;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d2299c
	if (!cr0.eq) goto loc_82D2299C;
	// bl 0x82f0bd18
	ctx.lr = 0x82D22988;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2299c
	if (cr6.eq) goto loc_82D2299C;
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
	// b 0x82d229b0
	goto loc_82D229B0;
loc_82D2299C:
	// lhz r29,360(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 360);
	// bl 0x8227c808
	ctx.lr = 0x82D229A4;
	sub_8227C808(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8227c990
	ctx.lr = 0x82D229AC;
	sub_8227C990(ctx, base);
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
loc_82D229B0:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r30,220
	ctx.r10.s64 = ctx.r30.s64 + 220;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// b 0x82d229d4
	goto loc_82D229D4;
loc_82D229D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D229D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D229DC"))) PPC_WEAK_FUNC(sub_82D229DC);
PPC_FUNC_IMPL(__imp__sub_82D229DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D229E0"))) PPC_WEAK_FUNC(sub_82D229E0);
PPC_FUNC_IMPL(__imp__sub_82D229E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D229E8;
	__savegprlr_25(ctx, base);
	// stwu r1,-624(r1)
	ea = -624 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x82d22a48
	if (cr6.lt) goto loc_82D22A48;
	// beq cr6,0x82d22a38
	if (cr6.eq) goto loc_82D22A38;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// blt cr6,0x82d22a28
	if (cr6.lt) goto loc_82D22A28;
	// bne cr6,0x82d22a5c
	if (!cr6.eq) goto loc_82D22A5C;
	// addi r4,r4,6184
	ctx.r4.s64 = ctx.r4.s64 + 6184;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,60
	ctx.r5.s64 = 60;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x82a12c20
	ctx.lr = 0x82D22A24;
	sub_82A12C20(ctx, base);
	// b 0x82d22a5c
	goto loc_82D22A5C;
loc_82D22A28:
	// addi r4,r28,6064
	ctx.r4.s64 = ctx.r28.s64 + 6064;
	// li r5,120
	ctx.r5.s64 = 120;
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x82d22a54
	goto loc_82D22A54;
loc_82D22A38:
	// addi r4,r28,5824
	ctx.r4.s64 = ctx.r28.s64 + 5824;
	// li r5,240
	ctx.r5.s64 = 240;
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82d22a54
	goto loc_82D22A54;
loc_82D22A48:
	// addi r4,r28,5344
	ctx.r4.s64 = ctx.r28.s64 + 5344;
	// li r5,480
	ctx.r5.s64 = 480;
	// li r29,8
	ctx.r29.s64 = 8;
loc_82D22A54:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a130a8
	ctx.lr = 0x82D22A5C;
	sub_82A130A8(ctx, base);
loc_82D22A5C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82d22b8c
	if (!cr6.gt) goto loc_82D22B8C;
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r30,r1,128
	ctx.r30.s64 = ctx.r1.s64 + 128;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// mr r25,r29
	ctx.r25.u64 = ctx.r29.u64;
	// li r27,-1
	ctx.r27.s64 = -1;
	// ori r26,r11,65535
	ctx.r26.u64 = ctx.r11.u64 | 65535;
loc_82D22A7C:
	// lbz r11,-48(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -48);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// stb r11,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r11.u8);
	// bl 0x82d21588
	ctx.lr = 0x82D22A94;
	sub_82D21588(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82d22398
	ctx.lr = 0x82D22AA0;
	sub_82D22398(ctx, base);
	// stb r3,115(r31)
	PPC_STORE_U8(ctx.r31.u32 + 115, ctx.r3.u8);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bge cr6,0x82d22ac8
	if (!cr6.lt) goto loc_82D22AC8;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D22ABC;
	sub_82A0FBE0(ctx, base);
	// sth r26,103(r31)
	PPC_STORE_U16(ctx.r31.u32 + 103, ctx.r26.u16);
	// stw r27,107(r31)
	PPC_STORE_U32(ctx.r31.u32 + 107, ctx.r27.u32);
	// b 0x82d22b00
	goto loc_82D22B00;
loc_82D22AC8:
	// mulli r11,r29,320
	ctx.r11.s64 = ctx.r29.s64 * 320;
	// add r29,r11,r28
	ctx.r29.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r4,r29,228
	ctx.r4.s64 = ctx.r29.s64 + 228;
	// bl 0x82a11f80
	ctx.lr = 0x82D22ADC;
	sub_82A11F80(ctx, base);
	// lwz r11,-28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// ld r3,-44(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + -44);
	// rldicr r5,r11,32,63
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r4,-36(r30)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r30.u32 + -36);
	// lhz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 380);
	// stw r27,107(r31)
	PPC_STORE_U32(ctx.r31.u32 + 107, ctx.r27.u32);
	// sth r11,103(r31)
	PPC_STORE_U16(ctx.r31.u32 + 103, ctx.r11.u16);
	// bl 0x82d213e8
	ctx.lr = 0x82D22AFC;
	sub_82D213E8(ctx, base);
	// stw r3,111(r31)
	PPC_STORE_U32(ctx.r31.u32 + 111, ctx.r3.u32);
loc_82D22B00:
	// lwz r7,4(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82d21588
	ctx.lr = 0x82D22B10;
	sub_82D21588(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82d22398
	ctx.lr = 0x82D22B1C;
	sub_82D22398(ctx, base);
	// stb r3,231(r31)
	PPC_STORE_U8(ctx.r31.u32 + 231, ctx.r3.u8);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bge cr6,0x82d22b44
	if (!cr6.lt) goto loc_82D22B44;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D22B38;
	sub_82A0FBE0(ctx, base);
	// sth r26,219(r31)
	PPC_STORE_U16(ctx.r31.u32 + 219, ctx.r26.u16);
	// stw r27,223(r31)
	PPC_STORE_U32(ctx.r31.u32 + 223, ctx.r27.u32);
	// b 0x82d22b7c
	goto loc_82D22B7C;
loc_82D22B44:
	// mulli r11,r29,320
	ctx.r11.s64 = ctx.r29.s64 * 320;
	// add r29,r11,r28
	ctx.r29.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r4,r29,228
	ctx.r4.s64 = ctx.r29.s64 + 228;
	// bl 0x82a11f80
	ctx.lr = 0x82D22B58;
	sub_82A11F80(ctx, base);
	// lwz r11,-8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// ld r3,-24(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + -24);
	// rldicr r5,r11,32,63
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r30.u32 + -16);
	// lhz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 380);
	// stw r27,223(r31)
	PPC_STORE_U32(ctx.r31.u32 + 223, ctx.r27.u32);
	// sth r11,219(r31)
	PPC_STORE_U16(ctx.r31.u32 + 219, ctx.r11.u16);
	// bl 0x82d213e8
	ctx.lr = 0x82D22B78;
	sub_82D213E8(ctx, base);
	// stw r3,227(r31)
	PPC_STORE_U32(ctx.r31.u32 + 227, ctx.r3.u32);
loc_82D22B7C:
	// addic. r25,r25,-1
	xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// addi r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 + 60;
	// addi r31,r31,236
	ctx.r31.s64 = ctx.r31.s64 + 236;
	// bne 0x82d22a7c
	if (!cr0.eq) goto loc_82D22A7C;
loc_82D22B8C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,624
	ctx.r1.s64 = ctx.r1.s64 + 624;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D22B98"))) PPC_WEAK_FUNC(sub_82D22B98);
PPC_FUNC_IMPL(__imp__sub_82D22B98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D22BA0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d22bc8
	if (!cr6.eq) goto loc_82D22BC8;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r5,5344
	ctx.r10.s64 = ctx.r5.s64 + 5344;
	// b 0x82d22bd0
	goto loc_82D22BD0;
loc_82D22BC8:
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r28,5824
	ctx.r10.s64 = ctx.r28.s64 + 5824;
loc_82D22BD0:
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// ble cr6,0x82d22d3c
	if (!cr6.gt) goto loc_82D22D3C;
	// addi r27,r10,52
	ctx.r27.s64 = ctx.r10.s64 + 52;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
loc_82D22BE8:
	// lwz r7,-4(r27)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r27.u32 + -4);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82d21588
	ctx.lr = 0x82D22BF8;
	sub_82D21588(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82d22c98
	if (cr0.lt) goto loc_82D22C98;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82d22c98
	if (cr6.eq) goto loc_82D22C98;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r3,320
	ctx.r11.s64 = ctx.r3.s64 * 320;
	// mulli r10,r10,152
	ctx.r10.s64 = ctx.r10.s64 * 152;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r29,r11,r28
	ctx.r29.u64 = ctx.r11.u64 + ctx.r28.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// stw r7,104(r10)
	PPC_STORE_U32(ctx.r10.u32 + 104, ctx.r7.u32);
	// ld r10,336(r29)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r29.u32 + 336);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// std r10,144(r11)
	PPC_STORE_U64(ctx.r11.u32 + 144, ctx.r10.u64);
	// bl 0x82d22398
	ctx.lr = 0x82D22C3C;
	sub_82D22398(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,97
	ctx.r5.s64 = 97;
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r29,228
	ctx.r4.s64 = ctx.r29.s64 + 228;
	// stb r3,132(r11)
	PPC_STORE_U8(ctx.r11.u32 + 132, ctx.r3.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D22C64;
	sub_82A11F80(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,368(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 368);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r10.u32);
	// lwz r10,372(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 372);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r10.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82D22C98:
	// lwz r7,0(r27)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82d21588
	ctx.lr = 0x82D22CA8;
	sub_82D21588(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82d22d30
	if (cr0.lt) goto loc_82D22D30;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82d22d30
	if (cr6.eq) goto loc_82D22D30;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r3,320
	ctx.r11.s64 = ctx.r3.s64 * 320;
	// mulli r10,r10,152
	ctx.r10.s64 = ctx.r10.s64 * 152;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r29,r11,r28
	ctx.r29.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r4,r29,228
	ctx.r4.s64 = ctx.r29.s64 + 228;
	// stw r7,104(r10)
	PPC_STORE_U32(ctx.r10.u32 + 104, ctx.r7.u32);
	// ld r10,336(r29)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r29.u32 + 336);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// std r10,144(r11)
	PPC_STORE_U64(ctx.r11.u32 + 144, ctx.r10.u64);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D22CFC;
	sub_82A11F80(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,368(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 368);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r10.u32);
	// lwz r10,372(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 372);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r10.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82D22D30:
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r27,r27,60
	ctx.r27.s64 = ctx.r27.s64 + 60;
	// bne 0x82d22be8
	if (!cr0.eq) goto loc_82D22BE8;
loc_82D22D3C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D22D48"))) PPC_WEAK_FUNC(sub_82D22D48);
PPC_FUNC_IMPL(__imp__sub_82D22D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D22D50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D22D64:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d21440
	ctx.lr = 0x82D22D6C;
	sub_82D21440(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d22d78
	if (cr0.eq) goto loc_82D22D78;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_82D22D78:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x82d22d64
	if (cr6.lt) goto loc_82D22D64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D22D98"))) PPC_WEAK_FUNC(sub_82D22D98);
PPC_FUNC_IMPL(__imp__sub_82D22D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D22DA0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,156(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 156);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82d22dc0
	if (!cr6.gt) goto loc_82D22DC0;
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_82D22DC0:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d22eac
	if (!cr6.gt) goto loc_82D22EAC;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// addi r31,r5,844
	ctx.r31.s64 = ctx.r5.s64 + 844;
loc_82D22DD8:
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// lwz r11,-680(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -680);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lbz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82d22e0c
	if (!cr0.eq) goto loc_82D22E0C;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x82d22e30
	goto loc_82D22E30;
loc_82D22E0C:
	// lwz r9,-372(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -372);
	// lwz r8,-368(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + -368);
	// lwz r11,-36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -36);
	// lwz r10,-32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82D22E30:
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82d22e40
	if (!cr6.eq) goto loc_82D22E40;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82d22e64
	goto loc_82D22E64;
loc_82D22E40:
	// lwz r9,-372(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -372);
	// lwz r8,-368(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + -368);
	// lwz r11,-36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -36);
	// lwz r10,-32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82D22E64:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r31,-676
	ctx.r5.s64 = ctx.r31.s64 + -676;
	// addi r4,r30,476
	ctx.r4.s64 = ctx.r30.s64 + 476;
	// addi r3,r30,20
	ctx.r3.s64 = ctx.r30.s64 + 20;
	// bl 0x82d225b8
	ctx.lr = 0x82D22E7C;
	sub_82D225B8(ctx, base);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r31,-340
	ctx.r5.s64 = ctx.r31.s64 + -340;
	// addi r4,r30,496
	ctx.r4.s64 = ctx.r30.s64 + 496;
	// addi r3,r30,244
	ctx.r3.s64 = ctx.r30.s64 + 244;
	// bl 0x82d225b8
	ctx.lr = 0x82D22E94;
	sub_82D225B8(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,696
	ctx.r31.s64 = ctx.r31.s64 + 696;
	// addi r30,r30,520
	ctx.r30.s64 = ctx.r30.s64 + 520;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d22dd8
	if (cr6.lt) goto loc_82D22DD8;
loc_82D22EAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D22EB8"))) PPC_WEAK_FUNC(sub_82D22EB8);
PPC_FUNC_IMPL(__imp__sub_82D22EB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82D22EC0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r26,8
	ctx.r26.s64 = 8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82d22ee4
	if (!cr6.gt) goto loc_82D22EE4;
	// stw r26,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r26.u32);
loc_82D22EE4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d22fa8
	if (!cr6.gt) goto loc_82D22FA8;
	// addi r31,r3,12
	ctx.r31.s64 = ctx.r3.s64 + 12;
	// addi r30,r6,689
	ctx.r30.s64 = ctx.r6.s64 + 689;
loc_82D22EFC:
	// lwz r3,-9(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -9);
	// bl 0x82d21500
	ctx.lr = 0x82D22F04;
	sub_82D21500(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d22f34
	if (!cr0.eq) goto loc_82D22F34;
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d22f34
	if (!cr6.eq) goto loc_82D22F34;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82d22f34
	if (!cr6.gt) goto loc_82D22F34;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// bge cr6,0x82d22f34
	if (!cr6.lt) goto loc_82D22F34;
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
loc_82D22F34:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r27,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r27.u32);
	// addi r5,r30,-681
	ctx.r5.s64 = ctx.r30.s64 + -681;
	// stw r11,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r11.u32);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lwz r11,-5(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -5);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82d222a0
	ctx.lr = 0x82D22F54;
	sub_82D222A0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82d222e8
	ctx.lr = 0x82D22F60;
	sub_82D222E8(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r4,r31,468
	ctx.r4.s64 = ctx.r31.s64 + 468;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// bl 0x82d225b8
	ctx.lr = 0x82D22F78;
	sub_82D225B8(ctx, base);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r5,r30,-345
	ctx.r5.s64 = ctx.r30.s64 + -345;
	// addi r4,r31,488
	ctx.r4.s64 = ctx.r31.s64 + 488;
	// addi r3,r31,236
	ctx.r3.s64 = ctx.r31.s64 + 236;
	// bl 0x82d225b8
	ctx.lr = 0x82D22F90;
	sub_82D225B8(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,688
	ctx.r30.s64 = ctx.r30.s64 + 688;
	// addi r31,r31,520
	ctx.r31.s64 = ctx.r31.s64 + 520;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d22efc
	if (cr6.lt) goto loc_82D22EFC;
loc_82D22FA8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D22FB4"))) PPC_WEAK_FUNC(sub_82D22FB4);
PPC_FUNC_IMPL(__imp__sub_82D22FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D22FB8"))) PPC_WEAK_FUNC(sub_82D22FB8);
PPC_FUNC_IMPL(__imp__sub_82D22FB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,228
	ctx.r10.s64 = ctx.r3.s64 + 228;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r11.u32);
	// stb r11,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r11.u8);
	// stw r11,212(r3)
	PPC_STORE_U32(ctx.r3.u32 + 212, ctx.r11.u32);
	// stw r11,216(r3)
	PPC_STORE_U32(ctx.r3.u32 + 216, ctx.r11.u32);
	// stw r11,220(r3)
	PPC_STORE_U32(ctx.r3.u32 + 220, ctx.r11.u32);
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// lwz r9,248(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// stw r11,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r11.u32);
	// blt cr6,0x82d22ff4
	if (cr6.lt) goto loc_82D22FF4;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82d22ff8
	goto loc_82D22FF8;
loc_82D22FF4:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_82D22FF8:
	// li r9,6
	ctx.r9.s64 = 6;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,258(r3)
	PPC_STORE_U8(ctx.r3.u32 + 258, ctx.r11.u8);
	// addi r8,r3,260
	ctx.r8.s64 = ctx.r3.s64 + 260;
	// stb r10,256(r3)
	PPC_STORE_U8(ctx.r3.u32 + 256, ctx.r10.u8);
	// stw r11,260(r3)
	PPC_STORE_U32(ctx.r3.u32 + 260, ctx.r11.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r10,270(r3)
	PPC_STORE_U8(ctx.r3.u32 + 270, ctx.r10.u8);
	// stw r11,272(r3)
	PPC_STORE_U32(ctx.r3.u32 + 272, ctx.r11.u32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stw r11,276(r3)
	PPC_STORE_U32(ctx.r3.u32 + 276, ctx.r11.u32);
loc_82D2302C:
	// stbx r10,r8,r9
	PPC_STORE_U8(ctx.r8.u32 + ctx.r9.u32, ctx.r10.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82d2302c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D2302C;
	// stb r11,257(r3)
	PPC_STORE_U8(ctx.r3.u32 + 257, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D23040"))) PPC_WEAK_FUNC(sub_82D23040);
PPC_FUNC_IMPL(__imp__sub_82D23040) {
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
	// li r5,102
	ctx.r5.s64 = 102;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D23064;
	sub_82A12C20(ctx, base);
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// li r5,102
	ctx.r5.s64 = 102;
	// stw r11,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82D2307C;
	sub_82A12C20(ctx, base);
	// lwz r11,212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// addi r4,r31,228
	ctx.r4.s64 = ctx.r31.s64 + 228;
	// addi r3,r30,228
	ctx.r3.s64 = ctx.r30.s64 + 228;
	// stw r11,212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 212, ctx.r11.u32);
	// lwz r11,216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// stw r11,216(r30)
	PPC_STORE_U32(ctx.r30.u32 + 216, ctx.r11.u32);
	// lwz r11,220(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 220);
	// stw r11,220(r30)
	PPC_STORE_U32(ctx.r30.u32 + 220, ctx.r11.u32);
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// stw r11,224(r30)
	PPC_STORE_U32(ctx.r30.u32 + 224, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D230A8;
	sub_8221EF40(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r31,256
	ctx.r10.s64 = ctx.r31.s64 + 256;
	// addi r9,r30,256
	ctx.r9.s64 = ctx.r30.s64 + 256;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lbz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 256);
	// stb r11,256(r30)
	PPC_STORE_U8(ctx.r30.u32 + 256, ctx.r11.u8);
	// lbz r11,257(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 257);
	// stb r11,257(r30)
	PPC_STORE_U8(ctx.r30.u32 + 257, ctx.r11.u8);
	// lbz r11,258(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 258);
	// stb r11,258(r30)
	PPC_STORE_U8(ctx.r30.u32 + 258, ctx.r11.u8);
loc_82D230D0:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82d230d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D230D0;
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

__attribute__((alias("__imp__sub_82D230F8"))) PPC_WEAK_FUNC(sub_82D230F8);
PPC_FUNC_IMPL(__imp__sub_82D230F8) {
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
	// li r5,102
	ctx.r5.s64 = 102;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D2311C;
	sub_82A12C20(ctx, base);
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// li r5,102
	ctx.r5.s64 = 102;
	// stw r11,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82D23134;
	sub_82A12C20(ctx, base);
	// lwz r11,212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// addi r4,r31,228
	ctx.r4.s64 = ctx.r31.s64 + 228;
	// stw r11,212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 212, ctx.r11.u32);
	// lwz r11,216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// stw r11,216(r30)
	PPC_STORE_U32(ctx.r30.u32 + 216, ctx.r11.u32);
	// lwz r11,220(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 220);
	// stw r11,220(r30)
	PPC_STORE_U32(ctx.r30.u32 + 220, ctx.r11.u32);
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// stw r11,224(r30)
	PPC_STORE_U32(ctx.r30.u32 + 224, ctx.r11.u32);
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d23168
	if (cr6.lt) goto loc_82D23168;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82D23168:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D2316C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d2316c
	if (!cr6.eq) goto loc_82D2316C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,228
	ctx.r3.s64 = ctx.r30.s64 + 228;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D23190;
	sub_821BB018(ctx, base);
	// lbz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 256);
	// addi r3,r30,260
	ctx.r3.s64 = ctx.r30.s64 + 260;
	// stb r11,256(r30)
	PPC_STORE_U8(ctx.r30.u32 + 256, ctx.r11.u8);
	// lbz r11,257(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 257);
	// stb r11,257(r30)
	PPC_STORE_U8(ctx.r30.u32 + 257, ctx.r11.u8);
	// lbz r11,258(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 258);
	// stb r11,258(r30)
	PPC_STORE_U8(ctx.r30.u32 + 258, ctx.r11.u8);
	// ld r4,260(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 260);
	// ld r5,268(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 268);
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// rldicr r6,r11,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x82d21340
	ctx.lr = 0x82D231C0;
	sub_82D21340(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D231D8"))) PPC_WEAK_FUNC(sub_82D231D8);
PPC_FUNC_IMPL(__imp__sub_82D231D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D231E0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82d23200
	if (!cr6.gt) goto loc_82D23200;
	// li r11,80
	ctx.r11.s64 = 80;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_82D23200:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d23314
	if (!cr6.gt) goto loc_82D23314;
	// addi r31,r3,248
	ctx.r31.s64 = ctx.r3.s64 + 248;
	// addi r30,r5,114
	ctx.r30.s64 = ctx.r5.s64 + 114;
loc_82D2321C:
	// addi r29,r31,-248
	ctx.r29.s64 = ctx.r31.s64 + -248;
	// li r5,102
	ctx.r5.s64 = 102;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D23230;
	sub_82A0FBE0(ctx, base);
	// addi r11,r30,102
	ctx.r11.s64 = ctx.r30.s64 + 102;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r4,r11,-204
	ctx.r4.s64 = ctx.r11.s64 + -204;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D23244;
	sub_82A11F80(ctx, base);
	// lwz r11,-106(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -106);
	// stw r11,-144(r31)
	PPC_STORE_U32(ctx.r31.u32 + -144, ctx.r11.u32);
	// lwz r3,102(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 102);
	// bl 0x82d21de0
	ctx.lr = 0x82D23254;
	sub_82D21DE0(ctx, base);
	// stw r3,-24(r31)
	PPC_STORE_U32(ctx.r31.u32 + -24, ctx.r3.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D2325C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d2325c
	if (!cr6.eq) goto loc_82D2325C;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d232ac
	if (cr0.eq) goto loc_82D232AC;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D23280:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d23280
	if (!cr6.eq) goto loc_82D23280;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,-20
	ctx.r3.s64 = ctx.r31.s64 + -20;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D232A8;
	sub_821BB018(ctx, base);
	// b 0x82d232cc
	goto loc_82D232CC;
loc_82D232AC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r28,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r28.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d232c4
	if (cr6.lt) goto loc_82D232C4;
	// lwz r11,-20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20);
	// b 0x82d232c8
	goto loc_82D232C8;
loc_82D232C4:
	// addi r11,r31,-20
	ctx.r11.s64 = ctx.r31.s64 + -20;
loc_82D232C8:
	// stb r28,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r28.u8);
loc_82D232CC:
	// stw r28,-36(r31)
	PPC_STORE_U32(ctx.r31.u32 + -36, ctx.r28.u32);
	// stw r28,-32(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32, ctx.r28.u32);
	// lhz r29,358(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 358);
	// bl 0x8228d718
	ctx.lr = 0x82D232DC;
	sub_8228D718(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8228db70
	ctx.lr = 0x82D232E4;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d232f8
	if (cr0.eq) goto loc_82D232F8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r11.u8);
	// b 0x82d232fc
	goto loc_82D232FC;
loc_82D232F8:
	// stb r28,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r28.u8);
loc_82D232FC:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r30,r30,624
	ctx.r30.s64 = ctx.r30.s64 + 624;
	// addi r31,r31,280
	ctx.r31.s64 = ctx.r31.s64 + 280;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d2321c
	if (cr6.lt) goto loc_82D2321C;
loc_82D23314:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D23320"))) PPC_WEAK_FUNC(sub_82D23320);
PPC_FUNC_IMPL(__imp__sub_82D23320) {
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
	// li r10,102
	ctx.r10.s64 = 102;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// subf r9,r3,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D2334C:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d2334c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D2334C;
	// lwz r7,104(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// li r10,102
	ctx.r10.s64 = 102;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,108
	ctx.r9.s64 = ctx.r30.s64 + 108;
	// addi r8,r31,108
	ctx.r8.s64 = ctx.r31.s64 + 108;
	// stw r7,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r7.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D23378:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d23378
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D23378;
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,228
	ctx.r4.s64 = ctx.r30.s64 + 228;
	// addi r3,r31,228
	ctx.r3.s64 = ctx.r31.s64 + 228;
	// stw r11,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// lwz r11,216(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 216);
	// stw r11,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
	// lwz r11,220(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 220);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// lwz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82D233BC;
	sub_821BB0D8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,256
	ctx.r10.s64 = ctx.r30.s64 + 256;
	// addi r9,r31,256
	ctx.r9.s64 = ctx.r31.s64 + 256;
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
	// lbz r11,258(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 258);
	// stb r11,258(r31)
	PPC_STORE_U8(ctx.r31.u32 + 258, ctx.r11.u8);
loc_82D233E4:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82d233e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D233E4;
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

__attribute__((alias("__imp__sub_82D2340C"))) PPC_WEAK_FUNC(sub_82D2340C);
PPC_FUNC_IMPL(__imp__sub_82D2340C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D23410"))) PPC_WEAK_FUNC(sub_82D23410);
PPC_FUNC_IMPL(__imp__sub_82D23410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D23418;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d236cc
	if (cr6.eq) goto loc_82D236CC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d236cc
	if (cr6.eq) goto loc_82D236CC;
	// bl 0x82de2938
	ctx.lr = 0x82D23440;
	sub_82DE2938(ctx, base);
	// li r5,100
	ctx.r5.s64 = 100;
	// addi r4,r30,36
	ctx.r4.s64 = ctx.r30.s64 + 36;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D23450;
	sub_82A11F80(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D23460;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// bl 0x82ddf6f8
	ctx.lr = 0x82D23470;
	sub_82DDF6F8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d23484
	if (!cr6.lt) goto loc_82D23484;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D23484:
	// li r5,34
	ctx.r5.s64 = 34;
	// addi r3,r31,101
	ctx.r3.s64 = ctx.r31.s64 + 101;
	// bl 0x82a11f80
	ctx.lr = 0x82D23490;
	sub_82A11F80(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x82d234ac
	if (!cr6.lt) goto loc_82D234AC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
loc_82D234AC:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// bl 0x82ddf748
	ctx.lr = 0x82D234C0;
	sub_82DDF748(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d234d4
	if (!cr6.lt) goto loc_82D234D4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D234D4:
	// li r5,28
	ctx.r5.s64 = 28;
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// bl 0x82a11f80
	ctx.lr = 0x82D234E0;
	sub_82A11F80(ctx, base);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,1688
	ctx.r4.s64 = ctx.r30.s64 + 1688;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// stw r11,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82D23504;
	sub_821BB0D8(ctx, base);
	// li r5,100
	ctx.r5.s64 = 100;
	// addi r4,r30,195
	ctx.r4.s64 = ctx.r30.s64 + 195;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// bl 0x82a11f80
	ctx.lr = 0x82D23514;
	sub_82A11F80(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x82d219d8
	ctx.lr = 0x82D2351C;
	sub_82D219D8(ctx, base);
	// stw r3,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r3.u32);
	// lwz r11,148(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2355c
	if (cr6.lt) goto loc_82D2355C;
	// beq cr6,0x82d23554
	if (cr6.eq) goto loc_82D23554;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d23548
	if (cr6.lt) goto loc_82D23548;
	// bne cr6,0x82d23560
	if (!cr6.eq) goto loc_82D23560;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2354c
	goto loc_82D2354C;
loc_82D23548:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D2354C:
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
	// b 0x82d23560
	goto loc_82D23560;
loc_82D23554:
	// stw r29,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r29.u32);
	// b 0x82d23560
	goto loc_82D23560;
loc_82D2355C:
	// stw r26,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r26.u32);
loc_82D23560:
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x82d221e8
	ctx.lr = 0x82D23568;
	sub_82D221E8(ctx, base);
	// stw r3,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r3.u32);
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// lwz r11,156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// lbz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 160);
	// stb r11,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r11.u8);
	// lbz r11,1100(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1100);
	// stb r11,333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 333, ctx.r11.u8);
	// lbz r11,1101(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1101);
	// stb r11,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r11.u8);
	// lbz r11,1102(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1102);
	// stb r11,335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 335, ctx.r11.u8);
	// lbz r11,194(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 194);
	// stb r11,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r11.u8);
	// lbz r11,193(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 193);
	// stb r11,376(r31)
	PPC_STORE_U8(ctx.r31.u32 + 376, ctx.r11.u8);
	// lwz r11,1684(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1684);
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
	// lwz r11,1664(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1664);
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// lwz r11,188(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// lwz r11,184(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// stw r28,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r28.u32);
	// bne cr6,0x82d235f0
	if (!cr6.eq) goto loc_82D235F0;
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d235f0
	if (!cr6.eq) goto loc_82D235F0;
	// stb r26,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r26.u8);
	// b 0x82d235f4
	goto loc_82D235F4;
loc_82D235F0:
	// stb r29,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r29.u8);
loc_82D235F4:
	// lwz r11,1620(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1620);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d23624
	if (cr6.lt) goto loc_82D23624;
	// beq cr6,0x82d2361c
	if (cr6.eq) goto loc_82D2361C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d23614
	if (cr6.lt) goto loc_82D23614;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x82d23628
	goto loc_82D23628;
loc_82D23614:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d23628
	goto loc_82D23628;
loc_82D2361C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d23628
	goto loc_82D23628;
loc_82D23624:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D23628:
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// stb r29,357(r31)
	PPC_STORE_U8(ctx.r31.u32 + 357, ctx.r29.u8);
	// stb r29,356(r31)
	PPC_STORE_U8(ctx.r31.u32 + 356, ctx.r29.u8);
	// lwz r11,1624(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1624);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d23664
	if (cr6.lt) goto loc_82D23664;
	// beq cr6,0x82d2365c
	if (cr6.eq) goto loc_82D2365C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d23654
	if (cr6.lt) goto loc_82D23654;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x82d23668
	goto loc_82D23668;
loc_82D23654:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d23668
	goto loc_82D23668;
loc_82D2365C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d23668
	goto loc_82D23668;
loc_82D23664:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D23668:
	// stw r11,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// stb r29,364(r31)
	PPC_STORE_U8(ctx.r31.u32 + 364, ctx.r29.u8);
	// stb r26,365(r31)
	PPC_STORE_U8(ctx.r31.u32 + 365, ctx.r26.u8);
	// lwz r11,1628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1628);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d236a4
	if (cr6.lt) goto loc_82D236A4;
	// beq cr6,0x82d2369c
	if (cr6.eq) goto loc_82D2369C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d23694
	if (cr6.lt) goto loc_82D23694;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x82d236a8
	goto loc_82D236A8;
loc_82D23694:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d236a8
	goto loc_82D236A8;
loc_82D2369C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d236a8
	goto loc_82D236A8;
loc_82D236A4:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D236A8:
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r26,372(r31)
	PPC_STORE_U8(ctx.r31.u32 + 372, ctx.r26.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r26,373(r31)
	PPC_STORE_U8(ctx.r31.u32 + 373, ctx.r26.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D236C4;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d236d0
	goto loc_82D236D0;
loc_82D236CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D236D0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D236D8"))) PPC_WEAK_FUNC(sub_82D236D8);
PPC_FUNC_IMPL(__imp__sub_82D236D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82D236E0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82d23960
	if (cr6.lt) goto loc_82D23960;
	// cmpwi cr6,r5,20
	cr6.compare<int32_t>(ctx.r5.s32, 20, xer);
	// bgt cr6,0x82d23960
	if (cr6.gt) goto loc_82D23960;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D23704;
	sub_82CD1FD8(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// bne 0x82d23714
	if (!cr0.eq) goto loc_82D23714;
loc_82D2370C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d23964
	goto loc_82D23964;
loc_82D23714:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82d2370c
	if (!cr6.gt) goto loc_82D2370C;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// addi r31,r26,104
	ctx.r31.s64 = ctx.r26.s64 + 104;
	// addi r30,r30,44
	ctx.r30.s64 = ctx.r30.s64 + 44;
	// subfic r24,r26,-104
	xer.ca = ctx.r26.u32 <= 4294967192;
	ctx.r24.s64 = -104 - ctx.r26.s64;
	// mr r25,r29
	ctx.r25.u64 = ctx.r29.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
	// ori r22,r11,41620
	ctx.r22.u64 = ctx.r11.u64 | 41620;
loc_82D2373C:
	// lwz r11,-24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24);
	// addi r29,r31,-104
	ctx.r29.s64 = ctx.r31.s64 + -104;
	// li r5,102
	ctx.r5.s64 = 102;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82D23758;
	sub_82A0FBE0(ctx, base);
	// li r5,101
	ctx.r5.s64 = 101;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D23768;
	sub_82A11F80(ctx, base);
	// lwz r11,-12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// stw r28,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r28.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x82d219d8
	ctx.lr = 0x82D23784;
	sub_82D219D8(ctx, base);
	// addi r4,r30,159
	ctx.r4.s64 = ctx.r30.s64 + 159;
	// stw r3,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r3.u32);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D23790:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d23790
	if (!cr6.eq) goto loc_82D23790;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,124
	ctx.r3.s64 = ctx.r31.s64 + 124;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D237B4;
	sub_821BB018(ctx, base);
	// stb r27,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r27.u8);
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d237f8
	if (cr6.lt) goto loc_82D237F8;
	// beq cr6,0x82d237f0
	if (cr6.eq) goto loc_82D237F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d237e4
	if (cr6.lt) goto loc_82D237E4;
	// beq cr6,0x82d237dc
	if (cr6.eq) goto loc_82D237DC;
	// stb r28,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r28.u8);
	// b 0x82d237fc
	goto loc_82D237FC;
loc_82D237DC:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d237e8
	goto loc_82D237E8;
loc_82D237E4:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D237E8:
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// b 0x82d237fc
	goto loc_82D237FC;
loc_82D237F0:
	// stw r27,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r27.u32);
	// b 0x82d237fc
	goto loc_82D237FC;
loc_82D237F8:
	// stw r28,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r28.u32);
loc_82D237FC:
	// lwz r7,116(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// li r10,6
	ctx.r10.s64 = 6;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r9,r30,125
	ctx.r9.s64 = ctx.r30.s64 + 125;
	// addi r8,r31,160
	ctx.r8.s64 = ctx.r31.s64 + 160;
	// stw r7,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r7.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,120(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// stw r10,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r10.u32);
	// lbz r10,124(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 124);
	// stb r10,166(r31)
	PPC_STORE_U8(ctx.r31.u32 + 166, ctx.r10.u8);
loc_82D23828:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d23828
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D23828;
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d238e4
	if (cr6.lt) goto loc_82D238E4;
	// beq cr6,0x82d238d0
	if (cr6.eq) goto loc_82D238D0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d23894
	if (cr6.lt) goto loc_82D23894;
	// bne cr6,0x82d23918
	if (!cr6.eq) goto loc_82D23918;
	// bl 0x82309bd0
	ctx.lr = 0x82D23858;
	sub_82309BD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d238dc
	if (cr0.eq) goto loc_82D238DC;
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d2387c
	if (cr0.eq) goto loc_82D2387C;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bne 0x82d23880
	if (!cr0.eq) goto loc_82D23880;
loc_82D2387C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82D23880:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d238dc
	if (!cr6.eq) goto loc_82D238DC;
loc_82D2388C:
	// stb r27,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r27.u8);
	// b 0x82d23918
	goto loc_82D23918;
loc_82D23894:
	// lbzx r11,r23,r22
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r22.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// beq 0x82d238ac
	if (cr0.eq) goto loc_82D238AC;
	// ori r11,r11,14024
	ctx.r11.u64 = ctx.r11.u64 | 14024;
	// b 0x82d238b0
	goto loc_82D238B0;
loc_82D238AC:
	// ori r11,r11,13756
	ctx.r11.u64 = ctx.r11.u64 | 13756;
loc_82D238B0:
	// lwzx r11,r23,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r11.u32);
	// lwz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82d238dc
	if (cr6.gt) goto loc_82D238DC;
	// lwz r10,172(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d238dc
	if (cr6.lt) goto loc_82D238DC;
	// b 0x82d2388c
	goto loc_82D2388C;
loc_82D238D0:
	// lbz r11,166(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 166);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d2388c
	if (!cr0.eq) goto loc_82D2388C;
loc_82D238DC:
	// stb r28,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r28.u8);
	// b 0x82d23918
	goto loc_82D23918;
loc_82D238E4:
	// lbzx r11,r23,r22
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r22.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// beq 0x82d238fc
	if (cr0.eq) goto loc_82D238FC;
	// ori r11,r11,14020
	ctx.r11.u64 = ctx.r11.u64 | 14020;
	// b 0x82d23900
	goto loc_82D23900;
loc_82D238FC:
	// ori r11,r11,13844
	ctx.r11.u64 = ctx.r11.u64 | 13844;
loc_82D23900:
	// lwzx r10,r23,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r11.u32);
	// add r11,r31,r24
	ctx.r11.u64 = ctx.r31.u64 + ctx.r24.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lbz r11,264(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 264);
	// stb r11,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r11.u8);
loc_82D23918:
	// lbz r11,131(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 131);
	// addi r29,r30,131
	ctx.r29.s64 = ctx.r30.s64 + 131;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// blt cr6,0x82d23948
	if (cr6.lt) goto loc_82D23948;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(ctx.r11.s32, 57, xer);
	// bgt cr6,0x82d23948
	if (cr6.gt) goto loc_82D23948;
	// bl 0x8227ee78
	ctx.lr = 0x82D23938;
	sub_8227EE78(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8227ef70
	ctx.lr = 0x82D23940;
	sub_8227EF70(ctx, base);
	// stb r3,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r3.u8);
	// b 0x82d2394c
	goto loc_82D2394C;
loc_82D23948:
	// stb r27,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r27.u8);
loc_82D2394C:
	// addic. r25,r25,-1
	xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// addi r30,r30,296
	ctx.r30.s64 = ctx.r30.s64 + 296;
	// addi r31,r31,280
	ctx.r31.s64 = ctx.r31.s64 + 280;
	// bne 0x82d2373c
	if (!cr0.eq) goto loc_82D2373C;
	// b 0x82d2370c
	goto loc_82D2370C;
loc_82D23960:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D23964:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2396C"))) PPC_WEAK_FUNC(sub_82D2396C);
PPC_FUNC_IMPL(__imp__sub_82D2396C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D23970"))) PPC_WEAK_FUNC(sub_82D23970);
PPC_FUNC_IMPL(__imp__sub_82D23970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D23978;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82d23a28
	if (cr6.lt) goto loc_82D23A28;
	// cmpwi cr6,r5,124
	cr6.compare<int32_t>(ctx.r5.s32, 124, xer);
	// bgt cr6,0x82d23a28
	if (cr6.gt) goto loc_82D23A28;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82d23a20
	if (!cr6.gt) goto loc_82D23A20;
	// addi r30,r4,120
	ctx.r30.s64 = ctx.r4.s64 + 120;
	// addi r31,r3,212
	ctx.r31.s64 = ctx.r3.s64 + 212;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82D239A4:
	// addi r29,r31,-212
	ctx.r29.s64 = ctx.r31.s64 + -212;
	// li r5,102
	ctx.r5.s64 = 102;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D239B8;
	sub_82A0FBE0(ctx, base);
	// stw r27,-108(r31)
	PPC_STORE_U32(ctx.r31.u32 + -108, ctx.r27.u32);
	// addi r11,r30,-112
	ctx.r11.s64 = ctx.r30.s64 + -112;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r4,r11,5
	ctx.r4.s64 = ctx.r11.s64 + 5;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D239D0;
	sub_82A11F80(ctx, base);
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// lwz r3,-112(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -112);
	// bl 0x82d219d8
	ctx.lr = 0x82D239E0;
	sub_82D219D8(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D239E8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d239e8
	if (!cr6.eq) goto loc_82D239E8;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D23A10;
	sub_821BB018(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,216
	ctx.r30.s64 = ctx.r30.s64 + 216;
	// addi r31,r31,280
	ctx.r31.s64 = ctx.r31.s64 + 280;
	// bne 0x82d239a4
	if (!cr0.eq) goto loc_82D239A4;
loc_82D23A20:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d23a2c
	goto loc_82D23A2C;
loc_82D23A28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D23A2C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D23A34"))) PPC_WEAK_FUNC(sub_82D23A34);
PPC_FUNC_IMPL(__imp__sub_82D23A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D23A38"))) PPC_WEAK_FUNC(sub_82D23A38);
PPC_FUNC_IMPL(__imp__sub_82D23A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D23A40;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82d23a68
	if (!cr6.gt) goto loc_82D23A68;
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_82D23A68:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d23c74
	if (!cr6.gt) goto loc_82D23C74;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r30,r3,70
	ctx.r30.s64 = ctx.r3.s64 + 70;
	// addi r31,r5,132
	ctx.r31.s64 = ctx.r5.s64 + 132;
	// lfd f30,7304(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7304);
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
loc_82D23A90:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82D23A94:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d23a94
	if (!cr6.eq) goto loc_82D23A94;
	// subf r10,r31,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r30,-38
	ctx.r11.s64 = ctx.r30.s64 + -38;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rotlwi r5,r10,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r3,r11,-28
	ctx.r3.s64 = ctx.r11.s64 + -28;
	// bl 0x821bb018
	ctx.lr = 0x82D23AC0;
	sub_821BB018(ctx, base);
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,-38(r30)
	PPC_STORE_U32(ctx.r30.u32 + -38, ctx.r11.u32);
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// stw r11,-70(r30)
	PPC_STORE_U32(ctx.r30.u32 + -70, ctx.r11.u32);
	// lhz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 184);
	// sth r11,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r11.u16);
	// bl 0x821babe8
	ctx.lr = 0x82D23AE8;
	sub_821BABE8(ctx, base);
	// addi r4,r31,186
	ctx.r4.s64 = ctx.r31.s64 + 186;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D23AF0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d23af0
	if (!cr6.eq) goto loc_82D23AF0;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D23B14;
	sub_821BB018(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d23b2c
	if (cr6.eq) goto loc_82D23B2C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x82d84f60
	ctx.lr = 0x82D23B2C;
	sub_82D84F60(ctx, base);
loc_82D23B2C:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d23b40
	if (!cr6.lt) goto loc_82D23B40;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D23B40:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D23B44:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d23b44
	if (!cr6.eq) goto loc_82D23B44;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 2;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D23B68;
	sub_821BB018(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// stw r11,90(r30)
	PPC_STORE_U32(ctx.r30.u32 + 90, ctx.r11.u32);
	// lwz r11,144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// stw r11,34(r30)
	PPC_STORE_U32(ctx.r30.u32 + 34, ctx.r11.u32);
	// lwz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// stw r11,38(r30)
	PPC_STORE_U32(ctx.r30.u32 + 38, ctx.r11.u32);
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// stw r11,42(r30)
	PPC_STORE_U32(ctx.r30.u32 + 42, ctx.r11.u32);
	// lwz r9,144(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// lwz r10,152(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r11,46(r30)
	PPC_STORE_U32(ctx.r30.u32 + 46, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r10,180(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,50(r30)
	PPC_STORE_U32(ctx.r30.u32 + 50, ctx.r10.u32);
	// beq cr6,0x82d23be8
	if (cr6.eq) goto loc_82D23BE8;
	// lwa r10,144(r31)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + 144));
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// stfs f0,54(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 54, temp.u32);
	// b 0x82d23bec
	goto loc_82D23BEC;
loc_82D23BE8:
	// stfs f31,54(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 54, temp.u32);
loc_82D23BEC:
	// lfs f0,54(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 54);
	ctx.f0.f64 = double(temp.f32);
	// fmul f0,f0,f30
	ctx.f0.f64 = ctx.f0.f64 * ctx.f30.f64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,54(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 54, temp.u32);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// sth r11,58(r30)
	PPC_STORE_U16(ctx.r30.u32 + 58, ctx.r11.u16);
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// sth r11,60(r30)
	PPC_STORE_U16(ctx.r30.u32 + 60, ctx.r11.u16);
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// sth r11,62(r30)
	PPC_STORE_U16(ctx.r30.u32 + 62, ctx.r11.u16);
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// sth r11,64(r30)
	PPC_STORE_U16(ctx.r30.u32 + 64, ctx.r11.u16);
	// lwz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// stw r11,66(r30)
	PPC_STORE_U32(ctx.r30.u32 + 66, ctx.r11.u32);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r11,74(r30)
	PPC_STORE_U32(ctx.r30.u32 + 74, ctx.r11.u32);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// stw r11,86(r30)
	PPC_STORE_U32(ctx.r30.u32 + 86, ctx.r11.u32);
	// lbz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d23c48
	if (cr6.eq) goto loc_82D23C48;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D23C48:
	// stw r11,98(r30)
	PPC_STORE_U32(ctx.r30.u32 + 98, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D23C5C;
	sub_821BABE8(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,352
	ctx.r31.s64 = ctx.r31.s64 + 352;
	// addi r30,r30,176
	ctx.r30.s64 = ctx.r30.s64 + 176;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d23a90
	if (cr6.lt) goto loc_82D23A90;
loc_82D23C74:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D23C88"))) PPC_WEAK_FUNC(sub_82D23C88);
PPC_FUNC_IMPL(__imp__sub_82D23C88) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D23CB4;
	sub_821BA028(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d23d08
	if (cr6.eq) goto loc_82D23D08;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// addi r10,r1,124
	ctx.r10.s64 = ctx.r1.s64 + 124;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r1,132
	ctx.r9.s64 = ctx.r1.s64 + 132;
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82D23CFC;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d23d08
	if (cr0.eq) goto loc_82D23D08;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82D23D08:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D23D18;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82D23D34"))) PPC_WEAK_FUNC(sub_82D23D34);
PPC_FUNC_IMPL(__imp__sub_82D23D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D23D38"))) PPC_WEAK_FUNC(sub_82D23D38);
PPC_FUNC_IMPL(__imp__sub_82D23D38) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x821ba028
	ctx.lr = 0x82D23D60;
	sub_821BA028(ctx, base);
	// bl 0x8227c808
	ctx.lr = 0x82D23D64;
	sub_8227C808(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d23da0
	if (cr0.eq) goto loc_82D23DA0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227c990
	ctx.lr = 0x82D23D74;
	sub_8227C990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D23D7C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d23d7c
	if (!cr6.eq) goto loc_82D23D7C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D23DA0;
	sub_821BB018(ctx, base);
loc_82D23DA0:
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

__attribute__((alias("__imp__sub_82D23DBC"))) PPC_WEAK_FUNC(sub_82D23DBC);
PPC_FUNC_IMPL(__imp__sub_82D23DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D23DC0"))) PPC_WEAK_FUNC(sub_82D23DC0);
PPC_FUNC_IMPL(__imp__sub_82D23DC0) {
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
	// beq cr6,0x82d23e00
	if (cr6.eq) goto loc_82D23E00;
loc_82D23DE4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,228
	ctx.r3.s64 = ctx.r31.s64 + 228;
	// bl 0x821babe8
	ctx.lr = 0x82D23DF4;
	sub_821BABE8(ctx, base);
	// addi r31,r31,280
	ctx.r31.s64 = ctx.r31.s64 + 280;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d23de4
	if (!cr6.eq) goto loc_82D23DE4;
loc_82D23E00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D23E18"))) PPC_WEAK_FUNC(sub_82D23E18);
PPC_FUNC_IMPL(__imp__sub_82D23E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D23E20;
	__savegprlr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x821ba028
	ctx.lr = 0x82D23E44;
	sub_821BA028(ctx, base);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D23E48;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d23f00
	if (cr0.eq) goto loc_82D23F00;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d23f00
	if (cr6.eq) goto loc_82D23F00;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d23ee0
	if (!cr6.eq) goto loc_82D23EE0;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// addi r10,r1,124
	ctx.r10.s64 = ctx.r1.s64 + 124;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r1,132
	ctx.r9.s64 = ctx.r1.s64 + 132;
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82D23EAC;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d23ec0
	if (cr0.eq) goto loc_82D23EC0;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d23f28
	if (!cr6.eq) goto loc_82D23F28;
loc_82D23EC0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82d23d38
	ctx.lr = 0x82D23ECC;
	sub_82D23D38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff4e8
	ctx.lr = 0x82D23ED8;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// b 0x82d23f1c
	goto loc_82D23F1C;
loc_82D23EE0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82d23d38
	ctx.lr = 0x82D23EEC;
	sub_82D23D38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff4e8
	ctx.lr = 0x82D23EF8;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x82d23f1c
	goto loc_82D23F1C;
loc_82D23F00:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82d23d38
	ctx.lr = 0x82D23F0C;
	sub_82D23D38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff4e8
	ctx.lr = 0x82D23F18;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
loc_82D23F1C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D23F28;
	sub_821BABE8(ctx, base);
loc_82D23F28:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d23f3c
	if (!cr6.lt) goto loc_82D23F3C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D23F3C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb1910
	ctx.lr = 0x82D23F44;
	sub_82CB1910(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D23F54;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D23F60"))) PPC_WEAK_FUNC(sub_82D23F60);
PPC_FUNC_IMPL(__imp__sub_82D23F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D23F68;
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
	// beq cr6,0x82d23fc4
	if (cr6.eq) goto loc_82D23FC4;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x82d23fb0
	if (cr6.eq) goto loc_82D23FB0;
loc_82D23F94:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d23320
	ctx.lr = 0x82D23FA0;
	sub_82D23320(ctx, base);
	// addi r30,r30,280
	ctx.r30.s64 = ctx.r30.s64 + 280;
	// addi r31,r31,280
	ctx.r31.s64 = ctx.r31.s64 + 280;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d23f94
	if (!cr6.eq) goto loc_82D23F94;
loc_82D23FB0:
	// addi r5,r28,12
	ctx.r5.s64 = ctx.r28.s64 + 12;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d23dc0
	ctx.lr = 0x82D23FC0;
	sub_82D23DC0(ctx, base);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82D23FC4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D23FD0"))) PPC_WEAK_FUNC(sub_82D23FD0);
PPC_FUNC_IMPL(__imp__sub_82D23FD0) {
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
	// beq cr6,0x82d24004
	if (cr6.eq) goto loc_82D24004;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82d23dc0
	ctx.lr = 0x82D23FFC;
	sub_82D23DC0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82D24004;
	sub_821B0060(ctx, base);
loc_82D24004:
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

__attribute__((alias("__imp__sub_82D24028"))) PPC_WEAK_FUNC(sub_82D24028);
PPC_FUNC_IMPL(__imp__sub_82D24028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D24030;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,234
	ctx.r11.s64 = 15335424;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,3744
	ctx.r11.u64 = ctx.r11.u64 | 3744;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82d24058
	if (!cr6.gt) goto loc_82D24058;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82D24058;
	sub_82A0F810(ctx, base);
loc_82D24058:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,280
	ctx.r25.s64 = 280;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82d240fc
	if (!cr6.lt) goto loc_82D240FC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cc4168
	ctx.lr = 0x82D24080;
	sub_82CC4168(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82d240b0
	goto loc_82D240B0;
loc_82D24094:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d240a8
	if (cr6.eq) goto loc_82D240A8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82d23040
	ctx.lr = 0x82D240A8;
	sub_82D23040(ctx, base);
loc_82D240A8:
	// addi r30,r30,280
	ctx.r30.s64 = ctx.r30.s64 + 280;
	// addi r28,r28,280
	ctx.r28.s64 = ctx.r28.s64 + 280;
loc_82D240B0:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d24094
	if (!cr6.eq) goto loc_82D24094;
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
	// beq cr6,0x82d240e0
	if (cr6.eq) goto loc_82D240E0;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82d23dc0
	ctx.lr = 0x82D240D8;
	sub_82D23DC0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82D240E0;
	sub_821B0060(ctx, base);
loc_82D240E0:
	// mulli r10,r26,280
	ctx.r10.s64 = ctx.r26.s64 * 280;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mulli r11,r30,280
	ctx.r11.s64 = ctx.r30.s64 * 280;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82D240FC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D24104"))) PPC_WEAK_FUNC(sub_82D24104);
PPC_FUNC_IMPL(__imp__sub_82D24104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D24108"))) PPC_WEAK_FUNC(sub_82D24108);
PPC_FUNC_IMPL(__imp__sub_82D24108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,234
	ctx.r10.s64 = 15335424;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,280
	ctx.r9.s64 = 280;
	// ori r8,r10,3744
	ctx.r8.u64 = ctx.r10.u64 | 3744;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d2413c
	if (!cr6.lt) goto loc_82D2413C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82D2413C:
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
	// blt cr6,0x82d2416c
	if (cr6.lt) goto loc_82D2416C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82D2416C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d24178
	if (!cr6.lt) goto loc_82D24178;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82D24178:
	// b 0x82d24028
	sub_82D24028(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2417C"))) PPC_WEAK_FUNC(sub_82D2417C);
PPC_FUNC_IMPL(__imp__sub_82D2417C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D24180"))) PPC_WEAK_FUNC(sub_82D24180);
PPC_FUNC_IMPL(__imp__sub_82D24180) {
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
	// bge cr6,0x82d241b8
	if (!cr6.lt) goto loc_82D241B8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82d241bc
	if (!cr6.gt) goto loc_82D241BC;
loc_82D241B8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D241BC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d24208
	if (cr0.eq) goto loc_82D24208;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,280
	ctx.r9.s64 = 280;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82d241ec
	if (!cr6.eq) goto loc_82D241EC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d24108
	ctx.lr = 0x82D241EC;
	sub_82D24108(ctx, base);
loc_82D241EC:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d24234
	if (cr6.eq) goto loc_82D24234;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,280
	ctx.r11.s64 = ctx.r30.s64 * 280;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82d24230
	goto loc_82D24230;
loc_82D24208:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d24220
	if (!cr6.eq) goto loc_82D24220;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d24108
	ctx.lr = 0x82D24220;
	sub_82D24108(ctx, base);
loc_82D24220:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d24234
	if (cr6.eq) goto loc_82D24234;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82D24230:
	// bl 0x82d23040
	ctx.lr = 0x82D24234;
	sub_82D23040(ctx, base);
loc_82D24234:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,280
	ctx.r11.s64 = ctx.r11.s64 + 280;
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

__attribute__((alias("__imp__sub_82D24258"))) PPC_WEAK_FUNC(sub_82D24258);
PPC_FUNC_IMPL(__imp__sub_82D24258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D24260;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x82d23f60
	ctx.lr = 0x82D24294;
	sub_82D23F60(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d242dc
	if (!cr6.gt) goto loc_82D242DC;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82D242A8:
	// lwz r11,224(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 224);
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r26.s32, xer);
	// beq cr6,0x82d242c0
	if (cr6.eq) goto loc_82D242C0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82d24180
	ctx.lr = 0x82D242C0;
	sub_82D24180(ctx, base);
loc_82D242C0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d22fb8
	ctx.lr = 0x82D242C8;
	sub_82D22FB8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,280
	ctx.r29.s64 = ctx.r29.s64 + 280;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d242a8
	if (cr6.lt) goto loc_82D242A8;
loc_82D242DC:
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// li r9,280
	ctx.r9.s64 = 280;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// ble 0x82d2431c
	if (!cr0.gt) goto loc_82D2431C;
	// subf r29,r31,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r31.s64;
loc_82D242FC:
	// add r4,r29,r31
	ctx.r4.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d230f8
	ctx.lr = 0x82D24308;
	sub_82D230F8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,280
	ctx.r31.s64 = ctx.r31.s64 + 280;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d242fc
	if (cr6.lt) goto loc_82D242FC;
loc_82D2431C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82d23fd0
	ctx.lr = 0x82D24324;
	sub_82D23FD0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2432C"))) PPC_WEAK_FUNC(sub_82D2432C);
PPC_FUNC_IMPL(__imp__sub_82D2432C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D24330"))) PPC_WEAK_FUNC(sub_82D24330);
PPC_FUNC_IMPL(__imp__sub_82D24330) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D24338;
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
	ctx.lr = 0x82D24350;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,23456
	ctx.r11.s64 = ctx.r11.s64 + 23456;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d85060
	ctx.lr = 0x82D24364;
	sub_82D85060(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D24380;
	sub_82416C20(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r29,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D2439C;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D243A8"))) PPC_WEAK_FUNC(sub_82D243A8);
PPC_FUNC_IMPL(__imp__sub_82D243A8) {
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
	// addi r3,r3,400
	ctx.r3.s64 = ctx.r3.s64 + 400;
	// addi r11,r11,23456
	ctx.r11.s64 = ctx.r11.s64 + 23456;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d850b8
	ctx.lr = 0x82D243D0;
	sub_82D850B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D243D8;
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

__attribute__((alias("__imp__sub_82D243EC"))) PPC_WEAK_FUNC(sub_82D243EC);
PPC_FUNC_IMPL(__imp__sub_82D243EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D243F0"))) PPC_WEAK_FUNC(sub_82D243F0);
PPC_FUNC_IMPL(__imp__sub_82D243F0) {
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
	// bl 0x82d243a8
	ctx.lr = 0x82D24410;
	sub_82D243A8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d24420
	if (cr0.eq) goto loc_82D24420;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D24420;
	sub_821B0060(ctx, base);
loc_82D24420:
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

__attribute__((alias("__imp__sub_82D2443C"))) PPC_WEAK_FUNC(sub_82D2443C);
PPC_FUNC_IMPL(__imp__sub_82D2443C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D24440"))) PPC_WEAK_FUNC(sub_82D24440);
PPC_FUNC_IMPL(__imp__sub_82D24440) {
	PPC_FUNC_PROLOGUE();
	// lbz r10,393(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 393);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r8,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r8.u8);
	// stb r10,784(r11)
	PPC_STORE_U8(ctx.r11.u32 + 784, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D24464"))) PPC_WEAK_FUNC(sub_82D24464);
PPC_FUNC_IMPL(__imp__sub_82D24464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D24468"))) PPC_WEAK_FUNC(sub_82D24468);
PPC_FUNC_IMPL(__imp__sub_82D24468) {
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82D24480;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d24514
	if (cr0.eq) goto loc_82D24514;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d2449c
	if (cr0.eq) goto loc_82D2449C;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d24518
	goto loc_82D24518;
loc_82D2449C:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d24504
	if (cr6.eq) goto loc_82D24504;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d244dc
	if (cr6.eq) goto loc_82D244DC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d244c8
	if (cr6.eq) goto loc_82D244C8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d24514
	if (cr6.eq) goto loc_82D24514;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d244cc
	goto loc_82D244CC;
loc_82D244C8:
	// li r4,3
	ctx.r4.s64 = 3;
loc_82D244CC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D244D8;
	sub_82416AC0(ctx, base);
	// b 0x82d24514
	goto loc_82D24514;
loc_82D244DC:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,400
	ctx.r4.s64 = ctx.r31.s64 + 400;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82D244F4;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d24514
	if (cr0.eq) goto loc_82D24514;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d24508
	goto loc_82D24508;
loc_82D24504:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D24508:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D24514:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D24518:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D2452C"))) PPC_WEAK_FUNC(sub_82D2452C);
PPC_FUNC_IMPL(__imp__sub_82D2452C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D24530"))) PPC_WEAK_FUNC(sub_82D24530);
PPC_FUNC_IMPL(__imp__sub_82D24530) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2455c
	if (cr6.eq) goto loc_82D2455C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d245c0
	goto loc_82D245C0;
loc_82D2455C:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d245bc
	if (cr6.eq) goto loc_82D245BC;
	// lwz r3,788(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d245bc
	if (!cr6.eq) goto loc_82D245BC;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d245a8
	if (cr6.eq) goto loc_82D245A8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d24588
	if (cr6.eq) goto loc_82D24588;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d245bc
	if (!cr6.eq) goto loc_82D245BC;
loc_82D24588:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d245b0
	if (cr6.eq) goto loc_82D245B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D245A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d245ac
	goto loc_82D245AC;
loc_82D245A8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82D245AC:
	// stw r30,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r30.u32);
loc_82D245B0:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D245BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D245C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D245D8"))) PPC_WEAK_FUNC(sub_82D245D8);
PPC_FUNC_IMPL(__imp__sub_82D245D8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D245F8;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,23664
	ctx.r11.s64 = ctx.r11.s64 + 23664;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D24618;
	sub_82416C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D24638;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D24650"))) PPC_WEAK_FUNC(sub_82D24650);
PPC_FUNC_IMPL(__imp__sub_82D24650) {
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
	// addi r11,r11,23664
	ctx.r11.s64 = ctx.r11.s64 + 23664;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D2467C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2468c
	if (cr0.eq) goto loc_82D2468C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2468C;
	sub_821B0060(ctx, base);
loc_82D2468C:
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

__attribute__((alias("__imp__sub_82D246A8"))) PPC_WEAK_FUNC(sub_82D246A8);
PPC_FUNC_IMPL(__imp__sub_82D246A8) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D246C8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d246d8
	if (cr0.eq) goto loc_82D246D8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cd25c8
	ctx.lr = 0x82D246D8;
	sub_82CD25C8(ctx, base);
loc_82D246D8:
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

__attribute__((alias("__imp__sub_82D246EC"))) PPC_WEAK_FUNC(sub_82D246EC);
PPC_FUNC_IMPL(__imp__sub_82D246EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D246F0"))) PPC_WEAK_FUNC(sub_82D246F0);
PPC_FUNC_IMPL(__imp__sub_82D246F0) {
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2470C;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d248a4
	if (cr0.eq) goto loc_82D248A4;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d24728
	if (cr0.eq) goto loc_82D24728;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d248a8
	goto loc_82D248A8;
loc_82D24728:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d24894
	if (cr6.eq) goto loc_82D24894;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d2486c
	if (cr6.eq) goto loc_82D2486C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d2480c
	if (cr6.eq) goto loc_82D2480C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d247dc
	if (cr6.eq) goto loc_82D247DC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d247c0
	if (cr6.eq) goto loc_82D247C0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d2477c
	if (cr6.eq) goto loc_82D2477C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bne cr6,0x82d24774
	if (!cr6.eq) goto loc_82D24774;
	// li r4,3
	ctx.r4.s64 = 3;
loc_82D24774:
	// bl 0x82416ac0
	ctx.lr = 0x82D24778;
	sub_82416AC0(ctx, base);
	// b 0x82d248a4
	goto loc_82D248A4;
loc_82D2477C:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d247b4
	if (cr6.lt) goto loc_82D247B4;
	// beq cr6,0x82d247ac
	if (cr6.eq) goto loc_82D247AC;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// blt cr6,0x82d247a4
	if (cr6.lt) goto loc_82D247A4;
loc_82D2479C:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d248a0
	goto loc_82D248A0;
loc_82D247A4:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d248a0
	goto loc_82D248A0;
loc_82D247AC:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82d247b8
	goto loc_82D247B8;
loc_82D247B4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D247B8:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d248a4
	goto loc_82D248A4;
loc_82D247C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cdd120
	ctx.lr = 0x82D247C8;
	sub_82CDD120(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d24860
	if (!cr6.eq) goto loc_82D24860;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d24898
	goto loc_82D24898;
loc_82D247DC:
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd3fe8
	ctx.lr = 0x82D247F0;
	sub_82CD3FE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d2479c
	if (!cr6.eq) goto loc_82D2479C;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d248a0
	goto loc_82D248A0;
loc_82D2480C:
	// addis r30,r30,3
	ctx.r30.s64 = ctx.r30.s64 + 196608;
	// addi r30,r30,12808
	ctx.r30.s64 = ctx.r30.s64 + 12808;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D24828;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d24860
	if (!cr6.eq) goto loc_82D24860;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D24848;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne 0x82d2479c
	if (!cr0.eq) goto loc_82D2479C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d248a0
	goto loc_82D248A0;
loc_82D24860:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D24868;
	sub_82CA9010(ctx, base);
	// b 0x82d248a4
	goto loc_82D248A4;
loc_82D2486C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1fe8
	ctx.lr = 0x82D24874;
	sub_82CD1FE8(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,13192
	ctx.r11.u64 = ctx.r11.u64 | 13192;
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
	// addis r3,r30,3
	ctx.r3.s64 = ctx.r30.s64 + 196608;
	// addi r3,r3,12808
	ctx.r3.s64 = ctx.r3.s64 + 12808;
	// bl 0x82cb68f0
	ctx.lr = 0x82D2488C;
	sub_82CB68F0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d24898
	goto loc_82D24898;
loc_82D24894:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D24898:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D248A0:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D248A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D248A8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D248C0"))) PPC_WEAK_FUNC(sub_82D248C0);
PPC_FUNC_IMPL(__imp__sub_82D248C0) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,392(r3)
	PPC_STORE_U8(ctx.r3.u32 + 392, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D248CC"))) PPC_WEAK_FUNC(sub_82D248CC);
PPC_FUNC_IMPL(__imp__sub_82D248CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D248D0"))) PPC_WEAK_FUNC(sub_82D248D0);
PPC_FUNC_IMPL(__imp__sub_82D248D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,35644
	ctx.r11.u64 = ctx.r11.u64 | 35644;
	// ori r10,r10,35648
	ctx.r10.u64 = ctx.r10.u64 | 35648;
	// li r9,1
	ctx.r9.s64 = 1;
	// stbx r9,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r9.u8);
	// stwx r4,r3,r10
	PPC_STORE_U32(ctx.r3.u32 + ctx.r10.u32, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D248F0"))) PPC_WEAK_FUNC(sub_82D248F0);
PPC_FUNC_IMPL(__imp__sub_82D248F0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 412, ctx.r4.u32);
	// stw r5,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D248FC"))) PPC_WEAK_FUNC(sub_82D248FC);
PPC_FUNC_IMPL(__imp__sub_82D248FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D24900"))) PPC_WEAK_FUNC(sub_82D24900);
PPC_FUNC_IMPL(__imp__sub_82D24900) {
	PPC_FUNC_PROLOGUE();
	// lis r3,527
	ctx.r3.s64 = 34537472;
	// ori r3,r3,61
	ctx.r3.u64 = ctx.r3.u64 | 61;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2490C"))) PPC_WEAK_FUNC(sub_82D2490C);
PPC_FUNC_IMPL(__imp__sub_82D2490C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D24910"))) PPC_WEAK_FUNC(sub_82D24910);
PPC_FUNC_IMPL(__imp__sub_82D24910) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,224(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 224);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D2493C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82415548
	ctx.lr = 0x82D24940;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82D24944;
	sub_824155E0(ctx, base);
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

__attribute__((alias("__imp__sub_82D24958"))) PPC_WEAK_FUNC(sub_82D24958);
PPC_FUNC_IMPL(__imp__sub_82D24958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D24960;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d249dc
	if (cr6.eq) goto loc_82D249DC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82d24b14
	if (!cr6.eq) goto loc_82D24B14;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d24b14
	if (cr6.eq) goto loc_82D24B14;
	// addis r29,r3,1
	ctx.r29.s64 = ctx.r3.s64 + 65536;
	// addi r29,r29,-29896
	ctx.r29.s64 = ctx.r29.s64 + -29896;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d24b14
	if (!cr6.eq) goto loc_82D24B14;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d249d4
	if (cr6.eq) goto loc_82D249D4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d249b0
	if (cr6.eq) goto loc_82D249B0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d24b14
	if (!cr6.eq) goto loc_82D24B14;
loc_82D249B0:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d24b08
	if (cr6.eq) goto loc_82D24B08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D249CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D249CC:
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// b 0x82d24b08
	goto loc_82D24B08;
loc_82D249D4:
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82d249cc
	goto loc_82D249CC;
loc_82D249DC:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d24b14
	if (cr6.eq) goto loc_82D24B14;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d24a4c
	if (!cr6.eq) goto loc_82D24A4C;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d24a44
	if (cr6.eq) goto loc_82D24A44;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d24a18
	if (cr6.eq) goto loc_82D24A18;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d24b14
	if (!cr6.eq) goto loc_82D24B14;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82D24A10:
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// b 0x82d24b08
	goto loc_82D24B08;
loc_82D24A18:
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x82d24a2c
	if (!cr6.eq) goto loc_82D24A2C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D24A2C:
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D24A40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d24b14
	goto loc_82D24B14;
loc_82D24A44:
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82d24a10
	goto loc_82D24A10;
loc_82D24A4C:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d24b14
	if (!cr6.eq) goto loc_82D24B14;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d24b00
	if (cr6.eq) goto loc_82D24B00;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d24a7c
	if (cr6.eq) goto loc_82D24A7C;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d24b14
	if (!cr6.eq) goto loc_82D24B14;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// b 0x82d24b14
	goto loc_82D24B14;
loc_82D24A7C:
	// bl 0x82de38f8
	ctx.lr = 0x82D24A80;
	sub_82DE38F8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82d24ab4
	if (cr0.lt) goto loc_82D24AB4;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// ble cr6,0x82d24ab4
	if (!cr6.gt) goto loc_82D24AB4;
	// cmpwi cr6,r3,124
	cr6.compare<int32_t>(ctx.r3.s32, 124, xer);
	// bge cr6,0x82d24ab4
	if (!cr6.lt) goto loc_82D24AB4;
	// addi r11,r3,8785
	ctx.r11.s64 = ctx.r3.s64 + 8785;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// b 0x82d24ab8
	goto loc_82D24AB8;
loc_82D24AB4:
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82D24AB8:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82de3960
	ctx.lr = 0x82D24AC0;
	sub_82DE3960(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt 0x82d24adc
	if (cr0.lt) goto loc_82D24ADC;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82d24adc
	if (!cr6.gt) goto loc_82D24ADC;
	// cmpwi cr6,r29,124
	cr6.compare<int32_t>(ctx.r29.s32, 124, xer);
	// blt cr6,0x82d24ae0
	if (cr6.lt) goto loc_82D24AE0;
loc_82D24ADC:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82D24AE0:
	// bl 0x82cd1fd8
	ctx.lr = 0x82D24AE4;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d24af4
	if (cr0.eq) goto loc_82D24AF4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82cd2560
	ctx.lr = 0x82D24AF4;
	sub_82CD2560(ctx, base);
loc_82D24AF4:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82df11e0
	ctx.lr = 0x82D24AFC;
	sub_82DF11E0(ctx, base);
	// b 0x82d24b14
	goto loc_82D24B14;
loc_82D24B00:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
loc_82D24B08:
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D24B14:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D24B20"))) PPC_WEAK_FUNC(sub_82D24B20);
PPC_FUNC_IMPL(__imp__sub_82D24B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D24B28;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r30,r30,-29896
	ctx.r30.s64 = ctx.r30.s64 + -29896;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,35636
	ctx.r11.u64 = ctx.r11.u64 | 35636;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stwx r4,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r4.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d24b6c
	if (cr6.eq) goto loc_82D24B6C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D24B68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82D24B6C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82D24B7C;
	sub_82429398(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d24bbc
	if (cr0.eq) goto loc_82D24BBC;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241ea10
	ctx.lr = 0x82D24B98;
	sub_8241EA10(ctx, base);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// beq cr6,0x82d24bc8
	if (cr6.eq) goto loc_82D24BC8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D24BB8;
	sub_821B1B88(ctx, base);
	// b 0x82d24bc8
	goto loc_82D24BC8;
loc_82D24BBC:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D24BC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D24BD0"))) PPC_WEAK_FUNC(sub_82D24BD0);
PPC_FUNC_IMPL(__imp__sub_82D24BD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D24BD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D24BE4;
	sub_82CD1FD8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d24f44
	if (cr0.eq) goto loc_82D24F44;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d24c00
	if (cr0.eq) goto loc_82D24C00;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d24f48
	goto loc_82D24F48;
loc_82D24C00:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d24ee8
	if (cr6.eq) goto loc_82D24EE8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d24c9c
	if (cr6.eq) goto loc_82D24C9C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d24f44
	if (cr6.eq) goto loc_82D24F44;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d24c7c
	if (cr6.eq) goto loc_82D24C7C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d24f44
	if (cr6.eq) goto loc_82D24F44;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d24c54
	if (cr6.eq) goto loc_82D24C54;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
loc_82D24C3C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd2548
	ctx.lr = 0x82D24C44;
	sub_82CD2548(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd2568
	ctx.lr = 0x82D24C4C;
	sub_82CD2568(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d24c8c
	goto loc_82D24C8C;
loc_82D24C54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D24C5C;
	sub_82CB3FF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d24f44
	if (!cr6.eq) goto loc_82D24F44;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r27,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r27.u32);
	// stb r27,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r27.u8);
	// b 0x82d24f1c
	goto loc_82D24F1C;
loc_82D24C7C:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d24c3c
	if (cr6.eq) goto loc_82D24C3C;
	// li r4,3
	ctx.r4.s64 = 3;
loc_82D24C8C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D24C98;
	sub_82416AC0(ctx, base);
	// b 0x82d24f44
	goto loc_82D24F44;
loc_82D24C9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D24CA4;
	sub_82CA9010(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdd120
	ctx.lr = 0x82D24CAC;
	sub_82CDD120(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d24f44
	if (!cr6.eq) goto loc_82D24F44;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r27,0
	ctx.r27.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r27,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r27.u8);
	// bl 0x82cd25d8
	ctx.lr = 0x82D24CD0;
	sub_82CD25D8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x82d24ce4
	if (!cr0.eq) goto loc_82D24CE4;
loc_82D24CD8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// b 0x82d24f2c
	goto loc_82D24F2C;
loc_82D24CE4:
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d24cd8
	if (cr0.eq) goto loc_82D24CD8;
	// lwz r5,8(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// addi r29,r31,408
	ctx.r29.s64 = ctx.r31.s64 + 408;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// stw r5,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r5.u32);
	// blt cr6,0x82d24ee0
	if (cr6.lt) goto loc_82D24EE0;
	// cmpwi cr6,r5,124
	cr6.compare<int32_t>(ctx.r5.s32, 124, xer);
	// bgt cr6,0x82d24ee0
	if (cr6.gt) goto loc_82D24EE0;
	// addi r30,r31,420
	ctx.r30.s64 = ctx.r31.s64 + 420;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d236d8
	ctx.lr = 0x82D24D18;
	sub_82D236D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d24d2c
	if (!cr0.eq) goto loc_82D24D2C;
loc_82D24D20:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// b 0x82d24f2c
	goto loc_82D24F2C;
loc_82D24D2C:
	// bl 0x82309bd0
	ctx.lr = 0x82D24D30;
	sub_82309BD0(ctx, base);
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d24d4c
	if (cr0.eq) goto loc_82D24D4C;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82d24d50
	if (!cr0.eq) goto loc_82D24D50;
loc_82D24D4C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82D24D50:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d24d68
	if (!cr0.eq) goto loc_82D24D68;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d24258
	ctx.lr = 0x82D24D68;
	sub_82D24258(ctx, base);
loc_82D24D68:
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82d24d80
	if (!cr6.eq) goto loc_82D24D80;
loc_82D24D74:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// b 0x82d24f2c
	goto loc_82D24F2C;
loc_82D24D80:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82d24db0
	if (!cr6.gt) goto loc_82D24DB0;
	// addis r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 65536;
	// addi r10,r31,360
	ctx.r10.s64 = ctx.r31.s64 + 360;
	// addi r9,r9,-30400
	ctx.r9.s64 = ctx.r9.s64 + -30400;
loc_82D24D98:
	// lwzu r8,280(r10)
	ea = 280 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// lwz r8,0(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82d24d98
	if (cr6.lt) goto loc_82D24D98;
loc_82D24DB0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,35644
	ctx.r11.u64 = ctx.r11.u64 | 35644;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d24e00
	if (!cr6.eq) goto loc_82D24E00;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,35648
	ctx.r11.u64 = ctx.r11.u64 | 35648;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82d24e00
	if (cr6.lt) goto loc_82D24E00;
	// cmpwi cr6,r11,124
	cr6.compare<int32_t>(ctx.r11.s32, 124, xer);
	// bge cr6,0x82d24e00
	if (!cr6.lt) goto loc_82D24E00;
	// addi r11,r11,8785
	ctx.r11.s64 = ctx.r11.s64 + 8785;
	// li r10,4
	ctx.r10.s64 = 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r27,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r27.u8);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// b 0x82d24f44
	goto loc_82D24F44;
loc_82D24E00:
	// li r3,472
	ctx.r3.s64 = 472;
	// bl 0x821b0058
	ctx.lr = 0x82D24E08;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d24e18
	if (cr0.eq) goto loc_82D24E18;
	// bl 0x82de3f78
	ctx.lr = 0x82D24E14;
	sub_82DE3F78(ctx, base);
	// b 0x82d24e1c
	goto loc_82D24E1C;
loc_82D24E18:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82D24E1C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
	// beq cr6,0x82d24d20
	if (cr6.eq) goto loc_82D24D20;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82de40c8
	ctx.lr = 0x82D24E34;
	sub_82DE40C8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd2558
	ctx.lr = 0x82D24E3C;
	sub_82CD2558(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd2578
	ctx.lr = 0x82D24E48;
	sub_82CD2578(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82d24e60
	if (!cr6.eq) goto loc_82D24E60;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// b 0x82d24e9c
	goto loc_82D24E9C;
loc_82D24E60:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d24e9c
	if (!cr6.gt) goto loc_82D24E9C;
	// rotlwi r9,r11,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,-30396
	ctx.r11.s64 = ctx.r11.s64 + -30396;
loc_82D24E7C:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d24e8c
	if (!cr6.eq) goto loc_82D24E8C;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82D24E8C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82d24e7c
	if (cr6.lt) goto loc_82D24E7C;
loc_82D24E9C:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82de38d0
	ctx.lr = 0x82D24EA4;
	sub_82DE38D0(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,-29884
	ctx.r11.s64 = ctx.r11.s64 + -29884;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d24ec8
	if (!cr6.eq) goto loc_82D24EC8;
	// lwz r10,404(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,249(r10)
	PPC_STORE_U8(ctx.r10.u32 + 249, ctx.r9.u8);
	// stb r27,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r27.u8);
loc_82D24EC8:
	// lwz r4,404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d24f44
	if (cr6.eq) goto loc_82D24F44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D24EDC;
	sub_821B1B88(ctx, base);
	// b 0x82d24f44
	goto loc_82D24F44;
loc_82D24EE0:
	// stw r27,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r27.u32);
	// b 0x82d24d74
	goto loc_82D24D74;
loc_82D24EE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D24EF0;
	sub_82CA9010(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r5,416(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r4,412(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// bl 0x82cd3fe8
	ctx.lr = 0x82D24F04;
	sub_82CD3FE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d24f24
	if (!cr6.eq) goto loc_82D24F24;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D24F1C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d24f44
	goto loc_82D24F44;
loc_82D24F24:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_82D24F2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D24F38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d24b20
	ctx.lr = 0x82D24F44;
	sub_82D24B20(ctx, base);
loc_82D24F44:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D24F48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D24F50"))) PPC_WEAK_FUNC(sub_82D24F50);
PPC_FUNC_IMPL(__imp__sub_82D24F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D24F58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// addi r10,r10,23872
	ctx.r10.s64 = ctx.r10.s64 + 23872;
	// addi r11,r11,-30396
	ctx.r11.s64 = ctx.r11.s64 + -30396;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// li r29,123
	ctx.r29.s64 = 123;
	// addi r30,r11,228
	ctx.r30.s64 = ctx.r11.s64 + 228;
loc_82D24F7C:
	// addi r30,r30,-280
	ctx.r30.s64 = ctx.r30.s64 + -280;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D24F90;
	sub_821BABE8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x82d24f7c
	if (!cr0.lt) goto loc_82D24F7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D24FA0;
	sub_82CA8CC8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D24FA8"))) PPC_WEAK_FUNC(sub_82D24FA8);
PPC_FUNC_IMPL(__imp__sub_82D24FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D24FB0;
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
	ctx.lr = 0x82D24FC4;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r28,r31,420
	ctx.r28.s64 = ctx.r31.s64 + 420;
	// addi r11,r11,23872
	ctx.r11.s64 = ctx.r11.s64 + 23872;
	// li r30,123
	ctx.r30.s64 = 123;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r29,r28,228
	ctx.r29.s64 = ctx.r28.s64 + 228;
loc_82D24FDC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D24FEC;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,280
	ctx.r29.s64 = ctx.r29.s64 + 280;
	// bge 0x82d24fdc
	if (!cr0.lt) goto loc_82D24FDC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D2500C;
	sub_82416C20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D25018;
	sub_82E10E90(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,124
	ctx.r29.s64 = 124;
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// addis r27,r31,1
	ctx.r27.s64 = ctx.r31.s64 + 65536;
	// stw r29,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r29.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// addi r27,r27,-30400
	ctx.r27.s64 = ctx.r27.s64 + -30400;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
loc_82D25048:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82d22fb8
	ctx.lr = 0x82D25050;
	sub_82D22FB8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stwu r30,4(r27)
	ea = 4 + ctx.r27.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r27.u32 = ea;
	// addi r28,r28,280
	ctx.r28.s64 = ctx.r28.s64 + 280;
	// bne 0x82d25048
	if (!cr0.eq) goto loc_82D25048;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r11,r11,35636
	ctx.r11.u64 = ctx.r11.u64 | 35636;
	// ori r10,r10,35640
	ctx.r10.u64 = ctx.r10.u64 | 35640;
	// ori r9,r9,35644
	ctx.r9.u64 = ctx.r9.u64 | 35644;
	// ori r8,r8,35648
	ctx.r8.u64 = ctx.r8.u64 | 35648;
	// ori r7,r7,35652
	ctx.r7.u64 = ctx.r7.u64 | 35652;
	// li r6,-1
	ctx.r6.s64 = -1;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r30,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stbx r30,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r30.u8);
	// stwx r6,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r6.u32);
	// stbx r30,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D250AC"))) PPC_WEAK_FUNC(sub_82D250AC);
PPC_FUNC_IMPL(__imp__sub_82D250AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D250B0"))) PPC_WEAK_FUNC(sub_82D250B0);
PPC_FUNC_IMPL(__imp__sub_82D250B0) {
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
	// bl 0x82d24f50
	ctx.lr = 0x82D250D0;
	sub_82D24F50(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d250e0
	if (cr0.eq) goto loc_82D250E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D250E0;
	sub_821B0060(ctx, base);
loc_82D250E0:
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

__attribute__((alias("__imp__sub_82D250FC"))) PPC_WEAK_FUNC(sub_82D250FC);
PPC_FUNC_IMPL(__imp__sub_82D250FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D25100"))) PPC_WEAK_FUNC(sub_82D25100);
PPC_FUNC_IMPL(__imp__sub_82D25100) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D25120;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,24104
	ctx.r11.s64 = ctx.r11.s64 + 24104;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D25140;
	sub_82416C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D25168"))) PPC_WEAK_FUNC(sub_82D25168);
PPC_FUNC_IMPL(__imp__sub_82D25168) {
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
	// addi r11,r11,24104
	ctx.r11.s64 = ctx.r11.s64 + 24104;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D25194;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d251a4
	if (cr0.eq) goto loc_82D251A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D251A4;
	sub_821B0060(ctx, base);
loc_82D251A4:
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

__attribute__((alias("__imp__sub_82D251C0"))) PPC_WEAK_FUNC(sub_82D251C0);
PPC_FUNC_IMPL(__imp__sub_82D251C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D251C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D251D4;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d252c8
	if (cr0.eq) goto loc_82D252C8;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d251f0
	if (cr0.eq) goto loc_82D251F0;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d252cc
	goto loc_82D252CC;
loc_82D251F0:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d25298
	if (cr6.eq) goto loc_82D25298;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d25274
	if (cr6.eq) goto loc_82D25274;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d2522c
	if (cr6.eq) goto loc_82D2522C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bne cr6,0x82d25224
	if (!cr6.eq) goto loc_82D25224;
	// li r4,3
	ctx.r4.s64 = 3;
loc_82D25224:
	// bl 0x82416ac0
	ctx.lr = 0x82D25228;
	sub_82416AC0(ctx, base);
	// b 0x82d252c8
	goto loc_82D252C8;
loc_82D2522C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2020
	ctx.lr = 0x82D25234;
	sub_82CD2020(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2558
	ctx.lr = 0x82D25240;
	sub_82CD2558(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82d25260
	if (cr6.eq) goto loc_82D25260;
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d25260
	if (!cr6.eq) goto loc_82D25260;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// b 0x82d25264
	goto loc_82D25264;
loc_82D25260:
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
loc_82D25264:
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// b 0x82d252c8
	goto loc_82D252C8;
loc_82D25274:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D2527C;
	sub_82CA9010(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd3e68
	ctx.lr = 0x82D25284;
	sub_82CD3E68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d252c8
	if (!cr6.eq) goto loc_82D252C8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d252bc
	goto loc_82D252BC;
loc_82D25298:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D252A0;
	sub_82CA9010(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd3df8
	ctx.lr = 0x82D252A8;
	sub_82CD3DF8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// beq cr6,0x82d252bc
	if (cr6.eq) goto loc_82D252BC;
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D252BC:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D252C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D252CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D252D4"))) PPC_WEAK_FUNC(sub_82D252D4);
PPC_FUNC_IMPL(__imp__sub_82D252D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D252D8"))) PPC_WEAK_FUNC(sub_82D252D8);
PPC_FUNC_IMPL(__imp__sub_82D252D8) {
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
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82d2531c
	if (cr6.lt) goto loc_82D2531C;
	// beq cr6,0x82d25314
	if (cr6.eq) goto loc_82D25314;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x82d2530c
	if (cr6.lt) goto loc_82D2530C;
	// bne cr6,0x82d25378
	if (!cr6.eq) goto loc_82D25378;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d25320
	goto loc_82D25320;
loc_82D2530C:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d25320
	goto loc_82D25320;
loc_82D25314:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d25320
	goto loc_82D25320;
loc_82D2531C:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D25320:
	// lwz r3,792(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 792);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d25340
	if (cr6.eq) goto loc_82D25340;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D25340;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D25340:
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d2535c
	if (cr6.eq) goto loc_82D2535C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D2535C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D2535C:
	// lwz r3,788(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d25378
	if (cr6.eq) goto loc_82D25378;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D25378;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D25378:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82D2538C"))) PPC_WEAK_FUNC(sub_82D2538C);
PPC_FUNC_IMPL(__imp__sub_82D2538C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D25390"))) PPC_WEAK_FUNC(sub_82D25390);
PPC_FUNC_IMPL(__imp__sub_82D25390) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,816(r3)
	PPC_STORE_U8(ctx.r3.u32 + 816, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2539C"))) PPC_WEAK_FUNC(sub_82D2539C);
PPC_FUNC_IMPL(__imp__sub_82D2539C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D253A0"))) PPC_WEAK_FUNC(sub_82D253A0);
PPC_FUNC_IMPL(__imp__sub_82D253A0) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82415548
	ctx.lr = 0x82D253C8;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82D253CC;
	sub_824155E0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D253E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8b240
	ctx.lr = 0x82D253E8;
	sub_82C8B240(ctx, base);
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

__attribute__((alias("__imp__sub_82D25400"))) PPC_WEAK_FUNC(sub_82D25400);
PPC_FUNC_IMPL(__imp__sub_82D25400) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82d25484
	if (cr6.eq) goto loc_82D25484;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82d255c8
	if (!cr6.eq) goto loc_82D255C8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d255c8
	if (cr6.eq) goto loc_82D255C8;
	// lwz r3,812(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 812);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d255c8
	if (!cr6.eq) goto loc_82D255C8;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d2547c
	if (cr6.eq) goto loc_82D2547C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d25458
	if (cr6.eq) goto loc_82D25458;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d255c8
	if (!cr6.eq) goto loc_82D255C8;
loc_82D25458:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d255bc
	if (cr6.eq) goto loc_82D255BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D25474;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D25474:
	// stw r30,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r30.u32);
	// b 0x82d255bc
	goto loc_82D255BC;
loc_82D2547C:
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82d25474
	goto loc_82D25474;
loc_82D25484:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d255c8
	if (cr6.eq) goto loc_82D255C8;
	// lwz r3,792(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 792);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d25510
	if (!cr6.eq) goto loc_82D25510;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d25504
	if (cr6.eq) goto loc_82D25504;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d254c4
	if (cr6.eq) goto loc_82D254C4;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d255c8
	if (!cr6.eq) goto loc_82D255C8;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// b 0x82d255c0
	goto loc_82D255C0;
loc_82D254C4:
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d254e8
	if (cr6.lt) goto loc_82D254E8;
	// beq cr6,0x82d254e0
	if (cr6.eq) goto loc_82D254E0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d254ec
	goto loc_82D254EC;
loc_82D254E0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d254ec
	goto loc_82D254EC;
loc_82D254E8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D254EC:
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D25500;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d255c8
	goto loc_82D255C8;
loc_82D25504:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// b 0x82d255bc
	goto loc_82D255BC;
loc_82D25510:
	// lwz r3,788(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d255c8
	if (!cr6.eq) goto loc_82D255C8;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d255b4
	if (cr6.eq) goto loc_82D255B4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d2554c
	if (cr6.eq) goto loc_82D2554C;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d255c8
	if (!cr6.eq) goto loc_82D255C8;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x82caf138
	ctx.lr = 0x82D25548;
	sub_82CAF138(ctx, base);
	// b 0x82d255c8
	goto loc_82D255C8;
loc_82D2554C:
	// bl 0x82de23f0
	ctx.lr = 0x82D25550;
	sub_82DE23F0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,788(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// bl 0x82de23c8
	ctx.lr = 0x82D2555C;
	sub_82DE23C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x82caf138
	ctx.lr = 0x82D25568;
	sub_82CAF138(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82d255a8
	if (cr6.eq) goto loc_82D255A8;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82d255a0
	if (cr6.eq) goto loc_82D255A0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d25598
	if (cr6.eq) goto loc_82D25598;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82d25590
	if (cr6.eq) goto loc_82D25590;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d255ac
	goto loc_82D255AC;
loc_82D25590:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d255ac
	goto loc_82D255AC;
loc_82D25598:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d255ac
	goto loc_82D255AC;
loc_82D255A0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d255ac
	goto loc_82D255AC;
loc_82D255A8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D255AC:
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// b 0x82d255c8
	goto loc_82D255C8;
loc_82D255B4:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r30.u32);
loc_82D255BC:
	// li r11,9
	ctx.r11.s64 = 9;
loc_82D255C0:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D255C8:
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

__attribute__((alias("__imp__sub_82D255E4"))) PPC_WEAK_FUNC(sub_82D255E4);
PPC_FUNC_IMPL(__imp__sub_82D255E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D255E8"))) PPC_WEAK_FUNC(sub_82D255E8);
PPC_FUNC_IMPL(__imp__sub_82D255E8) {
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
	// lwz r3,812(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 812);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 808, ctx.r4.u32);
	// beq cr6,0x82d25628
	if (cr6.eq) goto loc_82D25628;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D25624;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r30.u32);
loc_82D25628:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82D25638;
	sub_82429398(ctx, base);
	// stw r3,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2567c
	if (cr0.eq) goto loc_82D2567C;
	// lwz r11,808(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 808);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241ea10
	ctx.lr = 0x82D25658;
	sub_8241EA10(ctx, base);
	// lwz r4,812(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// beq cr6,0x82d25688
	if (cr6.eq) goto loc_82D25688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D25678;
	sub_821B1B88(ctx, base);
	// b 0x82d25688
	goto loc_82D25688;
loc_82D2567C:
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D25688:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D256A0"))) PPC_WEAK_FUNC(sub_82D256A0);
PPC_FUNC_IMPL(__imp__sub_82D256A0) {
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
	// addi r3,r3,680
	ctx.r3.s64 = ctx.r3.s64 + 680;
	// addi r11,r11,24312
	ctx.r11.s64 = ctx.r11.s64 + 24312;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D256D0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D256D8;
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

__attribute__((alias("__imp__sub_82D256EC"))) PPC_WEAK_FUNC(sub_82D256EC);
PPC_FUNC_IMPL(__imp__sub_82D256EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D256F0"))) PPC_WEAK_FUNC(sub_82D256F0);
PPC_FUNC_IMPL(__imp__sub_82D256F0) {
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
	ctx.lr = 0x82D256F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D25704;
	sub_82CD1FD8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82d25c24
	if (cr0.eq) goto loc_82D25C24;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d25720
	if (cr0.eq) goto loc_82D25720;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d25c28
	goto loc_82D25C28;
loc_82D25720:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82d25c14
	if (cr6.gt) goto loc_82D25C14;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,24528
	ctx.r12.s64 = ctx.r12.s64 + 24528;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32046
	ctx.r12.s64 = -2100166656;
	// addi r12,r12,22360
	ctx.r12.s64 = ctx.r12.s64 + 22360;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D25758;
	case 1:
		goto loc_82D257C8;
	case 2:
		goto loc_82D258C0;
	case 3:
		goto loc_82D2592C;
	case 4:
		goto loc_82D25950;
	case 5:
		goto loc_82D259D0;
	case 6:
		goto loc_82D259E4;
	case 7:
		goto loc_82D25BD8;
	case 8:
		goto loc_82D25BF0;
	case 9:
		goto loc_82D25BD8;
	default:
		return;
	}
loc_82D25758:
	// bl 0x82c8ab70
	ctx.lr = 0x82D2575C;
	sub_82C8AB70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2577c
	if (!cr6.eq) goto loc_82D2577C;
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// ori r4,r4,37
	ctx.r4.u64 = ctx.r4.u64 | 37;
loc_82D25774:
	// bl 0x82d255e8
	ctx.lr = 0x82D25778;
	sub_82D255E8(ctx, base);
	// b 0x82d25c24
	goto loc_82D25C24;
loc_82D2577C:
	// bl 0x82ca9010
	ctx.lr = 0x82D25780;
	sub_82CA9010(ctx, base);
	// lwz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d25798
	if (!cr6.eq) goto loc_82D25798;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2558
	ctx.lr = 0x82D25794;
	sub_82CD2558(ctx, base);
	// stw r3,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r3.u32);
loc_82D25798:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,804(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 804);
	// bl 0x82cd4db0
	ctx.lr = 0x82D257A4;
	sub_82CD4DB0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r11,2
	ctx.r11.s64 = 2;
	// beq cr6,0x82d257c0
	if (cr6.eq) goto loc_82D257C0;
	// li r11,11
	ctx.r11.s64 = 11;
loc_82D257C0:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d25c24
	goto loc_82D25C24;
loc_82D257C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D257D0;
	sub_82CA9010(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cdd1f0
	ctx.lr = 0x82D257D8;
	sub_82CDD1F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d25c24
	if (!cr6.eq) goto loc_82D25C24;
	// li r27,3
	ctx.r27.s64 = 3;
	// li r28,0
	ctx.r28.s64 = 0;
	// stb r27,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r27.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// bl 0x82cd25f8
	ctx.lr = 0x82D257FC;
	sub_82CD25F8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d25814
	if (!cr0.eq) goto loc_82D25814;
loc_82D25804:
	// lis r4,527
	ctx.r4.s64 = 34537472;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,61
	ctx.r4.u64 = ctx.r4.u64 | 61;
	// b 0x82d25774
	goto loc_82D25774;
loc_82D25814:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d258b8
	if (!cr6.eq) goto loc_82D258B8;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r10,r30,300
	ctx.r10.s64 = ctx.r30.s64 + 300;
loc_82D25828:
	// lhz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// bne cr6,0x82d258b0
	if (!cr6.eq) goto loc_82D258B0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmpwi cr6,r11,400
	cr6.compare<int32_t>(ctx.r11.s32, 400, xer);
	// blt cr6,0x82d25828
	if (cr6.lt) goto loc_82D25828;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82D25848:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d258b8
	if (!cr6.eq) goto loc_82D258B8;
	// addi r28,r31,400
	ctx.r28.s64 = ctx.r31.s64 + 400;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82de2938
	ctx.lr = 0x82D25860;
	sub_82DE2938(ctx, base);
	// lwz r11,796(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 796);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d25890
	if (!cr6.eq) goto loc_82D25890;
	// lwz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d25890
	if (cr6.eq) goto loc_82D25890;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2020
	ctx.lr = 0x82D25880;
	sub_82CD2020(ctx, base);
	// lwz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 804);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d25890
	if (!cr6.eq) goto loc_82D25890;
	// stw r27,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r27.u32);
loc_82D25890:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lbz r6,800(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 800);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r5,796(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 796);
	// bl 0x82d23410
	ctx.lr = 0x82D258A4;
	sub_82D23410(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d25c24
	if (!cr0.eq) goto loc_82D25C24;
	// b 0x82d25804
	goto loc_82D25804;
loc_82D258B0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d25848
	goto loc_82D25848;
loc_82D258B8:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d25924
	goto loc_82D25924;
loc_82D258C0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd25f8
	ctx.lr = 0x82D258C8;
	sub_82CD25F8(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d258fc
	if (cr6.lt) goto loc_82D258FC;
	// beq cr6,0x82d258f4
	if (cr6.eq) goto loc_82D258F4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d258ec
	if (cr6.lt) goto loc_82D258EC;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d25900
	goto loc_82D25900;
loc_82D258EC:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d25900
	goto loc_82D25900;
loc_82D258F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d25900
	goto loc_82D25900;
loc_82D258FC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82D25900:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82466d80
	ctx.lr = 0x82D25908;
	sub_82466D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d25920
	if (cr0.eq) goto loc_82D25920;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D25918;
	sub_821B1B88(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d25924
	goto loc_82D25924;
loc_82D25920:
	// li r11,102
	ctx.r11.s64 = 102;
loc_82D25924:
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// b 0x82d257c0
	goto loc_82D257C0;
loc_82D2592C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d25944
	if (!cr6.eq) goto loc_82D25944;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d259c0
	goto loc_82D259C0;
loc_82D25944:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D2594C;
	sub_82CA9010(ctx, base);
	// b 0x82d25c24
	goto loc_82D25C24;
loc_82D25950:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,32452(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32452);
	// bl 0x82cd2028
	ctx.lr = 0x82D25960;
	sub_82CD2028(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd25f8
	ctx.lr = 0x82D25968;
	sub_82CD25F8(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d2598c
	if (cr6.eq) goto loc_82D2598C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d25984
	if (cr6.eq) goto loc_82D25984;
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82d25990
	goto loc_82D25990;
loc_82D25984:
	// li r30,8
	ctx.r30.s64 = 8;
	// b 0x82d25990
	goto loc_82D25990;
loc_82D2598C:
	// li r30,4
	ctx.r30.s64 = 4;
loc_82D25990:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2030
	ctx.lr = 0x82D2599C;
	sub_82CD2030(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6096(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d259b4
	if (cr0.eq) goto loc_82D259B4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82c900b8
	ctx.lr = 0x82D259B4;
	sub_82C900B8(ctx, base);
loc_82D259B4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822734d8
	ctx.lr = 0x82D259BC;
	sub_822734D8(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
loc_82D259C0:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d25c24
	goto loc_82D25C24;
loc_82D259D0:
	// bl 0x822736f0
	ctx.lr = 0x82D259D4;
	sub_822736F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d25944
	if (cr0.eq) goto loc_82D25944;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d259c0
	goto loc_82D259C0;
loc_82D259E4:
	// lbz r11,816(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 816);
	// li r28,0
	ctx.r28.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// bne cr6,0x82d25a0c
	if (!cr6.eq) goto loc_82D25A0C;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r28,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r28.u32);
	// b 0x82d25924
	goto loc_82D25924;
loc_82D25A0C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd25f8
	ctx.lr = 0x82D25A14;
	sub_82CD25F8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d25804
	if (cr0.eq) goto loc_82D25804;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x82d219d8
	ctx.lr = 0x82D25A24;
	sub_82D219D8(ctx, base);
	// addis r30,r29,4
	ctx.r30.s64 = ctx.r29.s64 + 262144;
	// addi r30,r30,-23916
	ctx.r30.s64 = ctx.r30.s64 + -23916;
	// lbz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// bl 0x82de37b8
	ctx.lr = 0x82D25A34;
	sub_82DE37B8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r3.u32);
	// beq 0x82d25804
	if (cr0.eq) goto loc_82D25804;
	// addi r4,r31,400
	ctx.r4.s64 = ctx.r31.s64 + 400;
	// bl 0x82de3810
	ctx.lr = 0x82D25A48;
	sub_82DE3810(ctx, base);
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d25a70
	if (!cr6.eq) goto loc_82D25A70;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d25a70
	if (cr0.eq) goto loc_82D25A70;
	// lwz r10,788(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// lwz r11,1440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1440);
	// stw r11,764(r10)
	PPC_STORE_U32(ctx.r10.u32 + 764, ctx.r11.u32);
loc_82D25A70:
	// lwz r11,788(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// lbz r10,817(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 817);
	// stb r10,768(r11)
	PPC_STORE_U8(ctx.r11.u32 + 768, ctx.r10.u8);
	// lwz r11,796(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 796);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d25b20
	if (!cr6.eq) goto loc_82D25B20;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// lwz r11,6120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// lfs f0,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d25ac8
	if (cr0.eq) goto loc_82D25AC8;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d25ac8
	if (cr6.eq) goto loc_82D25AC8;
	// addic. r11,r11,8
	xer.ca = ctx.r11.u32 > 4294967287;
	ctx.r11.s64 = ctx.r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d25ac8
	if (cr0.eq) goto loc_82D25AC8;
	// lbz r11,590(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 590);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r10,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D25AC8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d25b10
	if (cr0.eq) goto loc_82D25B10;
	// lwz r9,1344(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1344);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lwz r11,1348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1348);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lfs f0,4900(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4900);
	ctx.f0.f64 = double(temp.f32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
loc_82D25B10:
	// lwz r11,788(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// stfs f0,784(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 784, temp.u32);
	// stb r10,780(r11)
	PPC_STORE_U8(ctx.r11.u32 + 780, ctx.r10.u8);
	// stfs f13,788(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 788, temp.u32);
loc_82D25B20:
	// bl 0x82ca83c8
	ctx.lr = 0x82D25B24;
	sub_82CA83C8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D25B38;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,568(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// bl 0x82ddf9f0
	ctx.lr = 0x82D25B48;
	sub_82DDF9F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D25B58;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82ddf9f0
	ctx.lr = 0x82D25B68;
	sub_82DDF9F0(ctx, base);
	// lbz r11,818(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 818);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d25b80
	if (!cr6.eq) goto loc_82D25B80;
	// lwz r11,788(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r10.u8);
loc_82D25B80:
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x82caf070
	ctx.lr = 0x82D25B88;
	sub_82CAF070(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,788(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// bl 0x82de23c0
	ctx.lr = 0x82D25B94;
	sub_82DE23C0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x82caf138
	ctx.lr = 0x82D25BA0;
	sub_82CAF138(ctx, base);
	// lwz r4,788(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d25bb4
	if (cr6.eq) goto loc_82D25BB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D25BB4;
	sub_821B1B88(ctx, base);
loc_82D25BB4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D25BC4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D25BD4;
	sub_821BABE8(ctx, base);
	// b 0x82d25c24
	goto loc_82D25C24;
loc_82D25BD8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D25BEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d25c24
	goto loc_82D25C24;
loc_82D25BF0:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82d25c0c
	if (cr6.lt) goto loc_82D25C0C;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// b 0x82d25c1c
	goto loc_82D25C1C;
loc_82D25C0C:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82d25c20
	goto loc_82D25C20;
loc_82D25C14:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D25C1C:
	// li r4,4
	ctx.r4.s64 = 4;
loc_82D25C20:
	// bl 0x82416ac0
	ctx.lr = 0x82D25C24;
	sub_82416AC0(ctx, base);
loc_82D25C24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D25C28:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D25C30"))) PPC_WEAK_FUNC(sub_82D25C30);
PPC_FUNC_IMPL(__imp__sub_82D25C30) {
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
	ctx.lr = 0x82D25C54;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,680
	ctx.r3.s64 = ctx.r31.s64 + 680;
	// addi r11,r11,24312
	ctx.r11.s64 = ctx.r11.s64 + 24312;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D25C70;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D25C84;
	sub_82416C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e10e90
	ctx.lr = 0x82D25C90;
	sub_82E10E90(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// bl 0x82de2938
	ctx.lr = 0x82D25CA8;
	sub_82DE2938(ctx, base);
	// stw r30,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r30.u32);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
	// stb r30,800(r31)
	PPC_STORE_U8(ctx.r31.u32 + 800, ctx.r30.u8);
	// stw r30,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r30.u32);
	// stw r30,808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 808, ctx.r30.u32);
	// stw r30,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r30.u32);
	// stb r30,816(r31)
	PPC_STORE_U8(ctx.r31.u32 + 816, ctx.r30.u8);
	// stb r30,817(r31)
	PPC_STORE_U8(ctx.r31.u32 + 817, ctx.r30.u8);
	// stb r30,818(r31)
	PPC_STORE_U8(ctx.r31.u32 + 818, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D25CEC"))) PPC_WEAK_FUNC(sub_82D25CEC);
PPC_FUNC_IMPL(__imp__sub_82D25CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

