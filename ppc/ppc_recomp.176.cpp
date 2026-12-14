#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82CDD2B8"))) PPC_WEAK_FUNC(sub_82CDD2B8);
PPC_FUNC_IMPL(__imp__sub_82CDD2B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDD2C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r27,r3,13444
	ctx.r27.s64 = ctx.r3.s64 + 13444;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDD2D4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdd2e4
	if (!cr0.eq) goto loc_82CDD2E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdd390
	goto loc_82CDD390;
loc_82CDD2E4:
	// li r9,400
	ctx.r9.s64 = 400;
	// addi r11,r31,13580
	ctx.r11.s64 = ctx.r31.s64 + 13580;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r28,13580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13580, ctx.r28.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CDD2FC:
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r28,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r28.u32);
	// sth r9,8(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8, ctx.r9.u16);
	// stwu r28,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r28.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82cdd2fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDD2FC;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r28,4804(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4804, ctx.r28.u8);
	// stb r28,5360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5360, ctx.r28.u8);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r10,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd5f30
	ctx.lr = 0x82CDD32C;
	sub_82CD5F30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdd38c
	if (cr6.eq) goto loc_82CDD38C;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD358;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdd368
	if (cr0.eq) goto loc_82CDD368;
	// stw r28,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r28.u32);
	// b 0x82cdd38c
	goto loc_82CDD38C;
loc_82CDD368:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD378;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r11.u32);
loc_82CDD38C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDD390:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD398"))) PPC_WEAK_FUNC(sub_82CDD398);
PPC_FUNC_IMPL(__imp__sub_82CDD398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDD3A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,18388
	ctx.r30.s64 = ctx.r3.s64 + 18388;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDD3B4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdd3c4
	if (!cr0.eq) goto loc_82CDD3C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdd458
	goto loc_82CDD458;
loc_82CDD3C4:
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r27,5368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5368, ctx.r27.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r27,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r27,5360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5360, ctx.r27.u8);
	// stw r11,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r11.u32);
	// bl 0x82cd6440
	ctx.lr = 0x82CDD3E8;
	sub_82CD6440(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdd400
	if (!cr6.eq) goto loc_82CDD400;
	// lwz r11,18532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 18532);
	// stw r11,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r11.u32);
	// b 0x82cdd454
	goto loc_82CDD454;
loc_82CDD400:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r29,r10,11344
	ctx.r29.s64 = ctx.r10.s64 + 11344;
	// addi r28,r11,32624
	ctx.r28.s64 = ctx.r11.s64 + 32624;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD420;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdd430
	if (cr0.eq) goto loc_82CDD430;
	// stw r27,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r27.u32);
	// b 0x82cdd454
	goto loc_82CDD454;
loc_82CDD430:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD440;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r11.u32);
loc_82CDD454:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDD458:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD460"))) PPC_WEAK_FUNC(sub_82CDD460);
PPC_FUNC_IMPL(__imp__sub_82CDD460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDD468;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,18536
	ctx.r31.s64 = ctx.r3.s64 + 18536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDD47C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdd48c
	if (!cr0.eq) goto loc_82CDD48C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdd510
	goto loc_82CDD510;
loc_82CDD48C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd6788
	ctx.lr = 0x82CDD498;
	sub_82CD6788(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdd4b0
	if (!cr6.eq) goto loc_82CDD4B0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,18672(r28)
	PPC_STORE_U32(ctx.r28.u32 + 18672, ctx.r11.u32);
	// b 0x82cdd504
	goto loc_82CDD504;
loc_82CDD4B0:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD4D0;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdd4e0
	if (cr0.eq) goto loc_82CDD4E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdd500
	goto loc_82CDD500;
loc_82CDD4E0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD4F0;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdd500
	if (!cr0.eq) goto loc_82CDD500;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDD500:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDD504:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd3d78
	ctx.lr = 0x82CDD50C;
	sub_82CD3D78(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDD510:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD518"))) PPC_WEAK_FUNC(sub_82CDD518);
PPC_FUNC_IMPL(__imp__sub_82CDD518) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CDD520;
	__savegprlr_14(ctx, base);
	// stwu r1,-2864(r1)
	ea = -2864 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,-1
	ctx.r10.s64 = -1;
	// sth r4,18816(r3)
	PPC_STORE_U16(ctx.r3.u32 + 18816, ctx.r4.u16);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r10,18812(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18812, ctx.r10.u32);
	// addi r26,r3,18676
	ctx.r26.s64 = ctx.r3.s64 + 18676;
	// addi r27,r11,-2320
	ctx.r27.s64 = ctx.r11.s64 + -2320;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r26,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r3,r26,108
	ctx.r3.s64 = ctx.r26.s64 + 108;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CDD55C;
	sub_821BB018(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDD564;
	sub_82CC1D70(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r10,r1,1143
	ctx.r10.s64 = ctx.r1.s64 + 1143;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CDD574:
	// stbu r31,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cdd574
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDD574;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82cd1168
	ctx.lr = 0x82CDD584;
	sub_82CD1168(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x82CDD590;
	sub_821BA028(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdd720
	if (!cr6.eq) goto loc_82CDD720;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r29,7872(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne 0x82cdd5d0
	if (!cr0.eq) goto loc_82CDD5D0;
loc_82CDD5B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDD5C4;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDD5C8:
	// addi r1,r1,2864
	ctx.r1.s64 = ctx.r1.s64 + 2864;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CDD5D0:
	// bl 0x82f0bd18
	ctx.lr = 0x82CDD5D4;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r29,1500
	ctx.r4.s64 = ctx.r29.s64 + 1500;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdd5e8
	if (cr6.eq) goto loc_82CDD5E8;
	// addi r4,r29,1444
	ctx.r4.s64 = ctx.r29.s64 + 1444;
loc_82CDD5E8:
	// li r28,-1
	ctx.r28.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x82CDD5FC;
	sub_821BB0D8(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r30,18820
	ctx.r3.s64 = ctx.r30.s64 + 18820;
	// bl 0x821bb0d8
	ctx.lr = 0x82CDD610;
	sub_821BB0D8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdd624
	if (!cr6.lt) goto loc_82CDD624;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDD624:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CDD628:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cdd628
	if (!cr6.eq) goto loc_82CDD628;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,5276
	ctx.r3.s64 = ctx.r30.s64 + 5276;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CDD64C;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdd660
	if (!cr6.lt) goto loc_82CDD660;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDD660:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r1,1170
	ctx.r3.s64 = ctx.r1.s64 + 1170;
	// bl 0x82a11f80
	ctx.lr = 0x82CDD66C;
	sub_82A11F80(ctx, base);
	// lhz r11,1584(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1584);
	// li r10,48
	ctx.r10.s64 = 48;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// sth r11,1168(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1168, ctx.r11.u16);
	// sth r11,18816(r30)
	PPC_STORE_U16(ctx.r30.u32 + 18816, ctx.r11.u16);
	// sth r11,5272(r30)
	PPC_STORE_U16(ctx.r30.u32 + 5272, ctx.r11.u16);
	// lwz r9,1620(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1620);
	// lwz r11,1624(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1624);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw. r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,1424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1424, ctx.r11.u32);
	// ble 0x82cdd824
	if (!cr0.gt) goto loc_82CDD824;
	// addi r30,r1,1424
	ctx.r30.s64 = ctx.r1.s64 + 1424;
loc_82CDD6A0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d18628
	ctx.lr = 0x82CDD6AC;
	sub_82D18628(ctx, base);
	// stw r3,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r3.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d18668
	ctx.lr = 0x82CDD6BC;
	sub_82D18668(ctx, base);
	// stb r3,17(r30)
	PPC_STORE_U8(ctx.r30.u32 + 17, ctx.r3.u8);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d18768
	ctx.lr = 0x82CDD6CC;
	sub_82D18768(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdd6e4
	if (cr0.eq) goto loc_82CDD6E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_82CDD6E4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d187a0
	ctx.lr = 0x82CDD6F0;
	sub_82D187A0(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r3,12(r30)
	PPC_STORE_U16(ctx.r30.u32 + 12, ctx.r3.u16);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// sth r10,14(r30)
	PPC_STORE_U16(ctx.r30.u32 + 14, ctx.r10.u16);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d186a8
	ctx.lr = 0x82CDD708;
	sub_82D186A8(ctx, base);
	// stbu r3,32(r30)
	ea = 32 + ctx.r30.u32;
	PPC_STORE_U8(ea, ctx.r3.u8);
	ctx.r30.u32 = ea;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r11,1424(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdd6a0
	if (cr6.lt) goto loc_82CDD6A0;
	// b 0x82cdd824
	goto loc_82CDD824;
loc_82CDD720:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82d23d38
	ctx.lr = 0x82CDD72C;
	sub_82D23D38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ff4e8
	ctx.lr = 0x82CDD738;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x821babe8
	ctx.lr = 0x82CDD748;
	sub_821BABE8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdd75c
	if (!cr6.lt) goto loc_82CDD75C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDD75C:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r1,1170
	ctx.r3.s64 = ctx.r1.s64 + 1170;
	// bl 0x82a11f80
	ctx.lr = 0x82CDD768;
	sub_82A11F80(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdd77c
	if (!cr6.lt) goto loc_82CDD77C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDD77C:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CDD780:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cdd780
	if (!cr6.eq) goto loc_82CDD780;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,5276
	ctx.r3.s64 = ctx.r30.s64 + 5276;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CDD7A4;
	sub_821BB018(ctx, base);
	// sth r29,1168(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1168, ctx.r29.u16);
	// sth r29,5272(r30)
	PPC_STORE_U16(ctx.r30.u32 + 5272, ctx.r29.u16);
	// addis r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r3,-29584
	ctx.r3.s64 = ctx.r3.s64 + -29584;
	// bl 0x8228f260
	ctx.lr = 0x82CDD7C0;
	sub_8228F260(ctx, base);
	// addis r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r3,-32340
	ctx.r3.s64 = ctx.r3.s64 + -32340;
	// bl 0x8228f260
	ctx.lr = 0x82CDD7D4;
	sub_8228F260(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d22d48
	ctx.lr = 0x82CDD7DC;
	sub_82D22D48(ctx, base);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// stw r3,1424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1424, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82cdd824
	if (!cr0.gt) goto loc_82CDD824;
	// addi r28,r1,1409
	ctx.r28.s64 = ctx.r1.s64 + 1409;
loc_82CDD7F0:
	// clrlwi r25,r30,24
	ctx.r25.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82d21440
	ctx.lr = 0x82CDD800;
	sub_82D21440(ctx, base);
	// stw r3,35(r28)
	PPC_STORE_U32(ctx.r28.u32 + 35, ctx.r3.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d214a0
	ctx.lr = 0x82CDD810;
	sub_82D214A0(ctx, base);
	// stbu r3,32(r28)
	ea = 32 + ctx.r28.u32;
	PPC_STORE_U8(ea, ctx.r3.u8);
	ctx.r28.u32 = ea;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r11,1424(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdd7f0
	if (cr6.lt) goto loc_82CDD7F0;
loc_82CDD824:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CDD830;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,11920
	ctx.r4.s64 = ctx.r11.s64 + 11920;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1210
	ctx.lr = 0x82CDD844;
	sub_821D1210(ctx, base);
	// lwz r11,1424(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cddc10
	if (!cr6.gt) goto loc_82CDDC10;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// addi r11,r11,-19980
	ctx.r11.s64 = ctx.r11.s64 + -19980;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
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
	// lis r30,-32248
	ctx.r30.s64 = -2113404928;
	// lis r29,-32248
	ctx.r29.s64 = -2113404928;
	// lis r28,-32248
	ctx.r28.s64 = -2113404928;
	// lis r27,-32248
	ctx.r27.s64 = -2113404928;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r24,-32249
	ctx.r24.s64 = -2113470464;
	// lis r23,-32249
	ctx.r23.s64 = -2113470464;
	// lis r22,-32249
	ctx.r22.s64 = -2113470464;
	// lis r21,-32249
	ctx.r21.s64 = -2113470464;
	// addi r4,r4,-29540
	ctx.r4.s64 = ctx.r4.s64 + -29540;
	// addi r3,r3,-29568
	ctx.r3.s64 = ctx.r3.s64 + -29568;
	// addi r11,r25,-17752
	ctx.r11.s64 = ctx.r25.s64 + -17752;
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r20,r1,1428
	ctx.r20.s64 = ctx.r1.s64 + 1428;
	// stw r3,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// addi r19,r10,-29436
	ctx.r19.s64 = ctx.r10.s64 + -29436;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r18,r9,-29452
	ctx.r18.s64 = ctx.r9.s64 + -29452;
	// addi r17,r8,-29472
	ctx.r17.s64 = ctx.r8.s64 + -29472;
	// addi r16,r7,-31520
	ctx.r16.s64 = ctx.r7.s64 + -31520;
	// addi r15,r6,-29480
	ctx.r15.s64 = ctx.r6.s64 + -29480;
	// addi r14,r5,-29516
	ctx.r14.s64 = ctx.r5.s64 + -29516;
	// addi r30,r30,-29580
	ctx.r30.s64 = ctx.r30.s64 + -29580;
	// addi r29,r29,-29424
	ctx.r29.s64 = ctx.r29.s64 + -29424;
	// addi r28,r28,-29556
	ctx.r28.s64 = ctx.r28.s64 + -29556;
	// addi r27,r27,-29496
	ctx.r27.s64 = ctx.r27.s64 + -29496;
	// addi r26,r26,-18844
	ctx.r26.s64 = ctx.r26.s64 + -18844;
	// addi r24,r24,31844
	ctx.r24.s64 = ctx.r24.s64 + 31844;
	// addi r23,r23,31836
	ctx.r23.s64 = ctx.r23.s64 + 31836;
	// addi r22,r22,31868
	ctx.r22.s64 = ctx.r22.s64 + 31868;
	// addi r21,r21,31876
	ctx.r21.s64 = ctx.r21.s64 + 31876;
loc_82CDD900:
	// lwz r25,84(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDD910;
	sub_821BA028(ctx, base);
	// lwz r10,0(r20)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// addi r11,r1,660
	ctx.r11.s64 = ctx.r1.s64 + 660;
	// stw r21,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r21.u32);
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// stw r22,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r22.u32);
	// rlwinm r8,r10,16,0,15
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000;
	// stw r31,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r31.u32);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// stw r31,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r31.u32);
	// srawi r10,r10,24
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 24;
	// stw r31,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r31.u32);
	// srawi r9,r9,24
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 24;
	// stw r31,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r31.u32);
	// stw r10,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r10.u32);
	// srawi r8,r8,24
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFFFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 24;
	// extsb r10,r7
	ctx.r10.s64 = ctx.r7.s8;
	// stw r31,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r31.u32);
	// stw r31,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r31.u32);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// stw r23,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r23.u32);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// stw r31,620(r1)
	PPC_STORE_U32(ctx.r1.u32 + 620, ctx.r31.u32);
	// stw r31,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r31.u32);
	// stw r31,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r31.u32);
	// stw r24,636(r1)
	PPC_STORE_U32(ctx.r1.u32 + 636, ctx.r24.u32);
	// stw r31,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r31.u32);
	// stw r31,648(r1)
	PPC_STORE_U32(ctx.r1.u32 + 648, ctx.r31.u32);
	// stw r31,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r31.u32);
	// stw r31,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r31.u32);
	// stw r9,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r9.u32);
	// stw r8,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r8.u32);
	// stw r10,644(r1)
	PPC_STORE_U32(ctx.r1.u32 + 644, ctx.r10.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// bl 0x829234b8
	ctx.lr = 0x82CDD9A4;
	sub_829234B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdddb0
	if (cr0.eq) goto loc_82CDDDB0;
	// lwz r11,288(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdddb0
	if (cr6.eq) goto loc_82CDDDB0;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CDD9C4;
	sub_821BA028(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x821bb018
	ctx.lr = 0x82CDD9D4;
	sub_821BB018(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821d1300
	ctx.lr = 0x82CDD9E8;
	sub_821D1300(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821d1210
	ctx.lr = 0x82CDD9F8;
	sub_821D1210(ctx, base);
	// li r5,200
	ctx.r5.s64 = 200;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CDDA08;
	sub_82A0FBE0(ctx, base);
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdda1c
	if (!cr6.lt) goto loc_82CDDA1C;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CDDA1C:
	// li r5,199
	ctx.r5.s64 = 199;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82a11f80
	ctx.lr = 0x82CDDA28;
	sub_82A11F80(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821ba028
	ctx.lr = 0x82CDDA34;
	sub_821BA028(ctx, base);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r9,124(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// li r8,3
	ctx.r8.s64 = 3;
	// lbz r5,28(r20)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r20.u32 + 28);
	// addi r7,r1,816
	ctx.r7.s64 = ctx.r1.s64 + 816;
	// stw r11,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r11.u32);
	// stw r11,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r11.u32);
	// addi r6,r1,548
	ctx.r6.s64 = ctx.r1.s64 + 548;
	// stw r8,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r8.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stw r7,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r7.u32);
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// stw r10,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r10.u32);
	// stw r27,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r27.u32);
	// stw r31,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r31.u32);
	// stw r31,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r31.u32);
	// stw r28,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r28.u32);
	// stw r31,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r31.u32);
	// stw r31,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r31.u32);
	// stw r29,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r29.u32);
	// stw r31,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r31.u32);
	// stw r31,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r31.u32);
	// stw r30,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r30.u32);
	// stw r31,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r31.u32);
	// stw r31,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r31.u32);
	// lbz r11,13(r20)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + 13);
	// lhz r10,8(r20)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r20.u32 + 8);
	// lhz r8,10(r20)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r20.u32 + 10);
	// lwz r7,16(r20)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r20.u32 + 16);
	// stw r31,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r31.u32);
	// stw r31,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r31.u32);
	// stw r11,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r11.u32);
	// stw r10,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r10.u32);
	// stw r8,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r8.u32);
	// stw r7,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r7.u32);
	// stw r31,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r31.u32);
	// stw r31,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r31.u32);
	// stw r9,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r9.u32);
	// stw r31,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r31.u32);
	// stw r31,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r31.u32);
	// stw r31,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r31.u32);
	// stw r31,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r31.u32);
	// stw r14,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r14.u32);
	// stw r31,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r31.u32);
	// stw r31,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r31.u32);
	// stw r31,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r31.u32);
	// stw r31,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r31.u32);
	// stw r15,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r15.u32);
	// stw r31,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r31.u32);
	// stw r31,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r31.u32);
	// stw r31,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r31.u32);
	// stw r16,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r16.u32);
	// stw r17,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r17.u32);
	// stw r18,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r18.u32);
	// stw r31,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r31.u32);
	// stw r31,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r31.u32);
	// stw r31,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r31.u32);
	// stw r31,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r31.u32);
	// stw r31,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r31.u32);
	// stw r31,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r31.u32);
	// stw r31,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r31.u32);
	// stw r31,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r31.u32);
	// stw r31,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r31.u32);
	// stw r31,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r31.u32);
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// stw r31,516(r1)
	PPC_STORE_U32(ctx.r1.u32 + 516, ctx.r31.u32);
	// stw r31,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r31.u32);
	// stw r19,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, ctx.r19.u32);
	// stw r31,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r31.u32);
	// stw r5,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r5.u32);
	// stw r31,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r31.u32);
	// stw r31,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r31.u32);
	// stw r31,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r31.u32);
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r31,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r31.u32);
	// stw r31,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r31.u32);
	// stw r31,12(r6)
	PPC_STORE_U32(ctx.r6.u32 + 12, ctx.r31.u32);
	// bl 0x829234b8
	ctx.lr = 0x82CDDB70;
	sub_829234B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdddd4
	if (cr0.eq) goto loc_82CDDDD4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1210
	ctx.lr = 0x82CDDB88;
	sub_821D1210(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1300
	ctx.lr = 0x82CDDB9C;
	sub_821D1300(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1210
	ctx.lr = 0x82CDDBAC;
	sub_821D1210(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x821d1210
	ctx.lr = 0x82CDDBBC;
	sub_821D1210(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821babe8
	ctx.lr = 0x82CDDBCC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDDBDC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDDBEC;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,1424(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// addi r20,r20,32
	ctx.r20.s64 = ctx.r20.s64 + 32;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82cdd900
	if (cr6.lt) goto loc_82CDD900;
	// lwz r27,84(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,136(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
loc_82CDDC10:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,11924
	ctx.r4.s64 = ctx.r11.s64 + 11924;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1210
	ctx.lr = 0x82CDDC24;
	sub_821D1210(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CDDC30;
	sub_821BA028(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDDC40;
	sub_821BABE8(ctx, base);
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// bge cr6,0x82cddc58
	if (!cr6.lt) goto loc_82CDDC58;
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
loc_82CDDC58:
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// addi r4,r1,1170
	ctx.r4.s64 = ctx.r1.s64 + 1170;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x821ba028
	ctx.lr = 0x82CDDC68;
	sub_821BA028(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82cb1848
	ctx.lr = 0x82CDDC74;
	sub_82CB1848(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821d1300
	ctx.lr = 0x82CDDC88;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x821babe8
	ctx.lr = 0x82CDDC98;
	sub_821BABE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r7,1168(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1168);
	// addi r4,r11,-32264
	ctx.r4.s64 = ctx.r11.s64 + -32264;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82923560
	ctx.lr = 0x82CDDCB8;
	sub_82923560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdde2c
	if (cr0.eq) goto loc_82CDDE2C;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r8,176(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cddcd4
	if (!cr6.lt) goto loc_82CDDCD4;
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
loc_82CDDCD4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r4,r11,-29868
	ctx.r4.s64 = ctx.r11.s64 + -29868;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82923560
	ctx.lr = 0x82CDDCF0;
	sub_82923560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdde2c
	if (cr0.eq) goto loc_82CDDE2C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r6,1424(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r4,r11,-17600
	ctx.r4.s64 = ctx.r11.s64 + -17600;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82923560
	ctx.lr = 0x82CDDD18;
	sub_82923560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdde2c
	if (cr0.eq) goto loc_82CDDE2C;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r8,144(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cddd34
	if (!cr6.lt) goto loc_82CDDD34;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
loc_82CDDD34:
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82923560
	ctx.lr = 0x82CDDD50;
	sub_82923560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdde2c
	if (cr0.eq) goto loc_82CDDE2C;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cb8b30
	ctx.lr = 0x82CDDD64;
	sub_82CB8B30(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CDDD6C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,20652
	ctx.r4.s64 = ctx.r11.s64 + 20652;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CDDD7C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdde2c
	if (!cr6.eq) goto loc_82CDDE2C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDDD98;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDA8;
	sub_821BABE8(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cdde04
	goto loc_82CDDE04;
loc_82CDDDB0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDC0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDD0;
	sub_821BABE8(ctx, base);
	// b 0x82cdd5b4
	goto loc_82CDD5B4;
loc_82CDDDD4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDE4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDF4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
loc_82CDDDF8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CDDE04;
	sub_821BABE8(ctx, base);
loc_82CDDE04:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDDE14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDDE24;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cdd5c8
	goto loc_82CDD5C8;
loc_82CDDE2C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDDE3C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x82cdddf8
	goto loc_82CDDDF8;
}

__attribute__((alias("__imp__sub_82CDDE44"))) PPC_WEAK_FUNC(sub_82CDDE44);
PPC_FUNC_IMPL(__imp__sub_82CDDE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDDE48"))) PPC_WEAK_FUNC(sub_82CDDE48);
PPC_FUNC_IMPL(__imp__sub_82CDDE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDDE50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,18676
	ctx.r31.s64 = ctx.r3.s64 + 18676;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDDE64;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdde74
	if (!cr0.eq) goto loc_82CDDE74;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cddef0
	goto loc_82CDDEF0;
loc_82CDDE74:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd6920
	ctx.lr = 0x82CDDE80;
	sub_82CD6920(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdde98
	if (!cr6.eq) goto loc_82CDDE98;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,18812(r28)
	PPC_STORE_U32(ctx.r28.u32 + 18812, ctx.r11.u32);
	// b 0x82cddeec
	goto loc_82CDDEEC;
loc_82CDDE98:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDDEB8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cddec8
	if (cr0.eq) goto loc_82CDDEC8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cddee8
	goto loc_82CDDEE8;
loc_82CDDEC8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDDED8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cddee8
	if (!cr0.eq) goto loc_82CDDEE8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDDEE8:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDDEEC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDDEF0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDDEF8"))) PPC_WEAK_FUNC(sub_82CDDEF8);
PPC_FUNC_IMPL(__imp__sub_82CDDEF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDDF00;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,18848
	ctx.r29.s64 = ctx.r3.s64 + 18848;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDDF14;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cddfbc
	if (cr0.eq) goto loc_82CDDFBC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDDF24;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cddfbc
	if (!cr6.eq) goto loc_82CDDFBC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd6b28
	ctx.lr = 0x82CDDF3C;
	sub_82CD6B28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cddf9c
	if (cr6.eq) goto loc_82CDDF9C;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDDF68;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cddf78
	if (cr0.eq) goto loc_82CDDF78;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cddf98
	goto loc_82CDDF98;
loc_82CDDF78:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDDF88;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cddf98
	if (!cr0.eq) goto loc_82CDDF98;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDDF98:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDDF9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1ae8
	ctx.lr = 0x82CDDFA4;
	sub_82CC1AE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDDFAC;
	sub_82CC1B28(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDDFB4;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cddfc0
	goto loc_82CDDFC0;
loc_82CDDFBC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDDFC0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDDFC8"))) PPC_WEAK_FUNC(sub_82CDDFC8);
PPC_FUNC_IMPL(__imp__sub_82CDDFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDDFD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,18988
	ctx.r29.s64 = ctx.r3.s64 + 18988;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDDFE4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde090
	if (cr0.eq) goto loc_82CDE090;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDDFF4;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde090
	if (!cr6.eq) goto loc_82CDE090;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd6d68
	ctx.lr = 0x82CDE00C;
	sub_82CD6D68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde02c
	if (!cr6.eq) goto loc_82CDE02C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1ae8
	ctx.lr = 0x82CDE020;
	sub_82CC1AE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDE028;
	sub_82CC1B28(ctx, base);
	// b 0x82cde080
	goto loc_82CDE080;
loc_82CDE02C:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE04C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde05c
	if (cr0.eq) goto loc_82CDE05C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde07c
	goto loc_82CDE07C;
loc_82CDE05C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE06C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde07c
	if (!cr0.eq) goto loc_82CDE07C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE07C:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE080:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE088;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde094
	goto loc_82CDE094;
loc_82CDE090:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE094:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE09C"))) PPC_WEAK_FUNC(sub_82CDE09C);
PPC_FUNC_IMPL(__imp__sub_82CDE09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDE0A0"))) PPC_WEAK_FUNC(sub_82CDE0A0);
PPC_FUNC_IMPL(__imp__sub_82CDE0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE0A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,19272
	ctx.r29.s64 = ctx.r3.s64 + 19272;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE0BC;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde16c
	if (cr0.eq) goto loc_82CDE16C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDE0CC;
	sub_82CC1B28(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDE0D4;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde16c
	if (!cr6.eq) goto loc_82CDE16C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7260
	ctx.lr = 0x82CDE0EC;
	sub_82CD7260(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde108
	if (!cr6.eq) goto loc_82CDE108;
	// lwz r11,1800(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1800);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,1800(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1800, ctx.r11.u32);
	// b 0x82cde15c
	goto loc_82CDE15C;
loc_82CDE108:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE128;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde138
	if (cr0.eq) goto loc_82CDE138;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde158
	goto loc_82CDE158;
loc_82CDE138:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE148;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde158
	if (!cr0.eq) goto loc_82CDE158;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE158:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE15C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE164;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde170
	goto loc_82CDE170;
loc_82CDE16C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE170:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE178"))) PPC_WEAK_FUNC(sub_82CDE178);
PPC_FUNC_IMPL(__imp__sub_82CDE178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE180;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,19412
	ctx.r29.s64 = ctx.r3.s64 + 19412;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE194;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde22c
	if (cr0.eq) goto loc_82CDE22C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDE1A4;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde22c
	if (!cr6.eq) goto loc_82CDE22C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7548
	ctx.lr = 0x82CDE1BC;
	sub_82CD7548(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cde21c
	if (cr6.eq) goto loc_82CDE21C;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE1E8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde1f8
	if (cr0.eq) goto loc_82CDE1F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde218
	goto loc_82CDE218;
loc_82CDE1F8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE208;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde218
	if (!cr0.eq) goto loc_82CDE218;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE218:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE21C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE224;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde230
	goto loc_82CDE230;
loc_82CDE22C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE230:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE238"))) PPC_WEAK_FUNC(sub_82CDE238);
PPC_FUNC_IMPL(__imp__sub_82CDE238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE240;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,19556
	ctx.r29.s64 = ctx.r3.s64 + 19556;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE254;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde2f4
	if (cr0.eq) goto loc_82CDE2F4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDE264;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde2f4
	if (!cr6.eq) goto loc_82CDE2F4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7858
	ctx.lr = 0x82CDE27C;
	sub_82CD7858(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cde2dc
	if (cr6.eq) goto loc_82CDE2DC;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE2A8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde2b8
	if (cr0.eq) goto loc_82CDE2B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde2d8
	goto loc_82CDE2D8;
loc_82CDE2B8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE2C8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde2d8
	if (!cr0.eq) goto loc_82CDE2D8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE2D8:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE2DC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE2E4;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDE2EC;
	sub_82CC1B28(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde2f8
	goto loc_82CDE2F8;
loc_82CDE2F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE2F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE300"))) PPC_WEAK_FUNC(sub_82CDE300);
PPC_FUNC_IMPL(__imp__sub_82CDE300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE308;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,19692
	ctx.r31.s64 = ctx.r3.s64 + 19692;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE31C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cde32c
	if (!cr0.eq) goto loc_82CDE32C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cde39c
	goto loc_82CDE39C;
loc_82CDE32C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7858
	ctx.lr = 0x82CDE338;
	sub_82CD7858(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cde398
	if (cr6.eq) goto loc_82CDE398;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE364;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde374
	if (cr0.eq) goto loc_82CDE374;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde394
	goto loc_82CDE394;
loc_82CDE374:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE384;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde394
	if (!cr0.eq) goto loc_82CDE394;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE394:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE398:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDE39C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE3A4"))) PPC_WEAK_FUNC(sub_82CDE3A4);
PPC_FUNC_IMPL(__imp__sub_82CDE3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDE3A8"))) PPC_WEAK_FUNC(sub_82CDE3A8);
PPC_FUNC_IMPL(__imp__sub_82CDE3A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE3B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,19972
	ctx.r29.s64 = ctx.r3.s64 + 19972;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE3C4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde45c
	if (cr0.eq) goto loc_82CDE45C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDE3D4;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde45c
	if (!cr6.eq) goto loc_82CDE45C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7bc0
	ctx.lr = 0x82CDE3EC;
	sub_82CD7BC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cde44c
	if (cr6.eq) goto loc_82CDE44C;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE418;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde428
	if (cr0.eq) goto loc_82CDE428;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde448
	goto loc_82CDE448;
loc_82CDE428:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE438;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde448
	if (!cr0.eq) goto loc_82CDE448;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE448:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE44C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE454;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde460
	goto loc_82CDE460;
loc_82CDE45C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE460:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE468"))) PPC_WEAK_FUNC(sub_82CDE468);
PPC_FUNC_IMPL(__imp__sub_82CDE468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE470;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,20784
	ctx.r31.s64 = ctx.r3.s64 + 20784;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE484;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cde498
	if (!cr0.eq) goto loc_82CDE498;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE490:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CDE498:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDE4A8;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-19580
	ctx.r5.s64 = ctx.r11.s64 + -19580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb64d8
	ctx.lr = 0x82CDE4BC;
	sub_82CB64D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde4f8
	if (!cr6.eq) goto loc_82CDE4F8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// ld r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x82391368
	ctx.lr = 0x82CDE4D4;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cde4f8
	if (!cr0.eq) goto loc_82CDE4F8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CDE4E0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDE4F0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cde490
	goto loc_82CDE490;
loc_82CDE4F8:
	// addi r30,r28,20264
	ctx.r30.s64 = ctx.r28.s64 + 20264;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1440
	ctx.lr = 0x82CDE504;
	sub_82CD1440(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd8100
	ctx.lr = 0x82CDE510;
	sub_82CD8100(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde528
	if (!cr6.eq) goto loc_82CDE528;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDE524;
	sub_82E10E90(ctx, base);
	// b 0x82cde590
	goto loc_82CDE590;
loc_82CDE528:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE548;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde558
	if (cr0.eq) goto loc_82CDE558;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde58c
	goto loc_82CDE58C;
loc_82CDE558:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE568;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde578
	if (cr0.eq) goto loc_82CDE578;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82cde58c
	goto loc_82CDE58C;
loc_82CDE578:
	// lbz r11,5360(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 5360);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,3
	ctx.r11.s64 = 3;
	// bne 0x82cde58c
	if (!cr0.eq) goto loc_82CDE58C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE58C:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE590:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cde4e0
	goto loc_82CDE4E0;
}

__attribute__((alias("__imp__sub_82CDE598"))) PPC_WEAK_FUNC(sub_82CDE598);
PPC_FUNC_IMPL(__imp__sub_82CDE598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82CDE5A0;
	__savegprlr_17(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdea08
	if (cr6.eq) goto loc_82CDEA08;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDE5BC;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdea08
	if (cr6.eq) goto loc_82CDEA08;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r20,r11,-2320
	ctx.r20.s64 = ctx.r11.s64 + -2320;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDE5DC;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDE5E8;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cde9f8
	if (cr6.eq) goto loc_82CDE9F8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDE5FC;
	sub_821B0058(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cde628
	if (cr0.eq) goto loc_82CDE628;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cde61c
	if (!cr6.lt) goto loc_82CDE61C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDE61C:
	// bl 0x82922260
	ctx.lr = 0x82CDE620;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cde62c
	goto loc_82CDE62C;
loc_82CDE628:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82CDE62C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cde9f8
	if (cr6.eq) goto loc_82CDE9F8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDE640;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-31836
	ctx.r5.s64 = ctx.r11.s64 + -31836;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDE658;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde9d8
	if (!cr6.eq) goto loc_82CDE9D8;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cde678
	if (!cr6.lt) goto loc_82CDE678;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDE678:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82391160
	ctx.lr = 0x82CDE680;
	sub_82391160(ctx, base);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// beq cr6,0x82cde9dc
	if (cr6.eq) goto loc_82CDE9DC;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29256
	ctx.r5.s64 = ctx.r11.s64 + -29256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82922520
	ctx.lr = 0x82CDE6A8;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde9d8
	if (!cr6.eq) goto loc_82CDE9D8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cde9d8
	if (cr6.lt) goto loc_82CDE9D8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82cde9d8
	if (cr6.gt) goto loc_82CDE9D8;
	// mr r21,r26
	ctx.r21.u64 = ctx.r26.u64;
	// li r23,1
	ctx.r23.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cde8e0
	if (!cr6.gt) goto loc_82CDE8E0;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r30,r19,21768
	ctx.r30.s64 = ctx.r19.s64 + 21768;
	// addi r22,r10,-29264
	ctx.r22.s64 = ctx.r10.s64 + -29264;
	// addi r24,r9,-29272
	ctx.r24.s64 = ctx.r9.s64 + -29272;
	// addi r28,r8,13108
	ctx.r28.s64 = ctx.r8.s64 + 13108;
	// addi r27,r7,9016
	ctx.r27.s64 = ctx.r7.s64 + 9016;
	// addi r25,r11,-29284
	ctx.r25.s64 = ctx.r11.s64 + -29284;
loc_82CDE704:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CDE710;
	sub_821BA028(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDE724;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde928
	if (!cr6.eq) goto loc_82CDE928;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cde928
	if (cr6.eq) goto loc_82CDE928;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDE744;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cde76c
	if (cr0.eq) goto loc_82CDE76C;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cde760
	if (!cr6.lt) goto loc_82CDE760;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDE760:
	// bl 0x82922260
	ctx.lr = 0x82CDE764;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cde770
	goto loc_82CDE770;
loc_82CDE76C:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CDE770:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cde928
	if (cr6.eq) goto loc_82CDE928;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CDE784;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// stw r27,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r27.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// addi r11,r1,252
	ctx.r11.s64 = ctx.r1.s64 + 252;
	// stw r9,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r9.u32);
	// stw r8,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r8.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// stw r28,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r28.u32);
	// addi r8,r1,260
	ctx.r8.s64 = ctx.r1.s64 + 260;
	// stw r10,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r10.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// stw r26,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r26.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r26,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r26.u32);
	// stw r26,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r26.u32);
	// stw r26,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r26.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDE7DC;
	sub_82922EA8(ctx, base);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE7E8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE7F0;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde954
	if (cr0.eq) goto loc_82CDE954;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cde80c
	if (!cr6.lt) goto loc_82CDE80C;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CDE80C:
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82391160
	ctx.lr = 0x82CDE814;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cde954
	if (cr6.eq) goto loc_82CDE954;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CDE82C;
	sub_821BA028(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r30,-672
	ctx.r3.s64 = ctx.r30.s64 + -672;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDE83C;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde980
	if (cr0.eq) goto loc_82CDE980;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CDE850;
	sub_821BA028(ctx, base);
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r30,-336
	ctx.r3.s64 = ctx.r30.s64 + -336;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDE860;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde9ac
	if (cr0.eq) goto loc_82CDE9AC;
	// cmpwi cr6,r18,3
	cr6.compare<int32_t>(ctx.r18.s32, 3, xer);
	// stb r23,10(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10, ctx.r23.u8);
	// bne cr6,0x82cde87c
	if (!cr6.eq) goto loc_82CDE87C;
	// stb r23,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r23.u8);
	// b 0x82cde880
	goto loc_82CDE880;
loc_82CDE87C:
	// stb r26,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r26.u8);
loc_82CDE880:
	// stb r23,-344(r30)
	PPC_STORE_U8(ctx.r30.u32 + -344, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r23,-8(r30)
	PPC_STORE_U8(ctx.r30.u32 + -8, ctx.r23.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r23,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r23.u8);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDE89C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDE8AC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDE8BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDE8CC;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r30,r30,688
	ctx.r30.s64 = ctx.r30.s64 + 688;
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cde704
	if (cr6.lt) goto loc_82CDE704;
loc_82CDE8E0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE8E8;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE8F0;
	sub_821B0060(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r18,21092(r19)
	PPC_STORE_U32(ctx.r19.u32 + 21092, ctx.r18.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r23,26600(r19)
	PPC_STORE_U8(ctx.r19.u32 + 26600, ctx.r23.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,21088(r19)
	PPC_STORE_U32(ctx.r19.u32 + 21088, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CDE910;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDE920;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdea0c
	goto loc_82CDEA0C;
loc_82CDE928:
	// addi r3,r19,21088
	ctx.r3.s64 = ctx.r19.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDE930;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE938;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE940;
	sub_821B0060(ctx, base);
loc_82CDE940:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDE950;
	sub_821BABE8(ctx, base);
	// b 0x82cde9e8
	goto loc_82CDE9E8;
loc_82CDE954:
	// addi r3,r19,21088
	ctx.r3.s64 = ctx.r19.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDE95C;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE964;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE96C;
	sub_821B0060(ctx, base);
loc_82CDE96C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDE97C;
	sub_821BABE8(ctx, base);
	// b 0x82cde940
	goto loc_82CDE940;
loc_82CDE980:
	// addi r3,r19,21088
	ctx.r3.s64 = ctx.r19.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDE988;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE990;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE998;
	sub_821B0060(ctx, base);
loc_82CDE998:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDE9A8;
	sub_821BABE8(ctx, base);
	// b 0x82cde96c
	goto loc_82CDE96C;
loc_82CDE9AC:
	// addi r3,r19,21088
	ctx.r3.s64 = ctx.r19.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDE9B4;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE9BC;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE9C4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDE9D4;
	sub_821BABE8(ctx, base);
	// b 0x82cde998
	goto loc_82CDE998;
loc_82CDE9D8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82CDE9DC:
	// bl 0x82922350
	ctx.lr = 0x82CDE9E0;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE9E8;
	sub_821B0060(ctx, base);
loc_82CDE9E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDE9F8;
	sub_821BABE8(ctx, base);
loc_82CDE9F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDEA08;
	sub_821BABE8(ctx, base);
loc_82CDEA08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDEA0C:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDEA14"))) PPC_WEAK_FUNC(sub_82CDEA14);
PPC_FUNC_IMPL(__imp__sub_82CDEA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDEA18"))) PPC_WEAK_FUNC(sub_82CDEA18);
PPC_FUNC_IMPL(__imp__sub_82CDEA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82CDEA20;
	__savegprlr_17(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdee90
	if (cr6.eq) goto loc_82CDEE90;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDEA3C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdee90
	if (cr6.eq) goto loc_82CDEE90;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r19,r11,-2320
	ctx.r19.s64 = ctx.r11.s64 + -2320;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDEA5C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDEA68;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdee80
	if (cr6.eq) goto loc_82CDEE80;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDEA7C;
	sub_821B0058(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdeaa8
	if (cr0.eq) goto loc_82CDEAA8;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdea9c
	if (!cr6.lt) goto loc_82CDEA9C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDEA9C:
	// bl 0x82922260
	ctx.lr = 0x82CDEAA0;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cdeaac
	goto loc_82CDEAAC;
loc_82CDEAA8:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82CDEAAC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cdee80
	if (cr6.eq) goto loc_82CDEE80;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDEAC0;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-31836
	ctx.r5.s64 = ctx.r11.s64 + -31836;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDEAD8;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdee60
	if (!cr6.eq) goto loc_82CDEE60;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdeaf8
	if (!cr6.lt) goto loc_82CDEAF8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDEAF8:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82391160
	ctx.lr = 0x82CDEB00;
	sub_82391160(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdee60
	if (cr6.eq) goto loc_82CDEE60;
	// stw r3,32400(r18)
	PPC_STORE_U32(ctx.r18.u32 + 32400, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b48
	ctx.lr = 0x82CDEB18;
	sub_82CC1B48(ctx, base);
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29256
	ctx.r5.s64 = ctx.r11.s64 + -29256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDEB34;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdee60
	if (!cr6.eq) goto loc_82CDEE60;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdee60
	if (cr6.lt) goto loc_82CDEE60;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82cdee60
	if (cr6.gt) goto loc_82CDEE60;
	// mr r21,r26
	ctx.r21.u64 = ctx.r26.u64;
	// li r23,1
	ctx.r23.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cded6c
	if (!cr6.gt) goto loc_82CDED6C;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r30,r18,27424
	ctx.r30.s64 = ctx.r18.s64 + 27424;
	// addi r22,r10,-29264
	ctx.r22.s64 = ctx.r10.s64 + -29264;
	// addi r24,r9,-29272
	ctx.r24.s64 = ctx.r9.s64 + -29272;
	// addi r28,r8,13108
	ctx.r28.s64 = ctx.r8.s64 + 13108;
	// addi r27,r7,9016
	ctx.r27.s64 = ctx.r7.s64 + 9016;
	// addi r25,r11,-29284
	ctx.r25.s64 = ctx.r11.s64 + -29284;
loc_82CDEB90:
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CDEB9C;
	sub_821BA028(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDEBB0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdedb0
	if (!cr6.eq) goto loc_82CDEDB0;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdedb0
	if (cr6.eq) goto loc_82CDEDB0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDEBD0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdebf8
	if (cr0.eq) goto loc_82CDEBF8;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdebec
	if (!cr6.lt) goto loc_82CDEBEC;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDEBEC:
	// bl 0x82922260
	ctx.lr = 0x82CDEBF0;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cdebfc
	goto loc_82CDEBFC;
loc_82CDEBF8:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CDEBFC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cdedb0
	if (cr6.eq) goto loc_82CDEDB0;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CDEC10;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// stw r27,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r27.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// addi r11,r1,252
	ctx.r11.s64 = ctx.r1.s64 + 252;
	// stw r9,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r9.u32);
	// stw r8,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r8.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// stw r28,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r28.u32);
	// addi r8,r1,260
	ctx.r8.s64 = ctx.r1.s64 + 260;
	// stw r10,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r10.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// stw r26,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r26.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r26,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r26.u32);
	// stw r26,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r26.u32);
	// stw r26,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r26.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDEC68;
	sub_82922EA8(ctx, base);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEC74;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEC7C;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdeddc
	if (cr0.eq) goto loc_82CDEDDC;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdec98
	if (!cr6.lt) goto loc_82CDEC98;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CDEC98:
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82391160
	ctx.lr = 0x82CDECA0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdeddc
	if (cr6.eq) goto loc_82CDEDDC;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CDECB8;
	sub_821BA028(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r30,-672
	ctx.r3.s64 = ctx.r30.s64 + -672;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDECC8;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdee08
	if (cr0.eq) goto loc_82CDEE08;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CDECDC;
	sub_821BA028(ctx, base);
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r30,-336
	ctx.r3.s64 = ctx.r30.s64 + -336;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDECEC;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdee34
	if (cr0.eq) goto loc_82CDEE34;
	// cmpwi cr6,r20,3
	cr6.compare<int32_t>(ctx.r20.s32, 3, xer);
	// stb r23,10(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10, ctx.r23.u8);
	// bne cr6,0x82cded08
	if (!cr6.eq) goto loc_82CDED08;
	// stb r23,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r23.u8);
	// b 0x82cded0c
	goto loc_82CDED0C;
loc_82CDED08:
	// stb r26,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r26.u8);
loc_82CDED0C:
	// stb r23,-344(r30)
	PPC_STORE_U8(ctx.r30.u32 + -344, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r23,-8(r30)
	PPC_STORE_U8(ctx.r30.u32 + -8, ctx.r23.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r23,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r23.u8);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDED28;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDED38;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDED48;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDED58;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r30,r30,688
	ctx.r30.s64 = ctx.r30.s64 + 688;
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdeb90
	if (cr6.lt) goto loc_82CDEB90;
loc_82CDED6C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDED74;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDED7C;
	sub_821B0060(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stb r23,32256(r18)
	PPC_STORE_U8(ctx.r18.u32 + 32256, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,26744(r18)
	PPC_STORE_U32(ctx.r18.u32 + 26744, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CDED98;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDEDA8;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdee94
	goto loc_82CDEE94;
loc_82CDEDB0:
	// addi r3,r18,26744
	ctx.r3.s64 = ctx.r18.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDEDB8;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEDC0;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEDC8;
	sub_821B0060(ctx, base);
loc_82CDEDC8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDEDD8;
	sub_821BABE8(ctx, base);
	// b 0x82cdee70
	goto loc_82CDEE70;
loc_82CDEDDC:
	// addi r3,r18,26744
	ctx.r3.s64 = ctx.r18.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDEDE4;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEDEC;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEDF4;
	sub_821B0060(ctx, base);
loc_82CDEDF4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE04;
	sub_821BABE8(ctx, base);
	// b 0x82cdedc8
	goto loc_82CDEDC8;
loc_82CDEE08:
	// addi r3,r18,26744
	ctx.r3.s64 = ctx.r18.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDEE10;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEE18;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEE20;
	sub_821B0060(ctx, base);
loc_82CDEE20:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE30;
	sub_821BABE8(ctx, base);
	// b 0x82cdedf4
	goto loc_82CDEDF4;
loc_82CDEE34:
	// addi r3,r18,26744
	ctx.r3.s64 = ctx.r18.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDEE3C;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEE44;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEE4C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE5C;
	sub_821BABE8(ctx, base);
	// b 0x82cdee20
	goto loc_82CDEE20;
loc_82CDEE60:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEE68;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEE70;
	sub_821B0060(ctx, base);
loc_82CDEE70:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE80;
	sub_821BABE8(ctx, base);
loc_82CDEE80:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE90;
	sub_821BABE8(ctx, base);
loc_82CDEE90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDEE94:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDEE9C"))) PPC_WEAK_FUNC(sub_82CDEE9C);
PPC_FUNC_IMPL(__imp__sub_82CDEE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDEEA0"))) PPC_WEAK_FUNC(sub_82CDEEA0);
PPC_FUNC_IMPL(__imp__sub_82CDEEA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CDEEA8;
	__savegprlr_24(ctx, base);
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdf444
	if (cr6.eq) goto loc_82CDF444;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDEEC4;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf444
	if (cr6.eq) goto loc_82CDF444;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r26,r11,-2320
	ctx.r26.s64 = ctx.r11.s64 + -2320;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDEEE4;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDEEF0;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdf434
	if (cr6.eq) goto loc_82CDF434;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDEF04;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdef30
	if (cr0.eq) goto loc_82CDEF30;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdef24
	if (!cr6.lt) goto loc_82CDEF24;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CDEF24:
	// bl 0x82922260
	ctx.lr = 0x82CDEF28;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cdef34
	goto loc_82CDEF34;
loc_82CDEF30:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82CDEF34:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cdf434
	if (cr6.eq) goto loc_82CDF434;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CDEF48;
	sub_821BA028(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CDEF54;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,316
	ctx.r10.s64 = ctx.r1.s64 + 316;
	// addi r11,r11,-29840
	ctx.r11.s64 = ctx.r11.s64 + -29840;
	// li r30,9
	ctx.r30.s64 = 9;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// stw r11,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r11.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r30,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r30.u32);
	// stw r9,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r9.u32);
	// addi r11,r1,332
	ctx.r11.s64 = ctx.r1.s64 + 332;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// addi r9,r8,-31836
	ctx.r9.s64 = ctx.r8.s64 + -31836;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r9,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r9.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r30,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r30.u32);
	// addi r9,r1,356
	ctx.r9.s64 = ctx.r1.s64 + 356;
	// stw r10,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r10.u32);
	// li r24,4
	ctx.r24.s64 = 4;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// addi r11,r8,-29164
	ctx.r11.s64 = ctx.r8.s64 + -29164;
	// addi r25,r28,32624
	ctx.r25.s64 = ctx.r28.s64 + 32624;
	// stw r31,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r31.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stw r24,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r24.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r11.u32);
	// stw r25,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r25.u32);
	// stw r24,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r24.u32);
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stw r31,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDEFD8;
	sub_82922EA8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CDEFE8;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,380
	ctx.r10.s64 = ctx.r1.s64 + 380;
	// stw r30,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r30.u32);
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,388
	ctx.r8.s64 = ctx.r1.s64 + 388;
	// stw r11,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r11.u32);
	// stw r9,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r9.u32);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r31.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDF028;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf060
	if (!cr6.eq) goto loc_82CDF060;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdf060
	if (cr6.eq) goto loc_82CDF060;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf054
	if (!cr6.lt) goto loc_82CDF054;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CDF054:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r28,32516
	ctx.r3.s64 = ctx.r28.s64 + 32516;
	// bl 0x82a11f80
	ctx.lr = 0x82CDF060;
	sub_82A11F80(ctx, base);
loc_82CDF060:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDF068;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDF070;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf3fc
	if (cr0.eq) goto loc_82CDF3FC;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdf3fc
	if (cr6.lt) goto loc_82CDF3FC;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bgt cr6,0x82cdf3fc
	if (cr6.gt) goto loc_82CDF3FC;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf0a0
	if (!cr6.lt) goto loc_82CDF0A0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CDF0A0:
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82391160
	ctx.lr = 0x82CDF0A8;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdf3fc
	if (cr6.eq) goto loc_82CDF3FC;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// stw r3,32512(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32512, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf0c8
	if (!cr6.lt) goto loc_82CDF0C8;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CDF0C8:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82391160
	ctx.lr = 0x82CDF0D0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdf3fc
	if (cr6.eq) goto loc_82CDF3FC;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r3,32620(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32620, ctx.r3.u32);
	// blt cr6,0x82cdf3fc
	if (cr6.lt) goto loc_82CDF3FC;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bge cr6,0x82cdf3fc
	if (!cr6.lt) goto loc_82CDF3FC;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CDF0F8;
	sub_821BA028(ctx, base);
	// lbz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 12);
	// addi r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cdf128
	if (cr0.eq) goto loc_82CDF128;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cdf128
	if (cr0.eq) goto loc_82CDF128;
	// lbz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 36);
	// addi r4,r11,36
	ctx.r4.s64 = ctx.r11.s64 + 36;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cdf128
	if (cr0.eq) goto loc_82CDF128;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne 0x82cdf144
	if (!cr0.eq) goto loc_82CDF144;
loc_82CDF128:
	// addi r3,r28,32408
	ctx.r3.s64 = ctx.r28.s64 + 32408;
	// bl 0x82cd15c0
	ctx.lr = 0x82CDF130;
	sub_82CD15C0(ctx, base);
loc_82CDF130:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDF140;
	sub_821BABE8(ctx, base);
	// b 0x82cdf404
	goto loc_82CDF404;
loc_82CDF144:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CDF148:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cdf148
	if (!cr6.eq) goto loc_82CDF148;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CDF16C;
	sub_821BB018(ctx, base);
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdf128
	if (cr6.eq) goto loc_82CDF128;
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf18c
	if (!cr6.lt) goto loc_82CDF18C;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CDF18C:
	// addi r31,r28,32408
	ctx.r31.s64 = ctx.r28.s64 + 32408;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd1568
	ctx.lr = 0x82CDF198;
	sub_82CD1568(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-29176
	ctx.r4.s64 = ctx.r11.s64 + -29176;
	// bl 0x821ba028
	ctx.lr = 0x82CDF1A8;
	sub_821BA028(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r6,0(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r3,r28,32632
	ctx.r3.s64 = ctx.r28.s64 + 32632;
	// bl 0x82cdb388
	ctx.lr = 0x82CDF1BC;
	sub_82CDB388(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf1e4
	if (cr6.eq) goto loc_82CDF1E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd15c0
	ctx.lr = 0x82CDF1D0;
	sub_82CD15C0(ctx, base);
loc_82CDF1D0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDF1E0;
	sub_821BABE8(ctx, base);
	// b 0x82cdf130
	goto loc_82CDF130;
loc_82CDF1E4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-29192
	ctx.r4.s64 = ctx.r11.s64 + -29192;
	// bl 0x821ba028
	ctx.lr = 0x82CDF1F4;
	sub_821BA028(ctx, base);
	// addis r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 65536;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,-27784
	ctx.r3.s64 = ctx.r3.s64 + -27784;
	// bl 0x82cdb878
	ctx.lr = 0x82CDF20C;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf240
	if (cr6.eq) goto loc_82CDF240;
	// lwz r11,32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32620);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdf240
	if (cr6.lt) goto loc_82CDF240;
loc_82CDF224:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd15c0
	ctx.lr = 0x82CDF22C;
	sub_82CD15C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDF23C;
	sub_821BABE8(ctx, base);
	// b 0x82cdf1d0
	goto loc_82CDF1D0;
loc_82CDF240:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29208
	ctx.r4.s64 = ctx.r11.s64 + -29208;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821bb018
	ctx.lr = 0x82CDF254;
	sub_821BB018(ctx, base);
	// addis r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 65536;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,-27304
	ctx.r3.s64 = ctx.r3.s64 + -27304;
	// bl 0x82cdb878
	ctx.lr = 0x82CDF26C;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf284
	if (cr6.eq) goto loc_82CDF284;
	// lwz r11,32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32620);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bge cr6,0x82cdf224
	if (!cr6.lt) goto loc_82CDF224;
loc_82CDF284:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29224
	ctx.r4.s64 = ctx.r11.s64 + -29224;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821bb018
	ctx.lr = 0x82CDF298;
	sub_821BB018(ctx, base);
	// addis r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 65536;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,-27064
	ctx.r3.s64 = ctx.r3.s64 + -27064;
	// bl 0x82cdb878
	ctx.lr = 0x82CDF2B0;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf2c8
	if (cr6.eq) goto loc_82CDF2C8;
	// lwz r11,32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32620);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82cdf224
	if (!cr6.lt) goto loc_82CDF224;
loc_82CDF2C8:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29240
	ctx.r4.s64 = ctx.r11.s64 + -29240;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821bb018
	ctx.lr = 0x82CDF2DC;
	sub_821BB018(ctx, base);
	// addis r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 65536;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,-26944
	ctx.r3.s64 = ctx.r3.s64 + -26944;
	// bl 0x82cdb878
	ctx.lr = 0x82CDF2F4;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf30c
	if (cr6.eq) goto loc_82CDF30C;
	// lwz r11,32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32620);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x82cdf224
	if (!cr6.lt) goto loc_82CDF224;
loc_82CDF30C:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r28,32624
	ctx.r11.s64 = ctx.r28.s64 + 32624;
	// li r9,1
	ctx.r9.s64 = 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDF31C:
	// stbu r9,320(r11)
	ea = 320 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82cdf31c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDF31C;
	// li r10,8
	ctx.r10.s64 = 8;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// addi r11,r11,-27800
	ctx.r11.s64 = ctx.r11.s64 + -27800;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDF334:
	// stbu r9,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82cdf334
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDF334;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r11,r11,-27320
	ctx.r11.s64 = ctx.r11.s64 + -27320;
loc_82CDF34C:
	// stbu r9,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82cdf34c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDF34C;
	// li r10,2
	ctx.r10.s64 = 2;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// addi r11,r11,-27080
	ctx.r11.s64 = ctx.r11.s64 + -27080;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDF364:
	// stbu r9,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82cdf364
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDF364;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,38636
	ctx.r11.u64 = ctx.r11.u64 | 38636;
	// ori r10,r10,38652
	ctx.r10.u64 = ctx.r10.u64 | 38652;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// stbx r9,r28,r11
	PPC_STORE_U8(ctx.r28.u32 + ctx.r11.u32, ctx.r9.u8);
	// stbx r9,r28,r10
	PPC_STORE_U8(ctx.r28.u32 + ctx.r10.u32, ctx.r9.u8);
	// bl 0x821babe8
	ctx.lr = 0x82CDF394;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3A4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3B4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3C4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3F4;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdf448
	goto loc_82CDF448;
loc_82CDF3FC:
	// addi r3,r28,32408
	ctx.r3.s64 = ctx.r28.s64 + 32408;
	// bl 0x82cd15c0
	ctx.lr = 0x82CDF404;
	sub_82CD15C0(ctx, base);
loc_82CDF404:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDF414;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDF424;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDF434;
	sub_821BABE8(ctx, base);
loc_82CDF434:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDF444;
	sub_821BABE8(ctx, base);
loc_82CDF444:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDF448:
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF450"))) PPC_WEAK_FUNC(sub_82CDF450);
PPC_FUNC_IMPL(__imp__sub_82CDF450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDF458;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-20472
	ctx.r31.s64 = ctx.r31.s64 + -20472;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDF470;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf480
	if (!cr0.eq) goto loc_82CDF480;
loc_82CDF478:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdf51c
	goto loc_82CDF51C;
loc_82CDF480:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CDF488;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf478
	if (!cr0.eq) goto loc_82CDF478;
	// addis r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 65536;
	// addi r30,r30,-26736
	ctx.r30.s64 = ctx.r30.s64 + -26736;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd17d0
	ctx.lr = 0x82CDF4A0;
	sub_82CD17D0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd88e0
	ctx.lr = 0x82CDF4AC;
	sub_82CD88E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf4c4
	if (!cr6.eq) goto loc_82CDF4C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDF4C0;
	sub_82E10E90(ctx, base);
	// b 0x82cdf518
	goto loc_82CDF518;
loc_82CDF4C4:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF4E4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf4f4
	if (cr0.eq) goto loc_82CDF4F4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdf514
	goto loc_82CDF514;
loc_82CDF4F4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF504;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdf514
	if (!cr0.eq) goto loc_82CDF514;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDF514:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDF518:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDF51C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF524"))) PPC_WEAK_FUNC(sub_82CDF524);
PPC_FUNC_IMPL(__imp__sub_82CDF524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDF528"))) PPC_WEAK_FUNC(sub_82CDF528);
PPC_FUNC_IMPL(__imp__sub_82CDF528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDF530;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-14048
	ctx.r31.s64 = ctx.r31.s64 + -14048;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDF548;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf558
	if (!cr0.eq) goto loc_82CDF558;
loc_82CDF550:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdf5f4
	goto loc_82CDF5F4;
loc_82CDF558:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CDF560;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf550
	if (!cr0.eq) goto loc_82CDF550;
	// addis r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 65536;
	// addi r30,r30,-20312
	ctx.r30.s64 = ctx.r30.s64 + -20312;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd18b0
	ctx.lr = 0x82CDF578;
	sub_82CD18B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd8f10
	ctx.lr = 0x82CDF584;
	sub_82CD8F10(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf59c
	if (!cr6.eq) goto loc_82CDF59C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDF598;
	sub_82E10E90(ctx, base);
	// b 0x82cdf5f0
	goto loc_82CDF5F0;
loc_82CDF59C:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF5BC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf5cc
	if (cr0.eq) goto loc_82CDF5CC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdf5ec
	goto loc_82CDF5EC;
loc_82CDF5CC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF5DC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdf5ec
	if (!cr0.eq) goto loc_82CDF5EC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDF5EC:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDF5F0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDF5F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF5FC"))) PPC_WEAK_FUNC(sub_82CDF5FC);
PPC_FUNC_IMPL(__imp__sub_82CDF5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDF600"))) PPC_WEAK_FUNC(sub_82CDF600);
PPC_FUNC_IMPL(__imp__sub_82CDF600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDF608;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r30,21440
	ctx.r30.s64 = ctx.r30.s64 + 21440;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDF620;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf630
	if (!cr0.eq) goto loc_82CDF630;
loc_82CDF628:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdf708
	goto loc_82CDF708;
loc_82CDF630:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CDF638;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf628
	if (!cr0.eq) goto loc_82CDF628;
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// addi r29,r29,-13888
	ctx.r29.s64 = ctx.r29.s64 + -13888;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd19c0
	ctx.lr = 0x82CDF650;
	sub_82CD19C0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r28,4
	ctx.r28.s64 = 4;
	// stb r27,5360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5360, ctx.r27.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r28,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd9578
	ctx.lr = 0x82CDF66C;
	sub_82CD9578(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf68c
	if (!cr6.eq) goto loc_82CDF68C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b08
	ctx.lr = 0x82CDF680;
	sub_82CC1B08(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDF688;
	sub_82E10E90(ctx, base);
	// b 0x82cdf704
	goto loc_82CDF704;
loc_82CDF68C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// addi r5,r10,32632
	ctx.r5.s64 = ctx.r10.s64 + 32632;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF6A8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf6b8
	if (cr0.eq) goto loc_82CDF6B8;
	// stw r28,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r28.u32);
	// b 0x82cdf704
	goto loc_82CDF704;
loc_82CDF6B8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,11344
	ctx.r5.s64 = ctx.r11.s64 + 11344;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF6CC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf6dc
	if (cr0.eq) goto loc_82CDF6DC;
	// stw r27,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r27.u32);
	// b 0x82cdf704
	goto loc_82CDF704;
loc_82CDF6DC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,24148
	ctx.r5.s64 = ctx.r11.s64 + 24148;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF6F0;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r11.u32);
loc_82CDF704:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDF708:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF710"))) PPC_WEAK_FUNC(sub_82CDF710);
PPC_FUNC_IMPL(__imp__sub_82CDF710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDF718;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,5992
	ctx.r31.s64 = ctx.r31.s64 + 5992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDF730;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf740
	if (!cr0.eq) goto loc_82CDF740;
loc_82CDF738:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdf7dc
	goto loc_82CDF7DC;
loc_82CDF740:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CDF748;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf738
	if (!cr0.eq) goto loc_82CDF738;
	// addis r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 65536;
	// addi r30,r30,21600
	ctx.r30.s64 = ctx.r30.s64 + 21600;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1af0
	ctx.lr = 0x82CDF760;
	sub_82CD1AF0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd9ea0
	ctx.lr = 0x82CDF76C;
	sub_82CD9EA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf784
	if (!cr6.eq) goto loc_82CDF784;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDF780;
	sub_82E10E90(ctx, base);
	// b 0x82cdf7d8
	goto loc_82CDF7D8;
loc_82CDF784:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF7A4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf7b4
	if (cr0.eq) goto loc_82CDF7B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdf7d4
	goto loc_82CDF7D4;
loc_82CDF7B4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF7C4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdf7d4
	if (!cr0.eq) goto loc_82CDF7D4;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDF7D4:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDF7D8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDF7DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF7E4"))) PPC_WEAK_FUNC(sub_82CDF7E4);
PPC_FUNC_IMPL(__imp__sub_82CDF7E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDF7E8"))) PPC_WEAK_FUNC(sub_82CDF7E8);
PPC_FUNC_IMPL(__imp__sub_82CDF7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82CDF7F0;
	__savegprlr_19(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdfd14
	if (cr6.eq) goto loc_82CDFD14;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDF80C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdfd14
	if (cr6.eq) goto loc_82CDFD14;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r20,r11,-2320
	ctx.r20.s64 = ctx.r11.s64 + -2320;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDF82C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDF838;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdfd04
	if (cr6.eq) goto loc_82CDFD04;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDF84C;
	sub_821B0058(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdf878
	if (cr0.eq) goto loc_82CDF878;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf86c
	if (!cr6.lt) goto loc_82CDF86C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDF86C:
	// bl 0x82922260
	ctx.lr = 0x82CDF870;
	sub_82922260(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82cdf87c
	goto loc_82CDF87C;
loc_82CDF878:
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
loc_82CDF87C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cdfd04
	if (cr6.eq) goto loc_82CDFD04;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29120
	ctx.r5.s64 = ctx.r11.s64 + -29120;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDF8A0;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfcf4
	if (!cr6.eq) goto loc_82CDFCF4;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdfcf4
	if (cr6.lt) goto loc_82CDFCF4;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bgt cr6,0x82cdfcf4
	if (cr6.gt) goto loc_82CDFCF4;
	// sth r28,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r28.u16);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-32264
	ctx.r5.s64 = ctx.r11.s64 + -32264;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922630
	ctx.lr = 0x82CDF8DC;
	sub_82922630(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfcf4
	if (!cr6.eq) goto loc_82CDFCF4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lhz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r5,r11,-29868
	ctx.r5.s64 = ctx.r11.s64 + -29868;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82d23e18
	ctx.lr = 0x82CDF900;
	sub_82D23E18(ctx, base);
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cdf930
	if (!cr6.eq) goto loc_82CDF930;
loc_82CDF910:
	// bl 0x82922350
	ctx.lr = 0x82CDF914;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDF91C;
	sub_821B0060(ctx, base);
loc_82CDF91C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDF92C;
	sub_821BABE8(ctx, base);
	// b 0x82cdfd04
	goto loc_82CDFD04;
loc_82CDF930:
	// sth r28,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r28.u16);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29128
	ctx.r5.s64 = ctx.r11.s64 + -29128;
	// addi r4,r1,82
	ctx.r4.s64 = ctx.r1.s64 + 82;
	// bl 0x82922630
	ctx.lr = 0x82CDF948;
	sub_82922630(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf95c
	if (cr6.eq) goto loc_82CDF95C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82cdf910
	goto loc_82CDF910;
loc_82CDF95C:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// li r21,1
	ctx.r21.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cdfb6c
	if (!cr6.gt) goto loc_82CDFB6C;
	// addis r31,r19,2
	ctx.r31.s64 = ctx.r19.s64 + 131072;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// addi r31,r31,6972
	ctx.r31.s64 = ctx.r31.s64 + 6972;
	// addi r22,r11,-29264
	ctx.r22.s64 = ctx.r11.s64 + -29264;
	// addi r23,r10,-29272
	ctx.r23.s64 = ctx.r10.s64 + -29272;
	// addi r26,r9,-32152
	ctx.r26.s64 = ctx.r9.s64 + -32152;
	// addi r25,r8,11848
	ctx.r25.s64 = ctx.r8.s64 + 11848;
	// addi r24,r7,-29148
	ctx.r24.s64 = ctx.r7.s64 + -29148;
loc_82CDF9A0:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDF9AC;
	sub_821BA028(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDF9C0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfc04
	if (!cr6.eq) goto loc_82CDFC04;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdfc04
	if (cr6.eq) goto loc_82CDFC04;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDF9E0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdfa08
	if (cr0.eq) goto loc_82CDFA08;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf9fc
	if (!cr6.lt) goto loc_82CDF9FC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDF9FC:
	// bl 0x82922260
	ctx.lr = 0x82CDFA00;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82cdfa0c
	goto loc_82CDFA0C;
loc_82CDFA08:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82CDFA0C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cdfc04
	if (cr6.eq) goto loc_82CDFC04;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CDFA20;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r31,-680
	ctx.r9.s64 = ctx.r31.s64 + -680;
	// stw r25,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r25.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// addi r11,r1,252
	ctx.r11.s64 = ctx.r1.s64 + 252;
	// stw r9,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r9.u32);
	// stw r8,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r8.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// stw r26,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r26.u32);
	// addi r8,r1,260
	ctx.r8.s64 = ctx.r1.s64 + 260;
	// stw r10,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r10.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// stw r28,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r28.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r28.u32);
	// stw r28,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r28.u32);
	// stw r28,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r28.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDFA80;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdfc34
	if (cr0.eq) goto loc_82CDFC34;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdfa9c
	if (!cr6.lt) goto loc_82CDFA9C;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CDFA9C:
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82391160
	ctx.lr = 0x82CDFAA4;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdfc60
	if (cr6.eq) goto loc_82CDFC60;
	// stw r3,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r3.u32);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CDFABC;
	sub_821BA028(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,-676
	ctx.r3.s64 = ctx.r31.s64 + -676;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDFACC;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdfc74
	if (cr0.eq) goto loc_82CDFC74;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CDFAE0;
	sub_821BA028(ctx, base);
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,-340
	ctx.r3.s64 = ctx.r31.s64 + -340;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDFAF0;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdfcb4
	if (cr0.eq) goto loc_82CDFCB4;
	// stb r28,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r28.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r28.u8);
	// stb r21,-348(r31)
	PPC_STORE_U8(ctx.r31.u32 + -348, ctx.r21.u8);
	// stb r21,-12(r31)
	PPC_STORE_U8(ctx.r31.u32 + -12, ctx.r21.u8);
	// stb r21,-684(r31)
	PPC_STORE_U8(ctx.r31.u32 + -684, ctx.r21.u8);
	// bl 0x82922350
	ctx.lr = 0x82CDFB14;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFB1C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDFB2C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDFB3C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDFB4C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDFB5C;
	sub_821BABE8(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r31,r31,696
	ctx.r31.s64 = ctx.r31.s64 + 696;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdf9a0
	if (cr6.lt) goto loc_82CDF9A0;
loc_82CDFB6C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFB74;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFB7C;
	sub_821B0060(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// ori r11,r11,6128
	ctx.r11.u64 = ctx.r11.u64 | 6128;
	// lwz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// sthx r10,r19,r11
	PPC_STORE_U16(ctx.r19.u32 + ctx.r11.u32, ctx.r10.u16);
	// bge cr6,0x82cdfba0
	if (!cr6.lt) goto loc_82CDFBA0;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDFBA0:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r3,6130
	ctx.r3.s64 = ctx.r3.s64 + 6130;
	// bl 0x82a11f80
	ctx.lr = 0x82CDFBB0;
	sub_82A11F80(ctx, base);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// ori r9,r9,20208
	ctx.r9.u64 = ctx.r9.u64 | 20208;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,6280
	ctx.r11.u64 = ctx.r11.u64 | 6280;
	// ori r10,r10,6284
	ctx.r10.u64 = ctx.r10.u64 | 6284;
	// li r5,0
	ctx.r5.s64 = 0;
	// stbx r21,r19,r9
	PPC_STORE_U8(ctx.r19.u32 + ctx.r9.u32, ctx.r21.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stwx r8,r19,r10
	PPC_STORE_U32(ctx.r19.u32 + ctx.r10.u32, ctx.r8.u32);
	// lhz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// stwx r9,r19,r11
	PPC_STORE_U32(ctx.r19.u32 + ctx.r11.u32, ctx.r9.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CDFBEC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDFBFC;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdfd18
	goto loc_82CDFD18;
loc_82CDFC04:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CDFC10;
	sub_82CD1340(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC18;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFC20;
	sub_821B0060(ctx, base);
loc_82CDFC20:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDFC30;
	sub_821BABE8(ctx, base);
	// b 0x82cdf91c
	goto loc_82CDF91C;
loc_82CDFC34:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CDFC40;
	sub_82CD1340(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC48;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFC50;
	sub_821B0060(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC58;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFC60;
	sub_821B0060(ctx, base);
loc_82CDFC60:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDFC70;
	sub_821BABE8(ctx, base);
	// b 0x82cdfc20
	goto loc_82CDFC20;
loc_82CDFC74:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CDFC80;
	sub_82CD1340(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC88;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFC90;
	sub_821B0060(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC98;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFCA0;
	sub_821B0060(ctx, base);
loc_82CDFCA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDFCB0;
	sub_821BABE8(ctx, base);
	// b 0x82cdfc60
	goto loc_82CDFC60;
loc_82CDFCB4:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CDFCC0;
	sub_82CD1340(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFCC8;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFCD0;
	sub_821B0060(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFCD8;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFCE0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDFCF0;
	sub_821BABE8(ctx, base);
	// b 0x82cdfca0
	goto loc_82CDFCA0;
loc_82CDFCF4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFCFC;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFD04;
	sub_821B0060(ctx, base);
loc_82CDFD04:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDFD14;
	sub_821BABE8(ctx, base);
loc_82CDFD14:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDFD18:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDFD20"))) PPC_WEAK_FUNC(sub_82CDFD20);
PPC_FUNC_IMPL(__imp__sub_82CDFD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDFD28;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,22040
	ctx.r31.s64 = ctx.r31.s64 + 22040;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDFD40;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdfd54
	if (!cr0.eq) goto loc_82CDFD54;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDFD4C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CDFD54:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDFD64;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-19580
	ctx.r5.s64 = ctx.r11.s64 + -19580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb64d8
	ctx.lr = 0x82CDFD78;
	sub_82CB64D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfdb4
	if (!cr6.eq) goto loc_82CDFDB4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// ld r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x82391368
	ctx.lr = 0x82CDFD90;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cdfdb4
	if (!cr0.eq) goto loc_82CDFDB4;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CDFD9C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDFDAC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cdfd4c
	goto loc_82CDFD4C;
loc_82CDFDB4:
	// addis r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 131072;
	// addi r30,r30,20352
	ctx.r30.s64 = ctx.r30.s64 + 20352;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1168
	ctx.lr = 0x82CDFDC4;
	sub_82CD1168(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cda748
	ctx.lr = 0x82CDFDD0;
	sub_82CDA748(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfde8
	if (!cr6.eq) goto loc_82CDFDE8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDFDE4;
	sub_82E10E90(ctx, base);
	// b 0x82cdfe3c
	goto loc_82CDFE3C;
loc_82CDFDE8:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDFE08;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdfe18
	if (cr0.eq) goto loc_82CDFE18;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdfe38
	goto loc_82CDFE38;
loc_82CDFE18:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDFE28;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdfe38
	if (!cr0.eq) goto loc_82CDFE38;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDFE38:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDFE3C:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cdfd9c
	goto loc_82CDFD9C;
}

__attribute__((alias("__imp__sub_82CDFE44"))) PPC_WEAK_FUNC(sub_82CDFE44);
PPC_FUNC_IMPL(__imp__sub_82CDFE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDFE48"))) PPC_WEAK_FUNC(sub_82CDFE48);
PPC_FUNC_IMPL(__imp__sub_82CDFE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82CDFE50;
	__savegprlr_20(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce020c
	if (cr6.eq) goto loc_82CE020C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDFE6C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ce020c
	if (cr6.eq) goto loc_82CE020C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r21,r11,-2320
	ctx.r21.s64 = ctx.r11.s64 + -2320;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDFE8C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDFE98;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce01fc
	if (cr6.eq) goto loc_82CE01FC;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDFEAC;
	sub_821B0058(ctx, base);
	// li r22,0
	ctx.r22.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdfed8
	if (cr0.eq) goto loc_82CDFED8;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdfecc
	if (!cr6.lt) goto loc_82CDFECC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDFECC:
	// bl 0x82922260
	ctx.lr = 0x82CDFED0;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cdfedc
	goto loc_82CDFEDC;
loc_82CDFED8:
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
loc_82CDFEDC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ce01fc
	if (cr6.eq) goto loc_82CE01FC;
	// stw r22,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r22.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29088
	ctx.r5.s64 = ctx.r11.s64 + -29088;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDFF00;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce01ec
	if (!cr6.eq) goto loc_82CE01EC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82ce01ec
	if (cr6.lt) goto loc_82CE01EC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82ce01ec
	if (cr6.gt) goto loc_82CE01EC;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDFF2C;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,204
	ctx.r10.s64 = ctx.r1.s64 + 204;
	// addi r11,r11,-31836
	ctx.r11.s64 = ctx.r11.s64 + -31836;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r11,r1,212
	ctx.r11.s64 = ctx.r1.s64 + 212;
	// stw r9,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r9.u32);
	// stw r8,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r8.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stw r22,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r22.u32);
	// stw r22,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r22.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r22,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r22.u32);
	// stw r22,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r22.u32);
	// stw r22,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r22.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDFF70;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdffa8
	if (!cr0.eq) goto loc_82CDFFA8;
loc_82CDFF78:
	// addis r3,r20,2
	ctx.r3.s64 = ctx.r20.s64 + 131072;
	// addi r3,r3,22184
	ctx.r3.s64 = ctx.r3.s64 + 22184;
loc_82CDFF80:
	// bl 0x82cd1c48
	ctx.lr = 0x82CDFF84;
	sub_82CD1C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFF8C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFF94;
	sub_821B0060(ctx, base);
loc_82CDFF94:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDFFA4;
	sub_821BABE8(ctx, base);
	// b 0x82ce01fc
	goto loc_82CE01FC;
loc_82CDFFA8:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdffbc
	if (!cr6.lt) goto loc_82CDFFBC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDFFBC:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82391160
	ctx.lr = 0x82CDFFC4;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdff78
	if (cr6.eq) goto loc_82CDFF78;
	// addis r23,r20,2
	ctx.r23.s64 = ctx.r20.s64 + 131072;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r23,r23,22184
	ctx.r23.s64 = ctx.r23.s64 + 22184;
	// stw r3,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r3.u32);
	// blt cr6,0x82ce01e4
	if (cr6.lt) goto loc_82CE01E4;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bge cr6,0x82ce01e4
	if (!cr6.lt) goto loc_82CE01E4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82ce010c
	if (!cr6.gt) goto loc_82CE010C;
	// addis r30,r20,2
	ctx.r30.s64 = ctx.r20.s64 + 131072;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r30,r30,23209
	ctx.r30.s64 = ctx.r30.s64 + 23209;
	// addi r24,r11,-29264
	ctx.r24.s64 = ctx.r11.s64 + -29264;
	// addi r25,r10,-29272
	ctx.r25.s64 = ctx.r10.s64 + -29272;
	// addi r26,r9,-29100
	ctx.r26.s64 = ctx.r9.s64 + -29100;
loc_82CE001C:
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CE0028;
	sub_821BA028(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CE003C;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0160
	if (!cr6.eq) goto loc_82CE0160;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce0160
	if (cr6.eq) goto loc_82CE0160;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821ba028
	ctx.lr = 0x82CE0060;
	sub_821BA028(ctx, base);
	// addi r29,r30,-505
	ctx.r29.s64 = ctx.r30.s64 + -505;
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r29,-504
	ctx.r3.s64 = ctx.r29.s64 + -504;
	// bl 0x82cdbbd0
	ctx.lr = 0x82CE0074;
	sub_82CDBBD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce018c
	if (cr0.eq) goto loc_82CE018C;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CE0088;
	sub_821BA028(ctx, base);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cdbbd0
	ctx.lr = 0x82CE0098;
	sub_82CDBBD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce01b8
	if (cr0.eq) goto loc_82CE01B8;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// stb r28,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r28.u8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ce00b8
	if (!cr6.eq) goto loc_82CE00B8;
	// stb r28,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r28.u8);
	// b 0x82ce00bc
	goto loc_82CE00BC;
loc_82CE00B8:
	// stb r22,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r22.u8);
loc_82CE00BC:
	// stb r28,-509(r30)
	PPC_STORE_U8(ctx.r30.u32 + -509, ctx.r28.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r28,-5(r30)
	PPC_STORE_U8(ctx.r30.u32 + -5, ctx.r28.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r28,-1(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1, ctx.r28.u8);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CE00D8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CE00E8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE00F8;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r30,r30,1016
	ctx.r30.s64 = ctx.r30.s64 + 1016;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ce001c
	if (cr6.lt) goto loc_82CE001C;
loc_82CE010C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0114;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE011C;
	sub_821B0060(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r10,22192
	ctx.r10.u64 = ctx.r10.u64 | 22192;
	// ori r11,r11,22188
	ctx.r11.u64 = ctx.r11.u64 | 22188;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stbx r28,r20,r10
	PPC_STORE_U8(ctx.r20.u32 + ctx.r10.u32, ctx.r28.u8);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stwx r10,r20,r11
	PPC_STORE_U32(ctx.r20.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CE0148;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE0158;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce0210
	goto loc_82CE0210;
loc_82CE0160:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82cd1c48
	ctx.lr = 0x82CE0168;
	sub_82CD1C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0170;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE0178;
	sub_821B0060(ctx, base);
loc_82CE0178:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE0188;
	sub_821BABE8(ctx, base);
	// b 0x82cdff94
	goto loc_82CDFF94;
loc_82CE018C:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82cd1c48
	ctx.lr = 0x82CE0194;
	sub_82CD1C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE019C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE01A4;
	sub_821B0060(ctx, base);
loc_82CE01A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CE01B4;
	sub_821BABE8(ctx, base);
	// b 0x82ce0178
	goto loc_82CE0178;
loc_82CE01B8:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82cd1c48
	ctx.lr = 0x82CE01C0;
	sub_82CD1C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE01C8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE01D0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CE01E0;
	sub_821BABE8(ctx, base);
	// b 0x82ce01a4
	goto loc_82CE01A4;
loc_82CE01E4:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// b 0x82cdff80
	goto loc_82CDFF80;
loc_82CE01EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE01F4;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE01FC;
	sub_821B0060(ctx, base);
loc_82CE01FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE020C;
	sub_821BABE8(ctx, base);
loc_82CE020C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE0210:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0218"))) PPC_WEAK_FUNC(sub_82CE0218);
PPC_FUNC_IMPL(__imp__sub_82CE0218) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CE0220;
	__savegprlr_14(ctx, base);
	// stwu r1,-880(r1)
	ea = -880 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce0b40
	if (cr6.eq) goto loc_82CE0B40;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CE023C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ce0b40
	if (cr6.eq) goto loc_82CE0B40;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r20,r11,-2320
	ctx.r20.s64 = ctx.r11.s64 + -2320;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CE025C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CE0268;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce0b30
	if (cr6.eq) goto loc_82CE0B30;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CE027C;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce02a8
	if (cr0.eq) goto loc_82CE02A8;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce029c
	if (!cr6.lt) goto loc_82CE029C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CE029C:
	// bl 0x82922260
	ctx.lr = 0x82CE02A0;
	sub_82922260(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// b 0x82ce02ac
	goto loc_82CE02AC;
loc_82CE02A8:
	// mr r22,r31
	ctx.r22.u64 = ctx.r31.u64;
loc_82CE02AC:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82ce0b30
	if (cr6.eq) goto loc_82CE0B30;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29164
	ctx.r5.s64 = ctx.r11.s64 + -29164;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922520
	ctx.lr = 0x82CE02D0;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0b20
	if (!cr6.eq) goto loc_82CE0B20;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82ce0b20
	if (cr6.lt) goto loc_82CE0B20;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bgt cr6,0x82ce0b20
	if (cr6.gt) goto loc_82CE0B20;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CE02FC;
	sub_821BA028(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CE0308;
	sub_821BA028(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821ba028
	ctx.lr = 0x82CE0314;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,428
	ctx.r10.s64 = ctx.r1.s64 + 428;
	// addi r11,r11,-30592
	ctx.r11.s64 = ctx.r11.s64 + -30592;
	// li r16,9
	ctx.r16.s64 = 9;
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r16,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r16.u32);
	// stw r9,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r9.u32);
	// addi r11,r1,444
	ctx.r11.s64 = ctx.r1.s64 + 444;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// addi r9,r8,-29840
	ctx.r9.s64 = ctx.r8.s64 + -29840;
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// stw r9,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r9.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r10,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r10.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r16,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r16.u32);
	// addi r10,r1,476
	ctx.r10.s64 = ctx.r1.s64 + 476;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// addi r11,r8,-29036
	ctx.r11.s64 = ctx.r8.s64 + -29036;
	// addi r9,r9,-29048
	ctx.r9.s64 = ctx.r9.s64 + -29048;
	// addis r8,r18,2
	ctx.r8.s64 = ctx.r18.s64 + 131072;
	// stw r11,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r11.u32);
	// stw r9,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r9.u32);
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// addi r8,r8,30776
	ctx.r8.s64 = ctx.r8.s64 + 30776;
	// stw r16,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r16.u32);
	// li r21,4
	ctx.r21.s64 = 4;
	// stw r11,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r11.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r8,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r8.u32);
	// stw r21,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r21.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r21,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r21.u32);
	// addi r11,r9,-29060
	ctx.r11.s64 = ctx.r9.s64 + -29060;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r11,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r11.u32);
	// addi r10,r8,-29072
	ctx.r10.s64 = ctx.r8.s64 + -29072;
	// addis r30,r18,2
	ctx.r30.s64 = ctx.r18.s64 + 131072;
	// stw r21,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r21.u32);
	// addis r11,r18,2
	ctx.r11.s64 = ctx.r18.s64 + 131072;
	// stw r10,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r10.u32);
	// addi r7,r1,516
	ctx.r7.s64 = ctx.r1.s64 + 516;
	// stw r21,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r21.u32);
	// addi r11,r11,30784
	ctx.r11.s64 = ctx.r11.s64 + 30784;
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r11.u32);
	// addi r30,r30,30788
	ctx.r30.s64 = ctx.r30.s64 + 30788;
	// stw r10,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r10.u32);
	// stw r9,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r9.u32);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r30,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r30.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r31,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r31.u32);
	// stw r31,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r31.u32);
	// stw r31,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CE0404;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce045c
	if (!cr0.eq) goto loc_82CE045C;
	// addis r3,r18,2
	ctx.r3.s64 = ctx.r18.s64 + 131072;
	// addi r3,r3,30464
	ctx.r3.s64 = ctx.r3.s64 + 30464;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE0418;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0420;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE0428;
	sub_821B0060(ctx, base);
loc_82CE0428:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CE0438;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CE0448;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CE0458;
	sub_821BABE8(ctx, base);
	// b 0x82ce0b30
	goto loc_82CE0B30;
loc_82CE045C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lhz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r5,r11,-29868
	ctx.r5.s64 = ctx.r11.s64 + -29868;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r5,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r5.u32);
	// bl 0x82d23e18
	ctx.lr = 0x82CE0478;
	sub_82D23E18(ctx, base);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce04b4
	if (!cr6.eq) goto loc_82CE04B4;
	// addis r3,r18,2
	ctx.r3.s64 = ctx.r18.s64 + 131072;
	// addi r3,r3,30464
	ctx.r3.s64 = ctx.r3.s64 + 30464;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE0490;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0498;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE04A0;
	sub_821B0060(ctx, base);
loc_82CE04A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CE04B0;
	sub_821BABE8(ctx, base);
	// b 0x82ce0428
	goto loc_82CE0428;
loc_82CE04B4:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CE04C0;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,636
	ctx.r10.s64 = ctx.r1.s64 + 636;
	// stw r16,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r16.u32);
	// addi r11,r11,-30612
	ctx.r11.s64 = ctx.r11.s64 + -30612;
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// addi r8,r1,644
	ctx.r8.s64 = ctx.r1.s64 + 644;
	// stw r11,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r11.u32);
	// stw r9,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r9.u32);
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r31.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CE0500;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ori r30,r10,30674
	ctx.r30.u64 = ctx.r10.u64 | 30674;
	// bne cr6,0x82ce0540
	if (!cr6.eq) goto loc_82CE0540;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce0540
	if (cr6.eq) goto loc_82CE0540;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce0534
	if (!cr6.lt) goto loc_82CE0534;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CE0534:
	// li r5,101
	ctx.r5.s64 = 101;
	// add r3,r18,r30
	ctx.r3.u64 = ctx.r18.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CE0540;
	sub_82A11F80(ctx, base);
loc_82CE0540:
	// lwz r11,276(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lwz r4,256(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce0554
	if (!cr6.lt) goto loc_82CE0554;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
loc_82CE0554:
	// addis r15,r18,2
	ctx.r15.s64 = ctx.r18.s64 + 131072;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r15,r15,30464
	ctx.r15.s64 = ctx.r15.s64 + 30464;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CE0568;
	sub_82A11F80(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce057c
	if (!cr6.lt) goto loc_82CE057C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CE057C:
	// addis r3,r18,2
	ctx.r3.s64 = ctx.r18.s64 + 131072;
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r3,30790
	ctx.r3.s64 = ctx.r3.s64 + 30790;
	// bl 0x82a11f80
	ctx.lr = 0x82CE058C;
	sub_82A11F80(ctx, base);
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce05b8
	if (cr6.eq) goto loc_82CE05B8;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce05ac
	if (!cr6.lt) goto loc_82CE05AC;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CE05AC:
	// li r5,101
	ctx.r5.s64 = 101;
	// add r3,r18,r30
	ctx.r3.u64 = ctx.r18.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CE05B8;
	sub_82A11F80(ctx, base);
loc_82CE05B8:
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce05cc
	if (!cr6.lt) goto loc_82CE05CC;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CE05CC:
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82391160
	ctx.lr = 0x82CE05D4;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82ce0608
	if (!cr6.eq) goto loc_82CE0608;
loc_82CE05DC:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE05E4;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE05EC;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE05F4;
	sub_821B0060(ctx, base);
loc_82CE05F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE0604;
	sub_821BABE8(ctx, base);
	// b 0x82ce04a0
	goto loc_82CE04A0;
loc_82CE0608:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,244(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// ori r11,r11,30568
	ctx.r11.u64 = ctx.r11.u64 | 30568;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stwx r3,r18,r11
	PPC_STORE_U32(ctx.r18.u32 + ctx.r11.u32, ctx.r3.u32);
	// bge cr6,0x82ce0628
	if (!cr6.lt) goto loc_82CE0628;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CE0628:
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82391160
	ctx.lr = 0x82CE0630;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ce05dc
	if (cr6.eq) goto loc_82CE05DC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r14,1
	ctx.r14.s64 = 1;
	// ori r11,r11,30780
	ctx.r11.u64 = ctx.r11.u64 | 30780;
	// mr r17,r31
	ctx.r17.u64 = ctx.r31.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stwx r3,r18,r11
	PPC_STORE_U32(ctx.r18.u32 + ctx.r11.u32, ctx.r3.u32);
	// ble cr6,0x82ce08c4
	if (!cr6.gt) goto loc_82CE08C4;
	// addis r30,r18,2
	ctx.r30.s64 = ctx.r18.s64 + 131072;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// addi r30,r30,31216
	ctx.r30.s64 = ctx.r30.s64 + 31216;
	// addi r27,r11,-19580
	ctx.r27.s64 = ctx.r11.s64 + -19580;
	// addi r26,r10,13468
	ctx.r26.s64 = ctx.r10.s64 + 13468;
	// addi r25,r9,-32264
	ctx.r25.s64 = ctx.r9.s64 + -32264;
	// addi r24,r8,-29412
	ctx.r24.s64 = ctx.r8.s64 + -29412;
	// addi r23,r7,-19992
	ctx.r23.s64 = ctx.r7.s64 + -19992;
	// addi r19,r6,-29176
	ctx.r19.s64 = ctx.r6.s64 + -29176;
loc_82CE0690:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CE069C;
	sub_821BA028(ctx, base);
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922470
	ctx.lr = 0x82CE06B0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce09b8
	if (!cr6.eq) goto loc_82CE09B8;
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce09b8
	if (cr6.eq) goto loc_82CE09B8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CE06D0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce06f8
	if (cr0.eq) goto loc_82CE06F8;
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce06ec
	if (!cr6.lt) goto loc_82CE06EC;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82CE06EC:
	// bl 0x82922260
	ctx.lr = 0x82CE06F0;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82ce06fc
	goto loc_82CE06FC;
loc_82CE06F8:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82CE06FC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82ce09b8
	if (cr6.eq) goto loc_82CE09B8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CE0710;
	sub_821BA028(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821ba028
	ctx.lr = 0x82CE071C;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r30,-112
	ctx.r9.s64 = ctx.r30.s64 + -112;
	// stw r23,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r23.u32);
	// stw r10,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r10.u32);
	// addi r11,r1,588
	ctx.r11.s64 = ctx.r1.s64 + 588;
	// stw r9,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r9.u32);
	// addi r8,r30,-272
	ctx.r8.s64 = ctx.r30.s64 + -272;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r24,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r24.u32);
	// addi r9,r1,384
	ctx.r9.s64 = ctx.r1.s64 + 384;
	// stw r8,552(r1)
	PPC_STORE_U32(ctx.r1.u32 + 552, ctx.r8.u32);
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r10,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r10.u32);
	// addi r28,r30,-268
	ctx.r28.s64 = ctx.r30.s64 + -268;
	// stw r25,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r25.u32);
	// addi r6,r1,612
	ctx.r6.s64 = ctx.r1.s64 + 612;
	// stw r21,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r21.u32);
	// stw r21,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, ctx.r21.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r21,556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 556, ctx.r21.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r28,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r28.u32);
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// stw r7,572(r1)
	PPC_STORE_U32(ctx.r1.u32 + 572, ctx.r7.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r26,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r26.u32);
	// stw r16,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r16.u32);
	// stw r9,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r9.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r27,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r27.u32);
	// stw r8,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r8.u32);
	// stw r30,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r30.u32);
	// stw r10,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r10.u32);
	// stw r31,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r31.u32);
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r31,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r31.u32);
	// stw r31,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CE07B4;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce09e4
	if (cr0.eq) goto loc_82CE09E4;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// ld r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// bl 0x82cd3390
	ctx.lr = 0x82CE07C8;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce09e4
	if (cr0.eq) goto loc_82CE09E4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,316(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// lhz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// bl 0x82d23e18
	ctx.lr = 0x82CE07E4;
	sub_82D23E18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ff4e8
	ctx.lr = 0x82CE07F0;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x821babe8
	ctx.lr = 0x82CE0800;
	sub_821BABE8(ctx, base);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce09e4
	if (cr6.eq) goto loc_82CE09E4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0814;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE081C;
	sub_821B0060(ctx, base);
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r4,352(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce0830
	if (!cr6.lt) goto loc_82CE0830;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
loc_82CE0830:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,-108
	ctx.r3.s64 = ctx.r30.s64 + -108;
	// bl 0x82a11f80
	ctx.lr = 0x82CE083C;
	sub_82A11F80(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce0850
	if (!cr6.lt) goto loc_82CE0850;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CE0850:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r30,-266
	ctx.r3.s64 = ctx.r30.s64 + -266;
	// bl 0x82a11f80
	ctx.lr = 0x82CE085C;
	sub_82A11F80(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x8221ef40
	ctx.lr = 0x82CE0868;
	sub_8221EF40(ctx, base);
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// bl 0x82cc2058
	ctx.lr = 0x82CE0870;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0a30
	if (!cr6.eq) goto loc_82CE0A30;
	// stb r14,32(r30)
	PPC_STORE_U8(ctx.r30.u32 + 32, ctx.r14.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CE0890;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CE08A0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CE08B0;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r30,r30,312
	ctx.r30.s64 = ctx.r30.s64 + 312;
	// cmpw cr6,r17,r11
	cr6.compare<int32_t>(ctx.r17.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ce0690
	if (cr6.lt) goto loc_82CE0690;
loc_82CE08C4:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE08CC;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE08D4;
	sub_821B0060(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,-29192
	ctx.r4.s64 = ctx.r11.s64 + -29192;
	// bl 0x821ba028
	ctx.lr = 0x82CE08E4;
	sub_821BA028(ctx, base);
	// addis r3,r18,3
	ctx.r3.s64 = ctx.r18.s64 + 196608;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,-29600
	ctx.r3.s64 = ctx.r3.s64 + -29600;
	// bl 0x82cdb878
	ctx.lr = 0x82CE08FC;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce09d4
	if (!cr6.eq) goto loc_82CE09D4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29208
	ctx.r4.s64 = ctx.r11.s64 + -29208;
	// bl 0x821bb018
	ctx.lr = 0x82CE091C;
	sub_821BB018(ctx, base);
	// addis r3,r18,3
	ctx.r3.s64 = ctx.r18.s64 + 196608;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,-29120
	ctx.r3.s64 = ctx.r3.s64 + -29120;
	// bl 0x82cdb878
	ctx.lr = 0x82CE0934;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce09d4
	if (!cr6.eq) goto loc_82CE09D4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29224
	ctx.r4.s64 = ctx.r11.s64 + -29224;
	// bl 0x821bb018
	ctx.lr = 0x82CE0954;
	sub_821BB018(ctx, base);
	// addis r3,r18,3
	ctx.r3.s64 = ctx.r18.s64 + 196608;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,-28880
	ctx.r3.s64 = ctx.r3.s64 + -28880;
	// bl 0x82cdb878
	ctx.lr = 0x82CE096C;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce09d4
	if (!cr6.eq) goto loc_82CE09D4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29240
	ctx.r4.s64 = ctx.r11.s64 + -29240;
	// bl 0x821bb018
	ctx.lr = 0x82CE098C;
	sub_821BB018(ctx, base);
	// addis r3,r18,3
	ctx.r3.s64 = ctx.r18.s64 + 196608;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,-28760
	ctx.r3.s64 = ctx.r3.s64 + -28760;
	// bl 0x82cdb878
	ctx.lr = 0x82CE09A4;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ce0a48
	if (cr6.eq) goto loc_82CE0A48;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// b 0x82ce09d4
	goto loc_82CE09D4;
loc_82CE09B8:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE09C0;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE09C8;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE09D0;
	sub_821B0060(ctx, base);
loc_82CE09D0:
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
loc_82CE09D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CE09E0;
	sub_821BABE8(ctx, base);
	// b 0x82ce05f4
	goto loc_82CE05F4;
loc_82CE09E4:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE09EC;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE09F4;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE09FC;
	sub_821B0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0A04;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82CE0A08:
	// bl 0x821b0060
	ctx.lr = 0x82CE0A0C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CE0A1C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CE0A2C;
	sub_821BABE8(ctx, base);
	// b 0x82ce09d0
	goto loc_82CE09D0;
loc_82CE0A30:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE0A38;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0A40;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x82ce0a08
	goto loc_82CE0A08;
loc_82CE0A48:
	// li r10,8
	ctx.r10.s64 = 8;
	// addis r11,r18,3
	ctx.r11.s64 = ctx.r18.s64 + 196608;
	// addi r11,r11,-29616
	ctx.r11.s64 = ctx.r11.s64 + -29616;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CE0A58:
	// stbu r14,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r14.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82ce0a58
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CE0A58;
	// addis r11,r18,3
	ctx.r11.s64 = ctx.r18.s64 + 196608;
	// mtctr r21
	ctr.u64 = ctx.r21.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// addi r11,r11,-29136
	ctx.r11.s64 = ctx.r11.s64 + -29136;
loc_82CE0A70:
	// stbu r14,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r14.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82ce0a70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CE0A70;
	// li r10,2
	ctx.r10.s64 = 2;
	// addis r11,r18,3
	ctx.r11.s64 = ctx.r18.s64 + 196608;
	// addi r11,r11,-28896
	ctx.r11.s64 = ctx.r11.s64 + -28896;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CE0A88:
	// stbu r14,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r14.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82ce0a88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CE0A88;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,36820
	ctx.r11.u64 = ctx.r11.u64 | 36820;
	// ori r10,r10,36836
	ctx.r10.u64 = ctx.r10.u64 | 36836;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// stbx r14,r18,r11
	PPC_STORE_U8(ctx.r18.u32 + ctx.r11.u32, ctx.r14.u8);
	// stbx r14,r18,r10
	PPC_STORE_U8(ctx.r18.u32 + ctx.r10.u32, ctx.r14.u8);
	// bl 0x821babe8
	ctx.lr = 0x82CE0AB8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE0AC8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CE0AD8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CE0AE8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CE0AF8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CE0B08;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE0B18;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce0b44
	goto loc_82CE0B44;
loc_82CE0B20:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0B28;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE0B30;
	sub_821B0060(ctx, base);
loc_82CE0B30:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE0B40;
	sub_821BABE8(ctx, base);
loc_82CE0B40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE0B44:
	// addi r1,r1,880
	ctx.r1.s64 = ctx.r1.s64 + 880;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0B4C"))) PPC_WEAK_FUNC(sub_82CE0B4C);
PPC_FUNC_IMPL(__imp__sub_82CE0B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0B50"))) PPC_WEAK_FUNC(sub_82CE0B50);
PPC_FUNC_IMPL(__imp__sub_82CE0B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0B58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,3
	ctx.r31.s64 = ctx.r3.s64 + 196608;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-1764
	ctx.r31.s64 = ctx.r31.s64 + -1764;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0B70;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0b80
	if (!cr0.eq) goto loc_82CE0B80;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0c0c
	goto loc_82CE0C0C;
loc_82CE0B80:
	// addis r30,r28,3
	ctx.r30.s64 = ctx.r28.s64 + 196608;
	// addi r30,r30,-28556
	ctx.r30.s64 = ctx.r30.s64 + -28556;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1ee0
	ctx.lr = 0x82CE0B90;
	sub_82CD1EE0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdc138
	ctx.lr = 0x82CE0B9C;
	sub_82CDC138(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0bb4
	if (!cr6.eq) goto loc_82CE0BB4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0BB0;
	sub_82E10E90(ctx, base);
	// b 0x82ce0c08
	goto loc_82CE0C08;
loc_82CE0BB4:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0BD4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0be4
	if (cr0.eq) goto loc_82CE0BE4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0c04
	goto loc_82CE0C04;
loc_82CE0BE4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0BF4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0c04
	if (!cr0.eq) goto loc_82CE0C04;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0C04:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0C08:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0C0C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0C14"))) PPC_WEAK_FUNC(sub_82CE0C14);
PPC_FUNC_IMPL(__imp__sub_82CE0C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0C18"))) PPC_WEAK_FUNC(sub_82CE0C18);
PPC_FUNC_IMPL(__imp__sub_82CE0C18) {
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
	// lwz r31,7552(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7552);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ce0c54
	if (cr6.eq) goto loc_82CE0C54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cdce98
	ctx.lr = 0x82CE0C44;
	sub_82CDCE98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE0C4C;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7552(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7552, ctx.r11.u32);
loc_82CE0C54:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE0C6C"))) PPC_WEAK_FUNC(sub_82CE0C6C);
PPC_FUNC_IMPL(__imp__sub_82CE0C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0C70"))) PPC_WEAK_FUNC(sub_82CE0C70);
PPC_FUNC_IMPL(__imp__sub_82CE0C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0C78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,26608
	ctx.r31.s64 = ctx.r3.s64 + 26608;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0C8C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0c9c
	if (!cr0.eq) goto loc_82CE0C9C;
loc_82CE0C94:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0d54
	goto loc_82CE0D54;
loc_82CE0C9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CE0CA4;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0c94
	if (cr0.eq) goto loc_82CE0C94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE0CB4;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0c94
	if (!cr0.eq) goto loc_82CE0C94;
	// addi r30,r28,21088
	ctx.r30.s64 = ctx.r28.s64 + 21088;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd13e8
	ctx.lr = 0x82CE0CC8;
	sub_82CD13E8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cde598
	ctx.lr = 0x82CE0CD4;
	sub_82CDE598(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0cfc
	if (!cr6.eq) goto loc_82CE0CFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CE0CE8;
	sub_82CC1B28(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0CF0;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CE0CF8;
	sub_82CC1D48(ctx, base);
	// b 0x82ce0d50
	goto loc_82CE0D50;
loc_82CE0CFC:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0D1C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0d2c
	if (cr0.eq) goto loc_82CE0D2C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0d4c
	goto loc_82CE0D4C;
loc_82CE0D2C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0D3C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0d4c
	if (!cr0.eq) goto loc_82CE0D4C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0D4C:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0D50:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0D54:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0D5C"))) PPC_WEAK_FUNC(sub_82CE0D5C);
PPC_FUNC_IMPL(__imp__sub_82CE0D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0D60"))) PPC_WEAK_FUNC(sub_82CE0D60);
PPC_FUNC_IMPL(__imp__sub_82CE0D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0D68;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,32264
	ctx.r31.s64 = ctx.r3.s64 + 32264;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0D7C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0d8c
	if (!cr0.eq) goto loc_82CE0D8C;
loc_82CE0D84:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0e40
	goto loc_82CE0E40;
loc_82CE0D8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CE0D94;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0d84
	if (cr0.eq) goto loc_82CE0D84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE0DA4;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0d84
	if (!cr0.eq) goto loc_82CE0D84;
	// addi r3,r28,21088
	ctx.r3.s64 = ctx.r28.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CE0DB4;
	sub_82CD13E8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdea18
	ctx.lr = 0x82CE0DC0;
	sub_82CDEA18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0de8
	if (!cr6.eq) goto loc_82CE0DE8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CE0DD4;
	sub_82CC1B28(ctx, base);
	// addi r3,r28,26744
	ctx.r3.s64 = ctx.r28.s64 + 26744;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0DDC;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CE0DE4;
	sub_82CC1D48(ctx, base);
	// b 0x82ce0e3c
	goto loc_82CE0E3C;
loc_82CE0DE8:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0E08;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0e18
	if (cr0.eq) goto loc_82CE0E18;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0e38
	goto loc_82CE0E38;
loc_82CE0E18:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0E28;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0e38
	if (!cr0.eq) goto loc_82CE0E38;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0E38:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0E3C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0E40:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0E48"))) PPC_WEAK_FUNC(sub_82CE0E48);
PPC_FUNC_IMPL(__imp__sub_82CE0E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0E50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-26880
	ctx.r31.s64 = ctx.r31.s64 + -26880;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0E68;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0e78
	if (!cr0.eq) goto loc_82CE0E78;
loc_82CE0E70:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0f18
	goto loc_82CE0F18;
loc_82CE0E78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE0E80;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0e70
	if (!cr0.eq) goto loc_82CE0E70;
	// addi r30,r28,32408
	ctx.r30.s64 = ctx.r28.s64 + 32408;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd15c0
	ctx.lr = 0x82CE0E94;
	sub_82CD15C0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdeea0
	ctx.lr = 0x82CE0EA0;
	sub_82CDEEA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0ec0
	if (!cr6.eq) goto loc_82CE0EC0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CE0EB4;
	sub_82CC1B28(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0EBC;
	sub_82E10E90(ctx, base);
	// b 0x82ce0f14
	goto loc_82CE0F14;
loc_82CE0EC0:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0EE0;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0ef0
	if (cr0.eq) goto loc_82CE0EF0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0f10
	goto loc_82CE0F10;
loc_82CE0EF0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0F00;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0f10
	if (!cr0.eq) goto loc_82CE0F10;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0F10:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0F14:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0F18:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0F20"))) PPC_WEAK_FUNC(sub_82CE0F20);
PPC_FUNC_IMPL(__imp__sub_82CE0F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0F28;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,20216
	ctx.r31.s64 = ctx.r31.s64 + 20216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0F40;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0f50
	if (!cr0.eq) goto loc_82CE0F50;
loc_82CE0F48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0fec
	goto loc_82CE0FEC;
loc_82CE0F50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE0F58;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0f48
	if (!cr0.eq) goto loc_82CE0F48;
	// addis r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 131072;
	// addi r30,r30,6128
	ctx.r30.s64 = ctx.r30.s64 + 6128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1340
	ctx.lr = 0x82CE0F70;
	sub_82CD1340(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdf7e8
	ctx.lr = 0x82CE0F7C;
	sub_82CDF7E8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0f94
	if (!cr6.eq) goto loc_82CE0F94;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0F90;
	sub_82E10E90(ctx, base);
	// b 0x82ce0fe8
	goto loc_82CE0FE8;
loc_82CE0F94:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0FB4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0fc4
	if (cr0.eq) goto loc_82CE0FC4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0fe4
	goto loc_82CE0FE4;
loc_82CE0FC4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0FD4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0fe4
	if (!cr0.eq) goto loc_82CE0FE4;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0FE4:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0FE8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0FEC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0FF4"))) PPC_WEAK_FUNC(sub_82CE0FF4);
PPC_FUNC_IMPL(__imp__sub_82CE0FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0FF8"))) PPC_WEAK_FUNC(sub_82CE0FF8);
PPC_FUNC_IMPL(__imp__sub_82CE0FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE1000;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,30328
	ctx.r31.s64 = ctx.r31.s64 + 30328;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE1018;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce1028
	if (!cr0.eq) goto loc_82CE1028;
loc_82CE1020:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce10c4
	goto loc_82CE10C4;
loc_82CE1028:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE1030;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce1020
	if (!cr0.eq) goto loc_82CE1020;
	// addis r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 131072;
	// addi r30,r30,22184
	ctx.r30.s64 = ctx.r30.s64 + 22184;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1c48
	ctx.lr = 0x82CE1048;
	sub_82CD1C48(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdfe48
	ctx.lr = 0x82CE1054;
	sub_82CDFE48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce106c
	if (!cr6.eq) goto loc_82CE106C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1068;
	sub_82E10E90(ctx, base);
	// b 0x82ce10c0
	goto loc_82CE10C0;
loc_82CE106C:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE108C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce109c
	if (cr0.eq) goto loc_82CE109C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce10bc
	goto loc_82CE10BC;
loc_82CE109C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE10AC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce10bc
	if (!cr0.eq) goto loc_82CE10BC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE10BC:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE10C0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE10C4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE10CC"))) PPC_WEAK_FUNC(sub_82CE10CC);
PPC_FUNC_IMPL(__imp__sub_82CE10CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE10D0"))) PPC_WEAK_FUNC(sub_82CE10D0);
PPC_FUNC_IMPL(__imp__sub_82CE10D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE10D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,3
	ctx.r31.s64 = ctx.r3.s64 + 196608;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-28696
	ctx.r31.s64 = ctx.r31.s64 + -28696;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE10F0;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce1100
	if (!cr0.eq) goto loc_82CE1100;
loc_82CE10F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce119c
	goto loc_82CE119C;
loc_82CE1100:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE1108;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce10f8
	if (!cr0.eq) goto loc_82CE10F8;
	// addis r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 131072;
	// addi r30,r30,30464
	ctx.r30.s64 = ctx.r30.s64 + 30464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE1120;
	sub_82CD1D20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ce0218
	ctx.lr = 0x82CE112C;
	sub_82CE0218(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce1144
	if (!cr6.eq) goto loc_82CE1144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1140;
	sub_82E10E90(ctx, base);
	// b 0x82ce1198
	goto loc_82CE1198;
loc_82CE1144:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE1164;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce1174
	if (cr0.eq) goto loc_82CE1174;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce1194
	goto loc_82CE1194;
loc_82CE1174:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE1184;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce1194
	if (!cr0.eq) goto loc_82CE1194;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE1194:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE1198:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE119C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE11A4"))) PPC_WEAK_FUNC(sub_82CE11A4);
PPC_FUNC_IMPL(__imp__sub_82CE11A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE11A8"))) PPC_WEAK_FUNC(sub_82CE11A8);
PPC_FUNC_IMPL(__imp__sub_82CE11A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CE11B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r4,400(r1)
	PPC_STORE_U64(ctx.r1.u32 + 400, ctx.r4.u64);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// std r5,408(r1)
	PPC_STORE_U64(ctx.r1.u32 + 408, ctx.r5.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// std r6,416(r1)
	PPC_STORE_U64(ctx.r1.u32 + 416, ctx.r6.u64);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r7,424(r1)
	PPC_STORE_U64(ctx.r1.u32 + 424, ctx.r7.u64);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// std r8,432(r1)
	PPC_STORE_U64(ctx.r1.u32 + 432, ctx.r8.u64);
	// std r9,440(r1)
	PPC_STORE_U64(ctx.r1.u32 + 440, ctx.r9.u64);
	// std r10,448(r1)
	PPC_STORE_U64(ctx.r1.u32 + 448, ctx.r10.u64);
	// bl 0x821babe8
	ctx.lr = 0x82CE11E4;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823936d8
	ctx.lr = 0x82CE11F4;
	sub_823936D8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,14100
	ctx.r4.s64 = ctx.r11.s64 + 14100;
	// bl 0x823628a0
	ctx.lr = 0x82CE1204;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17716
	ctx.r4.s64 = ctx.r11.s64 + -17716;
	// bl 0x823628a0
	ctx.lr = 0x82CE1210;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,31824
	ctx.r4.s64 = ctx.r11.s64 + 31824;
	// bl 0x823628a0
	ctx.lr = 0x82CE121C;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r30,r11,-17056
	ctx.r30.s64 = ctx.r11.s64 + -17056;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE122C;
	sub_823628A0(ctx, base);
	// lbz r4,400(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 400);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1234;
	sub_8239B7F8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r31,r11,-19980
	ctx.r31.s64 = ctx.r11.s64 + -19980;
loc_82CE1240:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE124C;
	sub_823628A0(ctx, base);
	// addi r11,r1,400
	ctx.r11.s64 = ctx.r1.s64 + 400;
	// lbzx r4,r29,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1258;
	sub_8239B7F8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// blt cr6,0x82ce1240
	if (cr6.lt) goto loc_82CE1240;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r29,r11,10088
	ctx.r29.s64 = ctx.r11.s64 + 10088;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE1278;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,31812
	ctx.r4.s64 = ctx.r11.s64 + 31812;
	// bl 0x823628a0
	ctx.lr = 0x82CE1284;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE128C;
	sub_823628A0(ctx, base);
	// lbz r4,444(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 444);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1294;
	sub_8239B7F8(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
loc_82CE1298:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE12A4;
	sub_823628A0(ctx, base);
	// addi r11,r1,444
	ctx.r11.s64 = ctx.r1.s64 + 444;
	// lbzx r4,r28,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE12B0;
	sub_8239B7F8(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,16
	cr6.compare<int32_t>(ctx.r28.s32, 16, xer);
	// blt cr6,0x82ce1298
	if (cr6.lt) goto loc_82CE1298;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE12C8;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17456
	ctx.r4.s64 = ctx.r11.s64 + -17456;
	// bl 0x823628a0
	ctx.lr = 0x82CE12D4;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r28,r11,-19984
	ctx.r28.s64 = ctx.r11.s64 + -19984;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE12E4;
	sub_823628A0(ctx, base);
	// lwz r4,408(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 408);
	// bl 0x82cc2088
	ctx.lr = 0x82CE12EC;
	sub_82CC2088(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE12F8;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17452
	ctx.r4.s64 = ctx.r11.s64 + -17452;
	// bl 0x823628a0
	ctx.lr = 0x82CE1304;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE130C;
	sub_823628A0(ctx, base);
	// lwz r4,412(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 412);
	// bl 0x82cc2088
	ctx.lr = 0x82CE1314;
	sub_82CC2088(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE1320;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17440
	ctx.r4.s64 = ctx.r11.s64 + -17440;
	// bl 0x823628a0
	ctx.lr = 0x82CE132C;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE1334;
	sub_823628A0(ctx, base);
	// lhz r4,416(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 416);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE133C;
	sub_8239B7F8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE1348;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,31804
	ctx.r4.s64 = ctx.r11.s64 + 31804;
	// bl 0x823628a0
	ctx.lr = 0x82CE1354;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE135C;
	sub_823628A0(ctx, base);
	// lbz r4,418(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 418);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1364;
	sub_8239B7F8(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
loc_82CE1368:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE1374;
	sub_823628A0(ctx, base);
	// addi r11,r1,418
	ctx.r11.s64 = ctx.r1.s64 + 418;
	// lbzx r4,r28,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1380;
	sub_8239B7F8(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// blt cr6,0x82ce1368
	if (cr6.lt) goto loc_82CE1368;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE1398;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,31792
	ctx.r4.s64 = ctx.r11.s64 + 31792;
	// bl 0x823628a0
	ctx.lr = 0x82CE13A4;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE13AC;
	sub_823628A0(ctx, base);
	// lbz r4,424(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 424);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE13B4;
	sub_8239B7F8(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82CE13B8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE13C4;
	sub_823628A0(ctx, base);
	// addi r11,r1,424
	ctx.r11.s64 = ctx.r1.s64 + 424;
	// lbzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE13D0;
	sub_8239B7F8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,20
	cr6.compare<int32_t>(ctx.r30.s32, 20, xer);
	// blt cr6,0x82ce13b8
	if (cr6.lt) goto loc_82CE13B8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,31928
	ctx.r4.s64 = ctx.r11.s64 + 31928;
	// bl 0x823628a0
	ctx.lr = 0x82CE13EC;
	sub_823628A0(ctx, base);
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82360e18
	ctx.lr = 0x82CE13F8;
	sub_82360E18(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff4e8
	ctx.lr = 0x82CE1404;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CE1414;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addis r3,r27,4
	ctx.r3.s64 = ctx.r27.s64 + 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,-32368
	ctx.r3.s64 = ctx.r3.s64 + -32368;
	// bl 0x821bb018
	ctx.lr = 0x82CE142C;
	sub_821BB018(ctx, base);
	// addis r31,r27,4
	ctx.r31.s64 = ctx.r27.s64 + 262144;
	// addi r31,r31,-32476
	ctx.r31.s64 = ctx.r31.s64 + -32476;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CE143C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8b30
	ctx.lr = 0x82CE1448;
	sub_82CB8B30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CE1450;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,13520
	ctx.r4.s64 = ctx.r11.s64 + 13520;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CE1460;
	sub_82CB8AA8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82392700
	ctx.lr = 0x82CE1468;
	sub_82392700(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CE1478;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE1484"))) PPC_WEAK_FUNC(sub_82CE1484);
PPC_FUNC_IMPL(__imp__sub_82CE1484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1488"))) PPC_WEAK_FUNC(sub_82CE1488);
PPC_FUNC_IMPL(__imp__sub_82CE1488) {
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
	ctx.lr = 0x82CE14A0;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-29024
	ctx.r11.s64 = ctx.r11.s64 + -29024;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82CE14B4;
	sub_82C9D660(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CE14C4;
	sub_821BABE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stb r11,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r11.u8);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE14D8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82CE14F4"))) PPC_WEAK_FUNC(sub_82CE14F4);
PPC_FUNC_IMPL(__imp__sub_82CE14F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE14F8"))) PPC_WEAK_FUNC(sub_82CE14F8);
PPC_FUNC_IMPL(__imp__sub_82CE14F8) {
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
	// addi r11,r11,-29024
	ctx.r11.s64 = ctx.r11.s64 + -29024;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CE1528;
	sub_821BABE8(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82CE1530;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82CE1538;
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

__attribute__((alias("__imp__sub_82CE154C"))) PPC_WEAK_FUNC(sub_82CE154C);
PPC_FUNC_IMPL(__imp__sub_82CE154C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1550"))) PPC_WEAK_FUNC(sub_82CE1550);
PPC_FUNC_IMPL(__imp__sub_82CE1550) {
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
	// bl 0x82ce14f8
	ctx.lr = 0x82CE1570;
	sub_82CE14F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce1580
	if (cr0.eq) goto loc_82CE1580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE1580;
	sub_821B0060(ctx, base);
loc_82CE1580:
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

__attribute__((alias("__imp__sub_82CE159C"))) PPC_WEAK_FUNC(sub_82CE159C);
PPC_FUNC_IMPL(__imp__sub_82CE159C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE15A0"))) PPC_WEAK_FUNC(sub_82CE15A0);
PPC_FUNC_IMPL(__imp__sub_82CE15A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r3,384
	ctx.r4.s64 = ctx.r3.s64 + 384;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb0d8
	ctx.lr = 0x82CE15C8;
	sub_821BB0D8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE15E8"))) PPC_WEAK_FUNC(sub_82CE15E8);
PPC_FUNC_IMPL(__imp__sub_82CE15E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE15F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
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
	// beq cr6,0x82ce1868
	if (cr6.eq) goto loc_82CE1868;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ce1784
	if (cr6.eq) goto loc_82CE1784;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ce1630
	if (cr6.eq) goto loc_82CE1630;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82ce1888
	if (!cr6.eq) goto loc_82CE1888;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82ce1888
	goto loc_82CE1888;
loc_82CE1630:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE1640;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE164C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce165c
	if (!cr0.eq) goto loc_82CE165C;
loc_82CE1654:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// b 0x82ce1858
	goto loc_82CE1858;
loc_82CE165C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CE1664;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce16b0
	if (cr0.eq) goto loc_82CE16B0;
	// bl 0x822dca78
	ctx.lr = 0x82CE1670;
	sub_822DCA78(ctx, base);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// ble cr6,0x82ce16b0
	if (!cr6.gt) goto loc_82CE16B0;
	// lbz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 412);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce16b0
	if (!cr0.eq) goto loc_82CE16B0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE169C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE16A8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82ce1654
	goto loc_82CE1654;
loc_82CE16B0:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CE16BC;
	sub_82CB6870(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE16CC;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CE16D8;
	sub_82CB6870(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce16ec
	if (!cr6.lt) goto loc_82CE16EC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CE16EC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922260
	ctx.lr = 0x82CE16F4;
	sub_82922260(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// addi r5,r11,16868
	ctx.r5.s64 = ctx.r11.s64 + 16868;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829227d8
	ctx.lr = 0x82CE170C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce1754
	if (!cr6.eq) goto loc_82CE1754;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82ce172c
	if (cr6.lt) goto loc_82CE172C;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82ce1730
	goto loc_82CE1730;
loc_82CE172C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82CE1730:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82cb1910
	ctx.lr = 0x82CE1738;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ff4e8
	ctx.lr = 0x82CE1744;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CE1754;
	sub_821BABE8(ctx, base);
loc_82CE1754:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE1764;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922350
	ctx.lr = 0x82CE1770;
	sub_82922350(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE1780;
	sub_821BABE8(ctx, base);
	// b 0x82ce1654
	goto loc_82CE1654;
loc_82CE1784:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CE1794;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82CE17A8;
	sub_821BB018(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6080(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6080);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce1814
	if (cr0.eq) goto loc_82CE1814;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82c8a888
	ctx.lr = 0x82CE17C0;
	sub_82C8A888(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82ce17f0
	if (cr0.eq) goto loc_82CE17F0;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CE17CC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ce17cc
	if (!cr6.eq) goto loc_82CE17CC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CE17F0;
	sub_821BB018(ctx, base);
loc_82CE17F0:
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce1834
	if (cr6.eq) goto loc_82CE1834;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-19672
	ctx.r4.s64 = ctx.r11.s64 + -19672;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb8af8
	ctx.lr = 0x82CE1814;
	sub_82CB8AF8(ctx, base);
loc_82CE1814:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// addi r4,r11,-31624
	ctx.r4.s64 = ctx.r11.s64 + -31624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CE1828;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82ce1848
	goto loc_82CE1848;
loc_82CE1834:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb68c0
	ctx.lr = 0x82CE1840;
	sub_82CB68C0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
loc_82CE1848:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE1850;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
loc_82CE1858:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CE1864;
	sub_821BABE8(ctx, base);
	// b 0x82ce1888
	goto loc_82CE1888;
loc_82CE1868:
	// bl 0x822dca78
	ctx.lr = 0x82CE186C;
	sub_822DCA78(ctx, base);
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,-20536
	ctx.r11.s64 = ctx.r11.s64 + -20536;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE1884;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82CE1888:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE1894"))) PPC_WEAK_FUNC(sub_82CE1894);
PPC_FUNC_IMPL(__imp__sub_82CE1894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1898"))) PPC_WEAK_FUNC(sub_82CE1898);
PPC_FUNC_IMPL(__imp__sub_82CE1898) {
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
	// addi r11,r11,-29000
	ctx.r11.s64 = ctx.r11.s64 + -29000;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d256a0
	ctx.lr = 0x82CE18C4;
	sub_82D256A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce18d4
	if (cr0.eq) goto loc_82CE18D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE18D4;
	sub_821B0060(ctx, base);
loc_82CE18D4:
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

__attribute__((alias("__imp__sub_82CE18F0"))) PPC_WEAK_FUNC(sub_82CE18F0);
PPC_FUNC_IMPL(__imp__sub_82CE18F0) {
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
	// addi r11,r11,-28784
	ctx.r11.s64 = ctx.r11.s64 + -28784;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d269d8
	ctx.lr = 0x82CE191C;
	sub_82D269D8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce192c
	if (cr0.eq) goto loc_82CE192C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE192C;
	sub_821B0060(ctx, base);
loc_82CE192C:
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

__attribute__((alias("__imp__sub_82CE1948"))) PPC_WEAK_FUNC(sub_82CE1948);
PPC_FUNC_IMPL(__imp__sub_82CE1948) {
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
	// addi r11,r11,-28568
	ctx.r11.s64 = ctx.r11.s64 + -28568;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d24f50
	ctx.lr = 0x82CE1974;
	sub_82D24F50(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce1984
	if (cr0.eq) goto loc_82CE1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE1984;
	sub_821B0060(ctx, base);
loc_82CE1984:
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

__attribute__((alias("__imp__sub_82CE19A0"))) PPC_WEAK_FUNC(sub_82CE19A0);
PPC_FUNC_IMPL(__imp__sub_82CE19A0) {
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
	// addi r11,r11,-28336
	ctx.r11.s64 = ctx.r11.s64 + -28336;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d27040
	ctx.lr = 0x82CE19CC;
	sub_82D27040(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce19dc
	if (cr0.eq) goto loc_82CE19DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE19DC;
	sub_821B0060(ctx, base);
loc_82CE19DC:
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

__attribute__((alias("__imp__sub_82CE19F8"))) PPC_WEAK_FUNC(sub_82CE19F8);
PPC_FUNC_IMPL(__imp__sub_82CE19F8) {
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
	// addi r11,r11,-28120
	ctx.r11.s64 = ctx.r11.s64 + -28120;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d24f50
	ctx.lr = 0x82CE1A24;
	sub_82D24F50(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce1a34
	if (cr0.eq) goto loc_82CE1A34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE1A34;
	sub_821B0060(ctx, base);
loc_82CE1A34:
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

__attribute__((alias("__imp__sub_82CE1A50"))) PPC_WEAK_FUNC(sub_82CE1A50);
PPC_FUNC_IMPL(__imp__sub_82CE1A50) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82CE1A78;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r30,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r30.u8);
	// addi r10,r10,-27888
	ctx.r10.s64 = ctx.r10.s64 + -27888;
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r9,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r9.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 402, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// stw r11,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r11.u32);
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// bl 0x82416c20
	ctx.lr = 0x82CE1B34;
	sub_82416C20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B40;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,98
	ctx.r3.s64 = 98;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B4C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B58;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B64;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,101
	ctx.r3.s64 = 101;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B70;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,102
	ctx.r3.s64 = 102;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B7C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,103
	ctx.r3.s64 = 103;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B88;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B94;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,105
	ctx.r3.s64 = 105;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BA0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BAC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,107
	ctx.r3.s64 = 107;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BB8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BC4;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BD0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,110
	ctx.r3.s64 = 110;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BDC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,111
	ctx.r3.s64 = 111;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BE8;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BF4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,95
	ctx.r3.s64 = 95;
	// bl 0x82caf138
	ctx.lr = 0x82CE1C00;
	sub_82CAF138(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C10;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,721
	ctx.r4.u64 = ctx.r4.u64 | 721;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C20;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,720
	ctx.r4.u64 = ctx.r4.u64 | 720;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C30;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,677
	ctx.r4.u64 = ctx.r4.u64 | 677;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C40;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,734
	ctx.r4.u64 = ctx.r4.u64 | 734;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C50;
	sub_82416C18(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,42
	ctx.r4.u64 = ctx.r4.u64 | 42;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C60;
	sub_82416C18(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,7
	ctx.r4.u64 = ctx.r4.u64 | 7;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C70;
	sub_82416C18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1C7C;
	sub_82E10E90(ctx, base);
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82c89d38
	ctx.lr = 0x82CE1C84;
	sub_82C89D38(ctx, base);
	// bl 0x82d18048
	ctx.lr = 0x82CE1C88;
	sub_82D18048(ctx, base);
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

__attribute__((alias("__imp__sub_82CE1CA4"))) PPC_WEAK_FUNC(sub_82CE1CA4);
PPC_FUNC_IMPL(__imp__sub_82CE1CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1CA8"))) PPC_WEAK_FUNC(sub_82CE1CA8);
PPC_FUNC_IMPL(__imp__sub_82CE1CA8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-27888
	ctx.r11.s64 = ctx.r11.s64 + -27888;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82c89bb8
	ctx.lr = 0x82CE1CCC;
	sub_82C89BB8(ctx, base);
	// bl 0x82d180b8
	ctx.lr = 0x82CE1CD0;
	sub_82D180B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82CE1CD8;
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

__attribute__((alias("__imp__sub_82CE1CEC"))) PPC_WEAK_FUNC(sub_82CE1CEC);
PPC_FUNC_IMPL(__imp__sub_82CE1CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1CF0"))) PPC_WEAK_FUNC(sub_82CE1CF0);
PPC_FUNC_IMPL(__imp__sub_82CE1CF0) {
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
	// lbz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 400);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce1d10
	if (!cr6.eq) goto loc_82CE1D10;
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x82ca9000
	ctx.lr = 0x82CE1D10;
	sub_82CA9000(ctx, base);
loc_82CE1D10:
	// bl 0x82415548
	ctx.lr = 0x82CE1D14;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82CE1D18;
	sub_824156B0(ctx, base);
	// bl 0x82ce0c18
	ctx.lr = 0x82CE1D1C;
	sub_82CE0C18(ctx, base);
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

__attribute__((alias("__imp__sub_82CE1D30"))) PPC_WEAK_FUNC(sub_82CE1D30);
PPC_FUNC_IMPL(__imp__sub_82CE1D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CE1D38;
	__savegprlr_14(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE1D44;
	sub_82CD1FD8(ctx, base);
	// mr. r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r15.s32, 0, xer);
	// beq 0x82ce20a0
	if (cr0.eq) goto loc_82CE20A0;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ce1d60
	if (cr0.eq) goto loc_82CE1D60;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82ce20a4
	goto loc_82CE20A4;
loc_82CE1D60:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lbz r14,313(r31)
	ctx.r14.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stb r11,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r11.u8);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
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
	// addi r23,r4,-16144
	ctx.r23.s64 = ctx.r4.s64 + -16144;
	// addi r22,r5,-16140
	ctx.r22.s64 = ctx.r5.s64 + -16140;
	// addi r21,r6,-16136
	ctx.r21.s64 = ctx.r6.s64 + -16136;
	// addi r19,r8,-16128
	ctx.r19.s64 = ctx.r8.s64 + -16128;
	// addi r18,r9,-16124
	ctx.r18.s64 = ctx.r9.s64 + -16124;
	// addi r17,r10,-16120
	ctx.r17.s64 = ctx.r10.s64 + -16120;
	// addi r16,r11,-16116
	ctx.r16.s64 = ctx.r11.s64 + -16116;
	// addi r20,r7,-16132
	ctx.r20.s64 = ctx.r7.s64 + -16132;
	// addi r24,r3,-16148
	ctx.r24.s64 = ctx.r3.s64 + -16148;
	// addi r31,r31,-16176
	ctx.r31.s64 = ctx.r31.s64 + -16176;
	// addi r30,r30,-16172
	ctx.r30.s64 = ctx.r30.s64 + -16172;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// addi r29,r29,-16168
	ctx.r29.s64 = ctx.r29.s64 + -16168;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// addi r28,r28,-16164
	ctx.r28.s64 = ctx.r28.s64 + -16164;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// addi r27,r27,-16160
	ctx.r27.s64 = ctx.r27.s64 + -16160;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// addi r26,r26,-16156
	ctx.r26.s64 = ctx.r26.s64 + -16156;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r25,r25,-16152
	ctx.r25.s64 = ctx.r25.s64 + -16152;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1E30;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// lbz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 224);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE1E7C;
	sub_82E10E90(ctx, base);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE1EC0;
	sub_82E10E90(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd25c0
	ctx.lr = 0x82CE1EC8;
	sub_82CD25C0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82ce1f6c
	if (cr6.lt) goto loc_82CE1F6C;
	// beq cr6,0x82ce1f24
	if (cr6.eq) goto loc_82CE1F24;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82ce1fb0
	if (!cr6.lt) goto loc_82CE1FB0;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE1F20;
	sub_82E10E90(ctx, base);
	// b 0x82ce1fb0
	goto loc_82CE1FB0;
loc_82CE1F24:
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE1F68;
	sub_82E10E90(ctx, base);
	// b 0x82ce1fb0
	goto loc_82CE1FB0;
loc_82CE1F6C:
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1FB0;
	sub_82E10E90(ctx, base);
loc_82CE1FB0:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd2010
	ctx.lr = 0x82CE1FB8;
	sub_82CD2010(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce2010
	if (cr0.eq) goto loc_82CE2010;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd2020
	ctx.lr = 0x82CE1FC8;
	sub_82CD2020(ctx, base);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE200C;
	sub_82E10E90(ctx, base);
	// b 0x82ce205c
	goto loc_82CE205C;
loc_82CE2010:
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// addi r3,r11,-27680
	ctx.r3.s64 = ctx.r11.s64 + -27680;
	// bl 0x82e10e90
	ctx.lr = 0x82CE205C;
	sub_82E10E90(ctx, base);
loc_82CE205C:
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE20A0;
	sub_82E10E90(ctx, base);
loc_82CE20A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE20A4:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE20AC"))) PPC_WEAK_FUNC(sub_82CE20AC);
PPC_FUNC_IMPL(__imp__sub_82CE20AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE20B0"))) PPC_WEAK_FUNC(sub_82CE20B0);
PPC_FUNC_IMPL(__imp__sub_82CE20B0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x824164b8
	ctx.lr = 0x82CE20C8;
	sub_824164B8(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x82CE20CC;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82CE20D0;
	sub_824156B0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82416ac0
	ctx.lr = 0x82CE20E0;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE20F4;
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

__attribute__((alias("__imp__sub_82CE2108"))) PPC_WEAK_FUNC(sub_82CE2108);
PPC_FUNC_IMPL(__imp__sub_82CE2108) {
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
	// li r3,820
	ctx.r3.s64 = 820;
	// bl 0x821b0058
	ctx.lr = 0x82CE2120;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ce2144
	if (cr0.eq) goto loc_82CE2144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d25c30
	ctx.lr = 0x82CE2130;
	sub_82D25C30(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-29000
	ctx.r11.s64 = ctx.r11.s64 + -29000;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82ce2148
	goto loc_82CE2148;
loc_82CE2144:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE2148:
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

__attribute__((alias("__imp__sub_82CE215C"))) PPC_WEAK_FUNC(sub_82CE215C);
PPC_FUNC_IMPL(__imp__sub_82CE215C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2160"))) PPC_WEAK_FUNC(sub_82CE2160);
PPC_FUNC_IMPL(__imp__sub_82CE2160) {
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
	// li r3,412
	ctx.r3.s64 = 412;
	// bl 0x821b0058
	ctx.lr = 0x82CE2178;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ce219c
	if (cr0.eq) goto loc_82CE219C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d26958
	ctx.lr = 0x82CE2188;
	sub_82D26958(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-28784
	ctx.r11.s64 = ctx.r11.s64 + -28784;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82ce21a0
	goto loc_82CE21A0;
loc_82CE219C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE21A0:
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

__attribute__((alias("__imp__sub_82CE21B4"))) PPC_WEAK_FUNC(sub_82CE21B4);
PPC_FUNC_IMPL(__imp__sub_82CE21B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE21B8"))) PPC_WEAK_FUNC(sub_82CE21B8);
PPC_FUNC_IMPL(__imp__sub_82CE21B8) {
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
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,35656
	ctx.r3.u64 = ctx.r3.u64 | 35656;
	// bl 0x821b0058
	ctx.lr = 0x82CE21D4;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ce21f8
	if (cr0.eq) goto loc_82CE21F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d24fa8
	ctx.lr = 0x82CE21E4;
	sub_82D24FA8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-28568
	ctx.r11.s64 = ctx.r11.s64 + -28568;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82ce21fc
	goto loc_82CE21FC;
loc_82CE21F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE21FC:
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

__attribute__((alias("__imp__sub_82CE2210"))) PPC_WEAK_FUNC(sub_82CE2210);
PPC_FUNC_IMPL(__imp__sub_82CE2210) {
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
	// li r3,6808
	ctx.r3.s64 = 6808;
	// bl 0x821b0058
	ctx.lr = 0x82CE2228;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ce224c
	if (cr0.eq) goto loc_82CE224C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d27690
	ctx.lr = 0x82CE2238;
	sub_82D27690(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-28336
	ctx.r11.s64 = ctx.r11.s64 + -28336;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82ce2250
	goto loc_82CE2250;
loc_82CE224C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE2250:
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

__attribute__((alias("__imp__sub_82CE2264"))) PPC_WEAK_FUNC(sub_82CE2264);
PPC_FUNC_IMPL(__imp__sub_82CE2264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2268"))) PPC_WEAK_FUNC(sub_82CE2268);
PPC_FUNC_IMPL(__imp__sub_82CE2268) {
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
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,35656
	ctx.r3.u64 = ctx.r3.u64 | 35656;
	// bl 0x821b0058
	ctx.lr = 0x82CE2284;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ce22a8
	if (cr0.eq) goto loc_82CE22A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d24fa8
	ctx.lr = 0x82CE2294;
	sub_82D24FA8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-28120
	ctx.r11.s64 = ctx.r11.s64 + -28120;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82ce22ac
	goto loc_82CE22AC;
loc_82CE22A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE22AC:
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

__attribute__((alias("__imp__sub_82CE22C0"))) PPC_WEAK_FUNC(sub_82CE22C0);
PPC_FUNC_IMPL(__imp__sub_82CE22C0) {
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
	// bl 0x82ce1ca8
	ctx.lr = 0x82CE22E0;
	sub_82CE1CA8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce22f0
	if (cr0.eq) goto loc_82CE22F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE22F0;
	sub_821B0060(ctx, base);
loc_82CE22F0:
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

__attribute__((alias("__imp__sub_82CE230C"))) PPC_WEAK_FUNC(sub_82CE230C);
PPC_FUNC_IMPL(__imp__sub_82CE230C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2310"))) PPC_WEAK_FUNC(sub_82CE2310);
PPC_FUNC_IMPL(__imp__sub_82CE2310) {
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
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE2340;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2354
	if (cr0.eq) goto loc_82CE2354;
	// bl 0x82d245d8
	ctx.lr = 0x82CE234C;
	sub_82D245D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce2358
	goto loc_82CE2358;
loc_82CE2354:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE2358:
	// stw r4,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce236c
	if (cr0.eq) goto loc_82CE236C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE236C;
	sub_821B1B88(ctx, base);
loc_82CE236C:
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE2370;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ce23b4
	if (cr0.eq) goto loc_82CE23B4;
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce2388
	if (cr6.eq) goto loc_82CE2388;
	// bl 0x82d31958
	ctx.lr = 0x82CE2388;
	sub_82D31958(ctx, base);
loc_82CE2388:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd3d70
	ctx.lr = 0x82CE2390;
	sub_82CD3D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd22b8
	ctx.lr = 0x82CE2398;
	sub_82CD22B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd22f0
	ctx.lr = 0x82CE23A0;
	sub_82CD22F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2368
	ctx.lr = 0x82CE23A8;
	sub_82CD2368(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// bl 0x82cd2af8
	ctx.lr = 0x82CE23B4;
	sub_82CD2AF8(ctx, base);
loc_82CE23B4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE23C0;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE23DC"))) PPC_WEAK_FUNC(sub_82CE23DC);
PPC_FUNC_IMPL(__imp__sub_82CE23DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE23E0"))) PPC_WEAK_FUNC(sub_82CE23E0);
PPC_FUNC_IMPL(__imp__sub_82CE23E0) {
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
	// li r11,4
	ctx.r11.s64 = 4;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82ce21b8
	ctx.lr = 0x82CE240C;
	sub_82CE21B8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r3.u32);
	// beq 0x82ce2478
	if (cr0.eq) goto loc_82CE2478;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d248f0
	ctx.lr = 0x82CE2424;
	sub_82D248F0(ctx, base);
	// bl 0x82cd2a28
	ctx.lr = 0x82CE2428;
	sub_82CD2A28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2440
	if (!cr6.eq) goto loc_82CE2440;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x82d248d0
	ctx.lr = 0x82CE2440;
	sub_82D248D0(ctx, base);
loc_82CE2440:
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2464
	if (!cr6.eq) goto loc_82CE2464;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,424(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
	// ori r11,r11,35652
	ctx.r11.u64 = ctx.r11.u64 | 35652;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
loc_82CE2464:
	// lwz r4,424(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2478
	if (cr6.eq) goto loc_82CE2478;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2478;
	sub_821B1B88(ctx, base);
loc_82CE2478:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2484;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE24A0"))) PPC_WEAK_FUNC(sub_82CE24A0);
PPC_FUNC_IMPL(__imp__sub_82CE24A0) {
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
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,400
	ctx.r3.s64 = 400;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE24CC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce24e0
	if (cr0.eq) goto loc_82CE24E0;
	// bl 0x82d25100
	ctx.lr = 0x82CE24D8;
	sub_82D25100(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce24e4
	goto loc_82CE24E4;
loc_82CE24E0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE24E4:
	// stw r4,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce24f8
	if (cr0.eq) goto loc_82CE24F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE24F8;
	sub_821B1B88(ctx, base);
loc_82CE24F8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2504;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE251C"))) PPC_WEAK_FUNC(sub_82CE251C);
PPC_FUNC_IMPL(__imp__sub_82CE251C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2520"))) PPC_WEAK_FUNC(sub_82CE2520);
PPC_FUNC_IMPL(__imp__sub_82CE2520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE2528;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,6
	ctx.r11.s64 = 6;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r29,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r29.u8);
	// bl 0x82ce2108
	ctx.lr = 0x82CE2544;
	sub_82CE2108(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r3.u32);
	// beq 0x82ce25c8
	if (cr0.eq) goto loc_82CE25C8;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r30,796(r3)
	PPC_STORE_U32(ctx.r3.u32 + 796, ctx.r30.u32);
	// stb r30,800(r3)
	PPC_STORE_U8(ctx.r3.u32 + 800, ctx.r30.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE2560;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2584
	if (cr0.eq) goto loc_82CE2584;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce2584
	if (!cr0.eq) goto loc_82CE2584;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stb r30,817(r11)
	PPC_STORE_U8(ctx.r11.u32 + 817, ctx.r30.u8);
loc_82CE2584:
	// bl 0x82cd2a28
	ctx.lr = 0x82CE2588;
	sub_82CD2A28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce259c
	if (!cr6.eq) goto loc_82CE259C;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// bl 0x82d25390
	ctx.lr = 0x82CE259C;
	sub_82D25390(ctx, base);
loc_82CE259C:
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce25b4
	if (!cr6.eq) goto loc_82CE25B4;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stb r29,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r29.u8);
	// stb r30,818(r11)
	PPC_STORE_U8(ctx.r11.u32 + 818, ctx.r30.u8);
loc_82CE25B4:
	// lwz r4,416(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce25c8
	if (cr6.eq) goto loc_82CE25C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE25C8;
	sub_821B1B88(ctx, base);
loc_82CE25C8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE25D4;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE25E0"))) PPC_WEAK_FUNC(sub_82CE25E0);
PPC_FUNC_IMPL(__imp__sub_82CE25E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE25E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,7
	ctx.r11.s64 = 7;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r29,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r29.u8);
	// bl 0x82ce2108
	ctx.lr = 0x82CE2604;
	sub_82CE2108(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r3.u32);
	// beq 0x82ce2688
	if (cr0.eq) goto loc_82CE2688;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r30,796(r3)
	PPC_STORE_U32(ctx.r3.u32 + 796, ctx.r30.u32);
	// stb r30,800(r3)
	PPC_STORE_U8(ctx.r3.u32 + 800, ctx.r30.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE2620;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2644
	if (cr0.eq) goto loc_82CE2644;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce2644
	if (!cr0.eq) goto loc_82CE2644;
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// stb r30,817(r11)
	PPC_STORE_U8(ctx.r11.u32 + 817, ctx.r30.u8);
loc_82CE2644:
	// bl 0x82cd2a28
	ctx.lr = 0x82CE2648;
	sub_82CD2A28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce265c
	if (!cr6.eq) goto loc_82CE265C;
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x82d25390
	ctx.lr = 0x82CE265C;
	sub_82D25390(ctx, base);
loc_82CE265C:
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2674
	if (!cr6.eq) goto loc_82CE2674;
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// stb r29,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r29.u8);
	// stb r30,818(r11)
	PPC_STORE_U8(ctx.r11.u32 + 818, ctx.r30.u8);
loc_82CE2674:
	// lwz r4,432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2688
	if (cr6.eq) goto loc_82CE2688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2688;
	sub_821B1B88(ctx, base);
loc_82CE2688:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2694;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE26A0"))) PPC_WEAK_FUNC(sub_82CE26A0);
PPC_FUNC_IMPL(__imp__sub_82CE26A0) {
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
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,412
	ctx.r3.s64 = 412;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE26CC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce26e0
	if (cr0.eq) goto loc_82CE26E0;
	// bl 0x82d25d40
	ctx.lr = 0x82CE26D8;
	sub_82D25D40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce26e4
	goto loc_82CE26E4;
loc_82CE26E0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE26E4:
	// stw r4,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce26f8
	if (cr0.eq) goto loc_82CE26F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE26F8;
	sub_821B1B88(ctx, base);
loc_82CE26F8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2704;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE271C"))) PPC_WEAK_FUNC(sub_82CE271C);
PPC_FUNC_IMPL(__imp__sub_82CE271C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2720"))) PPC_WEAK_FUNC(sub_82CE2720);
PPC_FUNC_IMPL(__imp__sub_82CE2720) {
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
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,792
	ctx.r3.s64 = 792;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE274C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2760
	if (cr0.eq) goto loc_82CE2760;
	// bl 0x82d267d8
	ctx.lr = 0x82CE2758;
	sub_82D267D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce2764
	goto loc_82CE2764;
loc_82CE2760:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE2764:
	// stw r4,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce2778
	if (cr0.eq) goto loc_82CE2778;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2778;
	sub_821B1B88(ctx, base);
loc_82CE2778:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2784;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE279C"))) PPC_WEAK_FUNC(sub_82CE279C);
PPC_FUNC_IMPL(__imp__sub_82CE279C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE27A0"))) PPC_WEAK_FUNC(sub_82CE27A0);
PPC_FUNC_IMPL(__imp__sub_82CE27A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE27A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,11
	ctx.r29.s64 = 11;
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r29,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r29.u8);
	// bl 0x82ce2160
	ctx.lr = 0x82CE27C4;
	sub_82CE2160(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r3.u32);
	// beq 0x82ce286c
	if (cr0.eq) goto loc_82CE286C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE27D4;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ce2858
	if (cr0.eq) goto loc_82CE2858;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2818
	if (!cr6.eq) goto loc_82CE2818;
	// bl 0x82cd2d00
	ctx.lr = 0x82CE27F8;
	sub_82CD2D00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bne cr6,0x82ce2810
	if (!cr6.eq) goto loc_82CE2810;
	// li r10,14
	ctx.r10.s64 = 14;
	// b 0x82ce2854
	goto loc_82CE2854;
loc_82CE2810:
	// li r10,13
	ctx.r10.s64 = 13;
	// b 0x82ce2854
	goto loc_82CE2854;
loc_82CE2818:
	// bl 0x82cd2d00
	ctx.lr = 0x82CE281C;
	sub_82CD2D00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2834
	if (!cr6.eq) goto loc_82CE2834;
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// stw r29,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r29.u32);
	// b 0x82ce2858
	goto loc_82CE2858;
loc_82CE2834:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2d48
	ctx.lr = 0x82CE283C;
	sub_82CD2D48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,12
	ctx.r10.s64 = 12;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// beq cr6,0x82ce2854
	if (cr6.eq) goto loc_82CE2854;
	// li r10,10
	ctx.r10.s64 = 10;
loc_82CE2854:
	// stw r10,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r10.u32);
loc_82CE2858:
	// lwz r4,444(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce286c
	if (cr6.eq) goto loc_82CE286C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE286C;
	sub_821B1B88(ctx, base);
loc_82CE286C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE2878"))) PPC_WEAK_FUNC(sub_82CE2878);
PPC_FUNC_IMPL(__imp__sub_82CE2878) {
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
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE28A0;
	sub_82CD1FD8(ctx, base);
	// li r3,424
	ctx.r3.s64 = 424;
	// bl 0x821b0058
	ctx.lr = 0x82CE28A8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce28bc
	if (cr0.eq) goto loc_82CE28BC;
	// bl 0x82d26d00
	ctx.lr = 0x82CE28B4;
	sub_82D26D00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce28c0
	goto loc_82CE28C0;
loc_82CE28BC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE28C0:
	// stw r4,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce28d4
	if (cr0.eq) goto loc_82CE28D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE28D4;
	sub_821B1B88(ctx, base);
loc_82CE28D4:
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

__attribute__((alias("__imp__sub_82CE28EC"))) PPC_WEAK_FUNC(sub_82CE28EC);
PPC_FUNC_IMPL(__imp__sub_82CE28EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE28F0"))) PPC_WEAK_FUNC(sub_82CE28F0);
PPC_FUNC_IMPL(__imp__sub_82CE28F0) {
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
	// li r11,14
	ctx.r11.s64 = 14;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82ce21b8
	ctx.lr = 0x82CE291C;
	sub_82CE21B8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r3.u32);
	// beq 0x82ce296c
	if (cr0.eq) goto loc_82CE296C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82d248f0
	ctx.lr = 0x82CE2934;
	sub_82D248F0(ctx, base);
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2958
	if (!cr6.eq) goto loc_82CE2958;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r11,r11,35652
	ctx.r11.u64 = ctx.r11.u64 | 35652;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
loc_82CE2958:
	// lwz r4,456(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce296c
	if (cr6.eq) goto loc_82CE296C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE296C;
	sub_821B1B88(ctx, base);
loc_82CE296C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2978;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2994"))) PPC_WEAK_FUNC(sub_82CE2994);
PPC_FUNC_IMPL(__imp__sub_82CE2994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2998"))) PPC_WEAK_FUNC(sub_82CE2998);
PPC_FUNC_IMPL(__imp__sub_82CE2998) {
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
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82ce2210
	ctx.lr = 0x82CE29C0;
	sub_82CE2210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r3.u32);
	// beq 0x82ce29e4
	if (cr0.eq) goto loc_82CE29E4;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE29D0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce29e4
	if (cr0.eq) goto loc_82CE29E4;
	// bl 0x82cd2558
	ctx.lr = 0x82CE29DC;
	sub_82CD2558(ctx, base);
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// stw r3,400(r11)
	PPC_STORE_U32(ctx.r11.u32 + 400, ctx.r3.u32);
loc_82CE29E4:
	// lwz r4,460(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce29f8
	if (cr6.eq) goto loc_82CE29F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE29F8;
	sub_821B1B88(ctx, base);
loc_82CE29F8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2A04;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2A1C"))) PPC_WEAK_FUNC(sub_82CE2A1C);
PPC_FUNC_IMPL(__imp__sub_82CE2A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2A20"))) PPC_WEAK_FUNC(sub_82CE2A20);
PPC_FUNC_IMPL(__imp__sub_82CE2A20) {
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
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,26672
	ctx.r3.s64 = 26672;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE2A4C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2a60
	if (cr0.eq) goto loc_82CE2A60;
	// bl 0x82d27fd0
	ctx.lr = 0x82CE2A58;
	sub_82D27FD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce2a64
	goto loc_82CE2A64;
loc_82CE2A60:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE2A64:
	// stw r4,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce2a78
	if (cr0.eq) goto loc_82CE2A78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2A78;
	sub_821B1B88(ctx, base);
loc_82CE2A78:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2A84;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2A9C"))) PPC_WEAK_FUNC(sub_82CE2A9C);
PPC_FUNC_IMPL(__imp__sub_82CE2A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2AA0"))) PPC_WEAK_FUNC(sub_82CE2AA0);
PPC_FUNC_IMPL(__imp__sub_82CE2AA0) {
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
	// li r11,17
	ctx.r11.s64 = 17;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82ce21b8
	ctx.lr = 0x82CE2ACC;
	sub_82CE21B8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r3.u32);
	// beq 0x82ce2b30
	if (cr0.eq) goto loc_82CE2B30;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE2ADC;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2af8
	if (cr0.eq) goto loc_82CE2AF8;
	// bl 0x82cd2598
	ctx.lr = 0x82CE2AE8;
	sub_82CD2598(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,472(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// bl 0x82d248f0
	ctx.lr = 0x82CE2AF8;
	sub_82D248F0(ctx, base);
loc_82CE2AF8:
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2b1c
	if (!cr6.eq) goto loc_82CE2B1C;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r11,r11,35652
	ctx.r11.u64 = ctx.r11.u64 | 35652;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
loc_82CE2B1C:
	// lwz r4,472(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2b30
	if (cr6.eq) goto loc_82CE2B30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2B30;
	sub_821B1B88(ctx, base);
loc_82CE2B30:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2B3C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2B58"))) PPC_WEAK_FUNC(sub_82CE2B58);
PPC_FUNC_IMPL(__imp__sub_82CE2B58) {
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
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// lis r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// ori r3,r3,35144
	ctx.r3.u64 = ctx.r3.u64 | 35144;
	// bl 0x821b0058
	ctx.lr = 0x82CE2B88;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2b98
	if (cr0.eq) goto loc_82CE2B98;
	// bl 0x82d286b0
	ctx.lr = 0x82CE2B94;
	sub_82D286B0(ctx, base);
	// b 0x82ce2b9c
	goto loc_82CE2B9C;
loc_82CE2B98:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE2B9C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r3.u32);
	// beq cr6,0x82ce2bd8
	if (cr6.eq) goto loc_82CE2BD8;
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2bc4
	if (!cr6.eq) goto loc_82CE2BC4;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,35140
	ctx.r11.u64 = ctx.r11.u64 | 35140;
	// stbx r10,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r10.u8);
loc_82CE2BC4:
	// lwz r4,468(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2bd8
	if (cr6.eq) goto loc_82CE2BD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2BD8;
	sub_821B1B88(ctx, base);
loc_82CE2BD8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2BE4;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2BFC"))) PPC_WEAK_FUNC(sub_82CE2BFC);
PPC_FUNC_IMPL(__imp__sub_82CE2BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2C00"))) PPC_WEAK_FUNC(sub_82CE2C00);
PPC_FUNC_IMPL(__imp__sub_82CE2C00) {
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
	// li r11,19
	ctx.r11.s64 = 19;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82ce2210
	ctx.lr = 0x82CE2C28;
	sub_82CE2210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r3.u32);
	// beq 0x82ce2c78
	if (cr0.eq) goto loc_82CE2C78;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE2C38;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2c4c
	if (cr0.eq) goto loc_82CE2C4C;
	// bl 0x82cd2558
	ctx.lr = 0x82CE2C44;
	sub_82CD2558(ctx, base);
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// stw r3,400(r11)
	PPC_STORE_U32(ctx.r11.u32 + 400, ctx.r3.u32);
loc_82CE2C4C:
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2c64
	if (!cr6.eq) goto loc_82CE2C64;
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,416(r11)
	PPC_STORE_U8(ctx.r11.u32 + 416, ctx.r10.u8);
loc_82CE2C64:
	// lwz r4,476(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2c78
	if (cr6.eq) goto loc_82CE2C78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2C78;
	sub_821B1B88(ctx, base);
loc_82CE2C78:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2C84;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2C9C"))) PPC_WEAK_FUNC(sub_82CE2C9C);
PPC_FUNC_IMPL(__imp__sub_82CE2C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2CA0"))) PPC_WEAK_FUNC(sub_82CE2CA0);
PPC_FUNC_IMPL(__imp__sub_82CE2CA0) {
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
	// li r11,20
	ctx.r11.s64 = 20;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82ce2268
	ctx.lr = 0x82CE2CC8;
	sub_82CE2268(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r3.u32);
	// beq 0x82ce2d14
	if (cr0.eq) goto loc_82CE2D14;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82d248f0
	ctx.lr = 0x82CE2CE0;
	sub_82D248F0(ctx, base);
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2d00
	if (!cr6.eq) goto loc_82CE2D00;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r11,r11,35652
	ctx.r11.u64 = ctx.r11.u64 | 35652;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
loc_82CE2D00:
	// lwz r4,480(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2d14
	if (cr6.eq) goto loc_82CE2D14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2D14;
	sub_821B1B88(ctx, base);
loc_82CE2D14:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2D20;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2D38"))) PPC_WEAK_FUNC(sub_82CE2D38);
PPC_FUNC_IMPL(__imp__sub_82CE2D38) {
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
	// li r11,21
	ctx.r11.s64 = 21;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82ce2108
	ctx.lr = 0x82CE2D64;
	sub_82CE2108(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r3.u32);
	// beq 0x82ce2d7c
	if (cr0.eq) goto loc_82CE2D7C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,800(r3)
	PPC_STORE_U8(ctx.r3.u32 + 800, ctx.r30.u8);
	// stw r11,796(r3)
	PPC_STORE_U32(ctx.r3.u32 + 796, ctx.r11.u32);
loc_82CE2D7C:
	// lwz r4,484(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2d90
	if (cr6.eq) goto loc_82CE2D90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2D90;
	sub_821B1B88(ctx, base);
loc_82CE2D90:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2D9C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2DB8"))) PPC_WEAK_FUNC(sub_82CE2DB8);
PPC_FUNC_IMPL(__imp__sub_82CE2DB8) {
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
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,412
	ctx.r3.s64 = 412;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE2DE4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2df8
	if (cr0.eq) goto loc_82CE2DF8;
	// bl 0x82d287d8
	ctx.lr = 0x82CE2DF0;
	sub_82D287D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce2dfc
	goto loc_82CE2DFC;
loc_82CE2DF8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE2DFC:
	// stw r4,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce2e10
	if (cr0.eq) goto loc_82CE2E10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2E10;
	sub_821B1B88(ctx, base);
loc_82CE2E10:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2E1C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2E34"))) PPC_WEAK_FUNC(sub_82CE2E34);
PPC_FUNC_IMPL(__imp__sub_82CE2E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2E38"))) PPC_WEAK_FUNC(sub_82CE2E38);
PPC_FUNC_IMPL(__imp__sub_82CE2E38) {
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
	// li r11,23
	ctx.r11.s64 = 23;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82ce21b8
	ctx.lr = 0x82CE2E64;
	sub_82CE21B8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r3.u32);
	// beq 0x82ce2eb4
	if (cr0.eq) goto loc_82CE2EB4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82d248f0
	ctx.lr = 0x82CE2E7C;
	sub_82D248F0(ctx, base);
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce2ea0
	if (!cr6.eq) goto loc_82CE2EA0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,492(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r11,r11,35652
	ctx.r11.u64 = ctx.r11.u64 | 35652;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
loc_82CE2EA0:
	// lwz r4,492(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2eb4
	if (cr6.eq) goto loc_82CE2EB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2EB4;
	sub_821B1B88(ctx, base);
loc_82CE2EB4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2EC0;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2EDC"))) PPC_WEAK_FUNC(sub_82CE2EDC);
PPC_FUNC_IMPL(__imp__sub_82CE2EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2EE0"))) PPC_WEAK_FUNC(sub_82CE2EE0);
PPC_FUNC_IMPL(__imp__sub_82CE2EE0) {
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
	// li r11,24
	ctx.r11.s64 = 24;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82ce2108
	ctx.lr = 0x82CE2F0C;
	sub_82CE2108(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r3.u32);
	// beq 0x82ce2f20
	if (cr0.eq) goto loc_82CE2F20;
	// stw r30,796(r3)
	PPC_STORE_U32(ctx.r3.u32 + 796, ctx.r30.u32);
	// stb r30,800(r3)
	PPC_STORE_U8(ctx.r3.u32 + 800, ctx.r30.u8);
loc_82CE2F20:
	// lwz r4,496(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce2f34
	if (cr6.eq) goto loc_82CE2F34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2F34;
	sub_821B1B88(ctx, base);
loc_82CE2F34:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE2F40;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE2F5C"))) PPC_WEAK_FUNC(sub_82CE2F5C);
PPC_FUNC_IMPL(__imp__sub_82CE2F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE2F60"))) PPC_WEAK_FUNC(sub_82CE2F60);
PPC_FUNC_IMPL(__imp__sub_82CE2F60) {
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
	// li r11,29
	ctx.r11.s64 = 29;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,500
	ctx.r3.s64 = 500;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE2F8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce2fa0
	if (cr0.eq) goto loc_82CE2FA0;
	// bl 0x82d28f40
	ctx.lr = 0x82CE2F98;
	sub_82D28F40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce2fa4
	goto loc_82CE2FA4;
loc_82CE2FA0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE2FA4:
	// stw r4,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce2fb8
	if (cr0.eq) goto loc_82CE2FB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE2FB8;
	sub_821B1B88(ctx, base);
loc_82CE2FB8:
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

__attribute__((alias("__imp__sub_82CE2FD0"))) PPC_WEAK_FUNC(sub_82CE2FD0);
PPC_FUNC_IMPL(__imp__sub_82CE2FD0) {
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
	// li r11,30
	ctx.r11.s64 = 30;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,584
	ctx.r3.s64 = 584;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE2FFC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce3010
	if (cr0.eq) goto loc_82CE3010;
	// bl 0x82d2c9f8
	ctx.lr = 0x82CE3008;
	sub_82D2C9F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce3014
	goto loc_82CE3014;
loc_82CE3010:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE3014:
	// stw r4,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce3028
	if (cr0.eq) goto loc_82CE3028;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE3028;
	sub_821B1B88(ctx, base);
loc_82CE3028:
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

__attribute__((alias("__imp__sub_82CE3040"))) PPC_WEAK_FUNC(sub_82CE3040);
PPC_FUNC_IMPL(__imp__sub_82CE3040) {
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
	// lbz r30,400(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 400);
	// li r11,31
	ctx.r11.s64 = 31;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,788
	ctx.r3.s64 = 788;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE3074;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce308c
	if (cr0.eq) goto loc_82CE308C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d31638
	ctx.lr = 0x82CE3084;
	sub_82D31638(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce3090
	goto loc_82CE3090;
loc_82CE308C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE3090:
	// stw r4,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce30a4
	if (cr0.eq) goto loc_82CE30A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE30A4;
	sub_821B1B88(ctx, base);
loc_82CE30A4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE30B0;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82CE30CC"))) PPC_WEAK_FUNC(sub_82CE30CC);
PPC_FUNC_IMPL(__imp__sub_82CE30CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE30D0"))) PPC_WEAK_FUNC(sub_82CE30D0);
PPC_FUNC_IMPL(__imp__sub_82CE30D0) {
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
	// lwz r11,512(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 512);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce3104
	if (!cr6.eq) goto loc_82CE3104;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82CE3100;
	sub_82429398(ctx, base);
	// stw r3,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r3.u32);
loc_82CE3104:
	// lwz r3,512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce3150
	if (cr6.eq) goto loc_82CE3150;
	// lis r11,513
	ctx.r11.s64 = 33619968;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r11,r11,178
	ctx.r11.u64 = ctx.r11.u64 | 178;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241ea10
	ctx.lr = 0x82CE3128;
	sub_8241EA10(ctx, base);
	// lwz r4,512(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// li r11,34
	ctx.r11.s64 = 34;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82ce3160
	if (cr6.eq) goto loc_82CE3160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE314C;
	sub_821B1B88(ctx, base);
	// b 0x82ce3160
	goto loc_82CE3160;
loc_82CE3150:
	// li r11,33
	ctx.r11.s64 = 33;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE3160:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82CE3178"))) PPC_WEAK_FUNC(sub_82CE3178);
PPC_FUNC_IMPL(__imp__sub_82CE3178) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE3180;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r28,314(r3)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce31c8
	if (!cr6.eq) goto loc_82CE31C8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce31c8
	if (cr6.eq) goto loc_82CE31C8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// beq cr6,0x82ce31bc
	if (cr6.eq) goto loc_82CE31BC;
loc_82CE31B4:
	// bl 0x82ce3040
	ctx.lr = 0x82CE31B8;
	sub_82CE3040(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE31BC:
	// bl 0x82ce2310
	ctx.lr = 0x82CE31C0;
	sub_82CE2310(ctx, base);
loc_82CE31C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce38d4
	goto loc_82CE38D4;
loc_82CE31C8:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce31e8
	if (!cr6.eq) goto loc_82CE31E8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce31e8
	if (cr6.eq) goto loc_82CE31E8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// b 0x82ce3204
	goto loc_82CE3204;
loc_82CE31E8:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3214
	if (!cr6.eq) goto loc_82CE3214;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3214
	if (cr6.eq) goto loc_82CE3214;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
loc_82CE3204:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// beq cr6,0x82ce3298
	if (cr6.eq) goto loc_82CE3298;
	// b 0x82ce31b4
	goto loc_82CE31B4;
loc_82CE3214:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3244
	if (!cr6.eq) goto loc_82CE3244;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3244
	if (cr6.eq) goto loc_82CE3244;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82ce31b4
	if (!cr6.eq) goto loc_82CE31B4;
	// bl 0x82ce24a0
	ctx.lr = 0x82CE3240;
	sub_82CE24A0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE3244:
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce32a0
	if (!cr6.eq) goto loc_82CE32A0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce32a0
	if (cr6.eq) goto loc_82CE32A0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// beq cr6,0x82ce3294
	if (cr6.eq) goto loc_82CE3294;
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ce338c
	if (cr6.eq) goto loc_82CE338C;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// beq cr6,0x82ce328c
	if (cr6.eq) goto loc_82CE328C;
	// cmpwi cr6,r28,10
	cr6.compare<int32_t>(ctx.r28.s32, 10, xer);
	// bne cr6,0x82ce31b4
	if (!cr6.eq) goto loc_82CE31B4;
loc_82CE3284:
	// bl 0x82ce2720
	ctx.lr = 0x82CE3288;
	sub_82CE2720(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE328C:
	// bl 0x82ce25e0
	ctx.lr = 0x82CE3290;
	sub_82CE25E0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE3294:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82CE3298:
	// bl 0x82ce23e0
	ctx.lr = 0x82CE329C;
	sub_82CE23E0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE32A0:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce32f4
	if (!cr6.eq) goto loc_82CE32F4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce32f4
	if (cr6.eq) goto loc_82CE32F4;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r29,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r29.u32);
	// b 0x82ce3310
	goto loc_82CE3310;
loc_82CE32C0:
	// bl 0x82ce2878
	ctx.lr = 0x82CE32C4;
	sub_82CE2878(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE32C8:
	// bl 0x82ce27a0
	ctx.lr = 0x82CE32CC;
	sub_82CE27A0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE32D0:
	// bl 0x82ce26a0
	ctx.lr = 0x82CE32D4;
	sub_82CE26A0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE32D8:
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE32F0;
	sub_82E10E90(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE32F4:
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3348
	if (!cr6.eq) goto loc_82CE3348;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3348
	if (cr6.eq) goto loc_82CE3348;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r29,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r29.u32);
loc_82CE3310:
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// beq cr6,0x82ce3294
	if (cr6.eq) goto loc_82CE3294;
	// cmpwi cr6,r28,8
	cr6.compare<int32_t>(ctx.r28.s32, 8, xer);
	// beq cr6,0x82ce32d8
	if (cr6.eq) goto loc_82CE32D8;
	// cmpwi cr6,r28,9
	cr6.compare<int32_t>(ctx.r28.s32, 9, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ce32d0
	if (cr6.eq) goto loc_82CE32D0;
	// cmpwi cr6,r28,10
	cr6.compare<int32_t>(ctx.r28.s32, 10, xer);
	// beq cr6,0x82ce3284
	if (cr6.eq) goto loc_82CE3284;
	// cmpwi cr6,r28,11
	cr6.compare<int32_t>(ctx.r28.s32, 11, xer);
	// beq cr6,0x82ce32c8
	if (cr6.eq) goto loc_82CE32C8;
	// cmpwi cr6,r28,12
	cr6.compare<int32_t>(ctx.r28.s32, 12, xer);
	// beq cr6,0x82ce32c0
	if (cr6.eq) goto loc_82CE32C0;
	// b 0x82ce31b4
	goto loc_82CE31B4;
loc_82CE3348:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3394
	if (!cr6.eq) goto loc_82CE3394;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3394
	if (cr6.eq) goto loc_82CE3394;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
loc_82CE3364:
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// beq cr6,0x82ce3374
	if (cr6.eq) goto loc_82CE3374;
loc_82CE336C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ce31b4
	goto loc_82CE31B4;
loc_82CE3374:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r10.u8);
loc_82CE337C:
	// lbz r11,402(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 402);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ce328c
	if (cr0.eq) goto loc_82CE328C;
loc_82CE338C:
	// bl 0x82ce2520
	ctx.lr = 0x82CE3390;
	sub_82CE2520(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE3394:
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce33b4
	if (!cr6.eq) goto loc_82CE33B4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce33b4
	if (cr6.eq) goto loc_82CE33B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// b 0x82ce3364
	goto loc_82CE3364;
loc_82CE33B4:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce33dc
	if (!cr6.eq) goto loc_82CE33DC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce33dc
	if (cr6.eq) goto loc_82CE33DC;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// beq cr6,0x82ce337c
	if (cr6.eq) goto loc_82CE337C;
	// b 0x82ce336c
	goto loc_82CE336C;
loc_82CE33DC:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3494
	if (!cr6.eq) goto loc_82CE3494;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3494
	if (cr6.eq) goto loc_82CE3494;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// beq cr6,0x82ce347c
	if (cr6.eq) goto loc_82CE347C;
	// cmpwi cr6,r28,29
	cr6.compare<int32_t>(ctx.r28.s32, 29, xer);
	// beq cr6,0x82ce345c
	if (cr6.eq) goto loc_82CE345C;
	// cmpwi cr6,r28,30
	cr6.compare<int32_t>(ctx.r28.s32, 30, xer);
	// bne cr6,0x82ce336c
	if (!cr6.eq) goto loc_82CE336C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3414;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ce3450
	if (cr0.eq) goto loc_82CE3450;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2660
	ctx.lr = 0x82CE3424;
	sub_82CD2660(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ce3434
	if (!cr6.eq) goto loc_82CE3434;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ce3448
	goto loc_82CE3448;
loc_82CE3434:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82ce3444
	if (cr6.eq) goto loc_82CE3444;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82ce336c
	if (!cr6.eq) goto loc_82CE336C;
loc_82CE3444:
	// li r4,2
	ctx.r4.s64 = 2;
loc_82CE3448:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82CE344C:
	// bl 0x82cd25c8
	ctx.lr = 0x82CE3450;
	sub_82CD25C8(ctx, base);
loc_82CE3450:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce2fd0
	ctx.lr = 0x82CE3458;
	sub_82CE2FD0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE345C:
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3460;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce3470
	if (cr0.eq) goto loc_82CE3470;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82cd25c8
	ctx.lr = 0x82CE3470;
	sub_82CD25C8(ctx, base);
loc_82CE3470:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce2f60
	ctx.lr = 0x82CE3478;
	sub_82CE2F60(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE347C:
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3480;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce337c
	if (cr0.eq) goto loc_82CE337C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cd25c8
	ctx.lr = 0x82CE3490;
	sub_82CD25C8(ctx, base);
	// b 0x82ce337c
	goto loc_82CE337C;
loc_82CE3494:
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce34fc
	if (!cr6.eq) goto loc_82CE34FC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce34fc
	if (cr6.eq) goto loc_82CE34FC;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,14
	cr6.compare<int32_t>(ctx.r28.s32, 14, xer);
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// beq cr6,0x82ce34f0
	if (cr6.eq) goto loc_82CE34F0;
	// cmpwi cr6,r28,16
	cr6.compare<int32_t>(ctx.r28.s32, 16, xer);
	// beq cr6,0x82ce34e4
	if (cr6.eq) goto loc_82CE34E4;
	// cmpwi cr6,r28,18
	cr6.compare<int32_t>(ctx.r28.s32, 18, xer);
	// bne cr6,0x82ce336c
	if (!cr6.eq) goto loc_82CE336C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE34CC;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce34d8
	if (cr0.eq) goto loc_82CE34D8;
	// bl 0x82cd2588
	ctx.lr = 0x82CE34D8;
	sub_82CD2588(ctx, base);
loc_82CE34D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82CE34DC:
	// bl 0x82ce2b58
	ctx.lr = 0x82CE34E0;
	sub_82CE2B58(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE34E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce2a20
	ctx.lr = 0x82CE34EC;
	sub_82CE2A20(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE34F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82CE34F4:
	// bl 0x82ce28f0
	ctx.lr = 0x82CE34F8;
	sub_82CE28F0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE34FC:
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce352c
	if (!cr6.eq) goto loc_82CE352C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce352c
	if (cr6.eq) goto loc_82CE352C;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,15
	cr6.compare<int32_t>(ctx.r28.s32, 15, xer);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82ce31b4
	if (!cr6.eq) goto loc_82CE31B4;
	// bl 0x82ce2998
	ctx.lr = 0x82CE3528;
	sub_82CE2998(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE352C:
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3558
	if (!cr6.eq) goto loc_82CE3558;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3558
	if (cr6.eq) goto loc_82CE3558;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,14
	cr6.compare<int32_t>(ctx.r28.s32, 14, xer);
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ce34f4
	if (cr6.eq) goto loc_82CE34F4;
	// b 0x82ce31b4
	goto loc_82CE31B4;
loc_82CE3558:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce357c
	if (!cr6.eq) goto loc_82CE357C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce357c
	if (cr6.eq) goto loc_82CE357C;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// b 0x82ce31b4
	goto loc_82CE31B4;
loc_82CE357C:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce35a4
	if (!cr6.eq) goto loc_82CE35A4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce35a4
	if (cr6.eq) goto loc_82CE35A4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// b 0x82ce35f8
	goto loc_82CE35F8;
loc_82CE359C:
	// bl 0x82ce2aa0
	ctx.lr = 0x82CE35A0;
	sub_82CE2AA0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE35A4:
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce35dc
	if (!cr6.eq) goto loc_82CE35DC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce35dc
	if (cr6.eq) goto loc_82CE35DC;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r28,18
	cr6.compare<int32_t>(ctx.r28.s32, 18, xer);
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ce34dc
	if (cr6.eq) goto loc_82CE34DC;
	// cmpwi cr6,r28,19
	cr6.compare<int32_t>(ctx.r28.s32, 19, xer);
	// bne cr6,0x82ce31b4
	if (!cr6.eq) goto loc_82CE31B4;
	// bl 0x82ce2c00
	ctx.lr = 0x82CE35D8;
	sub_82CE2C00(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE35DC:
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3608
	if (!cr6.eq) goto loc_82CE3608;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3608
	if (cr6.eq) goto loc_82CE3608;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
loc_82CE35F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r28,17
	cr6.compare<int32_t>(ctx.r28.s32, 17, xer);
	// beq cr6,0x82ce359c
	if (cr6.eq) goto loc_82CE359C;
	// b 0x82ce31b4
	goto loc_82CE31B4;
loc_82CE3608:
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce362c
	if (!cr6.eq) goto loc_82CE362C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce362c
	if (cr6.eq) goto loc_82CE362C;
	// stw r29,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce3040
	ctx.lr = 0x82CE362C;
	sub_82CE3040(ctx, base);
loc_82CE362C:
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3658
	if (!cr6.eq) goto loc_82CE3658;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3658
	if (cr6.eq) goto loc_82CE3658;
	// cmpwi cr6,r28,21
	cr6.compare<int32_t>(ctx.r28.s32, 21, xer);
	// stw r29,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82ce31b4
	if (!cr6.eq) goto loc_82CE31B4;
loc_82CE3650:
	// bl 0x82ce2d38
	ctx.lr = 0x82CE3654;
	sub_82CE2D38(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE3658:
	// lwz r11,484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3694
	if (!cr6.eq) goto loc_82CE3694;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3694
	if (cr6.eq) goto loc_82CE3694;
	// cmpwi cr6,r28,20
	cr6.compare<int32_t>(ctx.r28.s32, 20, xer);
	// stw r29,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ce368c
	if (cr6.eq) goto loc_82CE368C;
	// cmpwi cr6,r28,22
	cr6.compare<int32_t>(ctx.r28.s32, 22, xer);
	// bne cr6,0x82ce31b4
	if (!cr6.eq) goto loc_82CE31B4;
	// bl 0x82ce2db8
	ctx.lr = 0x82CE3688;
	sub_82CE2DB8(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE368C:
	// bl 0x82ce2ca0
	ctx.lr = 0x82CE3690;
	sub_82CE2CA0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE3694:
	// lwz r11,488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce36ec
	if (!cr6.eq) goto loc_82CE36EC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce36ec
	if (cr6.eq) goto loc_82CE36EC;
	// cmpwi cr6,r28,21
	cr6.compare<int32_t>(ctx.r28.s32, 21, xer);
	// stw r29,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r29.u32);
	// beq cr6,0x82ce36d0
	if (cr6.eq) goto loc_82CE36D0;
	// cmpwi cr6,r28,30
	cr6.compare<int32_t>(ctx.r28.s32, 30, xer);
	// bne cr6,0x82ce336c
	if (!cr6.eq) goto loc_82CE336C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE36C0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce3450
	if (cr0.eq) goto loc_82CE3450;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82ce344c
	goto loc_82CE344C;
loc_82CE36D0:
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE36D4;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce36e4
	if (cr0.eq) goto loc_82CE36E4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cd25c8
	ctx.lr = 0x82CE36E4;
	sub_82CD25C8(ctx, base);
loc_82CE36E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ce3650
	goto loc_82CE3650;
loc_82CE36EC:
	// lwz r11,492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3718
	if (!cr6.eq) goto loc_82CE3718;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3718
	if (cr6.eq) goto loc_82CE3718;
	// cmpwi cr6,r28,24
	cr6.compare<int32_t>(ctx.r28.s32, 24, xer);
	// stw r29,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82ce31b4
	if (!cr6.eq) goto loc_82CE31B4;
	// bl 0x82ce2ee0
	ctx.lr = 0x82CE3714;
	sub_82CE2EE0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE3718:
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3744
	if (!cr6.eq) goto loc_82CE3744;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3744
	if (cr6.eq) goto loc_82CE3744;
	// cmpwi cr6,r28,23
	cr6.compare<int32_t>(ctx.r28.s32, 23, xer);
	// stw r29,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82ce31b4
	if (!cr6.eq) goto loc_82CE31B4;
	// bl 0x82ce2e38
	ctx.lr = 0x82CE3740;
	sub_82CE2E38(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE3744:
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce37cc
	if (!cr6.eq) goto loc_82CE37CC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce37cc
	if (cr6.eq) goto loc_82CE37CC;
	// lbz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// stw r29,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r29.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce377c
	if (!cr0.eq) goto loc_82CE377C;
	// cmpwi cr6,r28,30
	cr6.compare<int32_t>(ctx.r28.s32, 30, xer);
	// beq cr6,0x82ce377c
	if (cr6.eq) goto loc_82CE377C;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9000
	ctx.lr = 0x82CE377C;
	sub_82CA9000(ctx, base);
loc_82CE377C:
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// beq cr6,0x82ce37b0
	if (cr6.eq) goto loc_82CE37B0;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// beq cr6,0x82ce337c
	if (cr6.eq) goto loc_82CE337C;
	// cmpwi cr6,r28,30
	cr6.compare<int32_t>(ctx.r28.s32, 30, xer);
	// bne cr6,0x82ce3804
	if (!cr6.eq) goto loc_82CE3804;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3798;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce3450
	if (cr0.eq) goto loc_82CE3450;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ce344c
	goto loc_82CE344C;
loc_82CE37A8:
	// bl 0x82ce30d0
	ctx.lr = 0x82CE37AC;
	sub_82CE30D0(ctx, base);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE37B0:
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE37B4;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce37c4
	if (cr0.eq) goto loc_82CE37C4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cd25c8
	ctx.lr = 0x82CE37C4;
	sub_82CD25C8(ctx, base);
loc_82CE37C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ce31bc
	goto loc_82CE31BC;
loc_82CE37CC:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce381c
	if (!cr6.eq) goto loc_82CE381C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce381c
	if (cr6.eq) goto loc_82CE381C;
	// lbz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// stw r29,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r29.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce37fc
	if (!cr0.eq) goto loc_82CE37FC;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9000
	ctx.lr = 0x82CE37FC;
	sub_82CA9000(ctx, base);
loc_82CE37FC:
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// beq cr6,0x82ce37b0
	if (cr6.eq) goto loc_82CE37B0;
loc_82CE3804:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r28,31
	cr6.compare<int32_t>(ctx.r28.s32, 31, xer);
	// beq cr6,0x82ce31b4
	if (cr6.eq) goto loc_82CE31B4;
	// cmpwi cr6,r28,34
	cr6.compare<int32_t>(ctx.r28.s32, 34, xer);
	// beq cr6,0x82ce37a8
	if (cr6.eq) goto loc_82CE37A8;
	// b 0x82ce31b4
	goto loc_82CE31B4;
loc_82CE381C:
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3870
	if (!cr6.eq) goto loc_82CE3870;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce3870
	if (cr6.eq) goto loc_82CE3870;
	// stw r29,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r29.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82CE3844;
	sub_82416AC0(ctx, base);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3848;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce3858
	if (cr0.eq) goto loc_82CE3858;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cd25c8
	ctx.lr = 0x82CE3858;
	sub_82CD25C8(ctx, base);
loc_82CE3858:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE386C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ce31c0
	goto loc_82CE31C0;
loc_82CE3870:
	// lwz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce388c
	if (!cr6.eq) goto loc_82CE388C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce388c
	if (cr6.eq) goto loc_82CE388C;
loc_82CE3884:
	// stw r29,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r29.u32);
	// b 0x82ce336c
	goto loc_82CE336C;
loc_82CE388C:
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce38a0
	if (!cr6.eq) goto loc_82CE38A0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82ce3884
	if (!cr6.eq) goto loc_82CE3884;
loc_82CE38A0:
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce38b4
	if (!cr6.eq) goto loc_82CE38B4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82ce3884
	if (!cr6.eq) goto loc_82CE3884;
loc_82CE38B4:
	// lwz r11,528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce38d0
	if (!cr6.eq) goto loc_82CE38D0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ce38d0
	if (cr6.eq) goto loc_82CE38D0;
	// stw r29,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r29.u32);
	// b 0x82ce336c
	goto loc_82CE336C;
loc_82CE38D0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE38D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE38DC"))) PPC_WEAK_FUNC(sub_82CE38DC);
PPC_FUNC_IMPL(__imp__sub_82CE38DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE38E0"))) PPC_WEAK_FUNC(sub_82CE38E0);
PPC_FUNC_IMPL(__imp__sub_82CE38E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce392c
	if (!cr6.eq) goto loc_82CE392C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce392c
	if (cr6.eq) goto loc_82CE392C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce391c
	if (!cr6.eq) goto loc_82CE391C;
	// li r9,2
	ctx.r9.s64 = 2;
loc_82CE3900:
	// li r10,32
	ctx.r10.s64 = 32;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82CE391C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce392c
	if (!cr6.eq) goto loc_82CE392C;
	// li r9,31
	ctx.r9.s64 = 31;
	// b 0x82ce3900
	goto loc_82CE3900;
loc_82CE392C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE3934"))) PPC_WEAK_FUNC(sub_82CE3934);
PPC_FUNC_IMPL(__imp__sub_82CE3934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE3938"))) PPC_WEAK_FUNC(sub_82CE3938);
PPC_FUNC_IMPL(__imp__sub_82CE3938) {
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
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce39b8
	if (!cr6.eq) goto loc_82CE39B8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce39b8
	if (cr6.eq) goto loc_82CE39B8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce39a8
	if (!cr6.eq) goto loc_82CE39A8;
	// lwz r30,400(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3974;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce3984
	if (cr0.eq) goto loc_82CE3984;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd2008
	ctx.lr = 0x82CE3984;
	sub_82CD2008(ctx, base);
loc_82CE3984:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// li r9,4
	ctx.r9.s64 = 4;
loc_82CE398C:
	// li r10,32
	ctx.r10.s64 = 32;
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// b 0x82ce39bc
	goto loc_82CE39BC;
loc_82CE39A8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce39b8
	if (!cr6.eq) goto loc_82CE39B8;
	// li r9,31
	ctx.r9.s64 = 31;
	// b 0x82ce398c
	goto loc_82CE398C;
loc_82CE39B8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE39BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE39D4"))) PPC_WEAK_FUNC(sub_82CE39D4);
PPC_FUNC_IMPL(__imp__sub_82CE39D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE39D8"))) PPC_WEAK_FUNC(sub_82CE39D8);
PPC_FUNC_IMPL(__imp__sub_82CE39D8) {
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
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3a5c
	if (!cr6.eq) goto loc_82CE3A5C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce3a5c
	if (cr6.eq) goto loc_82CE3A5C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce3a28
	if (!cr6.eq) goto loc_82CE3A28;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// b 0x82ce3a60
	goto loc_82CE3A60;
loc_82CE3A28:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce3a5c
	if (!cr6.eq) goto loc_82CE3A5C;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,31
	ctx.r10.s64 = 31;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3A48;
	sub_82CD2A18(ctx, base);
	// lwz r10,420(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// b 0x82ce3a60
	goto loc_82CE3A60;
loc_82CE3A5C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE3A60:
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

__attribute__((alias("__imp__sub_82CE3A74"))) PPC_WEAK_FUNC(sub_82CE3A74);
PPC_FUNC_IMPL(__imp__sub_82CE3A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE3A78"))) PPC_WEAK_FUNC(sub_82CE3A78);
PPC_FUNC_IMPL(__imp__sub_82CE3A78) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,424(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce3b28
	if (!cr6.eq) goto loc_82CE3B28;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce3b28
	if (cr6.eq) goto loc_82CE3B28;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce3ae8
	if (!cr6.eq) goto loc_82CE3AE8;
	// bl 0x82deb0d0
	ctx.lr = 0x82CE3AB0;
	sub_82DEB0D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3AB8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce3ac8
	if (cr0.eq) goto loc_82CE3AC8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cd2540
	ctx.lr = 0x82CE3AC8;
	sub_82CD2540(ctx, base);
loc_82CE3AC8:
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,5
	ctx.r10.s64 = 5;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
loc_82CE3AD8:
	// lwz r3,424(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 424);
	// bl 0x82d248c0
	ctx.lr = 0x82CE3AE0;
	sub_82D248C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce3b2c
	goto loc_82CE3B2C;
loc_82CE3AE8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce3b28
	if (!cr6.eq) goto loc_82CE3B28;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3AF4;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce3b04
	if (cr0.eq) goto loc_82CE3B04;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cd2540
	ctx.lr = 0x82CE3B04;
	sub_82CD2540(ctx, base);
loc_82CE3B04:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,31
	ctx.r9.s64 = 31;
	// stb r11,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r11.u8);
	// stb r10,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r9.u8);
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3B24;
	sub_82CD2A18(ctx, base);
	// b 0x82ce3ad8
	goto loc_82CE3AD8;
loc_82CE3B28:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE3B2C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE3B44"))) PPC_WEAK_FUNC(sub_82CE3B44);
PPC_FUNC_IMPL(__imp__sub_82CE3B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE3B48"))) PPC_WEAK_FUNC(sub_82CE3B48);
PPC_FUNC_IMPL(__imp__sub_82CE3B48) {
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
	// lwz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3c0c
	if (!cr6.eq) goto loc_82CE3C0C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce3c0c
	if (cr6.eq) goto loc_82CE3C0C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce3bd8
	if (!cr6.eq) goto loc_82CE3BD8;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,32
	ctx.r9.s64 = 32;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// li r30,1
	ctx.r30.s64 = 1;
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ce3bbc
	if (cr6.lt) goto loc_82CE3BBC;
	// beq cr6,0x82ce3bb0
	if (cr6.eq) goto loc_82CE3BB0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3BA8;
	sub_82CD2A18(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ce3bc4
	goto loc_82CE3BC4;
loc_82CE3BB0:
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r30,402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 402, ctx.r30.u8);
	// b 0x82ce3bc4
	goto loc_82CE3BC4;
loc_82CE3BBC:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r10,402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 402, ctx.r10.u8);
loc_82CE3BC4:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// stb r30,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r30.u8);
	// b 0x82ce3c10
	goto loc_82CE3C10;
loc_82CE3BD8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce3c0c
	if (!cr6.eq) goto loc_82CE3C0C;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3BF8;
	sub_82CD2A18(ctx, base);
	// lwz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// b 0x82ce3c10
	goto loc_82CE3C10;
loc_82CE3C0C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE3C10:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE3C28"))) PPC_WEAK_FUNC(sub_82CE3C28);
PPC_FUNC_IMPL(__imp__sub_82CE3C28) {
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
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3d20
	if (!cr6.eq) goto loc_82CE3D20;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce3d20
	if (cr6.eq) goto loc_82CE3D20;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce3cec
	if (!cr6.eq) goto loc_82CE3CEC;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r30,1
	ctx.r30.s64 = 1;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ce3cd4
	if (cr6.lt) goto loc_82CE3CD4;
	// beq cr6,0x82ce3ccc
	if (cr6.eq) goto loc_82CE3CCC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ce3cc4
	if (cr6.lt) goto loc_82CE3CC4;
	// beq cr6,0x82ce3cbc
	if (cr6.eq) goto loc_82CE3CBC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82ce3cbc
	if (cr6.lt) goto loc_82CE3CBC;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq cr6,0x82ce3cac
	if (cr6.eq) goto loc_82CE3CAC;
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3CA4;
	sub_82CD2A18(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ce3cd8
	goto loc_82CE3CD8;
loc_82CE3CAC:
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3CB0;
	sub_82CD2A18(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
	// b 0x82ce3cd8
	goto loc_82CE3CD8;
loc_82CE3CBC:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82ce3cd8
	goto loc_82CE3CD8;
loc_82CE3CC4:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82ce3cd8
	goto loc_82CE3CD8;
loc_82CE3CCC:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82ce3cd8
	goto loc_82CE3CD8;
loc_82CE3CD4:
	// li r11,10
	ctx.r11.s64 = 10;
loc_82CE3CD8:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stb r30,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r30.u8);
	// b 0x82ce3d24
	goto loc_82CE3D24;
loc_82CE3CEC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce3d20
	if (!cr6.eq) goto loc_82CE3D20;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3D0C;
	sub_82CD2A18(ctx, base);
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// b 0x82ce3d24
	goto loc_82CE3D24;
loc_82CE3D20:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE3D24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE3D3C"))) PPC_WEAK_FUNC(sub_82CE3D3C);
PPC_FUNC_IMPL(__imp__sub_82CE3D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE3D40"))) PPC_WEAK_FUNC(sub_82CE3D40);
PPC_FUNC_IMPL(__imp__sub_82CE3D40) {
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
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3e30
	if (!cr6.eq) goto loc_82CE3E30;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce3e30
	if (cr6.eq) goto loc_82CE3E30;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce3e04
	if (!cr6.eq) goto loc_82CE3E04;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r30,1
	ctx.r30.s64 = 1;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ce3dec
	if (cr6.lt) goto loc_82CE3DEC;
	// beq cr6,0x82ce3de4
	if (cr6.eq) goto loc_82CE3DE4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ce3ddc
	if (cr6.lt) goto loc_82CE3DDC;
	// beq cr6,0x82ce3dd4
	if (cr6.eq) goto loc_82CE3DD4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82ce3dd4
	if (cr6.lt) goto loc_82CE3DD4;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq cr6,0x82ce3dc4
	if (cr6.eq) goto loc_82CE3DC4;
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3DBC;
	sub_82CD2A18(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ce3df0
	goto loc_82CE3DF0;
loc_82CE3DC4:
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3DC8;
	sub_82CD2A18(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
	// b 0x82ce3df0
	goto loc_82CE3DF0;
loc_82CE3DD4:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82ce3df0
	goto loc_82CE3DF0;
loc_82CE3DDC:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82ce3df0
	goto loc_82CE3DF0;
loc_82CE3DE4:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82ce3df0
	goto loc_82CE3DF0;
loc_82CE3DEC:
	// li r11,10
	ctx.r11.s64 = 10;
loc_82CE3DF0:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82CE3DF4:
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r30,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r30.u8);
	// b 0x82ce3e34
	goto loc_82CE3E34;
loc_82CE3E04:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce3e30
	if (!cr6.eq) goto loc_82CE3E30;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3E24;
	sub_82CD2A18(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
	// b 0x82ce3df4
	goto loc_82CE3DF4;
loc_82CE3E30:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE3E34:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE3E4C"))) PPC_WEAK_FUNC(sub_82CE3E4C);
PPC_FUNC_IMPL(__imp__sub_82CE3E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE3E50"))) PPC_WEAK_FUNC(sub_82CE3E50);
PPC_FUNC_IMPL(__imp__sub_82CE3E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,436(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r9
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r9.u32, xer);
	// bne cr6,0x82ce3e9c
	if (!cr6.eq) goto loc_82CE3E9C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce3e9c
	if (cr6.eq) goto loc_82CE3E9C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce3e94
	if (!cr6.eq) goto loc_82CE3E94;
loc_82CE3E70:
	// li r8,32
	ctx.r8.s64 = 32;
	// li r7,7
	ctx.r7.s64 = 7;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r8,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r8.u8);
	// stb r7,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r7.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r9)
	PPC_STORE_U8(ctx.r9.u32 + 392, ctx.r10.u8);
	// stb r10,401(r11)
	PPC_STORE_U8(ctx.r11.u32 + 401, ctx.r10.u8);
	// blr 
	return;
loc_82CE3E94:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82ce3e70
	if (cr6.eq) goto loc_82CE3E70;
loc_82CE3E9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE3EA4"))) PPC_WEAK_FUNC(sub_82CE3EA4);
PPC_FUNC_IMPL(__imp__sub_82CE3EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE3EA8"))) PPC_WEAK_FUNC(sub_82CE3EA8);
PPC_FUNC_IMPL(__imp__sub_82CE3EA8) {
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
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce3f74
	if (!cr6.eq) goto loc_82CE3F74;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce3f74
	if (cr6.eq) goto loc_82CE3F74;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce3f4c
	if (!cr6.eq) goto loc_82CE3F4C;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE3EF0;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ce3f30
	if (cr0.eq) goto loc_82CE3F30;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2d88
	ctx.lr = 0x82CE3F00;
	sub_82CD2D88(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce3f1c
	if (!cr6.eq) goto loc_82CE3F1C;
	// li r11,30
	ctx.r11.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ce3f24
	goto loc_82CE3F24;
loc_82CE3F1C:
	// li r11,29
	ctx.r11.s64 = 29;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82CE3F24:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82cd2528
	ctx.lr = 0x82CE3F2C;
	sub_82CD2528(ctx, base);
	// b 0x82ce3f38
	goto loc_82CE3F38;
loc_82CE3F30:
	// li r11,29
	ctx.r11.s64 = 29;
loc_82CE3F34:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82CE3F38:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// b 0x82ce3f78
	goto loc_82CE3F78;
loc_82CE3F4C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce3f74
	if (!cr6.eq) goto loc_82CE3F74;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82cd2a18
	ctx.lr = 0x82CE3F6C;
	sub_82CD2A18(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82ce3f34
	goto loc_82CE3F34;
loc_82CE3F74:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE3F78:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE3F90"))) PPC_WEAK_FUNC(sub_82CE3F90);
PPC_FUNC_IMPL(__imp__sub_82CE3F90) {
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
	// lwz r11,452(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce4094
	if (!cr6.eq) goto loc_82CE4094;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4094
	if (cr6.eq) goto loc_82CE4094;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce405c
	if (!cr6.eq) goto loc_82CE405C;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r3,99
	ctx.r3.s64 = 99;
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// lwz r30,408(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82caf138
	ctx.lr = 0x82CE3FE4;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82ce4024
	if (cr6.lt) goto loc_82CE4024;
	// beq cr6,0x82ce4018
	if (cr6.eq) goto loc_82CE4018;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82ce4010
	if (cr6.lt) goto loc_82CE4010;
	// li r11,31
	ctx.r11.s64 = 31;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82caf138
	ctx.lr = 0x82CE400C;
	sub_82CAF138(ctx, base);
	// b 0x82ce4048
	goto loc_82CE4048;
loc_82CE4010:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82ce4028
	goto loc_82CE4028;
loc_82CE4018:
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82ce4048
	goto loc_82CE4048;
loc_82CE4024:
	// li r11,14
	ctx.r11.s64 = 14;
loc_82CE4028:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE4030;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ce4048
	if (cr0.eq) goto loc_82CE4048;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2548
	ctx.lr = 0x82CE4040;
	sub_82CD2548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2568
	ctx.lr = 0x82CE4048;
	sub_82CD2568(ctx, base);
loc_82CE4048:
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r10.u8);
	// b 0x82ce4098
	goto loc_82CE4098;
loc_82CE405C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4094
	if (!cr6.eq) goto loc_82CE4094;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,31
	ctx.r10.s64 = 31;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82caf138
	ctx.lr = 0x82CE4080;
	sub_82CAF138(ctx, base);
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,400(r10)
	PPC_STORE_U8(ctx.r10.u32 + 400, ctx.r11.u8);
	// b 0x82ce4098
	goto loc_82CE4098;
loc_82CE4094:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE4098:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE40B0"))) PPC_WEAK_FUNC(sub_82CE40B0);
PPC_FUNC_IMPL(__imp__sub_82CE40B0) {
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
	// lwz r3,456(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce4130
	if (!cr6.eq) goto loc_82CE4130;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4130
	if (cr6.eq) goto loc_82CE4130;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce4120
	if (!cr6.eq) goto loc_82CE4120;
	// bl 0x82deb0d0
	ctx.lr = 0x82CE40E8;
	sub_82DEB0D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE40F0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4100
	if (cr0.eq) goto loc_82CE4100;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd2540
	ctx.lr = 0x82CE4100;
	sub_82CD2540(ctx, base);
loc_82CE4100:
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r10,15
	ctx.r10.s64 = 15;
loc_82CE4108:
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x82d248c0
	ctx.lr = 0x82CE4118;
	sub_82D248C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce4134
	goto loc_82CE4134;
loc_82CE4120:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4130
	if (!cr6.eq) goto loc_82CE4130;
	// li r10,31
	ctx.r10.s64 = 31;
	// b 0x82ce4108
	goto loc_82CE4108;
loc_82CE4130:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE4134:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE414C"))) PPC_WEAK_FUNC(sub_82CE414C);
PPC_FUNC_IMPL(__imp__sub_82CE414C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4150"))) PPC_WEAK_FUNC(sub_82CE4150);
PPC_FUNC_IMPL(__imp__sub_82CE4150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,460(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 460);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce4198
	if (!cr6.eq) goto loc_82CE4198;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4198
	if (cr6.eq) goto loc_82CE4198;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce4190
	if (!cr6.eq) goto loc_82CE4190;
loc_82CE416C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,14
	ctx.r8.s64 = 14;
	// stb r11,401(r3)
	PPC_STORE_U8(ctx.r3.u32 + 401, ctx.r11.u8);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82CE4190:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82ce416c
	if (cr6.eq) goto loc_82CE416C;
loc_82CE4198:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE41A0"))) PPC_WEAK_FUNC(sub_82CE41A0);
PPC_FUNC_IMPL(__imp__sub_82CE41A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,464(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 464);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce41e4
	if (!cr6.eq) goto loc_82CE41E4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce41e4
	if (cr6.eq) goto loc_82CE41E4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce41dc
	if (!cr6.eq) goto loc_82CE41DC;
loc_82CE41BC:
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,31
	ctx.r9.s64 = 31;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82CE41DC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82ce41bc
	if (cr6.eq) goto loc_82CE41BC;
loc_82CE41E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE41EC"))) PPC_WEAK_FUNC(sub_82CE41EC);
PPC_FUNC_IMPL(__imp__sub_82CE41EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE41F0"))) PPC_WEAK_FUNC(sub_82CE41F0);
PPC_FUNC_IMPL(__imp__sub_82CE41F0) {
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
	// lwz r11,468(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce4298
	if (!cr6.eq) goto loc_82CE4298;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4298
	if (cr6.eq) goto loc_82CE4298;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce4260
	if (!cr6.eq) goto loc_82CE4260;
	// lwz r30,396(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE422C;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce423c
	if (cr0.eq) goto loc_82CE423C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd2580
	ctx.lr = 0x82CE423C;
	sub_82CD2580(ctx, base);
loc_82CE423C:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,17
	ctx.r9.s64 = 17;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// b 0x82ce429c
	goto loc_82CE429C;
loc_82CE4260:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4298
	if (!cr6.eq) goto loc_82CE4298;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,31
	ctx.r9.s64 = 31;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE4284;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4290
	if (cr0.eq) goto loc_82CE4290;
	// bl 0x82cd2588
	ctx.lr = 0x82CE4290;
	sub_82CD2588(ctx, base);
loc_82CE4290:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce429c
	goto loc_82CE429C;
loc_82CE4298:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE429C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE42B4"))) PPC_WEAK_FUNC(sub_82CE42B4);
PPC_FUNC_IMPL(__imp__sub_82CE42B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE42B8"))) PPC_WEAK_FUNC(sub_82CE42B8);
PPC_FUNC_IMPL(__imp__sub_82CE42B8) {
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
	// lwz r3,472(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce4340
	if (!cr6.eq) goto loc_82CE4340;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4340
	if (cr6.eq) goto loc_82CE4340;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce4328
	if (!cr6.eq) goto loc_82CE4328;
	// bl 0x82deb0d0
	ctx.lr = 0x82CE42F0;
	sub_82DEB0D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE42F8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4308
	if (cr0.eq) goto loc_82CE4308;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd2540
	ctx.lr = 0x82CE4308;
	sub_82CD2540(ctx, base);
loc_82CE4308:
	// lwz r3,472(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// li r10,19
	ctx.r10.s64 = 19;
loc_82CE4310:
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x82d248c0
	ctx.lr = 0x82CE4320;
	sub_82D248C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce4344
	goto loc_82CE4344;
loc_82CE4328:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4340
	if (!cr6.eq) goto loc_82CE4340;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,18
	ctx.r10.s64 = 18;
	// stb r9,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r9.u8);
	// b 0x82ce4310
	goto loc_82CE4310;
loc_82CE4340:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE4344:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE435C"))) PPC_WEAK_FUNC(sub_82CE435C);
PPC_FUNC_IMPL(__imp__sub_82CE435C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4360"))) PPC_WEAK_FUNC(sub_82CE4360);
PPC_FUNC_IMPL(__imp__sub_82CE4360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,476(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 476);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce43e4
	if (!cr6.eq) goto loc_82CE43E4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce43e4
	if (cr6.eq) goto loc_82CE43E4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce43b8
	if (!cr6.eq) goto loc_82CE43B8;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// lwz r8,396(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// li r8,17
	ctx.r8.s64 = 17;
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// bne cr6,0x82ce43ac
	if (!cr6.eq) goto loc_82CE43AC;
	// stb r9,401(r3)
	PPC_STORE_U8(ctx.r3.u32 + 401, ctx.r9.u8);
loc_82CE43AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r9.u8);
	// blr 
	return;
loc_82CE43B8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce43e4
	if (!cr6.eq) goto loc_82CE43E4;
	// li r8,32
	ctx.r8.s64 = 32;
	// li r7,17
	ctx.r7.s64 = 17;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r8,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r8.u8);
	// stb r7,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r7.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r9.u8);
	// stb r9,401(r11)
	PPC_STORE_U8(ctx.r11.u32 + 401, ctx.r9.u8);
	// blr 
	return;
loc_82CE43E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE43EC"))) PPC_WEAK_FUNC(sub_82CE43EC);
PPC_FUNC_IMPL(__imp__sub_82CE43EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE43F0"))) PPC_WEAK_FUNC(sub_82CE43F0);
PPC_FUNC_IMPL(__imp__sub_82CE43F0) {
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
	// lwz r3,480(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce4470
	if (!cr6.eq) goto loc_82CE4470;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4470
	if (cr6.eq) goto loc_82CE4470;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce4460
	if (!cr6.eq) goto loc_82CE4460;
	// bl 0x82deb0d0
	ctx.lr = 0x82CE4428;
	sub_82DEB0D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE4430;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4440
	if (cr0.eq) goto loc_82CE4440;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd2540
	ctx.lr = 0x82CE4440;
	sub_82CD2540(ctx, base);
loc_82CE4440:
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// li r10,21
	ctx.r10.s64 = 21;
loc_82CE4448:
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x82d248c0
	ctx.lr = 0x82CE4458;
	sub_82D248C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce4474
	goto loc_82CE4474;
loc_82CE4460:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4470
	if (!cr6.eq) goto loc_82CE4470;
	// li r10,31
	ctx.r10.s64 = 31;
	// b 0x82ce4448
	goto loc_82CE4448;
loc_82CE4470:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE4474:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE448C"))) PPC_WEAK_FUNC(sub_82CE448C);
PPC_FUNC_IMPL(__imp__sub_82CE448C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4490"))) PPC_WEAK_FUNC(sub_82CE4490);
PPC_FUNC_IMPL(__imp__sub_82CE4490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,484(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 484);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce4508
	if (!cr6.eq) goto loc_82CE4508;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4508
	if (cr6.eq) goto loc_82CE4508;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce44e4
	if (!cr6.eq) goto loc_82CE44E4;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r10,20
	ctx.r10.s64 = 20;
	// bne cr6,0x82ce44d0
	if (!cr6.eq) goto loc_82CE44D0;
	// li r10,22
	ctx.r10.s64 = 22;
loc_82CE44D0:
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
loc_82CE44D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// blr 
	return;
loc_82CE44E4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4508
	if (!cr6.eq) goto loc_82CE4508;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,20
	ctx.r8.s64 = 20;
	// stb r10,401(r3)
	PPC_STORE_U8(ctx.r3.u32 + 401, ctx.r10.u8);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// b 0x82ce44d8
	goto loc_82CE44D8;
loc_82CE4508:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE4510"))) PPC_WEAK_FUNC(sub_82CE4510);
PPC_FUNC_IMPL(__imp__sub_82CE4510) {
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
	// lwz r11,488(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 488);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce45c8
	if (!cr6.eq) goto loc_82CE45C8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce45c8
	if (cr6.eq) goto loc_82CE45C8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce45a0
	if (!cr6.eq) goto loc_82CE45A0;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ce4570
	if (cr6.lt) goto loc_82CE4570;
	// li r11,31
	ctx.r11.s64 = 31;
	// bne cr6,0x82ce4568
	if (!cr6.eq) goto loc_82CE4568;
	// li r11,21
	ctx.r11.s64 = 21;
loc_82CE4568:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82ce458c
	goto loc_82CE458C;
loc_82CE4570:
	// li r11,30
	ctx.r11.s64 = 30;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE457C;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce458c
	if (cr0.eq) goto loc_82CE458C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cd2528
	ctx.lr = 0x82CE458C;
	sub_82CD2528(ctx, base);
loc_82CE458C:
	// lwz r11,488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// b 0x82ce45cc
	goto loc_82CE45CC;
loc_82CE45A0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce45c8
	if (!cr6.eq) goto loc_82CE45C8;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,21
	ctx.r9.s64 = 21;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// b 0x82ce45cc
	goto loc_82CE45CC;
loc_82CE45C8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE45CC:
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

__attribute__((alias("__imp__sub_82CE45E0"))) PPC_WEAK_FUNC(sub_82CE45E0);
PPC_FUNC_IMPL(__imp__sub_82CE45E0) {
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
	// lwz r3,492(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 492);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce4660
	if (!cr6.eq) goto loc_82CE4660;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4660
	if (cr6.eq) goto loc_82CE4660;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce4650
	if (!cr6.eq) goto loc_82CE4650;
	// bl 0x82deb0d0
	ctx.lr = 0x82CE4618;
	sub_82DEB0D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE4620;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4630
	if (cr0.eq) goto loc_82CE4630;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd2540
	ctx.lr = 0x82CE4630;
	sub_82CD2540(ctx, base);
loc_82CE4630:
	// lwz r3,492(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// li r10,24
	ctx.r10.s64 = 24;
loc_82CE4638:
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x82d248c0
	ctx.lr = 0x82CE4648;
	sub_82D248C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce4664
	goto loc_82CE4664;
loc_82CE4650:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4660
	if (!cr6.eq) goto loc_82CE4660;
	// li r10,31
	ctx.r10.s64 = 31;
	// b 0x82ce4638
	goto loc_82CE4638;
loc_82CE4660:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE4664:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE467C"))) PPC_WEAK_FUNC(sub_82CE467C);
PPC_FUNC_IMPL(__imp__sub_82CE467C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4680"))) PPC_WEAK_FUNC(sub_82CE4680);
PPC_FUNC_IMPL(__imp__sub_82CE4680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,496(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 496);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce46c8
	if (!cr6.eq) goto loc_82CE46C8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce46c8
	if (cr6.eq) goto loc_82CE46C8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce46c0
	if (!cr6.eq) goto loc_82CE46C0;
loc_82CE469C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,23
	ctx.r8.s64 = 23;
	// stb r11,401(r3)
	PPC_STORE_U8(ctx.r3.u32 + 401, ctx.r11.u8);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82CE46C0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82ce469c
	if (cr6.eq) goto loc_82CE469C;
loc_82CE46C8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE46D0"))) PPC_WEAK_FUNC(sub_82CE46D0);
PPC_FUNC_IMPL(__imp__sub_82CE46D0) {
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
	// lwz r3,500(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 500);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce4788
	if (!cr6.eq) goto loc_82CE4788;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4788
	if (cr6.eq) goto loc_82CE4788;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce475c
	if (!cr6.eq) goto loc_82CE475C;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ce4740
	if (cr6.lt) goto loc_82CE4740;
	// bne cr6,0x82ce4740
	if (!cr6.eq) goto loc_82CE4740;
	// li r11,30
	ctx.r11.s64 = 30;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE472C;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4748
	if (cr0.eq) goto loc_82CE4748;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82cd2528
	ctx.lr = 0x82CE473C;
	sub_82CD2528(ctx, base);
	// b 0x82ce4748
	goto loc_82CE4748;
loc_82CE4740:
	// li r11,31
	ctx.r11.s64 = 31;
loc_82CE4744:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82CE4748:
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// b 0x82ce478c
	goto loc_82CE478C;
loc_82CE475C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4788
	if (!cr6.eq) goto loc_82CE4788;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82d290d8
	ctx.lr = 0x82CE4778;
	sub_82D290D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce4748
	if (cr0.eq) goto loc_82CE4748;
	// li r11,34
	ctx.r11.s64 = 34;
	// b 0x82ce4744
	goto loc_82CE4744;
loc_82CE4788:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE478C:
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

__attribute__((alias("__imp__sub_82CE47A0"))) PPC_WEAK_FUNC(sub_82CE47A0);
PPC_FUNC_IMPL(__imp__sub_82CE47A0) {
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
	// lwz r3,504(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce4818
	if (!cr6.eq) goto loc_82CE4818;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4818
	if (cr6.eq) goto loc_82CE4818;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82ce47d8
	if (cr6.eq) goto loc_82CE47D8;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce4818
	if (!cr6.eq) goto loc_82CE4818;
loc_82CE47D8:
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82d290d8
	ctx.lr = 0x82CE47EC;
	sub_82D290D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,504(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// li r9,1
	ctx.r9.s64 = 1;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// li r3,0
	ctx.r3.s64 = 0;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stb r9,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r9.u8);
	// b 0x82ce481c
	goto loc_82CE481C;
loc_82CE4818:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE481C:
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

__attribute__((alias("__imp__sub_82CE4830"))) PPC_WEAK_FUNC(sub_82CE4830);
PPC_FUNC_IMPL(__imp__sub_82CE4830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,508(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 508);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce4874
	if (!cr6.eq) goto loc_82CE4874;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce4874
	if (cr6.eq) goto loc_82CE4874;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce486c
	if (!cr6.eq) goto loc_82CE486C;
loc_82CE484C:
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,31
	ctx.r9.s64 = 31;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82CE486C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82ce484c
	if (cr6.eq) goto loc_82CE484C;
loc_82CE4874:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE487C"))) PPC_WEAK_FUNC(sub_82CE487C);
PPC_FUNC_IMPL(__imp__sub_82CE487C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4880"))) PPC_WEAK_FUNC(sub_82CE4880);
PPC_FUNC_IMPL(__imp__sub_82CE4880) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce48f0
	if (cr6.eq) goto loc_82CE48F0;
	// lwz r3,512(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 512);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce48f0
	if (!cr6.eq) goto loc_82CE48F0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce48e8
	if (!cr6.eq) goto loc_82CE48E8;
loc_82CE48B4:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce48d4
	if (cr6.eq) goto loc_82CE48D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE48D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
loc_82CE48D4:
	// li r11,31
	ctx.r11.s64 = 31;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82ce48f4
	goto loc_82CE48F4;
loc_82CE48E8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82ce48b4
	if (cr6.eq) goto loc_82CE48B4;
loc_82CE48F0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE48F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE490C"))) PPC_WEAK_FUNC(sub_82CE490C);
PPC_FUNC_IMPL(__imp__sub_82CE490C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4910"))) PPC_WEAK_FUNC(sub_82CE4910);
PPC_FUNC_IMPL(__imp__sub_82CE4910) {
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
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// bne cr6,0x82ce4938
	if (!cr6.eq) goto loc_82CE4938;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82ce3178
	ctx.lr = 0x82CE4934;
	sub_82CE3178(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4938:
	// lbz r10,313(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r10,33
	cr6.compare<uint32_t>(ctx.r10.u32, 33, xer);
	// bgt cr6,0x82ce4afc
	if (cr6.gt) goto loc_82CE4AFC;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,-27664
	ctx.r12.s64 = ctx.r12.s64 + -27664;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32050
	ctx.r12.s64 = -2100428800;
	// nop 
	// addi r12,r12,18800
	ctx.r12.s64 = ctx.r12.s64 + 18800;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82CE4970;
	case 1:
		goto loc_82CE4978;
	case 2:
		goto loc_82CE4980;
	case 3:
		goto loc_82CE4990;
	case 4:
		goto loc_82CE4998;
	case 5:
		goto loc_82CE4988;
	case 6:
		goto loc_82CE49A0;
	case 7:
		goto loc_82CE49E0;
	case 8:
		goto loc_82CE4A20;
	case 9:
		goto loc_82CE4A28;
	case 10:
		goto loc_82CE49A8;
	case 11:
		goto loc_82CE49E8;
	case 12:
		goto loc_82CE4A30;
	case 13:
		goto loc_82CE4A38;
	case 14:
		goto loc_82CE4A40;
	case 15:
		goto loc_82CE4A48;
	case 16:
		goto loc_82CE4A58;
	case 17:
		goto loc_82CE4A50;
	case 18:
		goto loc_82CE4A60;
	case 19:
		goto loc_82CE4A68;
	case 20:
		goto loc_82CE4A70;
	case 21:
		goto loc_82CE4A78;
	case 22:
		goto loc_82CE4A80;
	case 23:
		goto loc_82CE4A88;
	case 24:
		goto loc_82CE4AA8;
	case 25:
		goto loc_82CE4ADC;
	case 26:
		goto loc_82CE4AE4;
	case 27:
		goto loc_82CE4AEC;
	case 28:
		goto loc_82CE4A90;
	case 29:
		goto loc_82CE4A98;
	case 30:
		goto loc_82CE4AA0;
	case 31:
		goto loc_82CE49E0;
	case 32:
		goto loc_82CE49E0;
	case 33:
		goto loc_82CE4AF4;
	default:
		return;
	}
loc_82CE4970:
	// bl 0x82ce38e0
	ctx.lr = 0x82CE4974;
	sub_82CE38E0(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4978:
	// bl 0x82ce3938
	ctx.lr = 0x82CE497C;
	sub_82CE3938(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4980:
	// bl 0x82ce39d8
	ctx.lr = 0x82CE4984;
	sub_82CE39D8(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4988:
	// bl 0x82ce3c28
	ctx.lr = 0x82CE498C;
	sub_82CE3C28(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4990:
	// bl 0x82ce3a78
	ctx.lr = 0x82CE4994;
	sub_82CE3A78(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4998:
	// bl 0x82ce3b48
	ctx.lr = 0x82CE499C;
	sub_82CE3B48(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE49A0:
	// bl 0x82ce3d40
	ctx.lr = 0x82CE49A4;
	sub_82CE3D40(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE49A8:
	// lwz r10,444(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce49e0
	if (!cr6.eq) goto loc_82CE49E0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce49e0
	if (cr6.eq) goto loc_82CE49E0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce49e0
	if (!cr6.eq) goto loc_82CE49E0;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r8,7
	ctx.r8.s64 = 7;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// stb r9,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r9.u8);
	// b 0x82ce4afc
	goto loc_82CE4AFC;
loc_82CE49E0:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82ce4afc
	goto loc_82CE4AFC;
loc_82CE49E8:
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce49e0
	if (!cr6.eq) goto loc_82CE49E0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce49e0
	if (cr6.eq) goto loc_82CE49E0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce49e0
	if (!cr6.eq) goto loc_82CE49E0;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r8,7
	ctx.r8.s64 = 7;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// stb r9,396(r10)
	PPC_STORE_U8(ctx.r10.u32 + 396, ctx.r9.u8);
	// b 0x82ce4afc
	goto loc_82CE4AFC;
loc_82CE4A20:
	// bl 0x82ce3e50
	ctx.lr = 0x82CE4A24;
	sub_82CE3E50(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A28:
	// bl 0x82ce3ea8
	ctx.lr = 0x82CE4A2C;
	sub_82CE3EA8(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A30:
	// bl 0x82ce3f90
	ctx.lr = 0x82CE4A34;
	sub_82CE3F90(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A38:
	// bl 0x82ce40b0
	ctx.lr = 0x82CE4A3C;
	sub_82CE40B0(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A40:
	// bl 0x82ce4150
	ctx.lr = 0x82CE4A44;
	sub_82CE4150(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A48:
	// bl 0x82ce41a0
	ctx.lr = 0x82CE4A4C;
	sub_82CE41A0(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A50:
	// bl 0x82ce41f0
	ctx.lr = 0x82CE4A54;
	sub_82CE41F0(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A58:
	// bl 0x82ce42b8
	ctx.lr = 0x82CE4A5C;
	sub_82CE42B8(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A60:
	// bl 0x82ce4360
	ctx.lr = 0x82CE4A64;
	sub_82CE4360(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A68:
	// bl 0x82ce43f0
	ctx.lr = 0x82CE4A6C;
	sub_82CE43F0(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A70:
	// bl 0x82ce4490
	ctx.lr = 0x82CE4A74;
	sub_82CE4490(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A78:
	// bl 0x82ce4510
	ctx.lr = 0x82CE4A7C;
	sub_82CE4510(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A80:
	// bl 0x82ce45e0
	ctx.lr = 0x82CE4A84;
	sub_82CE45E0(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A88:
	// bl 0x82ce4680
	ctx.lr = 0x82CE4A8C;
	sub_82CE4680(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A90:
	// bl 0x82ce46d0
	ctx.lr = 0x82CE4A94;
	sub_82CE46D0(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4A98:
	// bl 0x82ce47a0
	ctx.lr = 0x82CE4A9C;
	sub_82CE47A0(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4AA0:
	// bl 0x82ce4830
	ctx.lr = 0x82CE4AA4;
	sub_82CE4830(ctx, base);
	// b 0x82ce4af8
	goto loc_82CE4AF8;
loc_82CE4AA8:
	// lwz r11,516(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 516);
loc_82CE4AAC:
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce49e0
	if (!cr6.eq) goto loc_82CE49E0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ce49e0
	if (cr6.eq) goto loc_82CE49E0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce49e0
	if (!cr6.eq) goto loc_82CE49E0;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,31
	ctx.r10.s64 = 31;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// b 0x82ce4afc
	goto loc_82CE4AFC;
loc_82CE4ADC:
	// lwz r11,520(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 520);
	// b 0x82ce4aac
	goto loc_82CE4AAC;
loc_82CE4AE4:
	// lwz r11,524(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// b 0x82ce4aac
	goto loc_82CE4AAC;
loc_82CE4AEC:
	// lwz r11,528(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// b 0x82ce4aac
	goto loc_82CE4AAC;
loc_82CE4AF4:
	// bl 0x82ce4880
	ctx.lr = 0x82CE4AF8;
	sub_82CE4880(ctx, base);
loc_82CE4AF8:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CE4AFC:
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

__attribute__((alias("__imp__sub_82CE4B10"))) PPC_WEAK_FUNC(sub_82CE4B10);
PPC_FUNC_IMPL(__imp__sub_82CE4B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE4B18;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r30,400(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 400);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r29,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r29.u8);
	// li r3,792
	ctx.r3.s64 = 792;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x821b0058
	ctx.lr = 0x82CE4B3C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4b54
	if (cr0.eq) goto loc_82CE4B54;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d24330
	ctx.lr = 0x82CE4B4C;
	sub_82D24330(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce4b58
	goto loc_82CE4B58;
loc_82CE4B54:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82CE4B58:
	// stw r4,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce4b6c
	if (cr0.eq) goto loc_82CE4B6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE4B6C;
	sub_821B1B88(ctx, base);
loc_82CE4B6C:
	// li r3,396
	ctx.r3.s64 = 396;
	// bl 0x821b0058
	ctx.lr = 0x82CE4B74;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4b88
	if (cr0.eq) goto loc_82CE4B88;
	// bl 0x82d318a0
	ctx.lr = 0x82CE4B80;
	sub_82D318A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce4b8c
	goto loc_82CE4B8C;
loc_82CE4B88:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82CE4B8C:
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce4ba0
	if (cr0.eq) goto loc_82CE4BA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE4BA0;
	sub_821B1B88(ctx, base);
loc_82CE4BA0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE4BAC;
	sub_82E10E90(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// ori r10,r10,80
	ctx.r10.u64 = ctx.r10.u64 | 80;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// beq cr6,0x82ce4be0
	if (cr6.eq) goto loc_82CE4BE0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82CE4BE0;
	sub_821B14C8(ctx, base);
loc_82CE4BE0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE4BEC"))) PPC_WEAK_FUNC(sub_82CE4BEC);
PPC_FUNC_IMPL(__imp__sub_82CE4BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4BF0"))) PPC_WEAK_FUNC(sub_82CE4BF0);
PPC_FUNC_IMPL(__imp__sub_82CE4BF0) {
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
	// bl 0x82cdd0b0
	ctx.lr = 0x82CE4C08;
	sub_82CDD0B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9c18
	ctx.lr = 0x82CE4C10;
	sub_82CA9C18(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82ce4c20
	if (cr6.eq) goto loc_82CE4C20;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE4C20:
	// bl 0x82cd2a18
	ctx.lr = 0x82CE4C24;
	sub_82CD2A18(ctx, base);
	// lbz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce4c3c
	if (!cr0.eq) goto loc_82CE4C3C;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9000
	ctx.lr = 0x82CE4C3C;
	sub_82CA9000(ctx, base);
loc_82CE4C3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce4b10
	ctx.lr = 0x82CE4C44;
	sub_82CE4B10(ctx, base);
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

__attribute__((alias("__imp__sub_82CE4C5C"))) PPC_WEAK_FUNC(sub_82CE4C5C);
PPC_FUNC_IMPL(__imp__sub_82CE4C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4C60"))) PPC_WEAK_FUNC(sub_82CE4C60);
PPC_FUNC_IMPL(__imp__sub_82CE4C60) {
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
	// li r3,448
	ctx.r3.s64 = 448;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82CE4C84;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4c9c
	if (cr0.eq) goto loc_82CE4C9C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82dbf158
	ctx.lr = 0x82CE4C98;
	sub_82DBF158(ctx, base);
	// b 0x82ce4ca0
	goto loc_82CE4CA0;
loc_82CE4C9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE4CA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE4CB8"))) PPC_WEAK_FUNC(sub_82CE4CB8);
PPC_FUNC_IMPL(__imp__sub_82CE4CB8) {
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
	// li r3,10684
	ctx.r3.s64 = 10684;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82CE4CDC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4cf4
	if (cr0.eq) goto loc_82CE4CF4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d36270
	ctx.lr = 0x82CE4CF0;
	sub_82D36270(ctx, base);
	// b 0x82ce4cf8
	goto loc_82CE4CF8;
loc_82CE4CF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE4CF8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE4D10"))) PPC_WEAK_FUNC(sub_82CE4D10);
PPC_FUNC_IMPL(__imp__sub_82CE4D10) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82CE4D2C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ce4d5c
	if (!cr0.eq) goto loc_82CE4D5C;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82CE4D54;
	sub_82CB4A30(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce4d84
	goto loc_82CE4D84;
loc_82CE4D5C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,41864
	ctx.r11.u64 = ctx.r11.u64 | 41864;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82ce4d80
	if (cr6.gt) goto loc_82CE4D80;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// b 0x82ce4d84
	goto loc_82CE4D84;
loc_82CE4D80:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE4D84:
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

__attribute__((alias("__imp__sub_82CE4D98"))) PPC_WEAK_FUNC(sub_82CE4D98);
PPC_FUNC_IMPL(__imp__sub_82CE4D98) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82CE4DB4;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ce4de4
	if (!cr0.eq) goto loc_82CE4DE4;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82CE4DDC;
	sub_82CB4A30(ctx, base);
loc_82CE4DDC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce4e48
	goto loc_82CE4E48;
loc_82CE4DE4:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,41720
	ctx.r11.u64 = ctx.r11.u64 | 41720;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ce4e08
	if (cr6.eq) goto loc_82CE4E08;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r11.u8);
	// b 0x82ce4e48
	goto loc_82CE4E48;
loc_82CE4E08:
	// bl 0x82cb9288
	ctx.lr = 0x82CE4E0C;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4ddc
	if (cr0.eq) goto loc_82CE4DDC;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce4e44
	if (!cr6.eq) goto loc_82CE4E44;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x82d3c008
	ctx.lr = 0x82CE4E2C;
	sub_82D3C008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82ce4e48
	if (cr0.eq) goto loc_82CE4E48;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// b 0x82ce4e48
	goto loc_82CE4E48;
loc_82CE4E44:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE4E48:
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

__attribute__((alias("__imp__sub_82CE4E5C"))) PPC_WEAK_FUNC(sub_82CE4E5C);
PPC_FUNC_IMPL(__imp__sub_82CE4E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4E60"))) PPC_WEAK_FUNC(sub_82CE4E60);
PPC_FUNC_IMPL(__imp__sub_82CE4E60) {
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
	// b 0x82ce4e88
	goto loc_82CE4E88;
loc_82CE4E78:
	// bl 0x82d3b7a0
	ctx.lr = 0x82CE4E7C;
	sub_82D3B7A0(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
loc_82CE4E88:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82ce4e78
	if (cr6.gt) goto loc_82CE4E78;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE4EA8;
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

__attribute__((alias("__imp__sub_82CE4EBC"))) PPC_WEAK_FUNC(sub_82CE4EBC);
PPC_FUNC_IMPL(__imp__sub_82CE4EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4EC0"))) PPC_WEAK_FUNC(sub_82CE4EC0);
PPC_FUNC_IMPL(__imp__sub_82CE4EC0) {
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
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,40880
	ctx.r3.u64 = ctx.r3.u64 | 40880;
	// bl 0x821b0058
	ctx.lr = 0x82CE4EE0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce4ef0
	if (cr0.eq) goto loc_82CE4EF0;
	// bl 0x82d3c100
	ctx.lr = 0x82CE4EEC;
	sub_82D3C100(ctx, base);
	// b 0x82ce4ef4
	goto loc_82CE4EF4;
loc_82CE4EF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE4EF4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce4f00
	if (cr6.eq) goto loc_82CE4F00;
	// stw r31,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r31.u32);
loc_82CE4F00:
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

__attribute__((alias("__imp__sub_82CE4F14"))) PPC_WEAK_FUNC(sub_82CE4F14);
PPC_FUNC_IMPL(__imp__sub_82CE4F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE4F18"))) PPC_WEAK_FUNC(sub_82CE4F18);
PPC_FUNC_IMPL(__imp__sub_82CE4F18) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82CE4F3C;
	sub_82C9F578(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82ce5008
	if (cr0.eq) goto loc_82CE5008;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82ce4fd8
	if (cr6.eq) goto loc_82CE4FD8;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82ce4fc8
	if (cr6.eq) goto loc_82CE4FC8;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x82ce4fbc
	if (cr6.eq) goto loc_82CE4FBC;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// beq cr6,0x82ce4f98
	if (cr6.eq) goto loc_82CE4F98;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// beq cr6,0x82ce4f88
	if (cr6.eq) goto loc_82CE4F88;
	// ble cr6,0x82ce4fe0
	if (!cr6.gt) goto loc_82CE4FE0;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(ctx.r31.s32, 7, xer);
	// bgt cr6,0x82ce4fe0
	if (cr6.gt) goto loc_82CE4FE0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82cbaad8
	ctx.lr = 0x82CE4F84;
	sub_82CBAAD8(ctx, base);
	// b 0x82ce4fe0
	goto loc_82CE4FE0;
loc_82CE4F88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82cbd808
	ctx.lr = 0x82CE4F94;
	sub_82CBD808(ctx, base);
	// b 0x82ce4fe0
	goto loc_82CE4FE0;
loc_82CE4F98:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,22416
	ctx.r10.u64 = ctx.r10.u64 | 22416;
	// ori r9,r9,55360
	ctx.r9.u64 = ctx.r9.u64 | 55360;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r5,r11,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// bl 0x82cbba70
	ctx.lr = 0x82CE4FB8;
	sub_82CBBA70(ctx, base);
	// b 0x82ce4fe0
	goto loc_82CE4FE0;
loc_82CE4FBC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82cbb820
	ctx.lr = 0x82CE4FC4;
	sub_82CBB820(ctx, base);
	// b 0x82ce4fe0
	goto loc_82CE4FE0;
loc_82CE4FC8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82cbe590
	ctx.lr = 0x82CE4FD4;
	sub_82CBE590(ctx, base);
	// b 0x82ce4fe0
	goto loc_82CE4FE0;
loc_82CE4FD8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82cbb2c8
	ctx.lr = 0x82CE4FE0;
	sub_82CBB2C8(ctx, base);
loc_82CE4FE0:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce4ff8
	if (!cr6.eq) goto loc_82CE4FF8;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r31,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r31.u8);
	// b 0x82ce5004
	goto loc_82CE5004;
loc_82CE4FF8:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
loc_82CE5004:
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
loc_82CE5008:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE5020"))) PPC_WEAK_FUNC(sub_82CE5020);
PPC_FUNC_IMPL(__imp__sub_82CE5020) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82CE503C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ce5058
	if (!cr0.eq) goto loc_82CE5058;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce50c4
	goto loc_82CE50C4;
loc_82CE5058:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ce50c0
	if (cr6.eq) goto loc_82CE50C0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ce50b8
	if (cr6.eq) goto loc_82CE50B8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ce50b0
	if (cr6.eq) goto loc_82CE50B0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ce50a8
	if (cr6.eq) goto loc_82CE50A8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ce50a0
	if (cr6.eq) goto loc_82CE50A0;
	// ble cr6,0x82ce5098
	if (!cr6.gt) goto loc_82CE5098;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bgt cr6,0x82ce5098
	if (cr6.gt) goto loc_82CE5098;
	// bl 0x82cb96c8
	ctx.lr = 0x82CE5094;
	sub_82CB96C8(ctx, base);
	// b 0x82ce50c4
	goto loc_82CE50C4;
loc_82CE5098:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce50c4
	goto loc_82CE50C4;
loc_82CE50A0:
	// bl 0x82cbf5a8
	ctx.lr = 0x82CE50A4;
	sub_82CBF5A8(ctx, base);
	// b 0x82ce50c4
	goto loc_82CE50C4;
loc_82CE50A8:
	// bl 0x82cbe8c8
	ctx.lr = 0x82CE50AC;
	sub_82CBE8C8(ctx, base);
	// b 0x82ce50c4
	goto loc_82CE50C4;
loc_82CE50B0:
	// bl 0x82cbe700
	ctx.lr = 0x82CE50B4;
	sub_82CBE700(ctx, base);
	// b 0x82ce50c4
	goto loc_82CE50C4;
loc_82CE50B8:
	// bl 0x82cbe5a8
	ctx.lr = 0x82CE50BC;
	sub_82CBE5A8(ctx, base);
	// b 0x82ce50c4
	goto loc_82CE50C4;
loc_82CE50C0:
	// bl 0x82cbe480
	ctx.lr = 0x82CE50C4;
	sub_82CBE480(ctx, base);
loc_82CE50C4:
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

__attribute__((alias("__imp__sub_82CE50D8"))) PPC_WEAK_FUNC(sub_82CE50D8);
PPC_FUNC_IMPL(__imp__sub_82CE50D8) {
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
	// bl 0x82ce4d98
	ctx.lr = 0x82CE50F0;
	sub_82CE4D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce510c
	if (cr0.eq) goto loc_82CE510C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce4d10
	ctx.lr = 0x82CE5100;
	sub_82CE4D10(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce5110
	if (!cr0.eq) goto loc_82CE5110;
loc_82CE510C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CE5110:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_82CE5128"))) PPC_WEAK_FUNC(sub_82CE5128);
PPC_FUNC_IMPL(__imp__sub_82CE5128) {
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
	// li r3,1040
	ctx.r3.s64 = 1040;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82CE514C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce5164
	if (cr0.eq) goto loc_82CE5164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d32ec8
	ctx.lr = 0x82CE515C;
	sub_82D32EC8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce5168
	goto loc_82CE5168;
loc_82CE5164:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE5168:
	// stw r4,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce517c
	if (!cr6.eq) goto loc_82CE517C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5198
	goto loc_82CE5198;
loc_82CE517C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE5184;
	sub_821B1B88(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE5198:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE51B0"))) PPC_WEAK_FUNC(sub_82CE51B0);
PPC_FUNC_IMPL(__imp__sub_82CE51B0) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82d3dcc8
	ctx.lr = 0x82CE51CC;
	sub_82D3DCC8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r4.u32);
	// bne 0x82ce51e0
	if (!cr0.eq) goto loc_82CE51E0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce51fc
	goto loc_82CE51FC;
loc_82CE51E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE51E8;
	sub_821B1B88(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE51FC:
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

__attribute__((alias("__imp__sub_82CE5210"))) PPC_WEAK_FUNC(sub_82CE5210);
PPC_FUNC_IMPL(__imp__sub_82CE5210) {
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
	// bl 0x82d3e640
	ctx.lr = 0x82CE5228;
	sub_82D3E640(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r4.u32);
	// bne 0x82ce523c
	if (!cr0.eq) goto loc_82CE523C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5258
	goto loc_82CE5258;
loc_82CE523C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE5244;
	sub_821B1B88(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE5258:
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

__attribute__((alias("__imp__sub_82CE526C"))) PPC_WEAK_FUNC(sub_82CE526C);
PPC_FUNC_IMPL(__imp__sub_82CE526C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE5270"))) PPC_WEAK_FUNC(sub_82CE5270);
PPC_FUNC_IMPL(__imp__sub_82CE5270) {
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
	// li r3,23184
	ctx.r3.s64 = 23184;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82CE5294;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce52ac
	if (cr0.eq) goto loc_82CE52AC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d39a10
	ctx.lr = 0x82CE52A4;
	sub_82D39A10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce52b0
	goto loc_82CE52B0;
loc_82CE52AC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE52B0:
	// stw r4,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce52c4
	if (!cr6.eq) goto loc_82CE52C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce52e0
	goto loc_82CE52E0;
loc_82CE52C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE52CC;
	sub_821B1B88(ctx, base);
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE52E0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE52F8"))) PPC_WEAK_FUNC(sub_82CE52F8);
PPC_FUNC_IMPL(__imp__sub_82CE52F8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82d3dcc8
	ctx.lr = 0x82CE5314;
	sub_82D3DCC8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r4.u32);
	// bne 0x82ce5328
	if (!cr0.eq) goto loc_82CE5328;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5344
	goto loc_82CE5344;
loc_82CE5328:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE5330;
	sub_821B1B88(ctx, base);
	// li r11,19
	ctx.r11.s64 = 19;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE5344:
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

__attribute__((alias("__imp__sub_82CE5358"))) PPC_WEAK_FUNC(sub_82CE5358);
PPC_FUNC_IMPL(__imp__sub_82CE5358) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82ce4ec0
	ctx.lr = 0x82CE5374;
	sub_82CE4EC0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r4.u32);
	// bne 0x82ce5388
	if (!cr0.eq) goto loc_82CE5388;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce53a4
	goto loc_82CE53A4;
loc_82CE5388:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE5390;
	sub_821B1B88(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE53A4:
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

__attribute__((alias("__imp__sub_82CE53B8"))) PPC_WEAK_FUNC(sub_82CE53B8);
PPC_FUNC_IMPL(__imp__sub_82CE53B8) {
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
	// bl 0x82d3b230
	ctx.lr = 0x82CE53D4;
	sub_82D3B230(ctx, base);
	// lwz r4,736(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ce4cb8
	ctx.lr = 0x82CE53E0;
	sub_82CE4CB8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
	// stw r4,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r4.u32);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// bne 0x82ce5400
	if (!cr0.eq) goto loc_82CE5400;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5418
	goto loc_82CE5418;
loc_82CE5400:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE5408;
	sub_821B1B88(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82CE5418:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE5430"))) PPC_WEAK_FUNC(sub_82CE5430);
PPC_FUNC_IMPL(__imp__sub_82CE5430) {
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
	// li r3,2272
	ctx.r3.s64 = 2272;
	// bl 0x821b0058
	ctx.lr = 0x82CE544C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce5460
	if (cr0.eq) goto loc_82CE5460;
	// bl 0x82d38978
	ctx.lr = 0x82CE5458;
	sub_82D38978(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce5464
	goto loc_82CE5464;
loc_82CE5460:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE5464:
	// stw r4,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce5478
	if (!cr6.eq) goto loc_82CE5478;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5494
	goto loc_82CE5494;
loc_82CE5478:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE5480;
	sub_821B1B88(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE5494:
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

__attribute__((alias("__imp__sub_82CE54A8"))) PPC_WEAK_FUNC(sub_82CE54A8);
PPC_FUNC_IMPL(__imp__sub_82CE54A8) {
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
	// li r3,31072
	ctx.r3.s64 = 31072;
	// bl 0x821b0058
	ctx.lr = 0x82CE54C4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce54d8
	if (cr0.eq) goto loc_82CE54D8;
	// bl 0x82d38230
	ctx.lr = 0x82CE54D0;
	sub_82D38230(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce54dc
	goto loc_82CE54DC;
loc_82CE54D8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE54DC:
	// stw r4,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce54f0
	if (!cr6.eq) goto loc_82CE54F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce550c
	goto loc_82CE550C;
loc_82CE54F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE54F8;
	sub_821B1B88(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE550C:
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

__attribute__((alias("__imp__sub_82CE5520"))) PPC_WEAK_FUNC(sub_82CE5520);
PPC_FUNC_IMPL(__imp__sub_82CE5520) {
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
	// li r3,744
	ctx.r3.s64 = 744;
	// bl 0x821b0058
	ctx.lr = 0x82CE553C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce5550
	if (cr0.eq) goto loc_82CE5550;
	// bl 0x82d32000
	ctx.lr = 0x82CE5548;
	sub_82D32000(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce5554
	goto loc_82CE5554;
loc_82CE5550:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE5554:
	// stw r4,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce5568
	if (!cr6.eq) goto loc_82CE5568;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5584
	goto loc_82CE5584;
loc_82CE5568:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE5570;
	sub_821B1B88(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE5584:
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

__attribute__((alias("__imp__sub_82CE5598"))) PPC_WEAK_FUNC(sub_82CE5598);
PPC_FUNC_IMPL(__imp__sub_82CE5598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE55A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lbz r29,314(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// bl 0x82c9f578
	ctx.lr = 0x82CE55B8;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ce55d8
	if (!cr0.eq) goto loc_82CE55D8;
loc_82CE55C0:
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce5758
	goto loc_82CE5758;
loc_82CE55D8:
	// bl 0x82cb9288
	ctx.lr = 0x82CE55DC;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce55c0
	if (cr0.eq) goto loc_82CE55C0;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ce55c0
	if (cr6.eq) goto loc_82CE55C0;
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce5630
	if (!cr6.eq) goto loc_82CE5630;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// bne cr6,0x82ce561c
	if (!cr6.eq) goto loc_82CE561C;
loc_82CE560C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce4f18
	ctx.lr = 0x82CE5618;
	sub_82CE4F18(ctx, base);
	// b 0x82ce5628
	goto loc_82CE5628;
loc_82CE561C:
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
loc_82CE5628:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5758
	goto loc_82CE5758;
loc_82CE5630:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce564c
	if (!cr6.eq) goto loc_82CE564C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// b 0x82ce5758
	goto loc_82CE5758;
loc_82CE564C:
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce5680
	if (!cr6.eq) goto loc_82CE5680;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// b 0x82ce5694
	goto loc_82CE5694;
loc_82CE5664:
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// bne cr6,0x82ce5628
	if (!cr6.eq) goto loc_82CE5628;
loc_82CE566C:
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// b 0x82ce5758
	goto loc_82CE5758;
loc_82CE5680:
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce56a0
	if (!cr6.eq) goto loc_82CE56A0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
loc_82CE5694:
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// bne cr6,0x82ce5664
	if (!cr6.eq) goto loc_82CE5664;
	// b 0x82ce560c
	goto loc_82CE560C;
loc_82CE56A0:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce56b8
	if (!cr6.eq) goto loc_82CE56B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// b 0x82ce5694
	goto loc_82CE5694;
loc_82CE56B8:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce56d0
	if (!cr6.eq) goto loc_82CE56D0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// b 0x82ce5694
	goto loc_82CE5694;
loc_82CE56D0:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce56e8
	if (!cr6.eq) goto loc_82CE56E8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// b 0x82ce5694
	goto loc_82CE5694;
loc_82CE56E8:
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce5718
	if (!cr6.eq) goto loc_82CE5718;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// beq cr6,0x82ce560c
	if (cr6.eq) goto loc_82CE560C;
	// cmpwi cr6,r29,12
	cr6.compare<int32_t>(ctx.r29.s32, 12, xer);
	// bne cr6,0x82ce561c
	if (!cr6.eq) goto loc_82CE561C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce53b8
	ctx.lr = 0x82CE5714;
	sub_82CE53B8(ctx, base);
	// b 0x82ce5628
	goto loc_82CE5628;
loc_82CE5718:
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce5730
	if (!cr6.eq) goto loc_82CE5730;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// b 0x82ce5694
	goto loc_82CE5694;
loc_82CE5730:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce576c
	if (!cr6.eq) goto loc_82CE576C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
loc_82CE5744:
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// bne cr6,0x82ce5760
	if (!cr6.eq) goto loc_82CE5760;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce53b8
	ctx.lr = 0x82CE5754;
	sub_82CE53B8(ctx, base);
loc_82CE5754:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5758:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CE5760:
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// bne cr6,0x82ce5754
	if (!cr6.eq) goto loc_82CE5754;
	// b 0x82ce566c
	goto loc_82CE566C;
loc_82CE576C:
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce5784
	if (!cr6.eq) goto loc_82CE5784;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// b 0x82ce5744
	goto loc_82CE5744;
loc_82CE5784:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce5754
	if (!cr6.eq) goto loc_82CE5754;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// b 0x82ce5758
	goto loc_82CE5758;
}

__attribute__((alias("__imp__sub_82CE57A0"))) PPC_WEAK_FUNC(sub_82CE57A0);
PPC_FUNC_IMPL(__imp__sub_82CE57A0) {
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
	// lwz r3,448(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// beq cr6,0x82ce57c4
	if (cr6.eq) goto loc_82CE57C4;
loc_82CE57BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce57fc
	goto loc_82CE57FC;
loc_82CE57C4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82ce57d4
	if (cr6.eq) goto loc_82CE57D4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce57bc
	if (!cr6.eq) goto loc_82CE57BC;
loc_82CE57D4:
	// lbz r10,396(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 396);
	// li r9,12
	ctx.r9.s64 = 12;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// beq cr6,0x82ce57f0
	if (cr6.eq) goto loc_82CE57F0;
	// li r9,7
	ctx.r9.s64 = 7;
loc_82CE57F0:
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// bl 0x82def0a0
	ctx.lr = 0x82CE57F8;
	sub_82DEF0A0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE57FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE580C"))) PPC_WEAK_FUNC(sub_82CE580C);
PPC_FUNC_IMPL(__imp__sub_82CE580C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE5810"))) PPC_WEAK_FUNC(sub_82CE5810);
PPC_FUNC_IMPL(__imp__sub_82CE5810) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,428(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce587c
	if (!cr6.eq) goto loc_82CE587C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce585c
	if (!cr6.eq) goto loc_82CE585C;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE5854;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5880
	goto loc_82CE5880;
loc_82CE585C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce587c
	if (!cr6.eq) goto loc_82CE587C;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// b 0x82ce5880
	goto loc_82CE5880;
loc_82CE587C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5880:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE5890"))) PPC_WEAK_FUNC(sub_82CE5890);
PPC_FUNC_IMPL(__imp__sub_82CE5890) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,432(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce58fc
	if (!cr6.eq) goto loc_82CE58FC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce58dc
	if (!cr6.eq) goto loc_82CE58DC;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE58D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5900
	goto loc_82CE5900;
loc_82CE58DC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce58fc
	if (!cr6.eq) goto loc_82CE58FC;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// b 0x82ce5900
	goto loc_82CE5900;
loc_82CE58FC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5900:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE5910"))) PPC_WEAK_FUNC(sub_82CE5910);
PPC_FUNC_IMPL(__imp__sub_82CE5910) {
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
	// lwz r3,436(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce5990
	if (!cr6.eq) goto loc_82CE5990;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce5970
	if (!cr6.eq) goto loc_82CE5970;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82ce5968
	if (cr6.eq) goto loc_82CE5968;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE5960;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
loc_82CE5968:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5994
	goto loc_82CE5994;
loc_82CE5970:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce5990
	if (!cr6.eq) goto loc_82CE5990;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce5994
	goto loc_82CE5994;
loc_82CE5990:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5994:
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

__attribute__((alias("__imp__sub_82CE59A8"))) PPC_WEAK_FUNC(sub_82CE59A8);
PPC_FUNC_IMPL(__imp__sub_82CE59A8) {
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
	// lwz r3,440(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce5a28
	if (!cr6.eq) goto loc_82CE5A28;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce5a08
	if (!cr6.eq) goto loc_82CE5A08;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82ce5a00
	if (cr6.eq) goto loc_82CE5A00;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE59F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
loc_82CE5A00:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5a2c
	goto loc_82CE5A2C;
loc_82CE5A08:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce5a28
	if (!cr6.eq) goto loc_82CE5A28;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce5a2c
	goto loc_82CE5A2C;
loc_82CE5A28:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5A2C:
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

__attribute__((alias("__imp__sub_82CE5A40"))) PPC_WEAK_FUNC(sub_82CE5A40);
PPC_FUNC_IMPL(__imp__sub_82CE5A40) {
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
	// lwz r3,444(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce5ac0
	if (!cr6.eq) goto loc_82CE5AC0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce5aa0
	if (!cr6.eq) goto loc_82CE5AA0;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82ce5a98
	if (cr6.eq) goto loc_82CE5A98;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE5A90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
loc_82CE5A98:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5ac4
	goto loc_82CE5AC4;
loc_82CE5AA0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce5ac0
	if (!cr6.eq) goto loc_82CE5AC0;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce5ac4
	goto loc_82CE5AC4;
loc_82CE5AC0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5AC4:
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

__attribute__((alias("__imp__sub_82CE5AD8"))) PPC_WEAK_FUNC(sub_82CE5AD8);
PPC_FUNC_IMPL(__imp__sub_82CE5AD8) {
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
	// lwz r3,456(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce5b58
	if (!cr6.eq) goto loc_82CE5B58;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce5b38
	if (!cr6.eq) goto loc_82CE5B38;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82ce5b30
	if (cr6.eq) goto loc_82CE5B30;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE5B28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
loc_82CE5B30:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5b5c
	goto loc_82CE5B5C;
loc_82CE5B38:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce5b58
	if (!cr6.eq) goto loc_82CE5B58;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce5b5c
	goto loc_82CE5B5C;
loc_82CE5B58:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5B5C:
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

__attribute__((alias("__imp__sub_82CE5B70"))) PPC_WEAK_FUNC(sub_82CE5B70);
PPC_FUNC_IMPL(__imp__sub_82CE5B70) {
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
	// lwz r3,464(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 464);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce5c00
	if (!cr6.eq) goto loc_82CE5C00;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce5be0
	if (!cr6.eq) goto loc_82CE5BE0;
	// lwz r11,1884(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1884);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,10
	ctx.r9.s64 = 10;
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r10,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r10.u32);
	// stb r9,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r9.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r8,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r8.u8);
	// stw r11,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r11.u32);
	// beq cr6,0x82ce5bd8
	if (cr6.eq) goto loc_82CE5BD8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE5BD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
loc_82CE5BD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5c04
	goto loc_82CE5C04;
loc_82CE5BE0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce5c00
	if (!cr6.eq) goto loc_82CE5C00;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce5c04
	goto loc_82CE5C04;
loc_82CE5C00:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5C04:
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

__attribute__((alias("__imp__sub_82CE5C18"))) PPC_WEAK_FUNC(sub_82CE5C18);
PPC_FUNC_IMPL(__imp__sub_82CE5C18) {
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
	// lwz r3,460(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 460);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce5ca8
	if (!cr6.eq) goto loc_82CE5CA8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce5c88
	if (!cr6.eq) goto loc_82CE5C88;
	// lwz r11,10044(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10044);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,10
	ctx.r9.s64 = 10;
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r10,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r10.u32);
	// stb r9,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r9.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r8,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r8.u8);
	// stw r11,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r11.u32);
	// beq cr6,0x82ce5c80
	if (cr6.eq) goto loc_82CE5C80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE5C78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
loc_82CE5C80:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5cac
	goto loc_82CE5CAC;
loc_82CE5C88:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce5ca8
	if (!cr6.eq) goto loc_82CE5CA8;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce5cac
	goto loc_82CE5CAC;
loc_82CE5CA8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5CAC:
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

__attribute__((alias("__imp__sub_82CE5CC0"))) PPC_WEAK_FUNC(sub_82CE5CC0);
PPC_FUNC_IMPL(__imp__sub_82CE5CC0) {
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
	// lwz r3,468(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce5d40
	if (!cr6.eq) goto loc_82CE5D40;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce5d20
	if (!cr6.eq) goto loc_82CE5D20;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82ce5d18
	if (cr6.eq) goto loc_82CE5D18;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE5D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
loc_82CE5D18:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce5d44
	goto loc_82CE5D44;
loc_82CE5D20:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce5d40
	if (!cr6.eq) goto loc_82CE5D40;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce5d44
	goto loc_82CE5D44;
loc_82CE5D40:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5D44:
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

__attribute__((alias("__imp__sub_82CE5D58"))) PPC_WEAK_FUNC(sub_82CE5D58);
PPC_FUNC_IMPL(__imp__sub_82CE5D58) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82d3b4e8
	ctx.lr = 0x82CE5D84;
	sub_82D3B4E8(ctx, base);
	// lbz r11,418(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 418);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce5dc0
	if (!cr6.eq) goto loc_82CE5DC0;
	// li r3,1560
	ctx.r3.s64 = 1560;
	// bl 0x821b0058
	ctx.lr = 0x82CE5D98;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce5dac
	if (cr0.eq) goto loc_82CE5DAC;
	// bl 0x82cd0808
	ctx.lr = 0x82CE5DA4;
	sub_82CD0808(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce5db0
	goto loc_82CE5DB0;
loc_82CE5DAC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82CE5DB0:
	// li r11,100
	ctx.r11.s64 = 100;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,1544(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1544, ctx.r11.u16);
	// bl 0x821b1b88
	ctx.lr = 0x82CE5DC0;
	sub_821B1B88(ctx, base);
loc_82CE5DC0:
	// lbz r3,418(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 418);
	// bl 0x82c9f578
	ctx.lr = 0x82CE5DC8;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82ce5e28
	if (cr0.eq) goto loc_82CE5E28;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce5df4
	if (!cr0.eq) goto loc_82CE5DF4;
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82ce5e28
	goto loc_82CE5E28;
loc_82CE5DF4:
	// lwz r30,1356(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1356);
	// bl 0x82c9f578
	ctx.lr = 0x82CE5DFC;
	sub_82C9F578(ctx, base);
	// rotlwi r4,r30,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// bl 0x82cb8f08
	ctx.lr = 0x82CE5E04;
	sub_82CB8F08(ctx, base);
	// lis r3,700
	ctx.r3.s64 = 45875200;
	// ori r3,r3,515
	ctx.r3.u64 = ctx.r3.u64 | 515;
	// bl 0x82d3b760
	ctx.lr = 0x82CE5E10;
	sub_82D3B760(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// bl 0x82415548
	ctx.lr = 0x82CE5E20;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82CE5E24;
	sub_824155E0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE5E28:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE5E40"))) PPC_WEAK_FUNC(sub_82CE5E40);
PPC_FUNC_IMPL(__imp__sub_82CE5E40) {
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
	// b 0x82ce5e68
	goto loc_82CE5E68;
loc_82CE5E58:
	// bl 0x82d3b7a0
	ctx.lr = 0x82CE5E5C;
	sub_82D3B7A0(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
loc_82CE5E68:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82ce5e58
	if (cr6.gt) goto loc_82CE5E58;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,7460(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7460);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ce5e94
	if (cr6.eq) goto loc_82CE5E94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9d80
	ctx.lr = 0x82CE5E8C;
	sub_82CB9D80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE5E94;
	sub_821B0060(ctx, base);
loc_82CE5E94:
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

__attribute__((alias("__imp__sub_82CE5EAC"))) PPC_WEAK_FUNC(sub_82CE5EAC);
PPC_FUNC_IMPL(__imp__sub_82CE5EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE5EB0"))) PPC_WEAK_FUNC(sub_82CE5EB0);
PPC_FUNC_IMPL(__imp__sub_82CE5EB0) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ce5eec
	if (cr6.eq) goto loc_82CE5EEC;
	// bl 0x82ca9b98
	ctx.lr = 0x82CE5ED4;
	sub_82CA9B98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce5eec
	if (!cr0.eq) goto loc_82CE5EEC;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE5EEC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE5F00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE5F20"))) PPC_WEAK_FUNC(sub_82CE5F20);
PPC_FUNC_IMPL(__imp__sub_82CE5F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE5F28;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ce6044
	if (cr6.eq) goto loc_82CE6044;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ce5fac
	if (cr6.eq) goto loc_82CE5FAC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ce5f98
	if (cr6.eq) goto loc_82CE5F98;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ce5f90
	if (cr6.eq) goto loc_82CE5F90;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ce5f88
	if (cr6.eq) goto loc_82CE5F88;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ce5f7c
	if (cr6.eq) goto loc_82CE5F7C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82ce6070
	if (!cr6.eq) goto loc_82CE6070;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82ce6064
	goto loc_82CE6064;
loc_82CE5F7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce53b8
	ctx.lr = 0x82CE5F84;
	sub_82CE53B8(ctx, base);
	// b 0x82ce6070
	goto loc_82CE6070;
loc_82CE5F88:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82ce6064
	goto loc_82CE6064;
loc_82CE5F90:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82ce5f9c
	goto loc_82CE5F9C;
loc_82CE5F98:
	// li r4,4
	ctx.r4.s64 = 4;
loc_82CE5F9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce4f18
	ctx.lr = 0x82CE5FA4;
	sub_82CE4F18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82ce6070
	goto loc_82CE6070;
loc_82CE5FAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce50d8
	ctx.lr = 0x82CE5FB4;
	sub_82CE50D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce6060
	if (cr0.eq) goto loc_82CE6060;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,41860
	ctx.r11.u64 = ctx.r11.u64 | 41860;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ce5ff4
	if (cr0.eq) goto loc_82CE5FF4;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce4f18
	ctx.lr = 0x82CE5FDC;
	sub_82CE4F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stb r10,422(r31)
	PPC_STORE_U8(ctx.r31.u32 + 422, ctx.r10.u8);
	// b 0x82ce6070
	goto loc_82CE6070;
loc_82CE5FF4:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// ori r10,r10,41868
	ctx.r10.u64 = ctx.r10.u64 | 41868;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// lwzx r10,r30,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// subfic r9,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r10.s64;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addme r9,r9
	temp.u8 = (ctx.r9.u32 != 0) | (xer.ca != 0);
	ctx.r9.s64 = ctx.r9.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ce6034
	if (cr6.lt) goto loc_82CE6034;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE6034:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce4f18
	ctx.lr = 0x82CE6040;
	sub_82CE4F18(ctx, base);
	// b 0x82ce6070
	goto loc_82CE6070;
loc_82CE6044:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce4d98
	ctx.lr = 0x82CE604C;
	sub_82CE4D98(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce6060
	if (!cr6.eq) goto loc_82CE6060;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82ce5f9c
	goto loc_82CE5F9C;
loc_82CE6060:
	// li r11,11
	ctx.r11.s64 = 11;
loc_82CE6064:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE6070:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE607C"))) PPC_WEAK_FUNC(sub_82CE607C);
PPC_FUNC_IMPL(__imp__sub_82CE607C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE6080"))) PPC_WEAK_FUNC(sub_82CE6080);
PPC_FUNC_IMPL(__imp__sub_82CE6080) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82CE60A0;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82ce60c0
	if (!cr0.eq) goto loc_82CE60C0;
loc_82CE60A8:
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce60e8
	goto loc_82CE60E8;
loc_82CE60C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9288
	ctx.lr = 0x82CE60C8;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce60a8
	if (cr0.eq) goto loc_82CE60A8;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ce60a8
	if (cr6.eq) goto loc_82CE60A8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5f20
	ctx.lr = 0x82CE60E8;
	sub_82CE5F20(ctx, base);
loc_82CE60E8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE6100"))) PPC_WEAK_FUNC(sub_82CE6100);
PPC_FUNC_IMPL(__imp__sub_82CE6100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CE6108;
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
	// beq cr6,0x82ce6178
	if (cr6.eq) goto loc_82CE6178;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x82ce6154
	if (cr6.eq) goto loc_82CE6154;
loc_82CE6134:
	// li r5,120
	ctx.r5.s64 = 120;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CE6144;
	sub_82A12C20(ctx, base);
	// addi r30,r30,120
	ctx.r30.s64 = ctx.r30.s64 + 120;
	// addi r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 + 120;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82ce6134
	if (!cr6.eq) goto loc_82CE6134;
loc_82CE6154:
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ce6174
	if (cr6.eq) goto loc_82CE6174;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82CE6168:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce6168
	if (!cr6.eq) goto loc_82CE6168;
loc_82CE6174:
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82CE6178:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE6184"))) PPC_WEAK_FUNC(sub_82CE6184);
PPC_FUNC_IMPL(__imp__sub_82CE6184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE6188"))) PPC_WEAK_FUNC(sub_82CE6188);
PPC_FUNC_IMPL(__imp__sub_82CE6188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CE6190;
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
	// beq cr6,0x82ce6200
	if (cr6.eq) goto loc_82CE6200;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x82ce61dc
	if (cr6.eq) goto loc_82CE61DC;
loc_82CE61BC:
	// li r5,152
	ctx.r5.s64 = 152;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CE61CC;
	sub_82A12C20(ctx, base);
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// addi r31,r31,152
	ctx.r31.s64 = ctx.r31.s64 + 152;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82ce61bc
	if (!cr6.eq) goto loc_82CE61BC;
loc_82CE61DC:
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ce61fc
	if (cr6.eq) goto loc_82CE61FC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82CE61F0:
	// addi r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 + 152;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce61f0
	if (!cr6.eq) goto loc_82CE61F0;
loc_82CE61FC:
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82CE6200:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE620C"))) PPC_WEAK_FUNC(sub_82CE620C);
PPC_FUNC_IMPL(__imp__sub_82CE620C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE6210"))) PPC_WEAK_FUNC(sub_82CE6210);
PPC_FUNC_IMPL(__imp__sub_82CE6210) {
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
	// beq cr6,0x82ce6254
	if (cr6.eq) goto loc_82CE6254;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ce6250
	if (cr6.eq) goto loc_82CE6250;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82CE6244:
	// addi r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 + 152;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce6244
	if (!cr6.eq) goto loc_82CE6244;
loc_82CE6250:
	// bl 0x821b0060
	ctx.lr = 0x82CE6254;
	sub_821B0060(ctx, base);
loc_82CE6254:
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

__attribute__((alias("__imp__sub_82CE6278"))) PPC_WEAK_FUNC(sub_82CE6278);
PPC_FUNC_IMPL(__imp__sub_82CE6278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82CE6280;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,431
	ctx.r11.s64 = 28246016;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,10347
	ctx.r11.u64 = ctx.r11.u64 | 10347;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ce62a8
	if (!cr6.gt) goto loc_82CE62A8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82CE62A8;
	sub_82A0F810(ctx, base);
loc_82CE62A8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,152
	ctx.r25.s64 = 152;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82ce6360
	if (!cr6.lt) goto loc_82CE6360;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d797d0
	ctx.lr = 0x82CE62D0;
	sub_82D797D0(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r28,4(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82ce6304
	goto loc_82CE6304;
loc_82CE62E4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82ce62fc
	if (cr6.eq) goto loc_82CE62FC;
	// li r5,152
	ctx.r5.s64 = 152;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CE62FC;
	sub_82A12C20(ctx, base);
loc_82CE62FC:
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// addi r29,r29,152
	ctx.r29.s64 = ctx.r29.s64 + 152;
loc_82CE6304:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82ce62e4
	if (!cr6.eq) goto loc_82CE62E4;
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
	// beq cr6,0x82ce6344
	if (cr6.eq) goto loc_82CE6344;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ce6340
	if (cr6.eq) goto loc_82CE6340;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82CE6334:
	// addi r10,r10,152
	ctx.r10.s64 = ctx.r10.s64 + 152;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce6334
	if (!cr6.eq) goto loc_82CE6334;
loc_82CE6340:
	// bl 0x821b0060
	ctx.lr = 0x82CE6344;
	sub_821B0060(ctx, base);
loc_82CE6344:
	// mulli r10,r26,152
	ctx.r10.s64 = ctx.r26.s64 * 152;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mulli r11,r30,152
	ctx.r11.s64 = ctx.r30.s64 * 152;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82CE6360:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE6368"))) PPC_WEAK_FUNC(sub_82CE6368);
PPC_FUNC_IMPL(__imp__sub_82CE6368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,431
	ctx.r10.s64 = 28246016;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,152
	ctx.r9.s64 = 152;
	// ori r8,r10,10347
	ctx.r8.u64 = ctx.r10.u64 | 10347;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82ce639c
	if (!cr6.lt) goto loc_82CE639C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82CE639C:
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
	// blt cr6,0x82ce63cc
	if (cr6.lt) goto loc_82CE63CC;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82CE63CC:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82ce63d8
	if (!cr6.lt) goto loc_82CE63D8;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82CE63D8:
	// b 0x82ce6278
	sub_82CE6278(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE63DC"))) PPC_WEAK_FUNC(sub_82CE63DC);
PPC_FUNC_IMPL(__imp__sub_82CE63DC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE63E0"))) PPC_WEAK_FUNC(sub_82CE63E0);
PPC_FUNC_IMPL(__imp__sub_82CE63E0) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r30.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82ce6414
	if (cr6.lt) goto loc_82CE6414;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82ce6418
	goto loc_82CE6418;
loc_82CE6414:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82CE6418:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// addi r4,r31,236
	ctx.r4.s64 = ctx.r31.s64 + 236;
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// lwz r6,240(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r5,236(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// bl 0x82ce6100
	ctx.lr = 0x82CE6454;
	sub_82CE6100(ctx, base);
	// stb r30,158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 158, ctx.r30.u8);
	// stb r30,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r30.u8);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// std r30,200(r31)
	PPC_STORE_U64(ctx.r31.u32 + 200, ctx.r30.u64);
	// stw r30,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// stw r30,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r30.u32);
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
	// stw r30,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r30.u32);
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// stb r30,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r30.u8);
	// stw r30,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r30.u32);
	// stw r30,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r30.u32);
	// stw r30,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r30.u32);
	// stw r30,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r30.u32);
	// stw r30,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r30.u32);
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE64B0"))) PPC_WEAK_FUNC(sub_82CE64B0);
PPC_FUNC_IMPL(__imp__sub_82CE64B0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-27600
	ctx.r11.s64 = ctx.r11.s64 + -27600;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82c89bb8
	ctx.lr = 0x82CE64D8;
	sub_82C89BB8(ctx, base);
	// addi r3,r31,1128
	ctx.r3.s64 = ctx.r31.s64 + 1128;
	// bl 0x82d3ee90
	ctx.lr = 0x82CE64E0;
	sub_82D3EE90(ctx, base);
	// addi r3,r31,744
	ctx.r3.s64 = ctx.r31.s64 + 744;
	// bl 0x82d3ecd0
	ctx.lr = 0x82CE64E8;
	sub_82D3ECD0(ctx, base);
	// addi r30,r31,480
	ctx.r30.s64 = ctx.r31.s64 + 480;
	// addi r3,r30,236
	ctx.r3.s64 = ctx.r30.s64 + 236;
	// bl 0x8315ef70
	ctx.lr = 0x82CE64F4;
	sub_8315EF70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CE6504;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82CE650C;
	sub_82CA8CC8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE6524"))) PPC_WEAK_FUNC(sub_82CE6524);
PPC_FUNC_IMPL(__imp__sub_82CE6524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE6528"))) PPC_WEAK_FUNC(sub_82CE6528);
PPC_FUNC_IMPL(__imp__sub_82CE6528) {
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
	// bge cr6,0x82ce6560
	if (!cr6.lt) goto loc_82CE6560;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82ce6564
	if (!cr6.gt) goto loc_82CE6564;
loc_82CE6560:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CE6564:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ce65b0
	if (cr0.eq) goto loc_82CE65B0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,152
	ctx.r9.s64 = 152;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82ce6594
	if (!cr6.eq) goto loc_82CE6594;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce6368
	ctx.lr = 0x82CE6594;
	sub_82CE6368(ctx, base);
loc_82CE6594:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,152
	ctx.r11.s64 = ctx.r30.s64 * 152;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce65e0
	if (cr6.eq) goto loc_82CE65E0;
	// b 0x82ce65d8
	goto loc_82CE65D8;
loc_82CE65B0:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce65c8
	if (!cr6.eq) goto loc_82CE65C8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce6368
	ctx.lr = 0x82CE65C8;
	sub_82CE6368(ctx, base);
loc_82CE65C8:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce65e0
	if (cr6.eq) goto loc_82CE65E0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82CE65D8:
	// li r5,152
	ctx.r5.s64 = 152;
	// bl 0x82a12c20
	ctx.lr = 0x82CE65E0;
	sub_82A12C20(ctx, base);
loc_82CE65E0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 + 152;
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

__attribute__((alias("__imp__sub_82CE6604"))) PPC_WEAK_FUNC(sub_82CE6604);
PPC_FUNC_IMPL(__imp__sub_82CE6604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE6608"))) PPC_WEAK_FUNC(sub_82CE6608);
PPC_FUNC_IMPL(__imp__sub_82CE6608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE6610;
	__savegprlr_29(ctx, base);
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
	ctx.lr = 0x82CE6624;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r29,r31,480
	ctx.r29.s64 = ctx.r31.s64 + 480;
	// addi r11,r11,-27600
	ctx.r11.s64 = ctx.r11.s64 + -27600;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CE6644;
	sub_821BABE8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,744
	ctx.r3.s64 = ctx.r31.s64 + 744;
	// stw r30,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r30.u32);
	// stw r30,720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 720, ctx.r30.u32);
	// stw r30,724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 724, ctx.r30.u32);
	// bl 0x82d3ec78
	ctx.lr = 0x82CE665C;
	sub_82D3EC78(ctx, base);
	// addi r3,r31,1128
	ctx.r3.s64 = ctx.r31.s64 + 1128;
	// bl 0x82d3ee38
	ctx.lr = 0x82CE6664;
	sub_82D3EE38(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82CE6678;
	sub_82416C20(ctx, base);
	// stb r30,418(r31)
	PPC_STORE_U8(ctx.r31.u32 + 418, ctx.r30.u8);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,42
	ctx.r4.u64 = ctx.r4.u64 | 42;
	// bl 0x82416c18
	ctx.lr = 0x82CE668C;
	sub_82416C18(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// bl 0x82416c18
	ctx.lr = 0x82CE669C;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,721
	ctx.r4.u64 = ctx.r4.u64 | 721;
	// bl 0x82416c18
	ctx.lr = 0x82CE66AC;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,497
	ctx.r4.u64 = ctx.r4.u64 | 497;
	// bl 0x82416c18
	ctx.lr = 0x82CE66BC;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,720
	ctx.r4.u64 = ctx.r4.u64 | 720;
	// bl 0x82416c18
	ctx.lr = 0x82CE66CC;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,734
	ctx.r4.u64 = ctx.r4.u64 | 734;
	// bl 0x82416c18
	ctx.lr = 0x82CE66DC;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,677
	ctx.r4.u64 = ctx.r4.u64 | 677;
	// bl 0x82416c18
	ctx.lr = 0x82CE66EC;
	sub_82416C18(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7572);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// stb r30,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r30.u8);
	// stb r30,419(r31)
	PPC_STORE_U8(ctx.r31.u32 + 419, ctx.r30.u8);
	// stb r30,420(r31)
	PPC_STORE_U8(ctx.r31.u32 + 420, ctx.r30.u8);
	// stb r30,421(r31)
	PPC_STORE_U8(ctx.r31.u32 + 421, ctx.r30.u8);
	// stb r30,422(r31)
	PPC_STORE_U8(ctx.r31.u32 + 422, ctx.r30.u8);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// stw r30,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// stw r30,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r30.u32);
	// stw r30,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r30.u32);
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r30.u32);
	// bl 0x82ce63e0
	ctx.lr = 0x82CE6768;
	sub_82CE63E0(ctx, base);
	// bl 0x82332468
	ctx.lr = 0x82CE676C;
	sub_82332468(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r30,2
	ctx.r30.s64 = 2;
	// addi r11,r11,-27624
	ctx.r11.s64 = ctx.r11.s64 + -27624;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82CE677C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzu r4,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// bl 0x82416c18
	ctx.lr = 0x82CE6788;
	sub_82416C18(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82ce677c
	if (!cr0.eq) goto loc_82CE677C;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82c89d38
	ctx.lr = 0x82CE6798;
	sub_82C89D38(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE67A4"))) PPC_WEAK_FUNC(sub_82CE67A4);
PPC_FUNC_IMPL(__imp__sub_82CE67A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE67A8"))) PPC_WEAK_FUNC(sub_82CE67A8);
PPC_FUNC_IMPL(__imp__sub_82CE67A8) {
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
	// bl 0x82ce64b0
	ctx.lr = 0x82CE67C8;
	sub_82CE64B0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce67d8
	if (cr0.eq) goto loc_82CE67D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE67D8;
	sub_821B0060(ctx, base);
loc_82CE67D8:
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

__attribute__((alias("__imp__sub_82CE67F4"))) PPC_WEAK_FUNC(sub_82CE67F4);
PPC_FUNC_IMPL(__imp__sub_82CE67F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE67F8"))) PPC_WEAK_FUNC(sub_82CE67F8);
PPC_FUNC_IMPL(__imp__sub_82CE67F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CE6800;
	__savegprlr_24(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82CE6810;
	sub_82C9F578(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82ce682c
	if (!cr0.eq) goto loc_82CE682C;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce69b0
	goto loc_82CE69B0;
loc_82CE682C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// addis r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 65536;
	// ori r11,r11,55344
	ctx.r11.u64 = ctx.r11.u64 | 55344;
	// addi r30,r30,-10728
	ctx.r30.s64 = ctx.r30.s64 + -10728;
	// addis r26,r29,1
	ctx.r26.s64 = ctx.r29.s64 + 65536;
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// addis r28,r29,1
	ctx.r28.s64 = ctx.r29.s64 + 65536;
	// addis r27,r29,1
	ctx.r27.s64 = ctx.r29.s64 + 65536;
	// lwzx r25,r29,r11
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// addi r26,r26,-10176
	ctx.r26.s64 = ctx.r26.s64 + -10176;
	// addi r28,r28,-10188
	ctx.r28.s64 = ctx.r28.s64 + -10188;
	// addi r27,r27,-10012
	ctx.r27.s64 = ctx.r27.s64 + -10012;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CE6860:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ce6860
	if (!cr6.eq) goto loc_82CE6860;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r24,r31,480
	ctx.r24.s64 = ctx.r31.s64 + 480;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CE6888;
	sub_821BB018(ctx, base);
	// lwz r10,496(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 496);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,61384
	ctx.r11.u64 = ctx.r11.u64 | 61384;
	// stw r10,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r10.u32);
	// lwz r10,84(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// stw r10,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r10.u32);
	// lwz r10,504(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 504);
	// stw r10,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r10.u32);
	// lwz r10,508(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 508);
	// stw r10,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r10.u32);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// stw r10,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r10.u32);
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r10,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r10.u32);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r10,688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 688, ctx.r10.u32);
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// stw r10,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r10.u32);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// stw r10,692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 692, ctx.r10.u32);
	// lwz r10,100(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 100);
	// stw r10,704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 704, ctx.r10.u32);
	// lwz r10,104(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 104);
	// stw r10,708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 708, ctx.r10.u32);
	// lwz r10,108(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 108);
	// stw r10,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r10.u32);
	// stw r25,700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 700, ctx.r25.u32);
	// lwzx r30,r29,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// ble cr6,0x82ce6904
	if (!cr6.gt) goto loc_82CE6904;
	// li r30,3
	ctx.r30.s64 = 3;
loc_82CE6904:
	// addi r27,r31,716
	ctx.r27.s64 = ctx.r31.s64 + 716;
	// lwz r6,720(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 720);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,716(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 716);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82ce6100
	ctx.lr = 0x82CE691C;
	sub_82CE6100(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// beq cr6,0x82ce6990
	if (cr6.eq) goto loc_82CE6990;
loc_82CE692C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb9b38
	ctx.lr = 0x82CE6938;
	sub_82CB9B38(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r25,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r25.u64);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r25,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r25.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CE6958;
	sub_82A0FBE0(ctx, base);
	// li r5,96
	ctx.r5.s64 = 96;
	// addi r4,r26,8
	ctx.r4.s64 = ctx.r26.s64 + 8;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11f80
	ctx.lr = 0x82CE6968;
	sub_82A11F80(ctx, base);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// ld r11,112(r26)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r26.u32 + 112);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// bl 0x8315f4b8
	ctx.lr = 0x82CE6984;
	sub_8315F4B8(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// blt cr6,0x82ce692c
	if (cr6.lt) goto loc_82CE692C;
loc_82CE6990:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb93a8
	ctx.lr = 0x82CE6998;
	sub_82CB93A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,536
	ctx.r3.s64 = ctx.r31.s64 + 536;
	// bl 0x82d3b8b8
	ctx.lr = 0x82CE69A4;
	sub_82D3B8B8(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x82dbe898
	ctx.lr = 0x82CE69B0;
	sub_82DBE898(ctx, base);
loc_82CE69B0:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE69B8"))) PPC_WEAK_FUNC(sub_82CE69B8);
PPC_FUNC_IMPL(__imp__sub_82CE69B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CE69C0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce6af8
	if (!cr6.eq) goto loc_82CE6AF8;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82CE69E8;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82ce6a04
	if (!cr0.eq) goto loc_82CE6A04;
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r26,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r26.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82ce6b30
	goto loc_82CE6B30;
loc_82CE6A04:
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// addic. r29,r29,-10728
	xer.ca = ctx.r29.u32 > 10727;
	ctx.r29.s64 = ctx.r29.s64 + -10728;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82ce6a38
	if (cr0.eq) goto loc_82CE6A38;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9358
	ctx.lr = 0x82CE6A18;
	sub_82CB9358(ctx, base);
	// lwz r11,124(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 124);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce6a28
	if (!cr6.eq) goto loc_82CE6A28;
	// li r27,1
	ctx.r27.s64 = 1;
loc_82CE6A28:
	// lwz r11,84(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 84);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce6a38
	if (!cr6.eq) goto loc_82CE6A38;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82CE6A38:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ce4c60
	ctx.lr = 0x82CE6A44;
	sub_82CE4C60(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// beq 0x82ce6a58
	if (cr0.eq) goto loc_82CE6A58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE6A58;
	sub_821B1B88(ctx, base);
loc_82CE6A58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce67f8
	ctx.lr = 0x82CE6A60;
	sub_82CE67F8(ctx, base);
	// li r3,51
	ctx.r3.s64 = 51;
	// bl 0x82caf070
	ctx.lr = 0x82CE6A68;
	sub_82CAF070(ctx, base);
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,52
	ctx.r3.s64 = 52;
	// stw r10,412(r11)
	PPC_STORE_U32(ctx.r11.u32 + 412, ctx.r10.u32);
	// bl 0x82caf070
	ctx.lr = 0x82CE6A7C;
	sub_82CAF070(ctx, base);
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,52
	ctx.r3.s64 = 52;
	// stw r10,416(r11)
	PPC_STORE_U32(ctx.r11.u32 + 416, ctx.r10.u32);
	// bl 0x82caf138
	ctx.lr = 0x82CE6A94;
	sub_82CAF138(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addis r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 65536;
	// addi r11,r11,-10176
	ctx.r11.s64 = ctx.r11.s64 + -10176;
	// addi r10,r10,-10164
	ctx.r10.s64 = ctx.r10.s64 + -10164;
	// addis r9,r30,2
	ctx.r9.s64 = ctx.r30.s64 + 131072;
	// addis r8,r30,2
	ctx.r8.s64 = ctx.r30.s64 + 131072;
	// addi r9,r9,22508
	ctx.r9.s64 = ctx.r9.s64 + 22508;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r8,22520
	ctx.r8.s64 = ctx.r8.s64 + 22520;
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// stw r6,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r6.u32);
	// stw r5,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r5.u32);
	// stw r4,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r4.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// stw r10,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r10.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE6AE8;
	sub_82E10E90(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r26,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r26.u8);
	// stb r10,421(r31)
	PPC_STORE_U8(ctx.r31.u32 + 421, ctx.r10.u8);
	// b 0x82ce6b10
	goto loc_82CE6B10;
loc_82CE6AF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce67f8
	ctx.lr = 0x82CE6B00;
	sub_82CE67F8(ctx, base);
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x82dbe740
	ctx.lr = 0x82CE6B08;
	sub_82DBE740(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE6B10:
	// li r11,7
	ctx.r11.s64 = 7;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE6B24;
	sub_82E10E90(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x82CE6B28;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82CE6B2C;
	sub_824156B0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE6B30:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE6B38"))) PPC_WEAK_FUNC(sub_82CE6B38);
PPC_FUNC_IMPL(__imp__sub_82CE6B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CE6B40;
	__savegprlr_24(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,452(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce6d50
	if (!cr6.eq) goto loc_82CE6D50;
	// li r3,15712
	ctx.r3.s64 = 15712;
	// bl 0x821b0058
	ctx.lr = 0x82CE6B5C;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce6b74
	if (cr0.eq) goto loc_82CE6B74;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82d34550
	ctx.lr = 0x82CE6B70;
	sub_82D34550(ctx, base);
	// b 0x82ce6b78
	goto loc_82CE6B78;
loc_82CE6B74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82CE6B78:
	// stw r3,452(r29)
	PPC_STORE_U32(ctx.r29.u32 + 452, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ce6b8c
	if (!cr6.eq) goto loc_82CE6B8C;
	// stb r31,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r31.u8);
	// b 0x82ce6d58
	goto loc_82CE6D58;
loc_82CE6B8C:
	// stb r31,374(r1)
	PPC_STORE_U8(ctx.r1.u32 + 374, ctx.r31.u8);
	// li r5,97
	ctx.r5.s64 = 97;
	// stb r31,272(r1)
	PPC_STORE_U8(ctx.r1.u32 + 272, ctx.r31.u8);
	// addi r4,r29,536
	ctx.r4.s64 = ctx.r29.s64 + 536;
	// stw r31,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r31.u32);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// std r31,416(r1)
	PPC_STORE_U64(ctx.r1.u32 + 416, ctx.r31.u64);
	// stw r31,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r31.u32);
	// stw r31,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r31.u32);
	// stw r31,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r31.u32);
	// stw r31,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r31.u32);
	// stw r31,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r31.u32);
	// stw r31,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r31.u32);
	// stb r31,404(r1)
	PPC_STORE_U8(ctx.r1.u32 + 404, ctx.r31.u8);
	// stw r31,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r31.u32);
	// stw r31,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r31.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82CE6BD0;
	sub_82A11F80(ctx, base);
	// lwz r11,640(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 640);
	// ld r10,680(r29)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r29.u32 + 680);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r11.u32);
	// std r10,416(r1)
	PPC_STORE_U64(ctx.r1.u32 + 416, ctx.r10.u64);
	// bl 0x82ce6188
	ctx.lr = 0x82CE6C00;
	sub_82CE6188(ctx, base);
	// lwz r11,720(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 720);
	// lwz r10,716(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 716);
	// li r26,120
	ctx.r26.s64 = 120;
	// addi r30,r29,716
	ctx.r30.s64 = ctx.r29.s64 + 716;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// divw. r25,r11,r26
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble 0x82ce6ce4
	if (!cr0.gt) goto loc_82CE6CE4;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
loc_82CE6C28:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r31,214(r1)
	PPC_STORE_U8(ctx.r1.u32 + 214, ctx.r31.u8);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// stw r31,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r31.u32);
	// divw r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	// std r31,256(r1)
	PPC_STORE_U64(ctx.r1.u32 + 256, ctx.r31.u64);
	// stw r31,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r31.u32);
	// stw r31,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r31.u32);
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// stw r31,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r31.u32);
	// stw r31,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r31.u32);
	// stw r31,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r31.u32);
	// stw r31,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r31.u32);
	// stb r31,244(r1)
	PPC_STORE_U8(ctx.r1.u32 + 244, ctx.r31.u8);
	// stw r31,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r31.u32);
	// stw r31,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r31.u32);
	// ble cr6,0x82ce6d38
	if (!cr6.gt) goto loc_82CE6D38;
	// add r11,r27,r11
	ctx.r11.u64 = ctx.r27.u64 + ctx.r11.u64;
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11f80
	ctx.lr = 0x82CE6C88;
	sub_82A11F80(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// ble cr6,0x82ce6d44
	if (!cr6.gt) goto loc_82CE6D44;
	// lwzx r10,r27,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// add r11,r27,r11
	ctx.r11.u64 = ctx.r27.u64 + ctx.r11.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r10.u32);
	// ld r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// std r11,256(r1)
	PPC_STORE_U64(ctx.r1.u32 + 256, ctx.r11.u64);
	// bl 0x82ce6528
	ctx.lr = 0x82CE6CC0;
	sub_82CE6528(ctx, base);
	// lwz r11,376(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 376);
	// lwz r10,216(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce6cd4
	if (!cr6.eq) goto loc_82CE6CD4;
	// li r24,1
	ctx.r24.s64 = 1;
loc_82CE6CD4:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,120
	ctx.r27.s64 = ctx.r27.s64 + 120;
	// cmpw cr6,r28,r25
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r25.s32, xer);
	// blt cr6,0x82ce6c28
	if (cr6.lt) goto loc_82CE6C28;
loc_82CE6CE4:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce6cf8
	if (!cr0.eq) goto loc_82CE6CF8;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ce6528
	ctx.lr = 0x82CE6CF8;
	sub_82CE6528(ctx, base);
loc_82CE6CF8:
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,452(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 452);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82d34800
	ctx.lr = 0x82CE6D08;
	sub_82D34800(ctx, base);
	// lwz r4,452(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 452);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce6d1c
	if (cr6.eq) goto loc_82CE6D1C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE6D1C;
	sub_821B1B88(ctx, base);
loc_82CE6D1C:
	// li r11,21
	ctx.r11.s64 = 21;
	// stb r31,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// bl 0x82ce6210
	ctx.lr = 0x82CE6D30;
	sub_82CE6210(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce6d64
	goto loc_82CE6D64;
loc_82CE6D38:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82CE6D44;
	sub_82A0F848(ctx, base);
loc_82CE6D44:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82CE6D50;
	sub_82A0F848(ctx, base);
loc_82CE6D50:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
loc_82CE6D58:
	// li r11,11
	ctx.r11.s64 = 11;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
loc_82CE6D64:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE6D6C"))) PPC_WEAK_FUNC(sub_82CE6D6C);
PPC_FUNC_IMPL(__imp__sub_82CE6D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE6D70"))) PPC_WEAK_FUNC(sub_82CE6D70);
PPC_FUNC_IMPL(__imp__sub_82CE6D70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE6D78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce7010
	if (!cr6.eq) goto loc_82CE7010;
	// lis r10,3584
	ctx.r10.s64 = 234881024;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ce6fdc
	if (!cr6.eq) goto loc_82CE6FDC;
	// lwz r30,404(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	// li r3,51
	ctx.r3.s64 = 51;
	// lwz r31,408(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82caf138
	ctx.lr = 0x82CE6DB0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x82caf138
	ctx.lr = 0x82CE6DBC;
	sub_82CAF138(ctx, base);
	// lwz r11,424(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 424);
	// lbz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 420);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ce6f90
	if (!cr0.eq) goto loc_82CE6F90;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82ce6f34
	if (cr6.lt) goto loc_82CE6F34;
	// beq cr6,0x82ce6edc
	if (cr6.eq) goto loc_82CE6EDC;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82ce6e80
	if (cr6.lt) goto loc_82CE6E80;
	// beq cr6,0x82ce6e24
	if (cr6.eq) goto loc_82CE6E24;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x82ce6dfc
	if (cr6.lt) goto loc_82CE6DFC;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r11.u8);
	// b 0x82ce6f68
	goto loc_82CE6F68;
loc_82CE6DFC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ce6e0c
	if (!cr6.eq) goto loc_82CE6E0C;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82ce6e18
	goto loc_82CE6E18;
loc_82CE6E0C:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82ce6f68
	if (!cr6.eq) goto loc_82CE6F68;
	// li r4,7
	ctx.r4.s64 = 7;
loc_82CE6E18:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ce4f18
	ctx.lr = 0x82CE6E20;
	sub_82CE4F18(ctx, base);
	// b 0x82ce6f68
	goto loc_82CE6F68;
loc_82CE6E24:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,52
	ctx.r3.s64 = 52;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// bl 0x82caf138
	ctx.lr = 0x82CE6E34;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ce6e44
	if (!cr6.eq) goto loc_82CE6E44;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82ce6e70
	goto loc_82CE6E70;
loc_82CE6E44:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bne cr6,0x82ce6e54
	if (!cr6.eq) goto loc_82CE6E54;
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82ce6e70
	goto loc_82CE6E70;
loc_82CE6E54:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bne cr6,0x82ce6e64
	if (!cr6.eq) goto loc_82CE6E64;
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x82ce6e70
	goto loc_82CE6E70;
loc_82CE6E64:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82ce6e70
	if (!cr6.eq) goto loc_82CE6E70;
	// li r30,4
	ctx.r30.s64 = 4;
loc_82CE6E70:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ce5128
	ctx.lr = 0x82CE6E7C;
	sub_82CE5128(ctx, base);
	// b 0x82ce6f68
	goto loc_82CE6F68;
loc_82CE6E80:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x82caf138
	ctx.lr = 0x82CE6E8C;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ce6ea4
	if (!cr6.eq) goto loc_82CE6EA4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ce52f8
	ctx.lr = 0x82CE6EA0;
	sub_82CE52F8(ctx, base);
	// b 0x82ce6f68
	goto loc_82CE6F68;
loc_82CE6EA4:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82ce6eb4
	if (!cr6.eq) goto loc_82CE6EB4;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ce6ed0
	goto loc_82CE6ED0;
loc_82CE6EB4:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bne cr6,0x82ce6ec4
	if (!cr6.eq) goto loc_82CE6EC4;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ce6ed0
	goto loc_82CE6ED0;
loc_82CE6EC4:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bne cr6,0x82ce6f68
	if (!cr6.eq) goto loc_82CE6F68;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82CE6ED0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ce5358
	ctx.lr = 0x82CE6ED8;
	sub_82CE5358(ctx, base);
	// b 0x82ce6f68
	goto loc_82CE6F68;
loc_82CE6EDC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,52
	ctx.r3.s64 = 52;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// bl 0x82caf138
	ctx.lr = 0x82CE6EEC;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ce6ef8
	if (!cr6.eq) goto loc_82CE6EF8;
	// b 0x82ce6f24
	goto loc_82CE6F24;
loc_82CE6EF8:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82ce6f08
	if (!cr6.eq) goto loc_82CE6F08;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82ce6f24
	goto loc_82CE6F24;
loc_82CE6F08:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bne cr6,0x82ce6f18
	if (!cr6.eq) goto loc_82CE6F18;
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82ce6f24
	goto loc_82CE6F24;
loc_82CE6F18:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bne cr6,0x82ce6f24
	if (!cr6.eq) goto loc_82CE6F24;
	// li r30,3
	ctx.r30.s64 = 3;
loc_82CE6F24:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ce5270
	ctx.lr = 0x82CE6F30;
	sub_82CE5270(ctx, base);
	// b 0x82ce6f68
	goto loc_82CE6F68;
loc_82CE6F34:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x82caf138
	ctx.lr = 0x82CE6F40;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ce6f58
	if (!cr6.eq) goto loc_82CE6F58;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ce51b0
	ctx.lr = 0x82CE6F54;
	sub_82CE51B0(ctx, base);
	// b 0x82ce6f68
	goto loc_82CE6F68;
loc_82CE6F58:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82ce6f68
	if (!cr6.eq) goto loc_82CE6F68;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ce5210
	ctx.lr = 0x82CE6F68;
	sub_82CE5210(ctx, base);
loc_82CE6F68:
	// lwz r3,424(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 424);
	// stb r28,421(r29)
	PPC_STORE_U8(ctx.r29.u32 + 421, ctx.r28.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce6fcc
	if (cr6.eq) goto loc_82CE6FCC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE6F88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,424(r29)
	PPC_STORE_U32(ctx.r29.u32 + 424, ctx.r28.u32);
	// b 0x82ce6fcc
	goto loc_82CE6FCC;
loc_82CE6F90:
	// li r3,51
	ctx.r3.s64 = 51;
	// lwz r4,404(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	// bl 0x82caf138
	ctx.lr = 0x82CE6F9C;
	sub_82CAF138(ctx, base);
	// lwz r3,424(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 424);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r28,421(r29)
	PPC_STORE_U8(ctx.r29.u32 + 421, ctx.r28.u8);
	// beq cr6,0x82ce6fc4
	if (cr6.eq) goto loc_82CE6FC4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE6FC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,424(r29)
	PPC_STORE_U32(ctx.r29.u32 + 424, ctx.r28.u32);
loc_82CE6FC4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ce6b38
	ctx.lr = 0x82CE6FCC;
	sub_82CE6B38(ctx, base);
loc_82CE6FCC:
	// bl 0x82415548
	ctx.lr = 0x82CE6FD0;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82CE6FD4;
	sub_824155E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce7014
	goto loc_82CE7014;
loc_82CE6FDC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce7010
	if (!cr6.eq) goto loc_82CE7010;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,51
	ctx.r3.s64 = 51;
	// bl 0x82caf138
	ctx.lr = 0x82CE6FF0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x82caf138
	ctx.lr = 0x82CE6FFC;
	sub_82CAF138(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
	// b 0x82ce6fcc
	goto loc_82CE6FCC;
loc_82CE7010:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE7014:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE701C"))) PPC_WEAK_FUNC(sub_82CE701C);
PPC_FUNC_IMPL(__imp__sub_82CE701C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE7020"))) PPC_WEAK_FUNC(sub_82CE7020);
PPC_FUNC_IMPL(__imp__sub_82CE7020) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CE7028;
	__savegprlr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82CE7038;
	sub_82C9F578(ctx, base);
	// mr. r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r14.s32, 0, xer);
	// bne 0x82ce7058
	if (!cr0.eq) goto loc_82CE7058;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r15)
	PPC_STORE_U8(ctx.r15.u32 + 313, ctx.r11.u8);
	// li r3,4
	ctx.r3.s64 = 4;
	// stb r10,314(r15)
	PPC_STORE_U8(ctx.r15.u32 + 314, ctx.r10.u8);
	// b 0x82ce734c
	goto loc_82CE734C;
loc_82CE7058:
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
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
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
	// addi r23,r4,-16144
	ctx.r23.s64 = ctx.r4.s64 + -16144;
	// addi r22,r5,-16140
	ctx.r22.s64 = ctx.r5.s64 + -16140;
	// addi r21,r6,-16136
	ctx.r21.s64 = ctx.r6.s64 + -16136;
	// addi r19,r8,-16128
	ctx.r19.s64 = ctx.r8.s64 + -16128;
	// addi r18,r9,-16124
	ctx.r18.s64 = ctx.r9.s64 + -16124;
	// addi r17,r10,-16120
	ctx.r17.s64 = ctx.r10.s64 + -16120;
	// addi r16,r11,-16116
	ctx.r16.s64 = ctx.r11.s64 + -16116;
	// addi r20,r7,-16132
	ctx.r20.s64 = ctx.r7.s64 + -16132;
	// addi r24,r3,-16148
	ctx.r24.s64 = ctx.r3.s64 + -16148;
	// addi r31,r31,-16176
	ctx.r31.s64 = ctx.r31.s64 + -16176;
	// addi r30,r30,-16172
	ctx.r30.s64 = ctx.r30.s64 + -16172;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// addi r29,r29,-16168
	ctx.r29.s64 = ctx.r29.s64 + -16168;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// addi r28,r28,-16164
	ctx.r28.s64 = ctx.r28.s64 + -16164;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// addi r27,r27,-16160
	ctx.r27.s64 = ctx.r27.s64 + -16160;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// addi r26,r26,-16156
	ctx.r26.s64 = ctx.r26.s64 + -16156;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r25,r25,-16152
	ctx.r25.s64 = ctx.r25.s64 + -16152;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE711C;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// lwz r3,4(r15)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r15.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82CE7164;
	sub_82E10E90(ctx, base);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE71A8;
	sub_82E10E90(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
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
	// lwzx r3,r14,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r14.u32 + ctx.r11.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ce7204
	if (cr6.eq) goto loc_82CE7204;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE7200;
	sub_82E10E90(ctx, base);
	// b 0x82ce7234
	goto loc_82CE7234;
loc_82CE7204:
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// addi r3,r11,-27680
	ctx.r3.s64 = ctx.r11.s64 + -27680;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE7234;
	sub_82E10E90(ctx, base);
loc_82CE7234:
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE7278;
	sub_82E10E90(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r14,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r14.u32 + ctx.r11.u32);
	// lbz r31,313(r15)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r15.u32 + 313);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce72ac
	if (!cr0.eq) goto loc_82CE72AC;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82CE729C;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce72ac
	if (!cr0.eq) goto loc_82CE72AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce734c
	goto loc_82CE734C;
loc_82CE72AC:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82ce74e8
	if (cr6.eq) goto loc_82CE74E8;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x82ce74c4
	if (cr6.eq) goto loc_82CE74C4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// beq cr6,0x82ce72dc
	if (cr6.eq) goto loc_82CE72DC;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// beq cr6,0x82ce73c0
	if (cr6.eq) goto loc_82CE73C0;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(ctx.r31.s32, 9, xer);
	// beq cr6,0x82ce7354
	if (cr6.eq) goto loc_82CE7354;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// bne cr6,0x82ce7348
	if (!cr6.eq) goto loc_82CE7348;
loc_82CE72DC:
	// lbz r11,416(r15)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r15.u32 + 416);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce7400
	if (!cr6.eq) goto loc_82CE7400;
	// lis r5,713
	ctx.r5.s64 = 46727168;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,13
	ctx.r5.u64 = ctx.r5.u64 | 13;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82CE730C;
	sub_82CB4A30(ctx, base);
	// bl 0x82d3b230
	ctx.lr = 0x82CE7310;
	sub_82D3B230(ctx, base);
	// lwz r3,424(r15)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r15.u32 + 424);
	// stb r30,421(r15)
	PPC_STORE_U8(ctx.r15.u32 + 421, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce7334
	if (cr6.eq) goto loc_82CE7334;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE7330;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,424(r15)
	PPC_STORE_U32(ctx.r15.u32 + 424, ctx.r30.u32);
loc_82CE7334:
	// stb r30,416(r15)
	PPC_STORE_U8(ctx.r15.u32 + 416, ctx.r30.u8);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ca9ce8
	ctx.lr = 0x82CE7340;
	sub_82CA9CE8(ctx, base);
loc_82CE7340:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ce53b8
	ctx.lr = 0x82CE7348;
	sub_82CE53B8(ctx, base);
loc_82CE7348:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82CE734C:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CE7354:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ca9b98
	ctx.lr = 0x82CE735C;
	sub_82CA9B98(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce7378
	if (!cr6.eq) goto loc_82CE7378;
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r30,314(r15)
	PPC_STORE_U8(ctx.r15.u32 + 314, ctx.r30.u8);
	// stb r11,313(r15)
	PPC_STORE_U8(ctx.r15.u32 + 313, ctx.r11.u8);
	// b 0x82ce7348
	goto loc_82CE7348;
loc_82CE7378:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r15,1128
	ctx.r4.s64 = ctx.r15.s64 + 1128;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82CE7390;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce7348
	if (cr0.eq) goto loc_82CE7348;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r30,3
	ctx.r30.s64 = 3;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82ce7348
	if (!cr6.eq) goto loc_82CE7348;
	// li r4,274
	ctx.r4.s64 = 274;
loc_82CE73B4:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82CE73BC;
	sub_82CA9B30(ctx, base);
	// b 0x82ce7348
	goto loc_82CE7348;
loc_82CE73C0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ce69b8
	ctx.lr = 0x82CE73CC;
	sub_82CE69B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce7348
	if (!cr0.eq) goto loc_82CE7348;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CE73D8:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82CE73F4;
	sub_82CB4A30(ctx, base);
loc_82CE73F4:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x82ce73b4
	goto loc_82CE73B4;
loc_82CE7400:
	// lbz r11,417(r15)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r15.u32 + 417);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce7468
	if (!cr6.eq) goto loc_82CE7468;
	// lis r5,527
	ctx.r5.s64 = 34537472;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,115
	ctx.r5.u64 = ctx.r5.u64 | 115;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82CE7430;
	sub_82CB4A30(ctx, base);
	// bl 0x82d3b230
	ctx.lr = 0x82CE7434;
	sub_82D3B230(ctx, base);
	// lwz r3,424(r15)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r15.u32 + 424);
	// stb r30,421(r15)
	PPC_STORE_U8(ctx.r15.u32 + 421, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce7458
	if (cr6.eq) goto loc_82CE7458;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE7454;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,424(r15)
	PPC_STORE_U32(ctx.r15.u32 + 424, ctx.r30.u32);
loc_82CE7458:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ca9ce8
	ctx.lr = 0x82CE7460;
	sub_82CA9CE8(ctx, base);
	// stb r30,417(r15)
	PPC_STORE_U8(ctx.r15.u32 + 417, ctx.r30.u8);
	// b 0x82ce7340
	goto loc_82CE7340;
loc_82CE7468:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82CE7470;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ce74a0
	if (!cr0.eq) goto loc_82CE74A0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82CE7498;
	sub_82CB4A30(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82ce734c
	goto loc_82CE734C;
loc_82CE74A0:
	// bl 0x82cb9288
	ctx.lr = 0x82CE74A4;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// beq 0x82ce73d8
	if (cr0.eq) goto loc_82CE73D8;
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82CE74C0;
	sub_82CB4A60(ctx, base);
	// b 0x82ce73f4
	goto loc_82CE73F4;
loc_82CE74C4:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ce5020
	ctx.lr = 0x82CE74CC;
	sub_82CE5020(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// beq 0x82ce74e0
	if (cr0.eq) goto loc_82CE74E0;
	// bl 0x82ce6080
	ctx.lr = 0x82CE74DC;
	sub_82CE6080(ctx, base);
	// b 0x82ce7348
	goto loc_82CE7348;
loc_82CE74E0:
	// bl 0x82ca9010
	ctx.lr = 0x82CE74E4;
	sub_82CA9010(ctx, base);
	// b 0x82ce7348
	goto loc_82CE7348;
loc_82CE74E8:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r15,744
	ctx.r4.s64 = ctx.r15.s64 + 744;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82CE7500;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce7348
	if (cr0.eq) goto loc_82CE7348;
	// lwz r11,392(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 392);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ce7340
	if (cr6.lt) goto loc_82CE7340;
	// beq cr6,0x82ce753c
	if (cr6.eq) goto loc_82CE753C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ce7530
	if (cr6.lt) goto loc_82CE7530;
	// bne cr6,0x82ce7348
	if (!cr6.eq) goto loc_82CE7348;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ce5520
	ctx.lr = 0x82CE752C;
	sub_82CE5520(ctx, base);
	// b 0x82ce7348
	goto loc_82CE7348;
loc_82CE7530:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ce5430
	ctx.lr = 0x82CE7538;
	sub_82CE5430(ctx, base);
	// b 0x82ce7348
	goto loc_82CE7348;
loc_82CE753C:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82ce54a8
	ctx.lr = 0x82CE7544;
	sub_82CE54A8(ctx, base);
	// b 0x82ce7348
	goto loc_82CE7348;
}

__attribute__((alias("__imp__sub_82CE7548"))) PPC_WEAK_FUNC(sub_82CE7548);
PPC_FUNC_IMPL(__imp__sub_82CE7548) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE7550;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x82d3b7d0
	ctx.lr = 0x82CE756C;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce7580
	if (!cr6.eq) goto loc_82CE7580;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce76e4
	goto loc_82CE76E4;
loc_82CE7580:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82ce7598
	if (!cr6.eq) goto loc_82CE7598;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5598
	ctx.lr = 0x82CE7594;
	sub_82CE5598(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE7598:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82ce76e0
	if (cr6.gt) goto loc_82CE76E0;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,-27616
	ctx.r12.s64 = ctx.r12.s64 + -27616;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32050
	ctx.r12.s64 = -2100428800;
	// nop 
	// addi r12,r12,30160
	ctx.r12.s64 = ctx.r12.s64 + 30160;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82CE75D0;
	case 1:
		goto loc_82CE7648;
	case 2:
		goto loc_82CE76E0;
	case 3:
		goto loc_82CE76E0;
	case 4:
		goto loc_82CE76E0;
	case 5:
		goto loc_82CE7690;
	case 6:
		goto loc_82CE76A4;
	case 7:
		goto loc_82CE76B8;
	case 8:
		goto loc_82CE76CC;
	case 9:
		goto loc_82CE75E4;
	case 10:
		goto loc_82CE760C;
	case 11:
		goto loc_82CE75F8;
	case 12:
		goto loc_82CE7620;
	case 13:
		goto loc_82CE7634;
	case 14:
		goto loc_82CE765C;
	default:
		return;
	}
loc_82CE75D0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce6d70
	ctx.lr = 0x82CE75E0;
	sub_82CE6D70(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE75E4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5810
	ctx.lr = 0x82CE75F4;
	sub_82CE5810(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE75F8:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5890
	ctx.lr = 0x82CE7608;
	sub_82CE5890(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE760C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5910
	ctx.lr = 0x82CE761C;
	sub_82CE5910(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE7620:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce59a8
	ctx.lr = 0x82CE7630;
	sub_82CE59A8(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE7634:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5a40
	ctx.lr = 0x82CE7644;
	sub_82CE5A40(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE7648:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce57a0
	ctx.lr = 0x82CE7658;
	sub_82CE57A0(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE765C:
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ce7688
	if (!cr6.eq) goto loc_82CE7688;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82ce7688
	if (!cr6.eq) goto loc_82CE7688;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82ce76e0
	goto loc_82CE76E0;
loc_82CE7688:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82ce76e0
	goto loc_82CE76E0;
loc_82CE7690:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5ad8
	ctx.lr = 0x82CE76A0;
	sub_82CE5AD8(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE76A4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5b70
	ctx.lr = 0x82CE76B4;
	sub_82CE5B70(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE76B8:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5c18
	ctx.lr = 0x82CE76C8;
	sub_82CE5C18(ctx, base);
	// b 0x82ce76dc
	goto loc_82CE76DC;
loc_82CE76CC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ce5cc0
	ctx.lr = 0x82CE76DC;
	sub_82CE5CC0(ctx, base);
loc_82CE76DC:
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82CE76E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82CE76E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE76EC"))) PPC_WEAK_FUNC(sub_82CE76EC);
PPC_FUNC_IMPL(__imp__sub_82CE76EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE76F0"))) PPC_WEAK_FUNC(sub_82CE76F0);
PPC_FUNC_IMPL(__imp__sub_82CE76F0) {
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
	// lwz r3,7980(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7980);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ce7730
	if (!cr6.eq) goto loc_82CE7730;
	// li r3,1040
	ctx.r3.s64 = 1040;
	// bl 0x821b0058
	ctx.lr = 0x82CE7718;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce7728
	if (cr0.eq) goto loc_82CE7728;
	// bl 0x82d40108
	ctx.lr = 0x82CE7724;
	sub_82D40108(ctx, base);
	// b 0x82ce772c
	goto loc_82CE772C;
loc_82CE7728:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE772C:
	// stw r3,7980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7980, ctx.r3.u32);
loc_82CE7730:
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

__attribute__((alias("__imp__sub_82CE7744"))) PPC_WEAK_FUNC(sub_82CE7744);
PPC_FUNC_IMPL(__imp__sub_82CE7744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE7748"))) PPC_WEAK_FUNC(sub_82CE7748);
PPC_FUNC_IMPL(__imp__sub_82CE7748) {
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
	// li r3,480
	ctx.r3.s64 = 480;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82CE776C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce7784
	if (cr0.eq) goto loc_82CE7784;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82dc0b98
	ctx.lr = 0x82CE7780;
	sub_82DC0B98(ctx, base);
	// b 0x82ce7788
	goto loc_82CE7788;
loc_82CE7784:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE7788:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE77A0"))) PPC_WEAK_FUNC(sub_82CE77A0);
PPC_FUNC_IMPL(__imp__sub_82CE77A0) {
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
	// lwz r3,444(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce77f0
	if (!cr6.eq) goto loc_82CE77F0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce77f0
	if (!cr6.eq) goto loc_82CE77F0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce77e8
	if (cr6.eq) goto loc_82CE77E8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE77E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
loc_82CE77E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce77f4
	goto loc_82CE77F4;
loc_82CE77F0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE77F4:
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

__attribute__((alias("__imp__sub_82CE7808"))) PPC_WEAK_FUNC(sub_82CE7808);
PPC_FUNC_IMPL(__imp__sub_82CE7808) {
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
	// lwz r3,440(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ce7860
	if (!cr6.eq) goto loc_82CE7860;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82ce7860
	if (!cr6.eq) goto loc_82CE7860;
	// li r11,8
	ctx.r11.s64 = 8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// beq cr6,0x82ce7858
	if (cr6.eq) goto loc_82CE7858;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE7850;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
loc_82CE7858:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce7864
	goto loc_82CE7864;
loc_82CE7860:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE7864:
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

__attribute__((alias("__imp__sub_82CE7878"))) PPC_WEAK_FUNC(sub_82CE7878);
PPC_FUNC_IMPL(__imp__sub_82CE7878) {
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
	// lwz r3,456(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// beq cr6,0x82ce78a0
	if (cr6.eq) goto loc_82CE78A0;
loc_82CE7898:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce78d4
	goto loc_82CE78D4;
loc_82CE78A0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82ce78b0
	if (cr6.eq) goto loc_82CE78B0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82ce7898
	if (!cr6.eq) goto loc_82CE7898;
loc_82CE78B0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce78d0
	if (cr6.eq) goto loc_82CE78D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE78C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
loc_82CE78D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE78D4:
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

__attribute__((alias("__imp__sub_82CE78E8"))) PPC_WEAK_FUNC(sub_82CE78E8);
PPC_FUNC_IMPL(__imp__sub_82CE78E8) {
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
	// lwz r31,7980(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7980);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ce7924
	if (cr6.eq) goto loc_82CE7924;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d401a0
	ctx.lr = 0x82CE7914;
	sub_82D401A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE791C;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7980(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7980, ctx.r11.u32);
loc_82CE7924:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE793C"))) PPC_WEAK_FUNC(sub_82CE793C);
PPC_FUNC_IMPL(__imp__sub_82CE793C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE7940"))) PPC_WEAK_FUNC(sub_82CE7940);
PPC_FUNC_IMPL(__imp__sub_82CE7940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE7948;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// bl 0x82ce76f0
	ctx.lr = 0x82CE7960;
	sub_82CE76F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ce7974
	if (!cr0.eq) goto loc_82CE7974;
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// b 0x82ce7a30
	goto loc_82CE7A30;
loc_82CE7974:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82ce7a00
	if (cr6.lt) goto loc_82CE7A00;
	// beq cr6,0x82ce79ec
	if (cr6.eq) goto loc_82CE79EC;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82ce79e4
	if (cr6.lt) goto loc_82CE79E4;
	// beq cr6,0x82ce79c8
	if (cr6.eq) goto loc_82CE79C8;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x82ce79b8
	if (cr6.lt) goto loc_82CE79B8;
	// beq cr6,0x82ce79b0
	if (cr6.eq) goto loc_82CE79B0;
	// cmplwi cr6,r29,7
	cr6.compare<uint32_t>(ctx.r29.u32, 7, xer);
	// bge cr6,0x82ce7a0c
	if (!cr6.lt) goto loc_82CE7A0C;
	// bl 0x82c8af30
	ctx.lr = 0x82CE79A4;
	sub_82C8AF30(ctx, base);
	// bl 0x82c8adb0
	ctx.lr = 0x82CE79A8;
	sub_82C8ADB0(ctx, base);
	// bl 0x82c8af78
	ctx.lr = 0x82CE79AC;
	sub_82C8AF78(ctx, base);
	// b 0x82ce7a08
	goto loc_82CE7A08;
loc_82CE79B0:
	// bl 0x82d3fd28
	ctx.lr = 0x82CE79B4;
	sub_82D3FD28(ctx, base);
	// b 0x82ce7a08
	goto loc_82CE7A08;
loc_82CE79B8:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,596(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 596);
	// bl 0x82d3fb68
	ctx.lr = 0x82CE79C4;
	sub_82D3FB68(ctx, base);
	// b 0x82ce7a08
	goto loc_82CE7A08;
loc_82CE79C8:
	// lwz r11,576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	// lwz r4,476(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82d3f8a8
	ctx.lr = 0x82CE79E0;
	sub_82D3F8A8(ctx, base);
	// b 0x82ce7a08
	goto loc_82CE7A08;
loc_82CE79E4:
	// bl 0x82d3f688
	ctx.lr = 0x82CE79E8;
	sub_82D3F688(ctx, base);
	// b 0x82ce7a08
	goto loc_82CE7A08;
loc_82CE79EC:
	// lwz r11,576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	// lbz r4,409(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 409);
	// lwz r5,88(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x82d3f780
	ctx.lr = 0x82CE79FC;
	sub_82D3F780(ctx, base);
	// b 0x82ce7a08
	goto loc_82CE7A08;
loc_82CE7A00:
	// lwz r4,580(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 580);
	// bl 0x82d3f9b8
	ctx.lr = 0x82CE7A08;
	sub_82D3F9B8(ctx, base);
loc_82CE7A08:
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82CE7A0C:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce7a24
	if (!cr6.eq) goto loc_82CE7A24;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82ce7a2c
	goto loc_82CE7A2C;
loc_82CE7A24:
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
loc_82CE7A2C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82CE7A30:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE7A3C"))) PPC_WEAK_FUNC(sub_82CE7A3C);
PPC_FUNC_IMPL(__imp__sub_82CE7A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE7A40"))) PPC_WEAK_FUNC(sub_82CE7A40);
PPC_FUNC_IMPL(__imp__sub_82CE7A40) {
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
	// lbz r10,314(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82ce7af0
	if (cr6.lt) goto loc_82CE7AF0;
	// beq cr6,0x82ce7b10
	if (cr6.eq) goto loc_82CE7B10;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82ce7b10
	if (cr6.lt) goto loc_82CE7B10;
	// beq cr6,0x82ce7acc
	if (cr6.eq) goto loc_82CE7ACC;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// blt cr6,0x82ce7a90
	if (cr6.lt) goto loc_82CE7A90;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// beq cr6,0x82ce7a88
	if (cr6.eq) goto loc_82CE7A88;
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82ce7b1c
	goto loc_82CE7B1C;
loc_82CE7A88:
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x82ce7b1c
	goto loc_82CE7B1C;
loc_82CE7A90:
	// addic. r10,r4,888
	xer.ca = ctx.r4.u32 > 4294966407;
	ctx.r10.s64 = ctx.r4.s64 + 888;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ce7ab0
	if (cr0.eq) goto loc_82CE7AB0;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,584(r11)
	PPC_STORE_U32(ctx.r11.u32 + 584, ctx.r9.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r9,588(r11)
	PPC_STORE_U32(ctx.r11.u32 + 588, ctx.r9.u32);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r10,592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 592, ctx.r10.u32);
loc_82CE7AB0:
	// lwz r10,900(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 900);
	// li r9,6
	ctx.r9.s64 = 6;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
	// stb r8,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r8.u8);
	// stw r10,628(r11)
	PPC_STORE_U32(ctx.r11.u32 + 628, ctx.r10.u32);
	// b 0x82ce7b20
	goto loc_82CE7B20;
loc_82CE7ACC:
	// lwz r3,468(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 468);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// beq cr6,0x82ce7b20
	if (cr6.eq) goto loc_82CE7B20;
	// bl 0x82dc1d28
	ctx.lr = 0x82CE7AEC;
	sub_82DC1D28(ctx, base);
	// b 0x82ce7b20
	goto loc_82CE7B20;
loc_82CE7AF0:
	// addic. r10,r4,616
	xer.ca = ctx.r4.u32 > 4294966679;
	ctx.r10.s64 = ctx.r4.s64 + 616;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ce7b10
	if (cr0.eq) goto loc_82CE7B10;
	// lwz r9,120(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// stw r9,584(r11)
	PPC_STORE_U32(ctx.r11.u32 + 584, ctx.r9.u32);
	// lwz r9,124(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 124);
	// stw r9,588(r11)
	PPC_STORE_U32(ctx.r11.u32 + 588, ctx.r9.u32);
	// lwz r10,128(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 128);
	// stw r10,592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 592, ctx.r10.u32);
loc_82CE7B10:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
loc_82CE7B1C:
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
loc_82CE7B20:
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

__attribute__((alias("__imp__sub_82CE7B34"))) PPC_WEAK_FUNC(sub_82CE7B34);
PPC_FUNC_IMPL(__imp__sub_82CE7B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE7B38"))) PPC_WEAK_FUNC(sub_82CE7B38);
PPC_FUNC_IMPL(__imp__sub_82CE7B38) {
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
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce7b9c
	if (!cr6.eq) goto loc_82CE7B9C;
	// li r3,408
	ctx.r3.s64 = 408;
	// bl 0x821b0058
	ctx.lr = 0x82CE7B68;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce7b7c
	if (cr0.eq) goto loc_82CE7B7C;
	// bl 0x82d3eff8
	ctx.lr = 0x82CE7B74;
	sub_82D3EFF8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce7b80
	goto loc_82CE7B80;
loc_82CE7B7C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82CE7B80:
	// stw r4,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce7b94
	if (!cr6.eq) goto loc_82CE7B94;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce7c90
	goto loc_82CE7C90;
loc_82CE7B94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE7B9C;
	sub_821B1B88(ctx, base);
loc_82CE7B9C:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ce7bfc
	if (cr6.lt) goto loc_82CE7BFC;
	// beq cr6,0x82ce7bd8
	if (cr6.eq) goto loc_82CE7BD8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82ce7c1c
	if (!cr6.lt) goto loc_82CE7C1C;
	// lwz r3,468(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce7c1c
	if (cr6.eq) goto loc_82CE7C1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE7BD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// b 0x82ce7c1c
	goto loc_82CE7C1C;
loc_82CE7BD8:
	// lwz r3,464(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce7c1c
	if (cr6.eq) goto loc_82CE7C1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE7BF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r30.u32);
	// b 0x82ce7c1c
	goto loc_82CE7C1C;
loc_82CE7BFC:
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ce7c1c
	if (cr6.eq) goto loc_82CE7C1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE7C18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
loc_82CE7C1C:
	// bl 0x8238dea0
	ctx.lr = 0x82CE7C20;
	sub_8238DEA0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8238e070
	ctx.lr = 0x82CE7C28;
	sub_8238E070(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b498
	ctx.lr = 0x82CE7C30;
	sub_82C8B498(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stb r30,420(r31)
	PPC_STORE_U8(ctx.r31.u32 + 420, ctx.r30.u8);
	// stb r30,421(r31)
	PPC_STORE_U8(ctx.r31.u32 + 421, ctx.r30.u8);
	// stb r30,409(r31)
	PPC_STORE_U8(ctx.r31.u32 + 409, ctx.r30.u8);
	// lwz r3,7392(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7392);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce7c80
	if (cr0.eq) goto loc_82CE7C80;
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ce7c78
	if (cr6.eq) goto loc_82CE7C78;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ce7c70
	if (cr6.eq) goto loc_82CE7C70;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ce7c80
	if (!cr6.eq) goto loc_82CE7C80;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82ce7c7c
	goto loc_82CE7C7C;
loc_82CE7C70:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82ce7c7c
	goto loc_82CE7C7C;
loc_82CE7C78:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82CE7C7C:
	// bl 0x82cb1718
	ctx.lr = 0x82CE7C80;
	sub_82CB1718(ctx, base);
loc_82CE7C80:
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82CE7C90:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE7CA8"))) PPC_WEAK_FUNC(sub_82CE7CA8);
PPC_FUNC_IMPL(__imp__sub_82CE7CA8) {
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
	// lwz r11,444(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce7d04
	if (!cr6.eq) goto loc_82CE7D04;
	// li r3,428
	ctx.r3.s64 = 428;
	// bl 0x821b0058
	ctx.lr = 0x82CE7CD0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce7ce4
	if (cr0.eq) goto loc_82CE7CE4;
	// bl 0x82d40d58
	ctx.lr = 0x82CE7CDC;
	sub_82D40D58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce7ce8
	goto loc_82CE7CE8;
loc_82CE7CE4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE7CE8:
	// stw r4,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce7cfc
	if (!cr6.eq) goto loc_82CE7CFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce7d18
	goto loc_82CE7D18;
loc_82CE7CFC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE7D04;
	sub_821B1B88(ctx, base);
loc_82CE7D04:
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE7D18:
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

__attribute__((alias("__imp__sub_82CE7D2C"))) PPC_WEAK_FUNC(sub_82CE7D2C);
PPC_FUNC_IMPL(__imp__sub_82CE7D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE7D30"))) PPC_WEAK_FUNC(sub_82CE7D30);
PPC_FUNC_IMPL(__imp__sub_82CE7D30) {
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
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce7d8c
	if (!cr6.eq) goto loc_82CE7D8C;
	// li r3,544
	ctx.r3.s64 = 544;
	// bl 0x821b0058
	ctx.lr = 0x82CE7D58;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce7d6c
	if (cr0.eq) goto loc_82CE7D6C;
	// bl 0x82d40380
	ctx.lr = 0x82CE7D64;
	sub_82D40380(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ce7d70
	goto loc_82CE7D70;
loc_82CE7D6C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82CE7D70:
	// stw r4,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce7d84
	if (!cr6.eq) goto loc_82CE7D84;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce7da0
	goto loc_82CE7DA0;
loc_82CE7D84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE7D8C;
	sub_821B1B88(ctx, base);
loc_82CE7D8C:
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE7DA0:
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

__attribute__((alias("__imp__sub_82CE7DB4"))) PPC_WEAK_FUNC(sub_82CE7DB4);
PPC_FUNC_IMPL(__imp__sub_82CE7DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE7DB8"))) PPC_WEAK_FUNC(sub_82CE7DB8);
PPC_FUNC_IMPL(__imp__sub_82CE7DB8) {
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
	// lwz r11,448(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce7dfc
	if (!cr6.eq) goto loc_82CE7DFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ceb5c8
	ctx.lr = 0x82CE7DE0;
	sub_82CEB5C8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r4.u32);
	// bne 0x82ce7df4
	if (!cr0.eq) goto loc_82CE7DF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce7e10
	goto loc_82CE7E10;
loc_82CE7DF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE7DFC;
	sub_821B1B88(ctx, base);
loc_82CE7DFC:
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CE7E10:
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

__attribute__((alias("__imp__sub_82CE7E24"))) PPC_WEAK_FUNC(sub_82CE7E24);
PPC_FUNC_IMPL(__imp__sub_82CE7E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE7E28"))) PPC_WEAK_FUNC(sub_82CE7E28);
PPC_FUNC_IMPL(__imp__sub_82CE7E28) {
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
	// lwz r4,452(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ce7e88
	if (!cr6.eq) goto loc_82CE7E88;
	// li r3,396
	ctx.r3.s64 = 396;
	// bl 0x821b0058
	ctx.lr = 0x82CE7E58;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce7e68
	if (cr0.eq) goto loc_82CE7E68;
	// bl 0x82d40e38
	ctx.lr = 0x82CE7E64;
	sub_82D40E38(ctx, base);
	// b 0x82ce7e6c
	goto loc_82CE7E6C;
loc_82CE7E68:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82CE7E6C:
	// stw r3,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ce7e88
	if (!cr6.eq) goto loc_82CE7E88;
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82CE7E88:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ce7e98
	if (cr0.eq) goto loc_82CE7E98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CE7E98;
	sub_821B1B88(ctx, base);
loc_82CE7E98:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

