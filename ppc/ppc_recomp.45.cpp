#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_823B9D58"))) PPC_WEAK_FUNC(sub_823B9D58);
PPC_FUNC_IMPL(__imp__sub_823B9D58) {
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
	// bge cr6,0x823b9d90
	if (!cr6.lt) goto loc_823B9D90;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x823b9d94
	if (!cr6.gt) goto loc_823B9D94;
loc_823B9D90:
	// li r10,0
	ctx.r10.s64 = 0;
loc_823B9D94:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823b9dd8
	if (cr0.eq) goto loc_823B9DD8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// srawi r30,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 3;
	// bne cr6,0x823b9dbc
	if (!cr6.eq) goto loc_823B9DBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b9e28
	ctx.lr = 0x823B9DBC;
	sub_823B9E28(ctx, base);
loc_823B9DBC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b9e00
	if (cr6.eq) goto loc_823B9E00;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r30,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r9.u32 + ctx.r10.u32);
	// b 0x823b9dfc
	goto loc_823B9DFC;
loc_823B9DD8:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b9dec
	if (!cr6.eq) goto loc_823B9DEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b9e28
	ctx.lr = 0x823B9DEC;
	sub_823B9E28(ctx, base);
loc_823B9DEC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b9e00
	if (cr6.eq) goto loc_823B9E00;
	// ld r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
loc_823B9DFC:
	// std r10,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
loc_823B9E00:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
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

__attribute__((alias("__imp__sub_823B9E24"))) PPC_WEAK_FUNC(sub_823B9E24);
PPC_FUNC_IMPL(__imp__sub_823B9E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B9E28"))) PPC_WEAK_FUNC(sub_823B9E28);
PPC_FUNC_IMPL(__imp__sub_823B9E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,8191
	ctx.r10.s64 = 536805376;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r8,r10,65534
	ctx.r8.u64 = ctx.r10.u64 | 65534;
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// ble cr6,0x823b9e54
	if (!cr6.gt) goto loc_823B9E54;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_823B9E54:
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lis r8,8191
	ctx.r8.s64 = 536805376;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,65535
	ctx.r8.u64 = ctx.r8.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x823b9e8c
	if (cr6.lt) goto loc_823B9E8C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_823B9E8C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x823b9e98
	if (!cr6.lt) goto loc_823B9E98;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_823B9E98:
	// b 0x823b9ea0
	sub_823B9EA0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B9E9C"))) PPC_WEAK_FUNC(sub_823B9E9C);
PPC_FUNC_IMPL(__imp__sub_823B9E9C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B9EA0"))) PPC_WEAK_FUNC(sub_823B9EA0);
PPC_FUNC_IMPL(__imp__sub_823B9EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B9EA8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,8191
	ctx.r11.s64 = 536805376;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x823b9ed0
	if (!cr6.gt) goto loc_823B9ED0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x823B9ED0;
	sub_82A0F810(ctx, base);
loc_823B9ED0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bge cr6,0x823b9f58
	if (!cr6.lt) goto loc_823B9F58;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823b9f04
	if (cr6.eq) goto loc_823B9F04;
	// rlwinm r3,r29,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821b0158
	ctx.lr = 0x823B9EFC;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823b9f60
	if (cr0.eq) goto loc_823B9F60;
loc_823B9F04:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x82a10300
	ctx.lr = 0x823B9F20;
	sub_82A10300(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// srawi r28,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 3;
	// beq cr6,0x823b9f3c
	if (cr6.eq) goto loc_823B9F3C;
	// bl 0x82a10550
	ctx.lr = 0x823B9F3C;
	sub_82A10550(ctx, base);
loc_823B9F3C:
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// rlwinm r10,r28,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_823B9F58:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_823B9F60:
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
	ctx.lr = 0x823B9F7C;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_823B9F7C"))) PPC_WEAK_FUNC(sub_823B9F7C);
PPC_FUNC_IMPL(__imp__sub_823B9F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B9F80"))) PPC_WEAK_FUNC(sub_823B9F80);
PPC_FUNC_IMPL(__imp__sub_823B9F80) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r11.u32);
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B9F98"))) PPC_WEAK_FUNC(sub_823B9F98);
PPC_FUNC_IMPL(__imp__sub_823B9F98) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b9fb4
	if (cr6.eq) goto loc_823B9FB4;
	// bl 0x823a5318
	ctx.lr = 0x823B9FB4;
	sub_823A5318(ctx, base);
loc_823B9FB4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-31892(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31892, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B9FD0"))) PPC_WEAK_FUNC(sub_823B9FD0);
PPC_FUNC_IMPL(__imp__sub_823B9FD0) {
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
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823ba014
	if (cr6.lt) goto loc_823BA014;
	// beq cr6,0x823ba008
	if (cr6.eq) goto loc_823BA008;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x823ba05c
	if (!cr6.lt) goto loc_823BA05C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823ba05c
	goto loc_823BA05C;
loc_823BA008:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ba070
	ctx.lr = 0x823BA010;
	sub_823BA070(ctx, base);
	// b 0x823ba05c
	goto loc_823BA05C;
loc_823BA014:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// li r5,84
	ctx.r5.s64 = 84;
	// lwz r4,31304(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31304);
	// bl 0x82a12c20
	ctx.lr = 0x823BA028;
	sub_82A12C20(ctx, base);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r8,r9,-13464
	ctx.r8.s64 = ctx.r9.s64 + -13464;
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,-13464(r9)
	PPC_STORE_U8(ctx.r9.u32 + -13464, ctx.r11.u8);
	// stw r10,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r10.u32);
	// bl 0x822dca78
	ctx.lr = 0x823BA044;
	sub_822DCA78(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
loc_823BA05C:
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

__attribute__((alias("__imp__sub_823BA070"))) PPC_WEAK_FUNC(sub_823BA070);
PPC_FUNC_IMPL(__imp__sub_823BA070) {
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
	ctx.lr = 0x823BA078;
	__savegprlr_25(ctx, base);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823ba388
	if (cr6.lt) goto loc_823BA388;
	// beq cr6,0x823ba288
	if (cr6.eq) goto loc_823BA288;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823ba22c
	if (cr6.lt) goto loc_823BA22C;
	// bne cr6,0x823ba430
	if (!cr6.eq) goto loc_823BA430;
	// li r5,200
	ctx.r5.s64 = 200;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BA0B4;
	sub_82A0FBE0(ctx, base);
	// lwz r27,0(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwz r10,36(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823ba0cc
	if (cr6.eq) goto loc_823BA0CC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_823BA0CC:
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r29,r11,-13464
	ctx.r29.s64 = ctx.r11.s64 + -13464;
	// beq 0x823ba1c4
	if (cr0.eq) goto loc_823BA1C4;
	// lwz r28,32(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r28,200
	cr6.compare<uint32_t>(ctx.r28.u32, 200, xer);
	// ble cr6,0x823ba0f0
	if (!cr6.gt) goto loc_823BA0F0;
	// li r28,200
	ctx.r28.s64 = 200;
	// b 0x823ba0f8
	goto loc_823BA0F8;
loc_823BA0F0:
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x823ba10c
	if (cr0.eq) goto loc_823BA10C;
loc_823BA0F8:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r4,36(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a12c20
	ctx.lr = 0x823BA108;
	sub_82A12C20(ctx, base);
	// b 0x823ba110
	goto loc_823BA110;
loc_823BA10C:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_823BA110:
	// cmplwi cr6,r28,200
	cr6.compare<uint32_t>(ctx.r28.u32, 200, xer);
	// blt cr6,0x823ba1c4
	if (cr6.lt) goto loc_823BA1C4;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r11,320(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// std r31,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r31.u64);
	// std r31,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r31.u64);
	// std r31,16(r10)
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.r31.u64);
	// std r31,24(r10)
	PPC_STORE_U64(ctx.r10.u32 + 24, ctx.r31.u64);
	// std r31,32(r10)
	PPC_STORE_U64(ctx.r10.u32 + 32, ctx.r31.u64);
	// bne cr6,0x823ba14c
	if (!cr6.eq) goto loc_823BA14C;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,10
	ctx.r10.s64 = 10;
	// b 0x823ba150
	goto loc_823BA150;
loc_823BA14C:
	// li r10,3
	ctx.r10.s64 = 3;
loc_823BA150:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r9,316(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	// li r5,40
	ctx.r5.s64 = 40;
	// lhz r8,328(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 328);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r7,332(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// lwz r6,324(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r28,336(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	// lwz r25,340(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r10,-31955
	ctx.r10.s64 = -2094202880;
	// stb r11,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r11.u8);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// sth r8,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r8.u16);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// stw r25,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r25.u32);
	// lwz r11,24(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// stw r11,-29300(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29300, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x823BA1B4;
	sub_82A12C20(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stb r31,1(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1, ctx.r31.u8);
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
loc_823BA1C4:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ba1e8
	if (cr0.eq) goto loc_823BA1E8;
	// bl 0x823a5318
	ctx.lr = 0x823BA1D0;
	sub_823A5318(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// stw r31,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r31.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r11,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r11.u32);
	// b 0x823ba430
	goto loc_823BA430;
loc_823BA1E8:
	// bl 0x823a5318
	ctx.lr = 0x823BA1EC;
	sub_823A5318(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// std r31,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r31.u64);
	// std r31,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r31.u64);
	// std r31,32(r11)
	PPC_STORE_U64(ctx.r11.u32 + 32, ctx.r31.u64);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x823BA220;
	sub_82A12C20(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
	// b 0x823ba3fc
	goto loc_823BA3FC;
loc_823BA22C:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823c0588
	ctx.lr = 0x823BA234;
	sub_823C0588(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x823ba244
	if (!cr0.gt) goto loc_823BA244;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x823ba42c
	goto loc_823BA42C;
loc_823BA244:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x823ba430
	if (!cr6.lt) goto loc_823BA430;
	// bl 0x823a5318
	ctx.lr = 0x823BA250;
	sub_823A5318(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r29,r28,-13464
	ctx.r29.s64 = ctx.r28.s64 + -13464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// li r5,40
	ctx.r5.s64 = 40;
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// std r31,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r31.u64);
	// std r31,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r31.u64);
	// std r31,32(r11)
	PPC_STORE_U64(ctx.r11.u32 + 32, ctx.r31.u64);
	// b 0x823ba3ec
	goto loc_823BA3EC;
loc_823BA288:
	// lwz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823ba29c
	if (!cr6.eq) goto loc_823BA29C;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x823ba2b4
	goto loc_823BA2B4;
loc_823BA29C:
	// bl 0x822dca78
	ctx.lr = 0x823BA2A0;
	sub_822DCA78(ctx, base);
	// lwz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// addi r11,r11,30000
	ctx.r11.s64 = ctx.r11.s64 + 30000;
	// subfc r11,r3,r11
	xer.ca = ctx.r11.u32 >= ctx.r3.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_823BA2B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ba2f0
	if (cr0.eq) goto loc_823BA2F0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r29,r28,-13464
	ctx.r29.s64 = ctx.r28.s64 + -13464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// li r5,40
	ctx.r5.s64 = 40;
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// std r31,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r31.u64);
	// std r31,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r31.u64);
	// std r31,32(r11)
	PPC_STORE_U64(ctx.r11.u32 + 32, ctx.r31.u64);
	// b 0x823ba3ec
	goto loc_823BA3EC;
loc_823BA2F0:
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r31,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r31.u32);
	// addi r11,r1,72
	ctx.r11.s64 = ctx.r1.s64 + 72;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823BA304:
	// stdu r9,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x823ba304
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BA304;
	// addi r4,r30,32
	ctx.r4.s64 = ctx.r30.s64 + 32;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x823BA320;
	sub_82A12C20(ctx, base);
	// ld r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 24);
	// addi r4,r30,68
	ctx.r4.s64 = ctx.r30.s64 + 68;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// li r5,16
	ctx.r5.s64 = 16;
	// std r11,116(r1)
	PPC_STORE_U64(ctx.r1.u32 + 116, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x823BA338;
	sub_82A12C20(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823a52b0
	ctx.lr = 0x823BA340;
	sub_823A52B0(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823ba354
	if (cr0.eq) goto loc_823BA354;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x823ba42c
	goto loc_823BA42C;
loc_823BA354:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r29,r28,-13464
	ctx.r29.s64 = ctx.r28.s64 + -13464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// li r5,40
	ctx.r5.s64 = 40;
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// std r31,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r31.u64);
	// std r31,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r31.u64);
	// std r31,32(r11)
	PPC_STORE_U64(ctx.r11.u32 + 32, ctx.r31.u64);
	// b 0x823ba3ec
	goto loc_823BA3EC;
loc_823BA388:
	// lwz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823ba39c
	if (!cr6.eq) goto loc_823BA39C;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x823ba3b4
	goto loc_823BA3B4;
loc_823BA39C:
	// bl 0x822dca78
	ctx.lr = 0x823BA3A0;
	sub_822DCA78(ctx, base);
	// lwz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// addi r11,r11,30000
	ctx.r11.s64 = ctx.r11.s64 + 30000;
	// subfc r11,r3,r11
	xer.ca = ctx.r11.u32 >= ctx.r3.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_823BA3B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ba418
	if (cr0.eq) goto loc_823BA418;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r29,r28,-13464
	ctx.r29.s64 = ctx.r28.s64 + -13464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// li r5,40
	ctx.r5.s64 = 40;
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// std r31,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r31.u64);
	// std r31,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r31.u64);
	// std r31,32(r11)
	PPC_STORE_U64(ctx.r11.u32 + 32, ctx.r31.u64);
loc_823BA3EC:
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x823BA3F4;
	sub_82A12C20(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-13464(r28)
	PPC_STORE_U8(ctx.r28.u32 + -13464, ctx.r11.u8);
loc_823BA3FC:
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r31,1(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1, ctx.r31.u8);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stw r31,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r31.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r9,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r9.u32);
	// b 0x823ba430
	goto loc_823BA430;
loc_823BA418:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823ba440
	ctx.lr = 0x823BA420;
	sub_823BA440(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ba430
	if (cr0.eq) goto loc_823BA430;
	// li r11,1
	ctx.r11.s64 = 1;
loc_823BA42C:
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
loc_823BA430:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BA43C"))) PPC_WEAK_FUNC(sub_823BA43C);
PPC_FUNC_IMPL(__imp__sub_823BA43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BA440"))) PPC_WEAK_FUNC(sub_823BA440);
PPC_FUNC_IMPL(__imp__sub_823BA440) {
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
	// bl 0x822dca78
	ctx.lr = 0x823BA458;
	sub_822DCA78(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 + 200;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x823ba470
	if (!cr6.lt) goto loc_823BA470;
loc_823BA468:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823ba4f4
	goto loc_823BA4F4;
loc_823BA470:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823ba4a4
	if (cr0.eq) goto loc_823BA4A4;
	// lwz r11,504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 504);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x823ba468
	if (cr6.eq) goto loc_823BA468;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x823ba4a4
	if (!cr6.gt) goto loc_823BA4A4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x823ba468
	if (!cr6.gt) goto loc_823BA468;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823ba468
	if (cr6.eq) goto loc_823BA468;
loc_823BA4A4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31884(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823ba4e0
	if (cr6.eq) goto loc_823BA4E0;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x823ba4e0
	if (!cr6.gt) goto loc_823BA4E0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x823ba4d8
	if (!cr6.gt) goto loc_823BA4D8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x823ba4e0
	if (!cr6.gt) goto loc_823BA4E0;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bgt cr6,0x823ba4e0
	if (cr6.gt) goto loc_823BA4E0;
loc_823BA4D8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x823ba4e4
	goto loc_823BA4E4;
loc_823BA4E0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823BA4E4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x823ba4f4
	if (!cr0.eq) goto loc_823BA4F4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_823BA4F4:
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

__attribute__((alias("__imp__sub_823BA508"))) PPC_WEAK_FUNC(sub_823BA508);
PPC_FUNC_IMPL(__imp__sub_823BA508) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31888(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31888);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BA514"))) PPC_WEAK_FUNC(sub_823BA514);
PPC_FUNC_IMPL(__imp__sub_823BA514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BA518"))) PPC_WEAK_FUNC(sub_823BA518);
PPC_FUNC_IMPL(__imp__sub_823BA518) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x823BA53C;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,-15992
	ctx.r11.s64 = ctx.r11.s64 + -15992;
	// addi r10,r10,-16020
	ctx.r10.s64 = ctx.r10.s64 + -16020;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stb r30,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BA56C;
	sub_82A0FBE0(ctx, base);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_823BA58C"))) PPC_WEAK_FUNC(sub_823BA58C);
PPC_FUNC_IMPL(__imp__sub_823BA58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BA590"))) PPC_WEAK_FUNC(sub_823BA590);
PPC_FUNC_IMPL(__imp__sub_823BA590) {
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
	// addi r11,r11,-15992
	ctx.r11.s64 = ctx.r11.s64 + -15992;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x823BA5BC;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ba5cc
	if (cr0.eq) goto loc_823BA5CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823BA5CC;
	sub_82A10550(ctx, base);
loc_823BA5CC:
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

__attribute__((alias("__imp__sub_823BA5E8"))) PPC_WEAK_FUNC(sub_823BA5E8);
PPC_FUNC_IMPL(__imp__sub_823BA5E8) {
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
	// lbz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823ba610
	if (cr0.eq) goto loc_823BA610;
	// addi r3,r3,88
	ctx.r3.s64 = ctx.r3.s64 + 88;
	// bl 0x82fb1628
	ctx.lr = 0x823BA610;
	sub_82FB1628(ctx, base);
loc_823BA610:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_823BA630"))) PPC_WEAK_FUNC(sub_823BA630);
PPC_FUNC_IMPL(__imp__sub_823BA630) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823ba6c8
	if (cr6.lt) goto loc_823BA6C8;
	// beq cr6,0x823ba688
	if (cr6.eq) goto loc_823BA688;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823ba66c
	if (cr6.lt) goto loc_823BA66C;
	// beq cr6,0x823ba724
	if (cr6.eq) goto loc_823BA724;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x823ba70c
	goto loc_823BA70C;
loc_823BA66C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823BA680;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x823ba70c
	goto loc_823BA70C;
loc_823BA688:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r30,r31,88
	ctx.r30.s64 = ctx.r31.s64 + 88;
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823ba724
	if (cr6.eq) goto loc_823BA724;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a39598
	ctx.lr = 0x823BA6A0;
	sub_82A39598(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-31888(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31888, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x823BA6BC;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// b 0x823ba71c
	goto loc_823BA71C;
loc_823BA6C8:
	// addi r30,r31,88
	ctx.r30.s64 = ctx.r31.s64 + 88;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BA6DC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x823ba6f4
	if (cr6.lt) goto loc_823BA6F4;
	// li r3,4
	ctx.r3.s64 = 4;
loc_823BA6F4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a37f50
	ctx.lr = 0x823BA6FC;
	sub_82A37F50(ctx, base);
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x823ba714
	if (!cr6.eq) goto loc_823BA714;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
loc_823BA70C:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x823ba724
	goto loc_823BA724;
loc_823BA714:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-31888(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31888, ctx.r3.u32);
loc_823BA71C:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
loc_823BA724:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BA73C"))) PPC_WEAK_FUNC(sub_823BA73C);
PPC_FUNC_IMPL(__imp__sub_823BA73C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BA740"))) PPC_WEAK_FUNC(sub_823BA740);
PPC_FUNC_IMPL(__imp__sub_823BA740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// blt cr6,0x823ba758
	if (cr6.lt) goto loc_823BA758;
	// li r7,4
	ctx.r7.s64 = 4;
loc_823BA758:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31324);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823ba7a0
	if (cr6.eq) goto loc_823BA7A0;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
loc_823BA774:
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r8,r11,-24
	ctx.r8.s64 = ctx.r11.s64 + -24;
	// clrlwi. r6,r6,31
	ctx.r6.u64 = ctx.r6.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x823ba790
	if (cr0.eq) goto loc_823BA790;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x823ba7cc
	if (cr6.eq) goto loc_823BA7CC;
loc_823BA790:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x823ba774
	if (cr6.lt) goto loc_823BA774;
loc_823BA7A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823BA7A4:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// subfic r11,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_823BA7CC:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x823ba7a4
	goto loc_823BA7A4;
}

__attribute__((alias("__imp__sub_823BA7D4"))) PPC_WEAK_FUNC(sub_823BA7D4);
PPC_FUNC_IMPL(__imp__sub_823BA7D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BA7D8"))) PPC_WEAK_FUNC(sub_823BA7D8);
PPC_FUNC_IMPL(__imp__sub_823BA7D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x823ba7f4
	if (cr6.lt) goto loc_823BA7F4;
	// li r7,4
	ctx.r7.s64 = 4;
loc_823BA7F4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31324);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823ba83c
	if (cr6.eq) goto loc_823BA83C;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
loc_823BA810:
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r8,r11,-24
	ctx.r8.s64 = ctx.r11.s64 + -24;
	// clrlwi. r6,r6,31
	ctx.r6.u64 = ctx.r6.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x823ba82c
	if (cr0.eq) goto loc_823BA82C;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x823ba864
	if (cr6.eq) goto loc_823BA864;
loc_823BA82C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x823ba810
	if (cr6.lt) goto loc_823BA810;
loc_823BA83C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823BA840:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ba86c
	if (cr0.eq) goto loc_823BA86C;
	// blt cr6,0x823ba85c
	if (cr6.lt) goto loc_823BA85C;
	// li r3,4
	ctx.r3.s64 = 4;
loc_823BA85C:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82a37fb0
	sub_82A37FB0(ctx, base);
	return;
loc_823BA864:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x823ba840
	goto loc_823BA840;
loc_823BA86C:
	// blt cr6,0x823ba874
	if (cr6.lt) goto loc_823BA874;
	// li r3,4
	ctx.r3.s64 = 4;
loc_823BA874:
	// b 0x82a37f88
	sub_82A37F88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BA878"))) PPC_WEAK_FUNC(sub_823BA878);
PPC_FUNC_IMPL(__imp__sub_823BA878) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31300);
	// lbz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BA888"))) PPC_WEAK_FUNC(sub_823BA888);
PPC_FUNC_IMPL(__imp__sub_823BA888) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31884(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BA894"))) PPC_WEAK_FUNC(sub_823BA894);
PPC_FUNC_IMPL(__imp__sub_823BA894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BA898"))) PPC_WEAK_FUNC(sub_823BA898);
PPC_FUNC_IMPL(__imp__sub_823BA898) {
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
	// lwz r3,-31884(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31884);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823ba8d8
	if (!cr6.eq) goto loc_823BA8D8;
	// li r3,520
	ctx.r3.s64 = 520;
	// bl 0x821b0158
	ctx.lr = 0x823BA8C0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823ba8d0
	if (cr0.eq) goto loc_823BA8D0;
	// bl 0x823bb098
	ctx.lr = 0x823BA8CC;
	sub_823BB098(ctx, base);
	// b 0x823ba8d4
	goto loc_823BA8D4;
loc_823BA8D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823BA8D4:
	// stw r3,-31884(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31884, ctx.r3.u32);
loc_823BA8D8:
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

__attribute__((alias("__imp__sub_823BA8EC"))) PPC_WEAK_FUNC(sub_823BA8EC);
PPC_FUNC_IMPL(__imp__sub_823BA8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BA8F0"))) PPC_WEAK_FUNC(sub_823BA8F0);
PPC_FUNC_IMPL(__imp__sub_823BA8F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31884(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r4,r11,168
	ctx.r4.s64 = ctx.r11.s64 + 168;
	// li r5,60
	ctx.r5.s64 = 60;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BA90C"))) PPC_WEAK_FUNC(sub_823BA90C);
PPC_FUNC_IMPL(__imp__sub_823BA90C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BA910"))) PPC_WEAK_FUNC(sub_823BA910);
PPC_FUNC_IMPL(__imp__sub_823BA910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31884(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823ba928
	if (cr6.eq) goto loc_823BA928;
	// ld r3,232(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 232);
	// blr 
	return;
loc_823BA928:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BA930"))) PPC_WEAK_FUNC(sub_823BA930);
PPC_FUNC_IMPL(__imp__sub_823BA930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31884(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823ba958
	if (cr6.eq) goto loc_823BA958;
	// lwz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x823ba958
	if (cr6.eq) goto loc_823BA958;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bgtlr 
	if (cr0.gt) return;
loc_823BA958:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BA960"))) PPC_WEAK_FUNC(sub_823BA960);
PPC_FUNC_IMPL(__imp__sub_823BA960) {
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
	// bl 0x821b1d90
	ctx.lr = 0x823BA970;
	sub_821B1D90(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-31884(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31884, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BA98C"))) PPC_WEAK_FUNC(sub_823BA98C);
PPC_FUNC_IMPL(__imp__sub_823BA98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BA990"))) PPC_WEAK_FUNC(sub_823BA990);
PPC_FUNC_IMPL(__imp__sub_823BA990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BA998;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823baa1c
	if (cr6.eq) goto loc_823BAA1C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823ba9d0
	if (cr6.lt) goto loc_823BA9D0;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823BA9D0:
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r4,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r4.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r4,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r4.u32);
	// stw r5,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r5.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// beq cr6,0x823baa04
	if (cr6.eq) goto loc_823BAA04;
	// stb r29,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r29.u8);
	// bl 0x822dca78
	ctx.lr = 0x823BA9F8;
	sub_822DCA78(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x823baa0c
	goto loc_823BAA0C;
loc_823BAA04:
	// stb r28,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r28.u8);
	// stw r28,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r28.u32);
loc_823BAA0C:
	// stw r29,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r29.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r28,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r28.u32);
	// stw r28,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r28.u32);
loc_823BAA1C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BAA24"))) PPC_WEAK_FUNC(sub_823BAA24);
PPC_FUNC_IMPL(__imp__sub_823BAA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BAA28"))) PPC_WEAK_FUNC(sub_823BAA28);
PPC_FUNC_IMPL(__imp__sub_823BAA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BAA4C"))) PPC_WEAK_FUNC(sub_823BAA4C);
PPC_FUNC_IMPL(__imp__sub_823BAA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BAA50"))) PPC_WEAK_FUNC(sub_823BAA50);
PPC_FUNC_IMPL(__imp__sub_823BAA50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BAA58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r6,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// li r29,0
	ctx.r29.s64 = 0;
	// std r7,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r7.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r8,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r8.u64);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// std r9,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r9.u64);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// std r10,192(r1)
	PPC_STORE_U64(ctx.r1.u32 + 192, ctx.r10.u64);
	// lwz r10,256(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x823bab1c
	if (cr6.eq) goto loc_823BAB1C;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,31288(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31288);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// blt cr6,0x823baaa8
	if (cr6.lt) goto loc_823BAAA8;
	// li r10,4
	ctx.r10.s64 = 4;
loc_823BAAA8:
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// stw r10,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r10.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// li r5,60
	ctx.r5.s64 = 60;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stw r30,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r30.u32);
	// bl 0x82a12c20
	ctx.lr = 0x823BAAC8;
	sub_82A12C20(ctx, base);
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x823BAAD8;
	sub_82A12C20(ctx, base);
	// lwz r30,332(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// beq cr6,0x823bab00
	if (cr6.eq) goto loc_823BAB00;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x823BAAF4;
	sub_822DCA78(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x823bab08
	goto loc_823BAB08;
loc_823BAB00:
	// stb r29,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r29.u8);
	// stw r29,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r29.u32);
loc_823BAB08:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r29,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r29.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r29.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_823BAB1C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BAB24"))) PPC_WEAK_FUNC(sub_823BAB24);
PPC_FUNC_IMPL(__imp__sub_823BAB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BAB28"))) PPC_WEAK_FUNC(sub_823BAB28);
PPC_FUNC_IMPL(__imp__sub_823BAB28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BAB4C"))) PPC_WEAK_FUNC(sub_823BAB4C);
PPC_FUNC_IMPL(__imp__sub_823BAB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BAB50"))) PPC_WEAK_FUNC(sub_823BAB50);
PPC_FUNC_IMPL(__imp__sub_823BAB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BAB58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// std r5,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r5.u64);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// std r6,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// std r7,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r7.u64);
	// std r8,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r8.u64);
	// std r9,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r9.u64);
	// std r10,192(r1)
	PPC_STORE_U64(ctx.r1.u32 + 192, ctx.r10.u64);
	// beq cr6,0x823bac10
	if (cr6.eq) goto loc_823BAC10;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823baba8
	if (cr6.lt) goto loc_823BABA8;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823BABA8:
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x823BABBC;
	sub_82A12C20(ctx, base);
	// addi r3,r31,408
	ctx.r3.s64 = ctx.r31.s64 + 408;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x823BABCC;
	sub_82A12C20(ctx, base);
	// lwz r30,364(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 364);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// beq cr6,0x823babf4
	if (cr6.eq) goto loc_823BABF4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x823BABE8;
	sub_822DCA78(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x823babfc
	goto loc_823BABFC;
loc_823BABF4:
	// stb r29,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r29.u8);
	// stw r29,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r29.u32);
loc_823BABFC:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r29,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r29.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r29.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_823BAC10:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BAC18"))) PPC_WEAK_FUNC(sub_823BAC18);
PPC_FUNC_IMPL(__imp__sub_823BAC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BAC3C"))) PPC_WEAK_FUNC(sub_823BAC3C);
PPC_FUNC_IMPL(__imp__sub_823BAC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BAC40"))) PPC_WEAK_FUNC(sub_823BAC40);
PPC_FUNC_IMPL(__imp__sub_823BAC40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BAC48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// li r29,0
	ctx.r29.s64 = 0;
	// std r5,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r5.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r6,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// std r7,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r7.u64);
	// std r8,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r8.u64);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// std r9,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r9.u64);
	// std r10,192(r1)
	PPC_STORE_U64(ctx.r1.u32 + 192, ctx.r10.u64);
	// beq cr6,0x823bad0c
	if (cr6.eq) goto loc_823BAD0C;
	// lbz r11,215(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 215);
	// li r5,60
	ctx.r5.s64 = 60;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bacb8
	if (cr0.eq) goto loc_823BACB8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BAC9C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823bacc4
	if (cr6.lt) goto loc_823BACC4;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x823bacc4
	goto loc_823BACC4;
loc_823BACB8:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x82a12c20
	ctx.lr = 0x823BACC0;
	sub_82A12C20(ctx, base);
	// li r11,254
	ctx.r11.s64 = 254;
loc_823BACC4:
	// lwz r30,220(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// beq cr6,0x823bacf0
	if (cr6.eq) goto loc_823BACF0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x823BACE4;
	sub_822DCA78(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x823bacf8
	goto loc_823BACF8;
loc_823BACF0:
	// stb r29,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r29.u8);
	// stw r29,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r29.u32);
loc_823BACF8:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r29,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r29.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r29.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_823BAD0C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BAD14"))) PPC_WEAK_FUNC(sub_823BAD14);
PPC_FUNC_IMPL(__imp__sub_823BAD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BAD18"))) PPC_WEAK_FUNC(sub_823BAD18);
PPC_FUNC_IMPL(__imp__sub_823BAD18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BAD3C"))) PPC_WEAK_FUNC(sub_823BAD3C);
PPC_FUNC_IMPL(__imp__sub_823BAD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BAD40"))) PPC_WEAK_FUNC(sub_823BAD40);
PPC_FUNC_IMPL(__imp__sub_823BAD40) {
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
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x823badbc
	if (!cr6.eq) goto loc_823BADBC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823bad84
	if (cr6.lt) goto loc_823BAD84;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823BAD84:
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// li r10,30000
	ctx.r10.s64 = 30000;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r4,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r4.u32);
	// stw r10,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r10.u32);
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x823BADA0;
	sub_822DCA78(ctx, base);
	// addi r11,r3,30000
	ctx.r11.s64 = ctx.r3.s64 + 30000;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r10.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
loc_823BADBC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BADD4"))) PPC_WEAK_FUNC(sub_823BADD4);
PPC_FUNC_IMPL(__imp__sub_823BADD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BADD8"))) PPC_WEAK_FUNC(sub_823BADD8);
PPC_FUNC_IMPL(__imp__sub_823BADD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BADE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x823bae60
	if (!cr6.eq) goto loc_823BAE60;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823bae18
	if (cr6.lt) goto loc_823BAE18;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823BAE18:
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r4,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r4.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// beq cr6,0x823bae44
	if (cr6.eq) goto loc_823BAE44;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x823BAE38;
	sub_822DCA78(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x823bae4c
	goto loc_823BAE4C;
loc_823BAE44:
	// stb r29,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r29.u8);
	// stw r29,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r29.u32);
loc_823BAE4C:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r29,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r29.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r29.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_823BAE60:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BAE68"))) PPC_WEAK_FUNC(sub_823BAE68);
PPC_FUNC_IMPL(__imp__sub_823BAE68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823bae88
	if (cr6.eq) goto loc_823BAE88;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_823BAE88:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BAE90"))) PPC_WEAK_FUNC(sub_823BAE90);
PPC_FUNC_IMPL(__imp__sub_823BAE90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BAE98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x823baf14
	if (cr6.eq) goto loc_823BAF14;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823baed0
	if (cr6.lt) goto loc_823BAED0;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823BAED0:
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// beq cr6,0x823baef8
	if (cr6.eq) goto loc_823BAEF8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x823BAEEC;
	sub_822DCA78(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x823baf00
	goto loc_823BAF00;
loc_823BAEF8:
	// stb r29,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r29.u8);
	// stw r29,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r29.u32);
loc_823BAF00:
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r29,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r29.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r29.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_823BAF14:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BAF1C"))) PPC_WEAK_FUNC(sub_823BAF1C);
PPC_FUNC_IMPL(__imp__sub_823BAF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BAF20"))) PPC_WEAK_FUNC(sub_823BAF20);
PPC_FUNC_IMPL(__imp__sub_823BAF20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823baf40
	if (cr6.eq) goto loc_823BAF40;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_823BAF40:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BAF48"))) PPC_WEAK_FUNC(sub_823BAF48);
PPC_FUNC_IMPL(__imp__sub_823BAF48) {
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
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823bb078
	if (cr6.eq) goto loc_823BB078;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x823bb06c
	if (cr6.eq) goto loc_823BB06C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x823bb060
	if (cr6.eq) goto loc_823BB060;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x823baff4
	if (cr6.eq) goto loc_823BAFF4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x823bafbc
	if (cr6.eq) goto loc_823BAFBC;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x823bb080
	if (!cr6.eq) goto loc_823BB080;
	// bl 0x823bbd80
	ctx.lr = 0x823BAF98;
	sub_823BBD80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823bb080
	if (!cr0.eq) goto loc_823BB080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb560
	ctx.lr = 0x823BAFA8;
	sub_823BB560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb080
	if (cr0.eq) goto loc_823BB080;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// b 0x823bafe8
	goto loc_823BAFE8;
loc_823BAFBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbd80
	ctx.lr = 0x823BAFC4;
	sub_823BBD80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823bb080
	if (!cr0.eq) goto loc_823BB080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbc68
	ctx.lr = 0x823BAFD4;
	sub_823BBC68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb080
	if (cr0.eq) goto loc_823BB080;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_823BAFE8:
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// b 0x823bb080
	goto loc_823BB080;
loc_823BAFF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbd80
	ctx.lr = 0x823BAFFC;
	sub_823BBD80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823bb080
	if (!cr0.eq) goto loc_823BB080;
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb01c
	if (cr6.lt) goto loc_823BB01C;
	// beq cr6,0x823bb028
	if (cr6.eq) goto loc_823BB028;
	// b 0x823bb080
	goto loc_823BB080;
loc_823BB01C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB028:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbb88
	ctx.lr = 0x823BB030;
	sub_823BBB88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb080
	if (cr0.eq) goto loc_823BB080;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31880(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31880);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// bne cr6,0x823bb058
	if (!cr6.eq) goto loc_823BB058;
	// li r11,5
	ctx.r11.s64 = 5;
loc_823BB058:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x823bb080
	goto loc_823BB080;
loc_823BB060:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb488
	ctx.lr = 0x823BB068;
	sub_823BB488(ctx, base);
	// b 0x823bb080
	goto loc_823BB080;
loc_823BB06C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb390
	ctx.lr = 0x823BB074;
	sub_823BB390(ctx, base);
	// b 0x823bb080
	goto loc_823BB080;
loc_823BB078:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb298
	ctx.lr = 0x823BB080;
	sub_823BB298(ctx, base);
loc_823BB080:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BB098"))) PPC_WEAK_FUNC(sub_823BB098);
PPC_FUNC_IMPL(__imp__sub_823BB098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BB0A0;
	__savegprlr_29(ctx, base);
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
	ctx.lr = 0x823BB0B4;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-15968
	ctx.r11.s64 = ctx.r11.s64 + -15968;
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// li r3,24
	ctx.r3.s64 = 24;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x823BB0D8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bb1b4
	if (cr0.eq) goto loc_823BB1B4;
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,12
	ctx.r3.s64 = ctx.r29.s64 + 12;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x823BB100;
	sub_82A0FBE0(ctx, base);
	// stb r30,40(r29)
	PPC_STORE_U8(ctx.r29.u32 + 40, ctx.r30.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823cf9a0
	ctx.lr = 0x823BB10C;
	sub_823CF9A0(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// std r30,232(r31)
	PPC_STORE_U64(ctx.r31.u32 + 232, ctx.r30.u64);
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// stw r30,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r30.u32);
	// stw r30,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r30.u32);
	// stw r30,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r30.u32);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// stb r30,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x823BB138;
	sub_82A0FBE0(ctx, base);
	// li r5,60
	ctx.r5.s64 = 60;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BB148;
	sub_82A0FBE0(ctx, base);
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BB158;
	sub_82A0FBE0(ctx, base);
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,408
	ctx.r3.s64 = ctx.r31.s64 + 408;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BB168;
	sub_82A0FBE0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r31,280
	ctx.r10.s64 = ctx.r31.s64 + 280;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BB174:
	// stw r30,-12(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12, ctx.r30.u32);
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823bb174
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BB174;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823bb198
	if (cr6.lt) goto loc_823BB198;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823BB198:
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_823BB1B4:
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
	ctx.lr = 0x823BB1CC;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_823BB1CC"))) PPC_WEAK_FUNC(sub_823BB1CC);
PPC_FUNC_IMPL(__imp__sub_823BB1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BB1D0"))) PPC_WEAK_FUNC(sub_823BB1D0);
PPC_FUNC_IMPL(__imp__sub_823BB1D0) {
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
	// addi r11,r11,-15968
	ctx.r11.s64 = ctx.r11.s64 + -15968;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823bbdf8
	ctx.lr = 0x823BB1FC;
	sub_823BBDF8(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// stw r11,-31884(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31884, ctx.r11.u32);
	// bl 0x823cf908
	ctx.lr = 0x823BB210;
	sub_823CF908(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x823BB218;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb228
	if (cr0.eq) goto loc_823BB228;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823BB228;
	sub_82A10550(ctx, base);
loc_823BB228:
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

__attribute__((alias("__imp__sub_823BB244"))) PPC_WEAK_FUNC(sub_823BB244);
PPC_FUNC_IMPL(__imp__sub_823BB244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BB248"))) PPC_WEAK_FUNC(sub_823BB248);
PPC_FUNC_IMPL(__imp__sub_823BB248) {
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
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bb278
	if (cr0.eq) goto loc_823BB278;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bl 0x82fb1628
	ctx.lr = 0x823BB270;
	sub_82FB1628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r11.u8);
loc_823BB278:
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

__attribute__((alias("__imp__sub_823BB290"))) PPC_WEAK_FUNC(sub_823BB290);
PPC_FUNC_IMPL(__imp__sub_823BB290) {
	PPC_FUNC_PROLOGUE();
	// b 0x823baf48
	sub_823BAF48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BB294"))) PPC_WEAK_FUNC(sub_823BB294);
PPC_FUNC_IMPL(__imp__sub_823BB294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BB298"))) PPC_WEAK_FUNC(sub_823BB298);
PPC_FUNC_IMPL(__imp__sub_823BB298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BB2A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x823bbd80
	ctx.lr = 0x823BB2AC;
	sub_823BBD80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823bb384
	if (!cr0.eq) goto loc_823BB384;
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb2dc
	if (cr6.lt) goto loc_823BB2DC;
	// beq cr6,0x823bb2f8
	if (cr6.eq) goto loc_823BB2F8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823bb328
	if (cr6.lt) goto loc_823BB328;
	// beq cr6,0x823bb354
	if (cr6.eq) goto loc_823BB354;
	// b 0x823bb384
	goto loc_823BB384;
loc_823BB2DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb560
	ctx.lr = 0x823BB2E4;
	sub_823BB560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb384
	if (cr0.eq) goto loc_823BB384;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB2F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb648
	ctx.lr = 0x823BB300;
	sub_823BB648(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb384
	if (cr0.eq) goto loc_823BB384;
	// lwz r11,-31880(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31880);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bb320
	if (cr6.eq) goto loc_823BB320;
loc_823BB318:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x823bb37c
	goto loc_823BB37C;
loc_823BB320:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB328:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb740
	ctx.lr = 0x823BB334;
	sub_823BB740(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb384
	if (cr0.eq) goto loc_823BB384;
	// lwz r11,-31880(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31880);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823bb318
	if (!cr6.eq) goto loc_823BB318;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB354:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb878
	ctx.lr = 0x823BB35C;
	sub_823BB878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb384
	if (cr0.eq) goto loc_823BB384;
	// lwz r11,-31880(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31880);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,8
	ctx.r11.s64 = 8;
	// bne cr6,0x823bb37c
	if (!cr6.eq) goto loc_823BB37C;
	// li r11,5
	ctx.r11.s64 = 5;
loc_823BB37C:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
loc_823BB384:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BB38C"))) PPC_WEAK_FUNC(sub_823BB38C);
PPC_FUNC_IMPL(__imp__sub_823BB38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BB390"))) PPC_WEAK_FUNC(sub_823BB390);
PPC_FUNC_IMPL(__imp__sub_823BB390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BB398;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x823bbd80
	ctx.lr = 0x823BB3A4;
	sub_823BBD80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823bb480
	if (!cr0.eq) goto loc_823BB480;
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb3d4
	if (cr6.lt) goto loc_823BB3D4;
	// beq cr6,0x823bb3f0
	if (cr6.eq) goto loc_823BB3F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823bb420
	if (cr6.lt) goto loc_823BB420;
	// beq cr6,0x823bb44c
	if (cr6.eq) goto loc_823BB44C;
	// b 0x823bb480
	goto loc_823BB480;
loc_823BB3D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb560
	ctx.lr = 0x823BB3DC;
	sub_823BB560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb480
	if (cr0.eq) goto loc_823BB480;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB3F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb648
	ctx.lr = 0x823BB3F8;
	sub_823BB648(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb480
	if (cr0.eq) goto loc_823BB480;
	// lwz r11,-31880(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31880);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bb418
	if (cr6.eq) goto loc_823BB418;
loc_823BB410:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x823bb478
	goto loc_823BB478;
loc_823BB418:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB420:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb740
	ctx.lr = 0x823BB42C;
	sub_823BB740(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb480
	if (cr0.eq) goto loc_823BB480;
	// lwz r11,-31880(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31880);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823bb410
	if (!cr6.eq) goto loc_823BB410;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB44C:
	// addi r4,r31,304
	ctx.r4.s64 = ctx.r31.s64 + 304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb988
	ctx.lr = 0x823BB458;
	sub_823BB988(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb480
	if (cr0.eq) goto loc_823BB480;
	// lwz r11,-31880(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31880);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,8
	ctx.r11.s64 = 8;
	// bne cr6,0x823bb478
	if (!cr6.eq) goto loc_823BB478;
	// li r11,5
	ctx.r11.s64 = 5;
loc_823BB478:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
loc_823BB480:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BB488"))) PPC_WEAK_FUNC(sub_823BB488);
PPC_FUNC_IMPL(__imp__sub_823BB488) {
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
	// bl 0x823bbd80
	ctx.lr = 0x823BB4A4;
	sub_823BBD80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823bb548
	if (!cr0.eq) goto loc_823BB548;
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb4fc
	if (cr6.lt) goto loc_823BB4FC;
	// beq cr6,0x823bb508
	if (cr6.eq) goto loc_823BB508;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x823bb548
	if (!cr6.lt) goto loc_823BB548;
	// addi r4,r31,304
	ctx.r4.s64 = ctx.r31.s64 + 304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bb988
	ctx.lr = 0x823BB4D4;
	sub_823BB988(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb548
	if (cr0.eq) goto loc_823BB548;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31880(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31880);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// bne cr6,0x823bb534
	if (!cr6.eq) goto loc_823BB534;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x823bb538
	goto loc_823BB538;
loc_823BB4FC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB508:
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bba90
	ctx.lr = 0x823BB514;
	sub_823BBA90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb548
	if (cr0.eq) goto loc_823BB548;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31880(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31880);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bb540
	if (cr6.eq) goto loc_823BB540;
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
loc_823BB534:
	// li r11,8
	ctx.r11.s64 = 8;
loc_823BB538:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x823bb548
	goto loc_823BB548;
loc_823BB540:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823BB548:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BB560"))) PPC_WEAK_FUNC(sub_823BB560);
PPC_FUNC_IMPL(__imp__sub_823BB560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823BB568;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// lis r30,-31955
	ctx.r30.s64 = -2094202880;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb594
	if (cr6.lt) goto loc_823BB594;
	// beq cr6,0x823bb5e8
	if (cr6.eq) goto loc_823BB5E8;
	// b 0x823bb638
	goto loc_823BB638;
loc_823BB594:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bb5a8
	if (cr0.eq) goto loc_823BB5A8;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// bl 0x82fb1628
	ctx.lr = 0x823BB5A8;
	sub_82FB1628(ctx, base);
loc_823BB5A8:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stb r29,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r29.u8);
	// lwz r10,-28732(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28732);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// stw r29,-31880(r9)
	PPC_STORE_U32(ctx.r9.u32 + -31880, ctx.r29.u32);
	// beq cr6,0x823bb5e4
	if (cr6.eq) goto loc_823BB5E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BB5CC;
	sub_823BBDF8(ctx, base);
	// addi r4,r31,84
	ctx.r4.s64 = ctx.r31.s64 + 84;
	// lwz r3,-28732(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28732);
	// bl 0x82fb0820
	ctx.lr = 0x823BB5D8;
	sub_82FB0820(ctx, base);
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x823bb5e4
	if (!cr6.eq) goto loc_823BB5E4;
	// stb r27,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r27.u8);
loc_823BB5E4:
	// stw r27,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r27.u32);
loc_823BB5E8:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bb604
	if (cr0.eq) goto loc_823BB604;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823bb604
	if (cr6.eq) goto loc_823BB604;
	// stb r29,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r29.u8);
loc_823BB604:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823bb638
	if (!cr0.eq) goto loc_823BB638;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BB618;
	sub_823BBDF8(ctx, base);
	// lwz r3,-28732(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28732);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x823bb630
	if (cr6.eq) goto loc_823BB630;
	// bl 0x82a38570
	ctx.lr = 0x823BB628;
	sub_82A38570(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,-28732(r30)
	PPC_STORE_U32(ctx.r30.u32 + -28732, ctx.r11.u32);
loc_823BB630:
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// stw r29,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r29.u32);
loc_823BB638:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BB644"))) PPC_WEAK_FUNC(sub_823BB644);
PPC_FUNC_IMPL(__imp__sub_823BB644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BB648"))) PPC_WEAK_FUNC(sub_823BB648);
PPC_FUNC_IMPL(__imp__sub_823BB648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823BB650;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb67c
	if (cr6.lt) goto loc_823BB67C;
	// beq cr6,0x823bb700
	if (cr6.eq) goto loc_823BB700;
	// b 0x823bb734
	goto loc_823BB734;
loc_823BB67C:
	// stw r31,-31880(r28)
	PPC_STORE_U32(ctx.r28.u32 + -31880, ctx.r31.u32);
	// addi r29,r30,116
	ctx.r29.s64 = ctx.r30.s64 + 116;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823cf9a0
	ctx.lr = 0x823BB690;
	sub_823CF9A0(ctx, base);
	// lwz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	// lis r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ori r10,r10,32778
	ctx.r10.u64 = ctx.r10.u64 | 32778;
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// beq 0x823bb6c0
	if (cr0.eq) goto loc_823BB6C0;
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// b 0x823bb6c4
	goto loc_823BB6C4;
loc_823BB6C0:
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
loc_823BB6C4:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x823cfc78
	ctx.lr = 0x823BB6D0;
	sub_823CFC78(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r10,r10,32779
	ctx.r10.u64 = ctx.r10.u64 | 32779;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// bl 0x823cfc78
	ctx.lr = 0x823BB6FC;
	sub_823CFC78(ctx, base);
	// stw r27,264(r30)
	PPC_STORE_U32(ctx.r30.u32 + 264, ctx.r27.u32);
loc_823BB700:
	// addi r31,r30,116
	ctx.r31.s64 = ctx.r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cfa20
	ctx.lr = 0x823BB70C;
	sub_823CFA20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb734
	if (cr0.eq) goto loc_823BB734;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31352(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bb728
	if (cr6.eq) goto loc_823BB728;
	// stw r11,-31880(r28)
	PPC_STORE_U32(ctx.r28.u32 + -31880, ctx.r11.u32);
loc_823BB728:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cf9a0
	ctx.lr = 0x823BB730;
	sub_823CF9A0(ctx, base);
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
loc_823BB734:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BB740"))) PPC_WEAK_FUNC(sub_823BB740);
PPC_FUNC_IMPL(__imp__sub_823BB740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823BB748;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb7b8
	if (cr6.lt) goto loc_823BB7B8;
	// bne cr6,0x823bb868
	if (!cr6.eq) goto loc_823BB868;
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bb784
	if (cr0.eq) goto loc_823BB784;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823bb784
	if (cr6.eq) goto loc_823BB784;
	// stb r27,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r27.u8);
loc_823BB784:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823bb868
	if (!cr0.eq) goto loc_823BB868;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// li r27,1
	ctx.r27.s64 = 1;
	// bl 0x82a39598
	ctx.lr = 0x823BB79C;
	sub_82A39598(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bb7ac
	if (cr0.eq) goto loc_823BB7AC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-31880(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31880, ctx.r3.u32);
loc_823BB7AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BB7B4;
	sub_823BBDF8(ctx, base);
	// b 0x823bb868
	goto loc_823BB868;
loc_823BB7B8:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r27.u32);
	// bl 0x823bbdf8
	ctx.lr = 0x823BB7CC;
	sub_823BBDF8(ctx, base);
	// lwz r10,248(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// li r28,1
	ctx.r28.s64 = 1;
	// rlwinm. r11,r10,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bb7e4
	if (cr0.eq) goto loc_823BB7E4;
	// lwz r6,240(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// b 0x823bb7e8
	goto loc_823BB7E8;
loc_823BB7E4:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
loc_823BB7E8:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r9,r10,4,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0x10;
	// clrlwi. r8,r30,24
	ctx.r8.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r5,r6,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r6.s64;
	// ori r11,r9,46
	ctx.r11.u64 = ctx.r9.u64 | 46;
	// beq 0x823bb804
	if (cr0.eq) goto loc_823BB804;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
loc_823BB804:
	// rlwinm. r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823bb810
	if (cr0.eq) goto loc_823BB810;
	// ori r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 256;
loc_823BB810:
	// rlwinm. r10,r10,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823bb81c
	if (cr0.eq) goto loc_823BB81C;
	// ori r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 512;
loc_823BB81C:
	// ori r3,r11,1024
	ctx.r3.u64 = ctx.r11.u64 | 1024;
	// lwz r4,164(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// stw r3,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r3.u32);
	// addi r9,r31,84
	ctx.r9.s64 = ctx.r31.s64 + 84;
	// addi r10,r11,-28732
	ctx.r10.s64 = ctx.r11.s64 + -28732;
	// addi r8,r31,168
	ctx.r8.s64 = ctx.r31.s64 + 168;
	// addi r7,r31,232
	ctx.r7.s64 = ctx.r31.s64 + 232;
	// bl 0x82fb05b0
	ctx.lr = 0x823BB840;
	sub_82FB05B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// beq cr6,0x823bb860
	if (cr6.eq) goto loc_823BB860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BB854;
	sub_823BBDF8(ctx, base);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// stw r30,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r30.u32);
	// b 0x823bb868
	goto loc_823BB868;
loc_823BB860:
	// stb r28,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r28.u8);
	// stw r28,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r28.u32);
loc_823BB868:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BB874"))) PPC_WEAK_FUNC(sub_823BB874);
PPC_FUNC_IMPL(__imp__sub_823BB874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BB878"))) PPC_WEAK_FUNC(sub_823BB878);
PPC_FUNC_IMPL(__imp__sub_823BB878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823BB880;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb8ac
	if (cr6.lt) goto loc_823BB8AC;
	// beq cr6,0x823bb934
	if (cr6.eq) goto loc_823BB934;
	// b 0x823bb97c
	goto loc_823BB97C;
loc_823BB8AC:
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r30,r31,284
	ctx.r30.s64 = ctx.r31.s64 + 284;
	// addi r11,r30,-4
	ctx.r11.s64 = ctx.r30.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823BB8BC:
	// stw r25,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r25.u32);
	// stwu r25,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r25.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823bb8bc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BB8BC;
	// lwz r10,164(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// addi r29,r31,268
	ctx.r29.s64 = ctx.r31.s64 + 268;
	// stw r10,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r10.u32);
	// stw r25,-31880(r27)
	PPC_STORE_U32(ctx.r27.u32 + -31880, ctx.r25.u32);
	// bl 0x823bbdf8
	ctx.lr = 0x823BB8E8;
	sub_823BBDF8(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// addi r7,r31,84
	ctx.r7.s64 = ctx.r31.s64 + 84;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// bl 0x82fb08d0
	ctx.lr = 0x823BB904;
	sub_82FB08D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823bb918
	if (!cr0.eq) goto loc_823BB918;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BB914;
	sub_823BBDF8(ctx, base);
	// b 0x823bb930
	goto loc_823BB930;
loc_823BB918:
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x823bb92c
	if (!cr6.eq) goto loc_823BB92C;
	// stb r28,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r28.u8);
	// stw r28,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r28.u32);
	// b 0x823bb934
	goto loc_823BB934;
loc_823BB92C:
	// stw r3,-31880(r27)
	PPC_STORE_U32(ctx.r27.u32 + -31880, ctx.r3.u32);
loc_823BB930:
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
loc_823BB934:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bb950
	if (cr0.eq) goto loc_823BB950;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823bb950
	if (cr6.eq) goto loc_823BB950;
	// stb r25,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r25.u8);
loc_823BB950:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823bb97c
	if (!cr0.eq) goto loc_823BB97C;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
	// bl 0x82a39598
	ctx.lr = 0x823BB968;
	sub_82A39598(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bb974
	if (cr0.eq) goto loc_823BB974;
	// stw r3,-31880(r27)
	PPC_STORE_U32(ctx.r27.u32 + -31880, ctx.r3.u32);
loc_823BB974:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BB97C;
	sub_823BBDF8(ctx, base);
loc_823BB97C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BB988"))) PPC_WEAK_FUNC(sub_823BB988);
PPC_FUNC_IMPL(__imp__sub_823BB988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823BB990;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bb9bc
	if (cr6.lt) goto loc_823BB9BC;
	// beq cr6,0x823bba2c
	if (cr6.eq) goto loc_823BBA2C;
	// b 0x823bba80
	goto loc_823BBA80;
loc_823BB9BC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823bba7c
	if (cr6.eq) goto loc_823BBA7C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x823bba7c
	if (!cr6.gt) goto loc_823BBA7C;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r11.u32);
	// bl 0x823bbdf8
	ctx.lr = 0x823BB9E0;
	sub_823BBDF8(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// addi r7,r31,84
	ctx.r7.s64 = ctx.r31.s64 + 84;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r6,r30,72
	ctx.r6.s64 = ctx.r30.s64 + 72;
	// addi r5,r30,8
	ctx.r5.s64 = ctx.r30.s64 + 8;
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// bl 0x82fb0980
	ctx.lr = 0x823BB9FC;
	sub_82FB0980(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823bba10
	if (!cr0.eq) goto loc_823BBA10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BBA0C;
	sub_823BBDF8(ctx, base);
	// b 0x823bba28
	goto loc_823BBA28;
loc_823BBA10:
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x823bba24
	if (!cr6.eq) goto loc_823BBA24;
	// stb r27,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r27.u8);
	// stw r27,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r27.u32);
	// b 0x823bba2c
	goto loc_823BBA2C;
loc_823BBA24:
	// stw r3,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r3.u32);
loc_823BBA28:
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
loc_823BBA2C:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bba4c
	if (cr0.eq) goto loc_823BBA4C;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823bba4c
	if (cr6.eq) goto loc_823BBA4C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r11.u8);
loc_823BBA4C:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823bba80
	if (!cr0.eq) goto loc_823BBA80;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// bl 0x82a39598
	ctx.lr = 0x823BBA64;
	sub_82A39598(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bba70
	if (cr0.eq) goto loc_823BBA70;
	// stw r3,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r3.u32);
loc_823BBA70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BBA78;
	sub_823BBDF8(ctx, base);
	// b 0x823bba80
	goto loc_823BBA80;
loc_823BBA7C:
	// li r28,1
	ctx.r28.s64 = 1;
loc_823BBA80:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BBA8C"))) PPC_WEAK_FUNC(sub_823BBA8C);
PPC_FUNC_IMPL(__imp__sub_823BBA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BBA90"))) PPC_WEAK_FUNC(sub_823BBA90);
PPC_FUNC_IMPL(__imp__sub_823BBA90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BBA98;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bbb08
	if (cr6.lt) goto loc_823BBB08;
	// bne cr6,0x823bbb7c
	if (!cr6.eq) goto loc_823BBB7C;
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bbad4
	if (cr0.eq) goto loc_823BBAD4;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823bbad4
	if (cr6.eq) goto loc_823BBAD4;
	// stb r28,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r28.u8);
loc_823BBAD4:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823bbb7c
	if (!cr0.eq) goto loc_823BBB7C;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x82a39598
	ctx.lr = 0x823BBAEC;
	sub_82A39598(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bbafc
	if (cr0.eq) goto loc_823BBAFC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-31880(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31880, ctx.r3.u32);
loc_823BBAFC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BBB04;
	sub_823BBDF8(ctx, base);
	// b 0x823bbb7c
	goto loc_823BBB7C;
loc_823BBB08:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823bbb78
	if (cr6.eq) goto loc_823BBB78;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x823bbb78
	if (!cr6.gt) goto loc_823BBB78;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r28.u32);
	// bl 0x823bbdf8
	ctx.lr = 0x823BBB30;
	sub_823BBDF8(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// addi r6,r31,84
	ctx.r6.s64 = ctx.r31.s64 + 84;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r30,8
	ctx.r5.s64 = ctx.r30.s64 + 8;
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// bl 0x82fb0ad8
	ctx.lr = 0x823BBB48;
	sub_82FB0AD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823bbb5c
	if (!cr0.eq) goto loc_823BBB5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BBB58;
	sub_823BBDF8(ctx, base);
	// b 0x823bbb78
	goto loc_823BBB78;
loc_823BBB5C:
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x823bbb74
	if (!cr6.eq) goto loc_823BBB74;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r11.u8);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// b 0x823bbb7c
	goto loc_823BBB7C;
loc_823BBB74:
	// stw r3,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r3.u32);
loc_823BBB78:
	// li r28,1
	ctx.r28.s64 = 1;
loc_823BBB7C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BBB88"))) PPC_WEAK_FUNC(sub_823BBB88);
PPC_FUNC_IMPL(__imp__sub_823BBB88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BBB90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bbbfc
	if (cr6.lt) goto loc_823BBBFC;
	// bne cr6,0x823bbc5c
	if (!cr6.eq) goto loc_823BBC5C;
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bbbc8
	if (cr0.eq) goto loc_823BBBC8;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823bbbc8
	if (cr6.eq) goto loc_823BBBC8;
	// stb r29,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r29.u8);
loc_823BBBC8:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823bbc5c
	if (!cr0.eq) goto loc_823BBC5C;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x82a39598
	ctx.lr = 0x823BBBE0;
	sub_82A39598(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bbbf0
	if (cr0.eq) goto loc_823BBBF0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-31880(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31880, ctx.r3.u32);
loc_823BBBF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BBBF8;
	sub_823BBDF8(ctx, base);
	// b 0x823bbc5c
	goto loc_823BBC5C;
loc_823BBBFC:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,-31880(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31880, ctx.r29.u32);
	// bl 0x823bbdf8
	ctx.lr = 0x823BBC10;
	sub_823BBDF8(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// addi r6,r31,84
	ctx.r6.s64 = ctx.r31.s64 + 84;
	// lwz r4,164(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// addi r5,r31,168
	ctx.r5.s64 = ctx.r31.s64 + 168;
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// bl 0x82fb0f18
	ctx.lr = 0x823BBC28;
	sub_82FB0F18(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823bbc3c
	if (!cr0.eq) goto loc_823BBC3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BBC38;
	sub_823BBDF8(ctx, base);
	// b 0x823bbc58
	goto loc_823BBC58;
loc_823BBC3C:
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x823bbc54
	if (!cr6.eq) goto loc_823BBC54;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r11.u8);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// b 0x823bbc5c
	goto loc_823BBC5C;
loc_823BBC54:
	// stw r3,-31880(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31880, ctx.r3.u32);
loc_823BBC58:
	// li r29,1
	ctx.r29.s64 = 1;
loc_823BBC5C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BBC68"))) PPC_WEAK_FUNC(sub_823BBC68);
PPC_FUNC_IMPL(__imp__sub_823BBC68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823BBC70;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bbcdc
	if (cr6.lt) goto loc_823BBCDC;
	// bne cr6,0x823bbd74
	if (!cr6.eq) goto loc_823BBD74;
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bbca8
	if (cr0.eq) goto loc_823BBCA8;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823bbca8
	if (cr6.eq) goto loc_823BBCA8;
	// stb r27,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r27.u8);
loc_823BBCA8:
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823bbd74
	if (!cr0.eq) goto loc_823BBD74;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// li r27,1
	ctx.r27.s64 = 1;
	// bl 0x82a39598
	ctx.lr = 0x823BBCC0;
	sub_82A39598(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bbcd0
	if (cr0.eq) goto loc_823BBCD0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-31880(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31880, ctx.r3.u32);
loc_823BBCD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BBCD8;
	sub_823BBDF8(ctx, base);
	// b 0x823bbd74
	goto loc_823BBD74;
loc_823BBCDC:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r30,252(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r27.u32);
	// bl 0x823bbdf8
	ctx.lr = 0x823BBCF4;
	sub_823BBDF8(ctx, base);
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// li r28,1
	ctx.r28.s64 = 1;
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823bbd0c
	if (cr0.eq) goto loc_823BBD0C;
	// lwz r6,240(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// b 0x823bbd10
	goto loc_823BBD10;
loc_823BBD0C:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
loc_823BBD10:
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm. r9,r11,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r5,r6,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r6.s64;
	// ori r10,r30,512
	ctx.r10.u64 = ctx.r30.u64 | 512;
	// bne 0x823bbd28
	if (!cr0.eq) goto loc_823BBD28;
	// rlwinm r10,r30,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
loc_823BBD28:
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ori r4,r10,256
	ctx.r4.u64 = ctx.r10.u64 | 256;
	// bne 0x823bbd38
	if (!cr0.eq) goto loc_823BBD38;
	// rlwinm r4,r10,0,24,22
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
loc_823BBD38:
	// stw r4,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r4.u32);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// addi r7,r31,84
	ctx.r7.s64 = ctx.r31.s64 + 84;
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// bl 0x82fb0760
	ctx.lr = 0x823BBD4C;
	sub_82FB0760(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// beq cr6,0x823bbd6c
	if (cr6.eq) goto loc_823BBD6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bbdf8
	ctx.lr = 0x823BBD60;
	sub_823BBDF8(ctx, base);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// stw r30,-31880(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31880, ctx.r30.u32);
	// b 0x823bbd74
	goto loc_823BBD74;
loc_823BBD6C:
	// stb r28,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r28.u8);
	// stw r28,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r28.u32);
loc_823BBD74:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BBD80"))) PPC_WEAK_FUNC(sub_823BBD80);
PPC_FUNC_IMPL(__imp__sub_823BBD80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BBD88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,516(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 516);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bbdec
	if (cr0.eq) goto loc_823BBDEC;
	// bl 0x822dca78
	ctx.lr = 0x823BBDA8;
	sub_822DCA78(ctx, base);
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x823bbdec
	if (!cr6.gt) goto loc_823BBDEC;
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bbdc8
	if (cr0.eq) goto loc_823BBDC8;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// bl 0x82fb1628
	ctx.lr = 0x823BBDC8;
	sub_82FB1628(ctx, base);
loc_823BBDC8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r11,-31880(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31880, ctx.r11.u32);
	// stw r9,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r9.u32);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
loc_823BBDEC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BBDF8"))) PPC_WEAK_FUNC(sub_823BBDF8);
PPC_FUNC_IMPL(__imp__sub_823BBDF8) {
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
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bbe20
	if (cr0.eq) goto loc_823BBE20;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bl 0x82fb1628
	ctx.lr = 0x823BBE20;
	sub_82FB1628(ctx, base);
loc_823BBE20:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r11.u8);
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BBE38;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_823BBE4C"))) PPC_WEAK_FUNC(sub_823BBE4C);
PPC_FUNC_IMPL(__imp__sub_823BBE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BBE50"))) PPC_WEAK_FUNC(sub_823BBE50);
PPC_FUNC_IMPL(__imp__sub_823BBE50) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb1590
	ctx.lr = 0x823BBE6C;
	sub_82FB1590(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r9,86(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r7,90(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r6,92(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// sth r10,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r10.u16);
	// sth r9,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r9.u16);
	// sth r8,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r8.u16);
	// sth r7,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r7.u16);
	// sth r6,10(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10, ctx.r6.u16);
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

__attribute__((alias("__imp__sub_823BBEB0"))) PPC_WEAK_FUNC(sub_823BBEB0);
PPC_FUNC_IMPL(__imp__sub_823BBEB0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lhz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lhz r7,2(r3)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// lhz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// lhz r5,6(r3)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r3.u32 + 6);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lhz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lhz r10,10(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 10);
	// std r11,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r11.u64);
	// std r11,8(r9)
	PPC_STORE_U64(ctx.r9.u32 + 8, ctx.r11.u64);
	// sth r8,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r8.u16);
	// sth r7,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r7.u16);
	// sth r6,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r6.u16);
	// sth r5,104(r1)
	PPC_STORE_U16(ctx.r1.u32 + 104, ctx.r5.u16);
	// sth r30,106(r1)
	PPC_STORE_U16(ctx.r1.u32 + 106, ctx.r30.u16);
	// sth r10,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r10.u16);
	// bl 0x82fb1650
	ctx.lr = 0x823BBF18;
	sub_82FB1650(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb1778
	ctx.lr = 0x823BBF24;
	sub_82FB1778(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82fb16f0
	ctx.lr = 0x823BBF30;
	sub_82FB16F0(ctx, base);
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// lhz r10,98(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// lhz r9,102(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 102);
	// lhz r8,104(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 104);
	// lhz r7,106(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 106);
	// lhz r6,108(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 108);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// sth r10,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r10.u16);
	// sth r9,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r9.u16);
	// sth r8,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r8.u16);
	// sth r7,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r7.u16);
	// sth r6,10(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10, ctx.r6.u16);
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

__attribute__((alias("__imp__sub_823BBF78"))) PPC_WEAK_FUNC(sub_823BBF78);
PPC_FUNC_IMPL(__imp__sub_823BBF78) {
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
	// std r3,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r3.u64);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// std r4,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r4.u64);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x823bbeb0
	ctx.lr = 0x823BBF98;
	sub_823BBEB0(ctx, base);
	// lhz r11,134(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// lhz r10,86(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// subf r3,r11,r10
	ctx.r3.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpwi cr6,r3,-12
	cr6.compare<int32_t>(ctx.r3.s32, -12, xer);
	// bge cr6,0x823bbfb0
	if (!cr6.lt) goto loc_823BBFB0;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
loc_823BBFB0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BBFC0"))) PPC_WEAK_FUNC(sub_823BBFC0);
PPC_FUNC_IMPL(__imp__sub_823BBFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31868);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BBFCC"))) PPC_WEAK_FUNC(sub_823BBFCC);
PPC_FUNC_IMPL(__imp__sub_823BBFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BBFD0"))) PPC_WEAK_FUNC(sub_823BBFD0);
PPC_FUNC_IMPL(__imp__sub_823BBFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// lwz r11,-29116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29116);
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BBFE8"))) PPC_WEAK_FUNC(sub_823BBFE8);
PPC_FUNC_IMPL(__imp__sub_823BBFE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// lwz r3,-29116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29116);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BBFF4"))) PPC_WEAK_FUNC(sub_823BBFF4);
PPC_FUNC_IMPL(__imp__sub_823BBFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BBFF8"))) PPC_WEAK_FUNC(sub_823BBFF8);
PPC_FUNC_IMPL(__imp__sub_823BBFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x823bc018
	if (cr6.eq) goto loc_823BC018;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x823bc010
	if (cr6.eq) goto loc_823BC010;
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_823BC010:
	// li r3,127
	ctx.r3.s64 = 127;
	// blr 
	return;
loc_823BC018:
	// li r3,51
	ctx.r3.s64 = 51;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BC020"))) PPC_WEAK_FUNC(sub_823BC020);
PPC_FUNC_IMPL(__imp__sub_823BC020) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x823bc054
	if (cr6.lt) goto loc_823BC054;
	// li r3,4
	ctx.r3.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x823bc068
	goto loc_823BC068;
loc_823BC054:
	// addi r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_823BC068:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823bc078
	if (cr0.eq) goto loc_823BC078;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x823bc0dc
	goto loc_823BC0DC;
loc_823BC078:
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x823bc088
	if (cr6.lt) goto loc_823BC088;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x823bc0a0
	goto loc_823BC0A0;
loc_823BC088:
	// addi r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_823BC0A0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bc0b0
	if (cr0.eq) goto loc_823BC0B0;
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x823bc0dc
	goto loc_823BC0DC;
loc_823BC0B0:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x82a38858
	ctx.lr = 0x823BC0C4;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823bc0d8
	if (!cr0.eq) goto loc_823BC0D8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823bc0dc
	if (!cr6.eq) goto loc_823BC0DC;
loc_823BC0D8:
	// li r31,3
	ctx.r31.s64 = 3;
loc_823BC0DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_823BC0F4"))) PPC_WEAK_FUNC(sub_823BC0F4);
PPC_FUNC_IMPL(__imp__sub_823BC0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BC0F8"))) PPC_WEAK_FUNC(sub_823BC0F8);
PPC_FUNC_IMPL(__imp__sub_823BC0F8) {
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,252
	ctx.r4.s64 = 252;
	// li r3,255
	ctx.r3.s64 = 255;
	// li r31,2
	ctx.r31.s64 = 2;
	// bl 0x82a38858
	ctx.lr = 0x823BC11C;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823bc160
	if (!cr0.eq) goto loc_823BC160;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823bc15c
	if (!cr6.eq) goto loc_823BC15C;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,251
	ctx.r4.s64 = 251;
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x82a38858
	ctx.lr = 0x823BC140;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823bc160
	if (!cr0.eq) goto loc_823BC160;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823bc160
	if (cr6.eq) goto loc_823BC160;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x823bc160
	goto loc_823BC160;
loc_823BC15C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_823BC160:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_823BC178"))) PPC_WEAK_FUNC(sub_823BC178);
PPC_FUNC_IMPL(__imp__sub_823BC178) {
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
	// bl 0x823bc1d0
	ctx.lr = 0x823BC198;
	sub_823BC1D0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bc1b0
	if (cr0.eq) goto loc_823BC1B0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823bc1b0
	if (cr6.eq) goto loc_823BC1B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823BC1B0;
	sub_82A10550(ctx, base);
loc_823BC1B0:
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

__attribute__((alias("__imp__sub_823BC1CC"))) PPC_WEAK_FUNC(sub_823BC1CC);
PPC_FUNC_IMPL(__imp__sub_823BC1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BC1D0"))) PPC_WEAK_FUNC(sub_823BC1D0);
PPC_FUNC_IMPL(__imp__sub_823BC1D0) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// addi r11,r11,-15944
	ctx.r11.s64 = ctx.r11.s64 + -15944;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,-31816(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31816);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bc208
	if (cr6.eq) goto loc_823BC208;
	// bl 0x82fb0588
	ctx.lr = 0x823BC200;
	sub_82FB0588(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-31816(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31816, ctx.r11.u32);
loc_823BC208:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-31828(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31828, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_823BC228"))) PPC_WEAK_FUNC(sub_823BC228);
PPC_FUNC_IMPL(__imp__sub_823BC228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BC230;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x823BC23C;
	sub_822DCA78(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// addi r30,r11,-31816
	ctx.r30.s64 = ctx.r11.s64 + -31816;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bc2f0
	if (cr6.lt) goto loc_823BC2F0;
	// beq cr6,0x823bc324
	if (cr6.eq) goto loc_823BC324;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x823bc374
	if (!cr6.lt) goto loc_823BC374;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823bc280
	if (cr6.gt) goto loc_823BC280;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31816(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31816);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823bc2a8
	if (!cr6.eq) goto loc_823BC2A8;
loc_823BC280:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// stw r7,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r7.u32);
	// stw r11,-31824(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31824, ctx.r11.u32);
	// stw r29,-31820(r9)
	PPC_STORE_U32(ctx.r9.u32 + -31820, ctx.r29.u32);
	// b 0x823bc374
	goto loc_823BC374;
loc_823BC2A8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x823bc374
	if (!cr6.gt) goto loc_823BC374;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,24
	ctx.r5.s64 = 24;
	// bl 0x82a12c20
	ctx.lr = 0x823BC2C4;
	sub_82A12C20(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bc374
	if (cr0.eq) goto loc_823BC374;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r8,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r8.u32);
	// stw r11,-31824(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31824, ctx.r11.u32);
	// b 0x823bc374
	goto loc_823BC374;
loc_823BC2F0:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-31824(r28)
	PPC_STORE_U32(ctx.r28.u32 + -31824, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bc310
	if (cr6.eq) goto loc_823BC310;
	// bl 0x82fb0588
	ctx.lr = 0x823BC308;
	sub_82FB0588(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_823BC310:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,1
	ctx.r10.s64 = 1;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_823BC324:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82fb0570
	ctx.lr = 0x823BC334;
	sub_82FB0570(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823bc36c
	if (cr0.eq) goto loc_823BC36C;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// ble cr6,0x823bc374
	if (!cr6.gt) goto loc_823BC374;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,-31824(r28)
	PPC_STORE_U32(ctx.r28.u32 + -31824, ctx.r11.u32);
	// stw r8,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r8.u32);
	// stw r29,-31820(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31820, ctx.r29.u32);
	// b 0x823bc374
	goto loc_823BC374;
loc_823BC36C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_823BC374:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BC37C"))) PPC_WEAK_FUNC(sub_823BC37C);
PPC_FUNC_IMPL(__imp__sub_823BC37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BC380"))) PPC_WEAK_FUNC(sub_823BC380);
PPC_FUNC_IMPL(__imp__sub_823BC380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823BC388;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r11,-31828(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31828);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823bc414
	if (!cr0.eq) goto loc_823BC414;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823bc410
	if (!cr6.eq) goto loc_823BC410;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0158
	ctx.lr = 0x823BC3BC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x823bc408
	if (cr0.eq) goto loc_823BC408;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// li r10,7000
	ctx.r10.s64 = 7000;
	// addi r11,r11,-15944
	ctx.r11.s64 = ctx.r11.s64 + -15944;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r3,-31816(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -31816);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bc3f4
	if (cr6.eq) goto loc_823BC3F4;
	// bl 0x82fb0588
	ctx.lr = 0x823BC3EC;
	sub_82FB0588(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,-31816(r28)
	PPC_STORE_U32(ctx.r28.u32 + -31816, ctx.r30.u32);
loc_823BC3F4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,-31824(r27)
	PPC_STORE_U32(ctx.r27.u32 + -31824, ctx.r30.u32);
	// b 0x823bc40c
	goto loc_823BC40C;
loc_823BC408:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_823BC40C:
	// stw r11,-31828(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31828, ctx.r11.u32);
loc_823BC410:
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_823BC414:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bc430
	if (cr6.lt) goto loc_823BC430;
	// bne cr6,0x823bc458
	if (!cr6.eq) goto loc_823BC458;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bc228
	ctx.lr = 0x823BC42C;
	sub_823BC228(ctx, base);
	// b 0x823bc458
	goto loc_823BC458;
loc_823BC430:
	// lwz r3,-31816(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -31816);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bc448
	if (cr6.eq) goto loc_823BC448;
	// bl 0x82fb0588
	ctx.lr = 0x823BC440;
	sub_82FB0588(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,-31816(r28)
	PPC_STORE_U32(ctx.r28.u32 + -31816, ctx.r30.u32);
loc_823BC448:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,-31824(r27)
	PPC_STORE_U32(ctx.r27.u32 + -31824, ctx.r30.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_823BC458:
	// lwz r11,-31824(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -31824);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bc46c
	if (cr0.eq) goto loc_823BC46C;
	// bl 0x82397990
	ctx.lr = 0x823BC46C;
	sub_82397990(ctx, base);
loc_823BC46C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BC478"))) PPC_WEAK_FUNC(sub_823BC478);
PPC_FUNC_IMPL(__imp__sub_823BC478) {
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
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-15936
	ctx.r11.s64 = ctx.r11.s64 + -15936;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// stb r9,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r9.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823BC4BC;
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

__attribute__((alias("__imp__sub_823BC4D4"))) PPC_WEAK_FUNC(sub_823BC4D4);
PPC_FUNC_IMPL(__imp__sub_823BC4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BC4D8"))) PPC_WEAK_FUNC(sub_823BC4D8);
PPC_FUNC_IMPL(__imp__sub_823BC4D8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bl 0x821babe8
	ctx.lr = 0x823BC504;
	sub_821BABE8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x823bc520
	if (cr0.eq) goto loc_823BC520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823BC520;
	sub_82A10550(ctx, base);
loc_823BC520:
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

__attribute__((alias("__imp__sub_823BC53C"))) PPC_WEAK_FUNC(sub_823BC53C);
PPC_FUNC_IMPL(__imp__sub_823BC53C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BC540"))) PPC_WEAK_FUNC(sub_823BC540);
PPC_FUNC_IMPL(__imp__sub_823BC540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x823BC548;
	__savegprlr_14(ctx, base);
	// stfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -168, ctx.f30.u64);
	// stfd f31,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 264);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r4.u32);
	// sth r10,240(r1)
	PPC_STORE_U16(ctx.r1.u32 + 240, ctx.r10.u16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// sth r10,242(r1)
	PPC_STORE_U16(ctx.r1.u32 + 242, ctx.r10.u16);
	// sth r10,244(r1)
	PPC_STORE_U16(ctx.r1.u32 + 244, ctx.r10.u16);
	// sth r10,246(r1)
	PPC_STORE_U16(ctx.r1.u32 + 246, ctx.r10.u16);
	// sth r10,248(r1)
	PPC_STORE_U16(ctx.r1.u32 + 248, ctx.r10.u16);
	// sth r10,250(r1)
	PPC_STORE_U16(ctx.r1.u32 + 250, ctx.r10.u16);
	// beq 0x823bc5a4
	if (cr0.eq) goto loc_823BC5A4;
	// lwz r10,268(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	// twllei r11,0
	// lhz r9,260(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 260);
	// lhz r8,262(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 262);
	// divwu r11,r10,r11
	ctx.r11.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// sth r11,242(r1)
	PPC_STORE_U16(ctx.r1.u32 + 242, ctx.r11.u16);
	// sth r9,240(r1)
	PPC_STORE_U16(ctx.r1.u32 + 240, ctx.r9.u16);
	// sth r8,244(r1)
	PPC_STORE_U16(ctx.r1.u32 + 244, ctx.r8.u16);
loc_823BC5A4:
	// lhz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bc5d0
	if (cr0.eq) goto loc_823BC5D0;
	// lwz r10,284(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// twllei r11,0
	// lhz r9,276(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 276);
	// lhz r8,278(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 278);
	// divwu r11,r10,r11
	ctx.r11.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// sth r11,248(r1)
	PPC_STORE_U16(ctx.r1.u32 + 248, ctx.r11.u16);
	// sth r9,246(r1)
	PPC_STORE_U16(ctx.r1.u32 + 246, ctx.r9.u16);
	// sth r8,250(r1)
	PPC_STORE_U16(ctx.r1.u32 + 250, ctx.r8.u16);
loc_823BC5D0:
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// rlwinm. r9,r10,25,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r5,r11,-2320
	ctx.r5.s64 = ctx.r11.s64 + -2320;
	// beq 0x823bc5f0
	if (cr0.eq) goto loc_823BC5F0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r6,r11,-23368
	ctx.r6.s64 = ctx.r11.s64 + -23368;
	// b 0x823bc5f4
	goto loc_823BC5F4;
loc_823BC5F0:
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
loc_823BC5F4:
	// rlwinm. r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bc604
	if (cr0.eq) goto loc_823BC604;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r5,r11,-632
	ctx.r5.s64 = ctx.r11.s64 + -632;
loc_823BC604:
	// rlwinm. r11,r10,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bc618
	if (cr0.eq) goto loc_823BC618;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-28056
	ctx.r4.s64 = ctx.r11.s64 + -28056;
	// b 0x823bc620
	goto loc_823BC620;
loc_823BC618:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-15940
	ctx.r4.s64 = ctx.r11.s64 + -15940;
loc_823BC620:
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lbz r3,224(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 224);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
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
	// addi r18,r8,-16128
	ctx.r18.s64 = ctx.r8.s64 + -16128;
	// addi r16,r10,-16120
	ctx.r16.s64 = ctx.r10.s64 + -16120;
	// addi r15,r11,-16116
	ctx.r15.s64 = ctx.r11.s64 + -16116;
	// addi r17,r9,-16124
	ctx.r17.s64 = ctx.r9.s64 + -16124;
	// addi r19,r7,-16132
	ctx.r19.s64 = ctx.r7.s64 + -16132;
	// addi r30,r30,-16176
	ctx.r30.s64 = ctx.r30.s64 + -16176;
	// addi r29,r29,-16172
	ctx.r29.s64 = ctx.r29.s64 + -16172;
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// addi r28,r28,-16168
	ctx.r28.s64 = ctx.r28.s64 + -16168;
	// stw r30,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r30.u32);
	// addi r27,r27,-16164
	ctx.r27.s64 = ctx.r27.s64 + -16164;
	// stw r29,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r29.u32);
	// addi r26,r26,-16160
	ctx.r26.s64 = ctx.r26.s64 + -16160;
	// stw r28,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r28.u32);
	// addi r25,r25,-16156
	ctx.r25.s64 = ctx.r25.s64 + -16156;
	// stw r27,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r27.u32);
	// addi r24,r24,-16152
	ctx.r24.s64 = ctx.r24.s64 + -16152;
	// stw r26,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r26.u32);
	// addi r23,r23,-16148
	ctx.r23.s64 = ctx.r23.s64 + -16148;
	// stw r25,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r25.u32);
	// addi r22,r22,-16144
	ctx.r22.s64 = ctx.r22.s64 + -16144;
	// stw r24,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r24.u32);
	// addi r21,r21,-16140
	ctx.r21.s64 = ctx.r21.s64 + -16140;
	// stw r23,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r23.u32);
	// addi r20,r20,-16136
	ctx.r20.s64 = ctx.r20.s64 + -16136;
	// stw r22,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r22.u32);
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// stw r20,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r20.u32);
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// mr r7,r15
	ctx.r7.u64 = ctx.r15.u64;
	// bl 0x823f99a8
	ctx.lr = 0x823BC6E8;
	sub_823F99A8(ctx, base);
	// addi r11,r31,228
	ctx.r11.s64 = ctx.r31.s64 + 228;
	// lwz r10,248(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823bc6fc
	if (cr6.lt) goto loc_823BC6FC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823BC6FC:
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// bl 0x823f99a8
	ctx.lr = 0x823BC744;
	sub_823F99A8(ctx, base);
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// lhz r3,258(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 258);
	// bl 0x823f99a8
	ctx.lr = 0x823BC770;
	sub_823F99A8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f30,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// lwa r11,392(r31)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + 392));
	// std r11,256(r1)
	PPC_STORE_U64(ctx.r1.u32 + 256, ctx.r11.u64);
	// lfd f0,256(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 256);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f1,f0,f30
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bge cr6,0x823bc7a4
	if (!cr6.lt) goto loc_823BC7A4;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
loc_823BC7A4:
	// stfd f1,16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 16, ctx.f1.u64);
	// ld r3,16(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 16);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// bl 0x823f99a8
	ctx.lr = 0x823BC7F0;
	sub_823F99A8(ctx, base);
	// lwz r14,300(r31)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// bl 0x822dca78
	ctx.lr = 0x823BC7F8;
	sub_822DCA78(ctx, base);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// subf r3,r14,r3
	ctx.r3.s64 = ctx.r3.s64 - ctx.r14.s64;
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// bl 0x823f99a8
	ctx.lr = 0x823BC840;
	sub_823F99A8(ctx, base);
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// lhz r14,10(r31)
	ctx.r14.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// bl 0x823bec98
	ctx.lr = 0x823BC84C;
	sub_823BEC98(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// stw r21,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
	// stw r23,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r23.u32);
	// mr r8,r18
	ctx.r8.u64 = ctx.r18.u64;
	// stw r24,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r24.u32);
	// mr r9,r19
	ctx.r9.u64 = ctx.r19.u64;
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// stw r26,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r26.u32);
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// stw r27,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r27.u32);
	// stw r28,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r28.u32);
	// stw r29,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r29.u32);
	// stw r30,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r30.u32);
	// bl 0x823f99a8
	ctx.lr = 0x823BC894;
	sub_823F99A8(ctx, base);
	// stw r30,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r30.u32);
	// stw r29,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r29.u32);
	// stw r28,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r28.u32);
	// stw r27,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r27.u32);
	// stw r26,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r26.u32);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// stw r24,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r24.u32);
	// stw r23,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r23.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r21,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// lwz r4,304(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// lwz r3,292(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// bl 0x823f99a8
	ctx.lr = 0x823BC8C8;
	sub_823F99A8(ctx, base);
	// lhz r11,240(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bc9e8
	if (cr0.eq) goto loc_823BC9E8;
	// lhz r7,242(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 242);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x823bc9e8
	if (cr0.eq) goto loc_823BC9E8;
	// lhz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 244);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bc9e8
	if (cr0.eq) goto loc_823BC9E8;
	// lhz r11,246(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 246);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bc9e8
	if (cr0.eq) goto loc_823BC9E8;
	// lhz r8,248(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 248);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823bc9e8
	if (cr0.eq) goto loc_823BC9E8;
	// lhz r11,250(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 250);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bc9e8
	if (cr0.eq) goto loc_823BC9E8;
	// lwz r14,460(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 460);
	// lbz r11,1(r14)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r14.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bc9ec
	if (cr0.eq) goto loc_823BC9EC;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r9,r9,34464
	ctx.r9.u64 = ctx.r9.u64 | 34464;
	// lwz r11,7384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bc93c
	if (cr0.eq) goto loc_823BC93C;
	// lwz r9,1808(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1808);
loc_823BC93C:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ori r10,r10,34465
	ctx.r10.u64 = ctx.r10.u64 | 34465;
	// beq 0x823bc950
	if (cr0.eq) goto loc_823BC950;
	// lwz r10,1812(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1812);
loc_823BC950:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x823bc9cc
	if (!cr6.gt) goto loc_823BC9CC;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x823bc974
	if (!cr6.gt) goto loc_823BC974;
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, xer);
	// ble cr6,0x823bc974
	if (!cr6.gt) goto loc_823BC974;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
loc_823BC974:
	// subf r11,r8,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r8.s64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bgt cr6,0x823bc9c0
	if (cr6.gt) goto loc_823BC9C0;
	// lwa r11,392(r31)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + 392));
	// std r11,256(r1)
	PPC_STORE_U64(ctx.r1.u32 + 256, ctx.r11.u64);
	// lfd f0,256(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 256);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x823bc9a4
	if (!cr6.lt) goto loc_823BC9A4;
	// fmr f0,f31
	ctx.f0.f64 = ctx.f31.f64;
loc_823BC9A4:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f13,-7716(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -7716);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x823bc9c0
	if (cr6.gt) goto loc_823BC9C0;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// rlwinm r11,r11,0,26,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// b 0x823bc9c8
	goto loc_823BC9C8;
loc_823BC9C0:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
loc_823BC9C8:
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
loc_823BC9CC:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// sth r11,262(r31)
	PPC_STORE_U16(ctx.r31.u32 + 262, ctx.r11.u16);
	// sth r10,260(r31)
	PPC_STORE_U16(ctx.r31.u32 + 260, ctx.r10.u16);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// sth r11,264(r31)
	PPC_STORE_U16(ctx.r31.u32 + 264, ctx.r11.u16);
	// b 0x823bc9ec
	goto loc_823BC9EC;
loc_823BC9E8:
	// lwz r14,460(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 460);
loc_823BC9EC:
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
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
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// bl 0x823f99a8
	ctx.lr = 0x823BCA30;
	sub_823F99A8(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// rlwinm. r10,r11,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823bca4c
	if (cr0.eq) goto loc_823BCA4C;
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// stb r10,0(r14)
	PPC_STORE_U8(ctx.r14.u32 + 0, ctx.r10.u8);
loc_823BCA4C:
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BCA5C"))) PPC_WEAK_FUNC(sub_823BCA5C);
PPC_FUNC_IMPL(__imp__sub_823BCA5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BCA60"))) PPC_WEAK_FUNC(sub_823BCA60);
PPC_FUNC_IMPL(__imp__sub_823BCA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BCA68;
	__savegprlr_29(ctx, base);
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
	ctx.lr = 0x823BCA7C;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,-15932
	ctx.r11.s64 = ctx.r11.s64 + -15932;
	// stw r29,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x823BCA98;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823bcab0
	if (cr0.eq) goto loc_823BCAB0;
	// bl 0x822dca78
	ctx.lr = 0x823BCAA4;
	sub_822DCA78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// stw r29,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r29.u32);
	// b 0x823bcab4
	goto loc_823BCAB4;
loc_823BCAB0:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_823BCAB4:
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x823BCABC;
	sub_822DCA78(ctx, base);
	// li r11,10000
	ctx.r11.s64 = 10000;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BCAD8"))) PPC_WEAK_FUNC(sub_823BCAD8);
PPC_FUNC_IMPL(__imp__sub_823BCAD8) {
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
	// lwz r3,88(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r11,-15932
	ctx.r11.s64 = ctx.r11.s64 + -15932;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x823bcb10
	if (cr6.eq) goto loc_823BCB10;
	// bl 0x82a10550
	ctx.lr = 0x823BCB10;
	sub_82A10550(ctx, base);
loc_823BCB10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x823BCB18;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bcb28
	if (cr0.eq) goto loc_823BCB28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823BCB28;
	sub_82A10550(ctx, base);
loc_823BCB28:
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

__attribute__((alias("__imp__sub_823BCB44"))) PPC_WEAK_FUNC(sub_823BCB44);
PPC_FUNC_IMPL(__imp__sub_823BCB44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BCB48"))) PPC_WEAK_FUNC(sub_823BCB48);
PPC_FUNC_IMPL(__imp__sub_823BCB48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x823BCB50;
	__savegprlr_14(ctx, base);
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823BCB68;
	sub_821BABE8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// rotlwi r31,r11,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// stw r11,84(r27)
	PPC_STORE_U32(ctx.r27.u32 + 84, ctx.r11.u32);
	// beq cr6,0x823bd160
	if (cr6.eq) goto loc_823BD160;
	// bl 0x822dca78
	ctx.lr = 0x823BCB84;
	sub_822DCA78(ctx, base);
	// li r14,0
	ctx.r14.s64 = 0;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// stb r14,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r14.u8);
	// stb r14,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r14.u8);
	// lwz r31,88(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 88);
	// bl 0x822dca78
	ctx.lr = 0x823BCB9C;
	sub_822DCA78(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// subf. r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x823bcbdc
	if (!cr0.lt) goto loc_823BCBDC;
	// lwz r11,84(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// lbz r11,19477(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19477);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bcbc8
	if (cr0.eq) goto loc_823BCBC8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
loc_823BCBC8:
	// lwz r31,88(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 88);
	// bl 0x822dca78
	ctx.lr = 0x823BCBD0;
	sub_822DCA78(ctx, base);
	// li r11,10000
	ctx.r11.s64 = 10000;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_823BCBDC:
	// lis r11,-32196
	ctx.r11.s64 = -2109997056;
	// lwz r3,84(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-15040
	ctx.r4.s64 = ctx.r11.s64 + -15040;
	// bl 0x823b4080
	ctx.lr = 0x823BCBF0;
	sub_823B4080(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r15,r11,-13460
	ctx.r15.s64 = ctx.r11.s64 + -13460;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bcc50
	if (cr0.eq) goto loc_823BCC50;
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// ori r4,r4,5
	ctx.r4.u64 = ctx.r4.u64 | 5;
	// bl 0x823bc478
	ctx.lr = 0x823BCC14;
	sub_823BC478(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// addi r11,r11,-15936
	ctx.r11.s64 = ctx.r11.s64 + -15936;
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// beq cr6,0x823bcc3c
	if (cr6.eq) goto loc_823BCC3C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x821b14c8
	ctx.lr = 0x823BCC3C;
	sub_821B14C8(ctx, base);
loc_823BCC3C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x823BCC4C;
	sub_821BABE8(ctx, base);
	// stw r15,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r15.u32);
loc_823BCC50:
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r16,-31919
	ctx.r16.s64 = -2091843584;
	// addi r26,r8,-15936
	ctx.r26.s64 = ctx.r8.s64 + -15936;
	// addi r25,r7,-15936
	ctx.r25.s64 = ctx.r7.s64 + -15936;
	// addi r24,r6,-15936
	ctx.r24.s64 = ctx.r6.s64 + -15936;
	// addi r23,r5,-15936
	ctx.r23.s64 = ctx.r5.s64 + -15936;
	// addi r22,r4,-15936
	ctx.r22.s64 = ctx.r4.s64 + -15936;
	// addi r21,r3,-15936
	ctx.r21.s64 = ctx.r3.s64 + -15936;
	// addi r20,r31,-15936
	ctx.r20.s64 = ctx.r31.s64 + -15936;
	// addi r19,r9,-15936
	ctx.r19.s64 = ctx.r9.s64 + -15936;
	// addi r18,r10,-15936
	ctx.r18.s64 = ctx.r10.s64 + -15936;
	// addi r17,r11,-15936
	ctx.r17.s64 = ctx.r11.s64 + -15936;
loc_823BCCA4:
	// lwz r30,84(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// mr r31,r14
	ctx.r31.u64 = ctx.r14.u64;
	// addi r29,r30,27440
	ctx.r29.s64 = ctx.r30.s64 + 27440;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x823BCCB8;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,27424(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bcd68
	if (cr6.eq) goto loc_823BCD68;
	// lwz r11,27408(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27408);
	// addi r31,r30,27408
	ctx.r31.s64 = ctx.r30.s64 + 27408;
	// lwz r10,27420(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27420);
	// mr r9,r14
	ctx.r9.u64 = ctx.r14.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bcce0
	if (cr6.eq) goto loc_823BCCE0;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823BCCE0:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823bccf0
	if (cr6.gt) goto loc_823BCCF0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_823BCCF0:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823b4dc8
	ctx.lr = 0x823BCD04;
	sub_823B4DC8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bcd60
	if (cr6.eq) goto loc_823BCD60;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x823BCD30;
	sub_821BABE8(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823bcd4c
	if (cr6.gt) goto loc_823BCD4C;
	// stw r14,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r14.u32);
loc_823BCD4C:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne 0x823bcd60
	if (!cr0.eq) goto loc_823BCD60;
	// stw r14,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r14.u32);
loc_823BCD60:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x823bcd74
	goto loc_823BCD74;
loc_823BCD68:
	// stw r14,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r14.u32);
	// stw r14,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r14.u32);
	// stw r14,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r14.u32);
loc_823BCD74:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x823BCD7C;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823BCD80;
	sub_822DCA78(ctx, base);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r3,27432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 27432, ctx.r3.u32);
	// beq 0x823bd11c
	if (cr0.eq) goto loc_823BD11C;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x823bcca4
	if (cr6.gt) goto loc_823BCCA4;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-16344
	ctx.r12.s64 = ctx.r12.s64 + -16344;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32196
	ctx.r12.s64 = -2109997056;
	// addi r12,r12,-13148
	ctx.r12.s64 = ctx.r12.s64 + -13148;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823BCE6C;
	case 1:
		goto loc_823BCEB8;
	case 2:
		goto loc_823BCF04;
	case 3:
		goto loc_823BCFE8;
	case 4:
		goto loc_823BD034;
	case 5:
		goto loc_823BD0CC;
	case 6:
		goto loc_823BCDC4;
	case 7:
		goto loc_823BCF50;
	case 8:
		goto loc_823BCF9C;
	case 9:
		goto loc_823BCE20;
	case 10:
		goto loc_823BCCA4;
	case 11:
		goto loc_823BD080;
	default:
		return;
	}
loc_823BCDC4:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// ori r4,r4,7
	ctx.r4.u64 = ctx.r4.u64 | 7;
	// bl 0x823bc478
	ctx.lr = 0x823BCDD4;
	sub_823BC478(ctx, base);
	// stw r17,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r17.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x823b4dc8
	ctx.lr = 0x823BCDE4;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bcdf8
	if (cr6.eq) goto loc_823BCDF8;
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// bl 0x821b14c8
	ctx.lr = 0x823BCDF8;
	sub_821B14C8(ctx, base);
loc_823BCDF8:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r3,84(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b8520
	ctx.lr = 0x823BCE08;
	sub_823B8520(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x821babe8
	ctx.lr = 0x823BCE18;
	sub_821BABE8(ctx, base);
	// stw r15,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BCE20:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// bl 0x823bc478
	ctx.lr = 0x823BCE30;
	sub_823BC478(ctx, base);
	// stw r18,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r18.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x823b4dc8
	ctx.lr = 0x823BCE40;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bce54
	if (cr6.eq) goto loc_823BCE54;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// bl 0x821b14c8
	ctx.lr = 0x823BCE54;
	sub_821B14C8(ctx, base);
loc_823BCE54:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x823BCE64;
	sub_821BABE8(ctx, base);
	// stw r15,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BCE6C:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// ori r4,r4,9
	ctx.r4.u64 = ctx.r4.u64 | 9;
	// bl 0x823bc478
	ctx.lr = 0x823BCE7C;
	sub_823BC478(ctx, base);
	// stw r19,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r19.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x823b4dc8
	ctx.lr = 0x823BCE8C;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bcea0
	if (cr6.eq) goto loc_823BCEA0;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// bl 0x821b14c8
	ctx.lr = 0x823BCEA0;
	sub_821B14C8(ctx, base);
loc_823BCEA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x823BCEB0;
	sub_821BABE8(ctx, base);
	// stw r15,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BCEB8:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// ori r4,r4,10
	ctx.r4.u64 = ctx.r4.u64 | 10;
	// bl 0x823bc478
	ctx.lr = 0x823BCEC8;
	sub_823BC478(ctx, base);
	// stw r20,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r20.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x823b4dc8
	ctx.lr = 0x823BCED8;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bceec
	if (cr6.eq) goto loc_823BCEEC;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// bl 0x821b14c8
	ctx.lr = 0x823BCEEC;
	sub_821B14C8(ctx, base);
loc_823BCEEC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x823BCEFC;
	sub_821BABE8(ctx, base);
	// stw r15,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BCF04:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// ori r4,r4,11
	ctx.r4.u64 = ctx.r4.u64 | 11;
	// bl 0x823bc478
	ctx.lr = 0x823BCF14;
	sub_823BC478(ctx, base);
	// stw r21,736(r1)
	PPC_STORE_U32(ctx.r1.u32 + 736, ctx.r21.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x823b4dc8
	ctx.lr = 0x823BCF24;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bcf38
	if (cr6.eq) goto loc_823BCF38;
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// bl 0x821b14c8
	ctx.lr = 0x823BCF38;
	sub_821B14C8(ctx, base);
loc_823BCF38:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x823BCF48;
	sub_821BABE8(ctx, base);
	// stw r15,736(r1)
	PPC_STORE_U32(ctx.r1.u32 + 736, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BCF50:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// ori r4,r4,15
	ctx.r4.u64 = ctx.r4.u64 | 15;
	// bl 0x823bc478
	ctx.lr = 0x823BCF60;
	sub_823BC478(ctx, base);
	// stw r22,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r22.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x823b4dc8
	ctx.lr = 0x823BCF70;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bcf84
	if (cr6.eq) goto loc_823BCF84;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// bl 0x821b14c8
	ctx.lr = 0x823BCF84;
	sub_821B14C8(ctx, base);
loc_823BCF84:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x823BCF94;
	sub_821BABE8(ctx, base);
	// stw r15,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BCF9C:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// ori r4,r4,14
	ctx.r4.u64 = ctx.r4.u64 | 14;
	// bl 0x823bc478
	ctx.lr = 0x823BCFAC;
	sub_823BC478(ctx, base);
	// stw r23,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r23.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x823b4dc8
	ctx.lr = 0x823BCFBC;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bcfd0
	if (cr6.eq) goto loc_823BCFD0;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// bl 0x821b14c8
	ctx.lr = 0x823BCFD0;
	sub_821B14C8(ctx, base);
loc_823BCFD0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x823BCFE0;
	sub_821BABE8(ctx, base);
	// stw r15,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BCFE8:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// bl 0x823bc478
	ctx.lr = 0x823BCFF8;
	sub_823BC478(ctx, base);
	// stw r24,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r24.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x823b4dc8
	ctx.lr = 0x823BD008;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bd01c
	if (cr6.eq) goto loc_823BD01C;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// bl 0x821b14c8
	ctx.lr = 0x823BD01C;
	sub_821B14C8(ctx, base);
loc_823BD01C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x821babe8
	ctx.lr = 0x823BD02C;
	sub_821BABE8(ctx, base);
	// stw r15,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BD034:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// ori r4,r4,13
	ctx.r4.u64 = ctx.r4.u64 | 13;
	// bl 0x823bc478
	ctx.lr = 0x823BD044;
	sub_823BC478(ctx, base);
	// stw r25,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r25.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x823b4dc8
	ctx.lr = 0x823BD054;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bd068
	if (cr6.eq) goto loc_823BD068;
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
	// bl 0x821b14c8
	ctx.lr = 0x823BD068;
	sub_821B14C8(ctx, base);
loc_823BD068:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x821babe8
	ctx.lr = 0x823BD078;
	sub_821BABE8(ctx, base);
	// stw r15,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BD080:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// ori r4,r4,16
	ctx.r4.u64 = ctx.r4.u64 | 16;
	// bl 0x823bc478
	ctx.lr = 0x823BD090;
	sub_823BC478(ctx, base);
	// stw r26,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, ctx.r26.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x823b4dc8
	ctx.lr = 0x823BD0A0;
	sub_823B4DC8(ctx, base);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bd0b4
	if (cr6.eq) goto loc_823BD0B4;
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
	// bl 0x821b14c8
	ctx.lr = 0x823BD0B4;
	sub_821B14C8(ctx, base);
loc_823BD0B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x823BD0C4;
	sub_821BABE8(ctx, base);
	// stw r15,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, ctx.r15.u32);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BD0CC:
	// lwz r31,-31884(r16)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r16.u32 + -31884);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x823bcca4
	if (cr0.eq) goto loc_823BCCA4;
	// lwz r28,240(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r29,244(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// lwz r3,84(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// bl 0x823b36d0
	ctx.lr = 0x823BD0E8;
	sub_823B36D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,84(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// bl 0x823b3678
	ctx.lr = 0x823BD0F4;
	sub_823B3678(ctx, base);
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
	// subf r4,r3,r11
	ctx.r4.s64 = ctx.r11.s64 - ctx.r3.s64;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bge cr6,0x823bd108
	if (!cr6.lt) goto loc_823BD108;
	// li r4,2
	ctx.r4.s64 = 2;
loc_823BD108:
	// cmpw cr6,r4,r28
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r28.s32, xer);
	// beq cr6,0x823bcca4
	if (cr6.eq) goto loc_823BCCA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bad40
	ctx.lr = 0x823BD118;
	sub_823BAD40(ctx, base);
	// b 0x823bcca4
	goto loc_823BCCA4;
loc_823BD11C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,92(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// lwz r11,31320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31320);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823bd160
	if (cr6.eq) goto loc_823BD160;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// stw r11,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r11.u32);
	// stw r15,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r15.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// ori r11,r10,18
	ctx.r11.u64 = ctx.r10.u64 | 18;
	// stw r14,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r14.u32);
	// stb r14,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r14.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x823BD15C;
	sub_821B14C8(ctx, base);
	// stw r15,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r15.u32);
loc_823BD160:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823BD170;
	sub_821BABE8(ctx, base);
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BD178"))) PPC_WEAK_FUNC(sub_823BD178);
PPC_FUNC_IMPL(__imp__sub_823BD178) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// ori r10,r10,18
	ctx.r10.u64 = ctx.r10.u64 | 18;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823bd1c0
	if (!cr6.eq) goto loc_823BD1C0;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bd1c0
	if (cr6.eq) goto loc_823BD1C0;
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x823bd1c0
	if (cr6.eq) goto loc_823BD1C0;
	// bl 0x823c9728
	ctx.lr = 0x823BD1C0;
	sub_823C9728(ctx, base);
loc_823BD1C0:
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

__attribute__((alias("__imp__sub_823BD1D4"))) PPC_WEAK_FUNC(sub_823BD1D4);
PPC_FUNC_IMPL(__imp__sub_823BD1D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BD1D8"))) PPC_WEAK_FUNC(sub_823BD1D8);
PPC_FUNC_IMPL(__imp__sub_823BD1D8) {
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
	// addi r30,r3,16
	ctx.r30.s64 = ctx.r3.s64 + 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823BD204;
	sub_821BABE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// std r11,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// addi r4,r9,-2320
	ctx.r4.s64 = ctx.r9.s64 + -2320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x823BD22C;
	sub_821BB018(ctx, base);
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

__attribute__((alias("__imp__sub_823BD248"))) PPC_WEAK_FUNC(sub_823BD248);
PPC_FUNC_IMPL(__imp__sub_823BD248) {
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
	// li r3,960
	ctx.r3.s64 = 960;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x823BD26C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bd284
	if (cr0.eq) goto loc_823BD284;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823bd450
	ctx.lr = 0x823BD280;
	sub_823BD450(ctx, base);
	// b 0x823bd288
	goto loc_823BD288;
loc_823BD284:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823BD288:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-31812
	ctx.r11.s64 = ctx.r11.s64 + -31812;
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

__attribute__((alias("__imp__sub_823BD2AC"))) PPC_WEAK_FUNC(sub_823BD2AC);
PPC_FUNC_IMPL(__imp__sub_823BD2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BD2B0"))) PPC_WEAK_FUNC(sub_823BD2B0);
PPC_FUNC_IMPL(__imp__sub_823BD2B0) {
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
	// bl 0x821b1d90
	ctx.lr = 0x823BD2C0;
	sub_821B1D90(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-31812(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31812, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BD2DC"))) PPC_WEAK_FUNC(sub_823BD2DC);
PPC_FUNC_IMPL(__imp__sub_823BD2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BD2E0"))) PPC_WEAK_FUNC(sub_823BD2E0);
PPC_FUNC_IMPL(__imp__sub_823BD2E0) {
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
	// lbz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bd308
	if (cr0.eq) goto loc_823BD308;
	// bl 0x82fb1628
	ctx.lr = 0x823BD308;
	sub_82FB1628(ctx, base);
loc_823BD308:
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bd320
	if (cr6.eq) goto loc_823BD320;
	// bl 0x82a10550
	ctx.lr = 0x823BD31C;
	sub_82A10550(ctx, base);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
loc_823BD320:
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bd334
	if (cr6.eq) goto loc_823BD334;
	// bl 0x82a10550
	ctx.lr = 0x823BD330;
	sub_82A10550(ctx, base);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
loc_823BD334:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823BD33C;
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

__attribute__((alias("__imp__sub_823BD358"))) PPC_WEAK_FUNC(sub_823BD358);
PPC_FUNC_IMPL(__imp__sub_823BD358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BD360;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x823bd1d8
	ctx.lr = 0x823BD378;
	sub_823BD1D8(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823bdd38
	ctx.lr = 0x823BD388;
	sub_823BDD38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bd3cc
	if (cr0.eq) goto loc_823BD3CC;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x823bd40c
	if (!cr6.eq) goto loc_823BD40C;
	// lwz r10,944(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// addi r3,r30,944
	ctx.r3.s64 = ctx.r30.s64 + 944;
	// std r31,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r31.u64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823bd3c0
	goto loc_823BD3C0;
loc_823BD3B0:
	// ld r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// cmpld cr6,r31,r9
	cr6.compare<uint64_t>(ctx.r31.u64, ctx.r9.u64, xer);
	// beq cr6,0x823bd40c
	if (cr6.eq) goto loc_823BD40C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823BD3C0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823bd3b0
	if (!cr6.eq) goto loc_823BD3B0;
	// b 0x823bd3f8
	goto loc_823BD3F8;
loc_823BD3CC:
	// lwz r10,944(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// addi r3,r30,944
	ctx.r3.s64 = ctx.r30.s64 + 944;
	// std r31,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r31.u64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823bd3f0
	goto loc_823BD3F0;
loc_823BD3E0:
	// ld r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// cmpld cr6,r31,r9
	cr6.compare<uint64_t>(ctx.r31.u64, ctx.r9.u64, xer);
	// beq cr6,0x823bd40c
	if (cr6.eq) goto loc_823BD40C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823BD3F0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823bd3e0
	if (!cr6.eq) goto loc_823BD3E0;
loc_823BD3F8:
	// lwz r11,948(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 948);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bge cr6,0x823bd40c
	if (!cr6.lt) goto loc_823BD40C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba538
	ctx.lr = 0x823BD40C;
	sub_821BA538(ctx, base);
loc_823BD40C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823BD41C;
	sub_821BABE8(ctx, base);
	// lwz r11,948(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 948);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x823bd42c
	if (!cr6.gt) goto loc_823BD42C;
	// li r29,1
	ctx.r29.s64 = 1;
loc_823BD42C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BD438"))) PPC_WEAK_FUNC(sub_823BD438);
PPC_FUNC_IMPL(__imp__sub_823BD438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,12(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BD450"))) PPC_WEAK_FUNC(sub_823BD450);
PPC_FUNC_IMPL(__imp__sub_823BD450) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BD458;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x821b1c50
	ctx.lr = 0x823BD474;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r28,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r28.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r29.u32);
	// addi r11,r11,-15872
	ctx.r11.s64 = ctx.r11.s64 + -15872;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// addi r3,r31,944
	ctx.r3.s64 = ctx.r31.s64 + 944;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stb r30,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r30.u8);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// bl 0x821ba4c0
	ctx.lr = 0x823BD4C0;
	sub_821BA4C0(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x823bd4e4
	if (!cr6.gt) goto loc_823BD4E4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x823BD4D8;
	sub_822DCA78(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_823BD4E4:
	// li r11,100
	ctx.r11.s64 = 100;
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BD4F4:
	// stdu r30,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r30.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823bd4f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BD4F4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-15908
	ctx.r11.s64 = ctx.r11.s64 + -15908;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BD514"))) PPC_WEAK_FUNC(sub_823BD514);
PPC_FUNC_IMPL(__imp__sub_823BD514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BD518"))) PPC_WEAK_FUNC(sub_823BD518);
PPC_FUNC_IMPL(__imp__sub_823BD518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BD520;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r3,944
	ctx.r3.s64 = ctx.r3.s64 + 944;
	// addi r11,r11,-15872
	ctx.r11.s64 = ctx.r11.s64 + -15872;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821bab78
	ctx.lr = 0x823BD540;
	sub_821BAB78(ctx, base);
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bd550
	if (cr6.eq) goto loc_823BD550;
	// bl 0x82a10550
	ctx.lr = 0x823BD550;
	sub_82A10550(ctx, base);
loc_823BD550:
	// lwz r30,108(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823bd590
	if (cr6.eq) goto loc_823BD590;
	// lwz r29,112(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// b 0x823bd578
	goto loc_823BD578;
loc_823BD564:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x823BD574;
	sub_821BABE8(ctx, base);
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
loc_823BD578:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x823bd564
	if (!cr6.eq) goto loc_823BD564;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bd590
	if (cr6.eq) goto loc_823BD590;
	// bl 0x82a10550
	ctx.lr = 0x823BD590;
	sub_82A10550(ctx, base);
loc_823BD590:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x823BD5A8;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bd5b8
	if (cr0.eq) goto loc_823BD5B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823BD5B8;
	sub_82A10550(ctx, base);
loc_823BD5B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BD5C4"))) PPC_WEAK_FUNC(sub_823BD5C4);
PPC_FUNC_IMPL(__imp__sub_823BD5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BD5C8"))) PPC_WEAK_FUNC(sub_823BD5C8);
PPC_FUNC_IMPL(__imp__sub_823BD5C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823BD5D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x823bd604
	if (!cr6.eq) goto loc_823BD604;
	// lwz r3,124(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bd5fc
	if (cr6.eq) goto loc_823BD5FC;
	// bl 0x823bd2e0
	ctx.lr = 0x823BD5F8;
	sub_823BD2E0(ctx, base);
	// stw r26,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r26.u32);
loc_823BD5FC:
	// stw r26,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r26.u32);
	// stw r26,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r26.u32);
loc_823BD604:
	// lwz r29,108(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// addi r27,r31,108
	ctx.r27.s64 = ctx.r31.s64 + 108;
	// lwz r30,112(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// beq cr6,0x823bd670
	if (cr6.eq) goto loc_823BD670;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r30
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r30.u32, xer);
	// beq cr6,0x823bd640
	if (cr6.eq) goto loc_823BD640;
loc_823BD624:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BD630;
	sub_823BDDD8(ctx, base);
	// addi r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 + 48;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// bne cr6,0x823bd624
	if (!cr6.eq) goto loc_823BD624;
loc_823BD640:
	// lwz r28,4(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// beq cr6,0x823bd66c
	if (cr6.eq) goto loc_823BD66C;
loc_823BD650:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x823BD660;
	sub_821BABE8(ctx, base);
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x823bd650
	if (!cr6.eq) goto loc_823BD650;
loc_823BD66C:
	// stw r29,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r29.u32);
loc_823BD670:
	// addi r3,r31,944
	ctx.r3.s64 = ctx.r31.s64 + 944;
	// bl 0x821bab78
	ctx.lr = 0x823BD678;
	sub_821BAB78(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// stw r26,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r26.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BD690:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823bd690
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BD690;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BD6A4"))) PPC_WEAK_FUNC(sub_823BD6A4);
PPC_FUNC_IMPL(__imp__sub_823BD6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BD6A8"))) PPC_WEAK_FUNC(sub_823BD6A8);
PPC_FUNC_IMPL(__imp__sub_823BD6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bd6d0
	if (cr6.lt) goto loc_823BD6D0;
	// beq cr6,0x823bd6cc
	if (cr6.eq) goto loc_823BD6CC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823bd6c8
	if (cr6.lt) goto loc_823BD6C8;
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x823bdc68
	sub_823BDC68(ctx, base);
	return;
loc_823BD6C8:
	// b 0x823bd8e0
	sub_823BD8E0(ctx, base);
	return;
loc_823BD6CC:
	// b 0x823bd6e8
	sub_823BD6E8(ctx, base);
	return;
loc_823BD6D0:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// stw r10,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BD6E4"))) PPC_WEAK_FUNC(sub_823BD6E4);
PPC_FUNC_IMPL(__imp__sub_823BD6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BD6E8"))) PPC_WEAK_FUNC(sub_823BD6E8);
PPC_FUNC_IMPL(__imp__sub_823BD6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823BD6F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823bd72c
	if (cr0.eq) goto loc_823BD72C;
	// bl 0x822dca78
	ctx.lr = 0x823BD708;
	sub_822DCA78(ctx, base);
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x823bd72c
	if (!cr6.gt) goto loc_823BD72C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bde38
	ctx.lr = 0x823BD720;
	sub_823BDE38(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_823BD72C:
	// lwz r9,948(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 948);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823bd8d4
	if (cr6.eq) goto loc_823BD8D4;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// li r10,48
	ctx.r10.s64 = 48;
	// lwz r8,112(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// addi r28,r31,108
	ctx.r28.s64 = ctx.r31.s64 + 108;
	// lwz r7,100(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// add r30,r11,r9
	ctx.r30.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplw cr6,r30,r7
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r7.u32, xer);
	// ble cr6,0x823bd7c0
	if (!cr6.gt) goto loc_823BD7C0;
	// lis r11,-32196
	ctx.r11.s64 = -2109997056;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rotlwi r4,r8,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// addi r6,r11,-11208
	ctx.r6.s64 = ctx.r11.s64 + -11208;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x823be340
	ctx.lr = 0x823BD77C;
	sub_823BE340(ctx, base);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// subf. r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bd7c0
	if (cr0.eq) goto loc_823BD7C0;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_823BD78C:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x823bd7b8
	if (cr6.eq) goto loc_823BD7B8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,-32
	ctx.r3.s64 = ctx.r11.s64 + -32;
	// bl 0x821babe8
	ctx.lr = 0x823BD7AC;
	sub_821BABE8(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -48;
	// stw r11,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_823BD7B8:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x823bd78c
	if (!cr0.eq) goto loc_823BD78C;
loc_823BD7C0:
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r29,r31,944
	ctx.r29.s64 = ctx.r31.s64 + 944;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
loc_823BD7CC:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// ld r30,8(r9)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r9.u32 + 8);
	// beq cr6,0x823bd80c
	if (cr6.eq) goto loc_823BD80C;
	// addi r9,r31,144
	ctx.r9.s64 = ctx.r31.s64 + 144;
loc_823BD7EC:
	// ld r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// cmpld cr6,r30,r8
	cr6.compare<uint64_t>(ctx.r30.u64, ctx.r8.u64, xer);
	// beq cr6,0x823bd834
	if (cr6.eq) goto loc_823BD834;
	// lwz r8,132(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x823bd7ec
	if (cr6.lt) goto loc_823BD7EC;
loc_823BD80C:
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// blt cr6,0x823bd81c
	if (cr6.lt) goto loc_823BD81C;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// b 0x823bd838
	goto loc_823BD838;
loc_823BD81C:
	// addi r11,r11,18
	ctx.r11.s64 = ctx.r11.s64 + 18;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r30,r11,r31
	PPC_STORE_U64(ctx.r11.u32 + ctx.r31.u32, ctx.r30.u64);
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
loc_823BD834:
	// li r10,1
	ctx.r10.s64 = 1;
loc_823BD838:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bd8bc
	if (cr0.eq) goto loc_823BD8BC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823bd1d8
	ctx.lr = 0x823BD848;
	sub_823BD1D8(ctx, base);
	// std r30,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r30.u64);
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823bdfa0
	ctx.lr = 0x823BD85C;
	sub_823BDFA0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x823bd894
	if (cr6.eq) goto loc_823BD894;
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
	ctx.lr = 0x823BD888;
	sub_82A10550(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
loc_823BD894:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823BD8A4;
	sub_821BABE8(ctx, base);
	// lwz r11,948(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 948);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823bd8bc
	if (cr6.eq) goto loc_823BD8BC;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmplwi cr6,r26,100
	cr6.compare<uint32_t>(ctx.r26.u32, 100, xer);
	// blt cr6,0x823bd7cc
	if (cr6.lt) goto loc_823BD7CC;
loc_823BD8BC:
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x823bd8d4
	if (!cr6.gt) goto loc_823BD8D4;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r27,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r27.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_823BD8D4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BD8DC"))) PPC_WEAK_FUNC(sub_823BD8DC);
PPC_FUNC_IMPL(__imp__sub_823BD8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BD8E0"))) PPC_WEAK_FUNC(sub_823BD8E0);
PPC_FUNC_IMPL(__imp__sub_823BD8E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x823BD8E8;
	__savegprlr_20(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x823BD8F4;
	sub_822DCA78(ctx, base);
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823bdb9c
	if (cr6.lt) goto loc_823BDB9C;
	// bne cr6,0x823bdc5c
	if (!cr6.eq) goto loc_823BDC5C;
	// lwz r30,124(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x823bd944
	if (!cr6.eq) goto loc_823BD944;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bdf00
	ctx.lr = 0x823BD91C;
	sub_823BDF00(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// stw r27,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r27.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BD938:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823bd938
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BD938;
	// b 0x823bdbec
	goto loc_823BDBEC;
loc_823BD944:
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// cmplw cr6,r21,r11
	cr6.compare<uint32_t>(ctx.r21.u32, ctx.r11.u32, xer);
	// ble cr6,0x823bd994
	if (!cr6.gt) goto loc_823BD994;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bdf00
	ctx.lr = 0x823BD958;
	sub_823BDF00(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// stw r27,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r27.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BD974:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823bd974
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BD974;
loc_823BD97C:
	// lwz r3,124(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bdbec
	if (cr6.eq) goto loc_823BDBEC;
	// bl 0x823bd2e0
	ctx.lr = 0x823BD98C;
	sub_823BD2E0(ctx, base);
	// stw r27,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r27.u32);
	// b 0x823bdbec
	goto loc_823BDBEC;
loc_823BD994:
	// lwz r11,52(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823bd9a8
	if (!cr6.eq) goto loc_823BD9A8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823cfed8
	ctx.lr = 0x823BD9A8;
	sub_823CFED8(ctx, base);
loc_823BD9A8:
	// lwz r11,52(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823bdc5c
	if (cr6.eq) goto loc_823BDC5C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x823bdb6c
	if (!cr6.eq) goto loc_823BDB6C;
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r20,1
	ctx.r20.s64 = 1;
	// mr r22,r27
	ctx.r22.u64 = ctx.r27.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x823bdb2c
	if (!cr6.gt) goto loc_823BDB2C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r23,r31,144
	ctx.r23.s64 = ctx.r31.s64 + 144;
	// li r26,48
	ctx.r26.s64 = 48;
	// addi r24,r11,-15888
	ctx.r24.s64 = ctx.r11.s64 + -15888;
loc_823BD9E4:
	// ld r25,0(r23)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r23.u32 + 0);
	// cmpldi cr6,r25,0
	cr6.compare<uint64_t>(ctx.r25.u64, 0, xer);
	// beq cr6,0x823bdb18
	if (cr6.eq) goto loc_823BDB18;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823BDA00;
	sub_821BABE8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r3,124(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// bl 0x823cfd30
	ctx.lr = 0x823BDA10;
	sub_823CFD30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// addi r30,r31,108
	ctx.r30.s64 = ctx.r31.s64 + 108;
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// beq 0x823bda9c
	if (cr0.eq) goto loc_823BDA9C;
	// divw. r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bdb08
	if (cr0.eq) goto loc_823BDB08;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_823BDA38:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// cmpld cr6,r10,r25
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r25.u64, xer);
	// bne cr6,0x823bda78
	if (!cr6.eq) goto loc_823BDA78;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x821bb0d8
	ctx.lr = 0x823BDA60;
	sub_821BB0D8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r21,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r21.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r20,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r20.u32);
loc_823BDA78:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// blt cr6,0x823bda38
	if (cr6.lt) goto loc_823BDA38;
	// b 0x823bdb08
	goto loc_823BDB08;
loc_823BDA9C:
	// divw. r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bdb08
	if (cr0.eq) goto loc_823BDB08;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_823BDAA8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// cmpld cr6,r10,r25
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r25.u64, xer);
	// bne cr6,0x823bdae8
	if (!cr6.eq) goto loc_823BDAE8;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x821bb018
	ctx.lr = 0x823BDACC;
	sub_821BB018(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r10,2
	ctx.r10.s64 = 2;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r21,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r21.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_823BDAE8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// blt cr6,0x823bdaa8
	if (cr6.lt) goto loc_823BDAA8;
loc_823BDB08:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823BDB18;
	sub_821BABE8(ctx, base);
loc_823BDB18:
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r23,r23,8
	ctx.r23.s64 = ctx.r23.s64 + 8;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// blt cr6,0x823bd9e4
	if (cr6.lt) goto loc_823BD9E4;
loc_823BDB2C:
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r27,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r27.u32);
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BDB44:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823bdb44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BDB44;
	// lwz r3,124(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bdb60
	if (cr6.eq) goto loc_823BDB60;
	// bl 0x823bd2e0
	ctx.lr = 0x823BDB5C;
	sub_823BD2E0(ctx, base);
	// stw r27,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r27.u32);
loc_823BDB60:
	// stw r20,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r20.u32);
	// stw r27,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r27.u32);
	// b 0x823bdc5c
	goto loc_823BDC5C;
loc_823BDB6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bdf00
	ctx.lr = 0x823BDB74;
	sub_823BDF00(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// stw r27,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r27.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BDB90:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823bdb90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BDB90;
	// b 0x823bd97c
	goto loc_823BD97C;
loc_823BDB9C:
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823bdbb8
	if (!cr6.eq) goto loc_823BDBB8;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x823bdc58
	goto loc_823BDC58;
loc_823BDBB8:
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x823bdc08
	if (!cr6.gt) goto loc_823BDC08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bdf00
	ctx.lr = 0x823BDBC8;
	sub_823BDF00(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// stw r27,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r27.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BDBE4:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823bdbe4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BDBE4;
loc_823BDBEC:
	// bl 0x822dca78
	ctx.lr = 0x823BDBF0;
	sub_822DCA78(ctx, base);
	// addi r11,r3,4000
	ctx.r11.s64 = ctx.r3.s64 + 4000;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r27,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r27.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// b 0x823bdc5c
	goto loc_823BDC5C;
loc_823BDC08:
	// lwz r3,124(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823bdc20
	if (cr6.eq) goto loc_823BDC20;
	// bl 0x823bd2e0
	ctx.lr = 0x823BDC1C;
	sub_823BD2E0(ctx, base);
	// stw r27,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r27.u32);
loc_823BDC20:
	// li r3,60
	ctx.r3.s64 = 60;
	// lwz r30,132(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x821b0158
	ctx.lr = 0x823BDC2C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823bdc44
	if (cr0.eq) goto loc_823BDC44;
	// addi r5,r31,144
	ctx.r5.s64 = ctx.r31.s64 + 144;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823cfdf8
	ctx.lr = 0x823BDC40;
	sub_823CFDF8(ctx, base);
	// b 0x823bdc48
	goto loc_823BDC48;
loc_823BDC44:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_823BDC48:
	// addi r11,r21,15000
	ctx.r11.s64 = ctx.r21.s64 + 15000;
	// stw r3,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r3.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
loc_823BDC58:
	// stw r10,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r10.u32);
loc_823BDC5C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BDC64"))) PPC_WEAK_FUNC(sub_823BDC64);
PPC_FUNC_IMPL(__imp__sub_823BDC64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BDC68"))) PPC_WEAK_FUNC(sub_823BDC68);
PPC_FUNC_IMPL(__imp__sub_823BDC68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BDC70;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x823BDC7C;
	sub_822DCA78(ctx, base);
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x823bdd30
	if (!cr6.gt) goto loc_823BDD30;
	// li r11,100
	ctx.r11.s64 = 100;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// stw r28,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r28.u32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// stw r28,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r28.u32);
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823BDCA8:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823bdca8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823BDCA8;
	// lwz r30,108(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// addi r29,r31,108
	ctx.r29.s64 = ctx.r31.s64 + 108;
	// b 0x823bdd18
	goto loc_823BDD18;
loc_823BDCBC:
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823BDCE0;
	sub_8221EF40(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x823bdd04
	if (!cr6.eq) goto loc_823BDD04;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823be170
	ctx.lr = 0x823BDCFC;
	sub_823BE170(ctx, base);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x823bdd08
	goto loc_823BDD08;
loc_823BDD04:
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
loc_823BDD08:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823BDD18;
	sub_821BABE8(ctx, base);
loc_823BDD18:
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x823bdcbc
	if (!cr6.eq) goto loc_823BDCBC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r28,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r28.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_823BDD30:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BDD38"))) PPC_WEAK_FUNC(sub_823BDD38);
PPC_FUNC_IMPL(__imp__sub_823BDD38) {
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
	// lwz r8,108(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// li r9,48
	ctx.r9.s64 = 48;
	// lwz r10,112(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// divw. r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x823bdd90
	if (cr0.eq) goto loc_823BDD90;
	// li r9,0
	ctx.r9.s64 = 0;
loc_823BDD70:
	// lwz r10,108(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// ldx r7,r9,r10
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r9.u32 + ctx.r10.u32);
	// cmpld cr6,r7,r4
	cr6.compare<uint64_t>(ctx.r7.u64, ctx.r4.u64, xer);
	// beq cr6,0x823bddac
	if (cr6.eq) goto loc_823BDDAC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 + 48;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x823bdd70
	if (cr6.lt) goto loc_823BDD70;
loc_823BDD90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823BDD94:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_823BDDAC:
	// mulli r30,r11,48
	ctx.r30.s64 = ctx.r11.s64 * 48;
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BDDBC;
	sub_823BDDD8(ctx, base);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// add r31,r30,r11
	ctx.r31.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x822dca78
	ctx.lr = 0x823BDDC8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823bdd94
	goto loc_823BDD94;
}

__attribute__((alias("__imp__sub_823BDDD4"))) PPC_WEAK_FUNC(sub_823BDDD4);
PPC_FUNC_IMPL(__imp__sub_823BDDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BDDD8"))) PPC_WEAK_FUNC(sub_823BDDD8);
PPC_FUNC_IMPL(__imp__sub_823BDDD8) {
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
	// ld r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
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
	// std r10,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r10.u64);
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x823BDE1C;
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

__attribute__((alias("__imp__sub_823BDE34"))) PPC_WEAK_FUNC(sub_823BDE34);
PPC_FUNC_IMPL(__imp__sub_823BDE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BDE38"))) PPC_WEAK_FUNC(sub_823BDE38);
PPC_FUNC_IMPL(__imp__sub_823BDE38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BDE40;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,112(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// addi r29,r3,108
	ctx.r29.s64 = ctx.r3.s64 + 108;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823bdef8
	if (cr6.eq) goto loc_823BDEF8;
	// bl 0x822dca78
	ctx.lr = 0x823BDE60;
	sub_822DCA78(ctx, base);
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x823bdeec
	goto loc_823BDEEC;
loc_823BDE6C:
	// ld r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// addi r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 16;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823BDE90;
	sub_8221EF40(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x823bdea4
	if (!cr6.eq) goto loc_823BDEA4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x823bdec4
	goto loc_823BDEC4;
loc_823BDEA4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823bded8
	if (cr6.eq) goto loc_823BDED8;
	// lwz r10,88(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bge cr6,0x823bded8
	if (!cr6.lt) goto loc_823BDED8;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
loc_823BDEC4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x823be170
	ctx.lr = 0x823BDED0;
	sub_823BE170(ctx, base);
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x823bdedc
	goto loc_823BDEDC;
loc_823BDED8:
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_823BDEDC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823BDEEC;
	sub_821BABE8(ctx, base);
loc_823BDEEC:
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x823bde6c
	if (!cr6.eq) goto loc_823BDE6C;
loc_823BDEF8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BDF00"))) PPC_WEAK_FUNC(sub_823BDF00);
PPC_FUNC_IMPL(__imp__sub_823BDF00) {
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
	// bl 0x822dca78
	ctx.lr = 0x823BDF18;
	sub_822DCA78(ctx, base);
	// lwz r10,108(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// li r7,48
	ctx.r7.s64 = 48;
	// lwz r9,112(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// addi r11,r31,108
	ctx.r11.s64 = ctx.r31.s64 + 108;
	// li r8,0
	ctx.r8.s64 = 0;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// divw. r10,r10,r7
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823bdf8c
	if (cr0.eq) goto loc_823BDF8C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_823BDF3C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x823bdf6c
	if (!cr6.eq) goto loc_823BDF6C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r6,2
	ctx.r6.s64 = 2;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r6,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r6.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r3,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r3.u32);
loc_823BDF6C:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// divw r9,r9,r7
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// blt cr6,0x823bdf3c
	if (cr6.lt) goto loc_823BDF3C;
loc_823BDF8C:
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

__attribute__((alias("__imp__sub_823BDFA0"))) PPC_WEAK_FUNC(sub_823BDFA0);
PPC_FUNC_IMPL(__imp__sub_823BDFA0) {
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
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bge cr6,0x823bdfd8
	if (!cr6.lt) goto loc_823BDFD8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x823bdfdc
	if (!cr6.gt) goto loc_823BDFDC;
loc_823BDFD8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823BDFDC:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq 0x823be0a0
	if (cr0.eq) goto loc_823BE0A0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,48
	ctx.r11.s64 = 48;
	// subf r7,r10,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r10.s64;
	// divw r30,r7,r11
	ctx.r30.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// bne cr6,0x823be06c
	if (!cr6.eq) goto loc_823BE06C;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lis r7,1365
	ctx.r7.s64 = 89456640;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// ori r7,r7,21844
	ctx.r7.u64 = ctx.r7.u64 | 21844;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x823be024
	if (!cr6.gt) goto loc_823BE024;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x823BE024;
	sub_82A0F810(ctx, base);
loc_823BE024:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x823be06c
	if (!cr6.gt) goto loc_823BE06C;
	// lis r8,1365
	ctx.r8.s64 = 89456640;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,21845
	ctx.r8.u64 = ctx.r8.u64 | 21845;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x823be058
	if (cr6.lt) goto loc_823BE058;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_823BE058:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x823be064
	if (!cr6.lt) goto loc_823BE064;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_823BE064:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be1f8
	ctx.lr = 0x823BE06C;
	sub_823BE1F8(ctx, base);
loc_823BE06C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r30,48
	ctx.r9.s64 = ctx.r30.s64 * 48;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823be148
	if (cr6.eq) goto loc_823BE148;
	// ld r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// std r9,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x823be13c
	goto loc_823BE13C;
loc_823BE0A0:
	// bne cr6,0x823be118
	if (!cr6.eq) goto loc_823BE118;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,48
	ctx.r11.s64 = 48;
	// lis r7,1365
	ctx.r7.s64 = 89456640;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// ori r7,r7,21844
	ctx.r7.u64 = ctx.r7.u64 | 21844;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x823be0d0
	if (!cr6.gt) goto loc_823BE0D0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x823BE0D0;
	sub_82A0F810(ctx, base);
loc_823BE0D0:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x823be118
	if (!cr6.gt) goto loc_823BE118;
	// lis r8,1365
	ctx.r8.s64 = 89456640;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,21845
	ctx.r8.u64 = ctx.r8.u64 | 21845;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x823be104
	if (cr6.lt) goto loc_823BE104;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_823BE104:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x823be110
	if (!cr6.lt) goto loc_823BE110;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_823BE110:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be1f8
	ctx.lr = 0x823BE118;
	sub_823BE1F8(ctx, base);
loc_823BE118:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823be148
	if (cr6.eq) goto loc_823BE148;
	// ld r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// std r10,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
loc_823BE13C:
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x8221ef40
	ctx.lr = 0x823BE148;
	sub_8221EF40(ctx, base);
loc_823BE148:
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

__attribute__((alias("__imp__sub_823BE16C"))) PPC_WEAK_FUNC(sub_823BE16C);
PPC_FUNC_IMPL(__imp__sub_823BE16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BE170"))) PPC_WEAK_FUNC(sub_823BE170);
PPC_FUNC_IMPL(__imp__sub_823BE170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823BE178;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r31,r5,48
	ctx.r31.s64 = ctx.r5.s64 + 48;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// beq cr6,0x823be1b4
	if (cr6.eq) goto loc_823BE1B4;
	// subf r27,r31,r5
	ctx.r27.s64 = ctx.r5.s64 - ctx.r31.s64;
loc_823BE19C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r27,r31
	ctx.r3.u64 = ctx.r27.u64 + ctx.r31.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BE1A8;
	sub_823BDDD8(ctx, base);
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x823be19c
	if (!cr6.eq) goto loc_823BE19C;
loc_823BE1B4:
	// lwz r29,4(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r31,r29,-48
	ctx.r31.s64 = ctx.r29.s64 + -48;
	// b 0x823be1d4
	goto loc_823BE1D4;
loc_823BE1C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x823BE1D0;
	sub_821BABE8(ctx, base);
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_823BE1D4:
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x823be1c0
	if (!cr6.eq) goto loc_823BE1C0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// addi r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -48;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BE1F8"))) PPC_WEAK_FUNC(sub_823BE1F8);
PPC_FUNC_IMPL(__imp__sub_823BE1F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823BE200;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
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
	// ble cr6,0x823be228
	if (!cr6.gt) goto loc_823BE228;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x823BE228;
	sub_82A0F810(ctx, base);
loc_823BE228:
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
	// bge cr6,0x823be31c
	if (!cr6.lt) goto loc_823BE31C;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x823be260
	if (cr6.eq) goto loc_823BE260;
	// mulli r3,r26,48
	ctx.r3.s64 = ctx.r26.s64 * 48;
	// bl 0x821b0158
	ctx.lr = 0x823BE258;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x823be324
	if (cr0.eq) goto loc_823BE324;
loc_823BE260:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// beq cr6,0x823be2b0
	if (cr6.eq) goto loc_823BE2B0;
	// addi r29,r28,12
	ctx.r29.s64 = ctx.r28.s64 + 12;
loc_823BE274:
	// addic. r11,r29,-12
	xer.ca = ctx.r29.u32 > 11;
	ctx.r11.s64 = ctx.r29.s64 + -12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823be2a0
	if (cr0.eq) goto loc_823BE2A0;
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// std r11,-12(r29)
	PPC_STORE_U64(ctx.r29.u32 + -12, ctx.r11.u64);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,-4(r29)
	PPC_STORE_U32(ctx.r29.u32 + -4, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823BE2A0;
	sub_8221EF40(ctx, base);
loc_823BE2A0:
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x823be274
	if (!cr6.eq) goto loc_823BE274;
loc_823BE2B0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// subf r10,r11,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r11.s64;
	// divw r27,r10,r25
	ctx.r27.s32 = PPCDivide(ctx.r10.s32, ctx.r25.s32);
	// beq cr6,0x823be300
	if (cr6.eq) goto loc_823BE300;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x823be2f0
	if (cr6.eq) goto loc_823BE2F0;
loc_823BE2D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r29,16
	ctx.r3.s64 = ctx.r29.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x823BE2E4;
	sub_821BABE8(ctx, base);
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// bne cr6,0x823be2d4
	if (!cr6.eq) goto loc_823BE2D4;
loc_823BE2F0:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823be300
	if (cr6.eq) goto loc_823BE300;
	// bl 0x82a10550
	ctx.lr = 0x823BE300;
	sub_82A10550(ctx, base);
loc_823BE300:
	// mulli r11,r26,48
	ctx.r11.s64 = ctx.r26.s64 * 48;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mulli r10,r27,48
	ctx.r10.s64 = ctx.r27.s64 * 48;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_823BE31C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_823BE324:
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
	ctx.lr = 0x823BE340;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_823BE340"))) PPC_WEAK_FUNC(sub_823BE340);
PPC_FUNC_IMPL(__imp__sub_823BE340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823BE348;
	__savegprlr_25(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// li r25,48
	ctx.r25.s64 = 48;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// divw r30,r11,r25
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// ble cr6,0x823be514
	if (!cr6.gt) goto loc_823BE514;
loc_823BE374:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x823be404
	if (!cr6.gt) goto loc_823BE404;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823be538
	ctx.lr = 0x823BE390;
	sub_823BE538(ctx, base);
	// srawi r11,r29,1
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 1;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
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
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r30,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r30.s64;
	// subf r10,r31,r27
	ctx.r10.s64 = ctx.r27.s64 - ctx.r31.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// divw r10,r10,r25
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r25.s32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x823be3e0
	if (!cr6.lt) goto loc_823BE3E0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be340
	ctx.lr = 0x823BE3D8;
	sub_823BE340(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x823be3f0
	goto loc_823BE3F0;
loc_823BE3E0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823be340
	ctx.lr = 0x823BE3EC;
	sub_823BE340(ctx, base);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
loc_823BE3F0:
	// subf r11,r31,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r31.s64;
	// divw r30,r11,r25
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// bgt cr6,0x823be374
	if (cr6.gt) goto loc_823BE374;
loc_823BE404:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x823be514
	if (!cr6.gt) goto loc_823BE514;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x823be52c
	if (!cr6.gt) goto loc_823BE52C;
	// srawi r11,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 1;
	// addze. r27,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r27.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble 0x823be488
	if (!cr0.gt) goto loc_823BE488;
	// mulli r11,r27,48
	ctx.r11.s64 = ctx.r27.s64 * 48;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r29,r11,12
	ctx.r29.s64 = ctx.r11.s64 + 12;
loc_823BE42C:
	// addi r29,r29,-48
	ctx.r29.s64 = ctx.r29.s64 + -48;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// addi r27,r27,-1
	ctx.r27.s64 = ctx.r27.s64 + -1;
	// ld r11,-12(r29)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r29.u32 + -12);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lwz r11,-4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823BE458;
	sub_8221EF40(ctx, base);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be9d0
	ctx.lr = 0x823BE470;
	sub_823BE9D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823BE480;
	sub_821BABE8(ctx, base);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bgt cr6,0x823be42c
	if (cr6.gt) goto loc_823BE42C;
loc_823BE488:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x823be52c
	if (!cr6.gt) goto loc_823BE52C;
	// subfic r27,r31,-12
	xer.ca = ctx.r31.u32 <= 4294967284;
	ctx.r27.s64 = -12 - ctx.r31.s64;
	// addi r30,r28,-36
	ctx.r30.s64 = ctx.r28.s64 + -36;
	// subfic r28,r31,36
	xer.ca = ctx.r31.u32 <= 36;
	ctx.r28.s64 = 36 - ctx.r31.s64;
loc_823BE49C:
	// ld r11,-12(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + -12);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r29,r30,-12
	ctx.r29.s64 = ctx.r30.s64 + -12;
	// std r11,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r11.u64);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823BE4C4;
	sub_8221EF40(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BE4D0;
	sub_823BDDD8(ctx, base);
	// add r11,r27,r30
	ctx.r11.u64 = ctx.r27.u64 + ctx.r30.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// divw r5,r11,r25
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be9d0
	ctx.lr = 0x823BE4EC;
	sub_823BE9D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x823BE4FC;
	sub_821BABE8(ctx, base);
	// addi r30,r30,-48
	ctx.r30.s64 = ctx.r30.s64 + -48;
	// add r11,r28,r30
	ctx.r11.u64 = ctx.r28.u64 + ctx.r30.u64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x823be49c
	if (cr6.gt) goto loc_823BE49C;
	// b 0x823be52c
	goto loc_823BE52C;
loc_823BE514:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x823be52c
	if (!cr6.gt) goto loc_823BE52C;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be7c8
	ctx.lr = 0x823BE52C;
	sub_823BE7C8(ctx, base);
loc_823BE52C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BE534"))) PPC_WEAK_FUNC(sub_823BE534);
PPC_FUNC_IMPL(__imp__sub_823BE534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BE538"))) PPC_WEAK_FUNC(sub_823BE538);
PPC_FUNC_IMPL(__imp__sub_823BE538) {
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
	ctx.lr = 0x823BE540;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,48
	ctx.r11.s64 = 48;
	// subf r10,r4,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r4.s64;
	// addi r30,r5,-48
	ctx.r30.s64 = ctx.r5.s64 + -48;
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// subf r9,r4,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r4.s64;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// divw r11,r9,r11
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// add r31,r10,r4
	ctx.r31.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// ble cr6,0x823be5e8
	if (!cr6.gt) goto loc_823BE5E8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mulli r29,r11,48
	ctx.r29.s64 = ctx.r11.s64 * 48;
	// mulli r27,r11,96
	ctx.r27.s64 = ctx.r11.s64 * 96;
	// add r28,r29,r4
	ctx.r28.u64 = ctx.r29.u64 + ctx.r4.u64;
	// add r5,r27,r4
	ctx.r5.u64 = ctx.r27.u64 + ctx.r4.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823be940
	ctx.lr = 0x823BE5AC;
	sub_823BE940(ctx, base);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// add r5,r29,r31
	ctx.r5.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// subf r3,r29,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r29.s64;
	// bl 0x823be940
	ctx.lr = 0x823BE5C0;
	sub_823BE940(ctx, base);
	// subf r29,r29,r30
	ctx.r29.s64 = ctx.r30.s64 - ctx.r29.s64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// subf r3,r27,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r27.s64;
	// bl 0x823be940
	ctx.lr = 0x823BE5D8;
	sub_823BE940(ctx, base);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x823be5ec
	goto loc_823BE5EC;
loc_823BE5E8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_823BE5EC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823be940
	ctx.lr = 0x823BE5F4;
	sub_823BE940(ctx, base);
	// addi r28,r31,48
	ctx.r28.s64 = ctx.r31.s64 + 48;
	// cmplw cr6,r25,r31
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r31.u32, xer);
	// bge cr6,0x823be678
	if (!cr6.lt) goto loc_823BE678;
loc_823BE600:
	// addi r30,r31,-48
	ctx.r30.s64 = ctx.r31.s64 + -48;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x823BE614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823be678
	if (!cr0.eq) goto loc_823BE678;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x823BE62C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823be678
	if (!cr0.eq) goto loc_823BE678;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmplw cr6,r25,r30
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r30.u32, xer);
	// blt cr6,0x823be600
	if (cr6.lt) goto loc_823BE600;
	// b 0x823be678
	goto loc_823BE678;
loc_823BE644:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x823BE654;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823be680
	if (!cr0.eq) goto loc_823BE680;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x823BE66C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823be680
	if (!cr0.eq) goto loc_823BE680;
	// addi r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 + 48;
loc_823BE678:
	// cmplw cr6,r28,r24
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r24.u32, xer);
	// blt cr6,0x823be644
	if (cr6.lt) goto loc_823BE644;
loc_823BE680:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// b 0x823be6d0
	goto loc_823BE6D0;
loc_823BE68C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x823BE69C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823be6cc
	if (!cr0.eq) goto loc_823BE6CC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x823BE6B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823be6d8
	if (!cr0.eq) goto loc_823BE6D8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 + 48;
loc_823BE6C8:
	// bl 0x823be8c0
	ctx.lr = 0x823BE6CC;
	sub_823BE8C0(ctx, base);
loc_823BE6CC:
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
loc_823BE6D0:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// blt cr6,0x823be68c
	if (cr6.lt) goto loc_823BE68C;
loc_823BE6D8:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// ble cr6,0x823be738
	if (!cr6.gt) goto loc_823BE738;
	// addi r29,r27,-48
	ctx.r29.s64 = ctx.r27.s64 + -48;
loc_823BE6E4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bctrl 
	ctx.lr = 0x823BE6F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823be724
	if (!cr0.eq) goto loc_823BE724;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x823BE70C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823be734
	if (!cr0.eq) goto loc_823BE734;
	// addi r31,r31,-48
	ctx.r31.s64 = ctx.r31.s64 + -48;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be8c0
	ctx.lr = 0x823BE724;
	sub_823BE8C0(ctx, base);
loc_823BE724:
	// addi r27,r27,-48
	ctx.r27.s64 = ctx.r27.s64 + -48;
	// addi r29,r29,-48
	ctx.r29.s64 = ctx.r29.s64 + -48;
	// cmplw cr6,r25,r27
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r27.u32, xer);
	// blt cr6,0x823be6e4
	if (cr6.lt) goto loc_823BE6E4;
loc_823BE734:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
loc_823BE738:
	// bne cr6,0x823be770
	if (!cr6.eq) goto loc_823BE770;
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// beq cr6,0x823be7b4
	if (cr6.eq) goto loc_823BE7B4;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// beq cr6,0x823be758
	if (cr6.eq) goto loc_823BE758;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be8c0
	ctx.lr = 0x823BE758;
	sub_823BE8C0(ctx, base);
loc_823BE758:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 + 48;
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// b 0x823be7a0
	goto loc_823BE7A0;
loc_823BE770:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// addi r27,r27,-48
	ctx.r27.s64 = ctx.r27.s64 + -48;
	// bne cr6,0x823be7a8
	if (!cr6.eq) goto loc_823BE7A8;
	// addi r31,r31,-48
	ctx.r31.s64 = ctx.r31.s64 + -48;
	// cmplw cr6,r27,r31
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r31.u32, xer);
	// beq cr6,0x823be794
	if (cr6.eq) goto loc_823BE794;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823be8c0
	ctx.lr = 0x823BE794;
	sub_823BE8C0(ctx, base);
loc_823BE794:
	// addi r28,r28,-48
	ctx.r28.s64 = ctx.r28.s64 + -48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823BE7A0:
	// bl 0x823be8c0
	ctx.lr = 0x823BE7A4;
	sub_823BE8C0(ctx, base);
	// b 0x823be6d0
	goto loc_823BE6D0;
loc_823BE7A8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// b 0x823be6c8
	goto loc_823BE6C8;
loc_823BE7B4:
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

__attribute__((alias("__imp__sub_823BE7C8"))) PPC_WEAK_FUNC(sub_823BE7C8);
PPC_FUNC_IMPL(__imp__sub_823BE7C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823BE7D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x823be8b8
	if (cr6.eq) goto loc_823BE8B8;
	// addi r31,r3,48
	ctx.r31.s64 = ctx.r3.s64 + 48;
	// b 0x823be8b0
	goto loc_823BE8B0;
loc_823BE7F0:
	// ld r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// addi r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 16;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823BE818;
	sub_8221EF40(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// bctrl 
	ctx.lr = 0x823BE828;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823be85c
	if (cr0.eq) goto loc_823BE85C;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// beq cr6,0x823be854
	if (cr6.eq) goto loc_823BE854;
loc_823BE83C:
	// addi r30,r30,-48
	ctx.r30.s64 = ctx.r30.s64 + -48;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,48
	ctx.r3.s64 = ctx.r30.s64 + 48;
	// bl 0x823bddd8
	ctx.lr = 0x823BE84C;
	sub_823BDDD8(ctx, base);
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x823be83c
	if (!cr6.eq) goto loc_823BE83C;
loc_823BE854:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x823be894
	goto loc_823BE894;
loc_823BE85C:
	// addi r4,r31,-48
	ctx.r4.s64 = ctx.r31.s64 + -48;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// b 0x823be87c
	goto loc_823BE87C;
loc_823BE868:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BE870;
	sub_823BDDD8(ctx, base);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// addi r30,r30,-48
	ctx.r30.s64 = ctx.r30.s64 + -48;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_823BE87C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// bctrl 
	ctx.lr = 0x823BE888;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bne 0x823be868
	if (!cr0.eq) goto loc_823BE868;
loc_823BE894:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x823bddd8
	ctx.lr = 0x823BE89C;
	sub_823BDDD8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823BE8AC;
	sub_821BABE8(ctx, base);
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
loc_823BE8B0:
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r26.u32, xer);
	// bne cr6,0x823be7f0
	if (!cr6.eq) goto loc_823BE7F0;
loc_823BE8B8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BE8C0"))) PPC_WEAK_FUNC(sub_823BE8C0);
PPC_FUNC_IMPL(__imp__sub_823BE8C0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ld r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r3,16
	ctx.r4.s64 = ctx.r3.s64 + 16;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823BE900;
	sub_8221EF40(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BE90C;
	sub_823BDDD8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BE918;
	sub_823BDDD8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823BE928;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_823BE940"))) PPC_WEAK_FUNC(sub_823BE940);
PPC_FUNC_IMPL(__imp__sub_823BE940) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BE948;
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
	ctx.lr = 0x823BE96C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823be980
	if (cr0.eq) goto loc_823BE980;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be8c0
	ctx.lr = 0x823BE980;
	sub_823BE8C0(ctx, base);
loc_823BE980:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x823BE990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823be9a4
	if (cr0.eq) goto loc_823BE9A4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823be8c0
	ctx.lr = 0x823BE9A4;
	sub_823BE8C0(ctx, base);
loc_823BE9A4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x823BE9B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823be9c8
	if (cr0.eq) goto loc_823BE9C8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823be8c0
	ctx.lr = 0x823BE9C8;
	sub_823BE8C0(ctx, base);
loc_823BE9C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BE9D0"))) PPC_WEAK_FUNC(sub_823BE9D0);
PPC_FUNC_IMPL(__imp__sub_823BE9D0) {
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
	ctx.lr = 0x823BE9D8;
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
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// b 0x823bea38
	goto loc_823BEA38;
loc_823BE9FC:
	// mulli r11,r31,48
	ctx.r11.s64 = ctx.r31.s64 * 48;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r4,r3,-48
	ctx.r4.s64 = ctx.r3.s64 + -48;
	// bctrl 
	ctx.lr = 0x823BEA10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823bea1c
	if (cr0.eq) goto loc_823BEA1C;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
loc_823BEA1C:
	// mulli r10,r31,48
	ctx.r10.s64 = ctx.r31.s64 * 48;
	// mulli r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 * 48;
	// add r4,r10,r29
	ctx.r4.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BEA30;
	sub_823BDDD8(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_823BEA38:
	// rlwinm r31,r11,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r28.s32, xer);
	// blt cr6,0x823be9fc
	if (cr6.lt) goto loc_823BE9FC;
	// bne cr6,0x823bea64
	if (!cr6.eq) goto loc_823BEA64;
	// mulli r11,r28,48
	ctx.r11.s64 = ctx.r28.s64 * 48;
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mulli r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 * 48;
	// addi r4,r10,-48
	ctx.r4.s64 = ctx.r10.s64 + -48;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BEA60;
	sub_823BDDD8(ctx, base);
	// addi r30,r28,-1
	ctx.r30.s64 = ctx.r28.s64 + -1;
loc_823BEA64:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// b 0x823beaa4
	goto loc_823BEAA4;
loc_823BEA6C:
	// mulli r11,r31,48
	ctx.r11.s64 = ctx.r31.s64 * 48;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// add r28,r11,r29
	ctx.r28.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x823BEA84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823beab4
	if (cr0.eq) goto loc_823BEAB4;
	// mulli r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 * 48;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BEA9C;
	sub_823BDDD8(ctx, base);
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_823BEAA4:
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// cmpw cr6,r26,r30
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r30.s32, xer);
	// addze r31,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r31.s64 = temp.s64;
	// blt cr6,0x823bea6c
	if (cr6.lt) goto loc_823BEA6C;
loc_823BEAB4:
	// mulli r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 * 48;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x823bddd8
	ctx.lr = 0x823BEAC4;
	sub_823BDDD8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BEACC"))) PPC_WEAK_FUNC(sub_823BEACC);
PPC_FUNC_IMPL(__imp__sub_823BEACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BEAD0"))) PPC_WEAK_FUNC(sub_823BEAD0);
PPC_FUNC_IMPL(__imp__sub_823BEAD0) {
	PPC_FUNC_PROLOGUE();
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
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BEAE8"))) PPC_WEAK_FUNC(sub_823BEAE8);
PPC_FUNC_IMPL(__imp__sub_823BEAE8) {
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
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x823BEB0C;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,81
	ctx.r3.s64 = ctx.r31.s64 + 81;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stb r11,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r11.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x823BEB34;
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

__attribute__((alias("__imp__sub_823BEB4C"))) PPC_WEAK_FUNC(sub_823BEB4C);
PPC_FUNC_IMPL(__imp__sub_823BEB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BEB50"))) PPC_WEAK_FUNC(sub_823BEB50);
PPC_FUNC_IMPL(__imp__sub_823BEB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823BEB58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823beb78
	if (cr6.lt) goto loc_823BEB78;
	// lwz r30,0(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// b 0x823beb7c
	goto loc_823BEB7C;
loc_823BEB78:
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
loc_823BEB7C:
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r29.u8);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// bl 0x82a36c70
	ctx.lr = 0x823BEB9C;
	sub_82A36C70(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x823bebe4
	if (!cr6.eq) goto loc_823BEBE4;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,-16256
	ctx.r10.s64 = ctx.r10.s64 + -16256;
loc_823BEBB0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823bebd4
	if (cr0.eq) goto loc_823BEBD4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823bebb0
	if (cr6.eq) goto loc_823BEBB0;
loc_823BEBD4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823bebe4
	if (cr0.eq) goto loc_823BEBE4;
	// li r3,-1
	ctx.r3.s64 = -1;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_823BEBE4:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// sth r28,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r28.u16);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BEBFC"))) PPC_WEAK_FUNC(sub_823BEBFC);
PPC_FUNC_IMPL(__imp__sub_823BEBFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BEC00"))) PPC_WEAK_FUNC(sub_823BEC00);
PPC_FUNC_IMPL(__imp__sub_823BEC00) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,80(r3)
	PPC_STORE_U8(ctx.r3.u32 + 80, ctx.r11.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// sth r10,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r10.u16);
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// sth r5,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r5.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823BEC2C"))) PPC_WEAK_FUNC(sub_823BEC2C);
PPC_FUNC_IMPL(__imp__sub_823BEC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823BEC30"))) PPC_WEAK_FUNC(sub_823BEC30);
PPC_FUNC_IMPL(__imp__sub_823BEC30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823BEC38;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823bec8c
	if (cr6.eq) goto loc_823BEC8C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x823bec8c
	if (cr6.eq) goto loc_823BEC8C;
	// addi r5,r3,4
	ctx.r5.s64 = ctx.r3.s64 + 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fb0478
	ctx.lr = 0x823BEC68;
	sub_82FB0478(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// sth r29,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r29.u16);
	// stb r11,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r11.u8);
	// addi r3,r31,81
	ctx.r3.s64 = ctx.r31.s64 + 81;
	// sth r10,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r10.u16);
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823BEC8C;
	sub_82A12C20(ctx, base);
loc_823BEC8C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823BEC94"))) PPC_WEAK_FUNC(sub_823BEC94);
PPC_FUNC_IMPL(__imp__sub_823BEC94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

