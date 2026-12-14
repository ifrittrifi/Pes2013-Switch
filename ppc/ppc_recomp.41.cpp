#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_823833F0"))) PPC_WEAK_FUNC(sub_823833F0);
PPC_FUNC_IMPL(__imp__sub_823833F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823833F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,12904
	ctx.r3.s64 = 12904;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x82383410;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238342c
	if (cr0.eq) goto loc_8238342C;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82383438
	ctx.lr = 0x82383428;
	sub_82383438(ctx, base);
	// b 0x82383430
	goto loc_82383430;
loc_8238342C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82383430:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82383438"))) PPC_WEAK_FUNC(sub_82383438);
PPC_FUNC_IMPL(__imp__sub_82383438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82383440;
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
	// bl 0x82421468
	ctx.lr = 0x82383458;
	sub_82421468(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r8,r11,-13460
	ctx.r8.s64 = ctx.r11.s64 + -13460;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r10,r10,30120
	ctx.r10.s64 = ctx.r10.s64 + 30120;
	// stw r8,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r8.u32);
	// addi r9,r9,30276
	ctx.r9.s64 = ctx.r9.s64 + 30276;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r9.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r8,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r8.u32);
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// ori r4,r4,1027
	ctx.r4.u64 = ctx.r4.u64 | 1027;
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// stb r11,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r11.u8);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
	// stb r11,488(r31)
	PPC_STORE_U8(ctx.r31.u32 + 488, ctx.r11.u8);
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
	// sth r11,504(r31)
	PPC_STORE_U16(ctx.r31.u32 + 504, ctx.r11.u16);
	// stb r11,506(r31)
	PPC_STORE_U8(ctx.r31.u32 + 506, ctx.r11.u8);
	// stb r11,507(r31)
	PPC_STORE_U8(ctx.r31.u32 + 507, ctx.r11.u8);
	// stb r11,508(r31)
	PPC_STORE_U8(ctx.r31.u32 + 508, ctx.r11.u8);
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// stb r11,528(r31)
	PPC_STORE_U8(ctx.r31.u32 + 528, ctx.r11.u8);
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
	// stb r29,536(r31)
	PPC_STORE_U8(ctx.r31.u32 + 536, ctx.r29.u8);
	// stb r11,537(r31)
	PPC_STORE_U8(ctx.r31.u32 + 537, ctx.r11.u8);
	// stb r11,538(r31)
	PPC_STORE_U8(ctx.r31.u32 + 538, ctx.r11.u8);
	// stw r9,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r9.u32);
	// stb r28,539(r31)
	PPC_STORE_U8(ctx.r31.u32 + 539, ctx.r28.u8);
	// sth r11,12898(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12898, ctx.r11.u16);
	// bl 0x82416b58
	ctx.lr = 0x82383510;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1029
	ctx.r4.u64 = ctx.r4.u64 | 1029;
	// bl 0x82416b58
	ctx.lr = 0x82383520;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,2
	ctx.r4.u64 = ctx.r4.u64 | 2;
	// bl 0x82416b58
	ctx.lr = 0x82383530;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,9
	ctx.r4.u64 = ctx.r4.u64 | 9;
	// bl 0x82416b58
	ctx.lr = 0x82383540;
	sub_82416B58(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r11,32468(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addis r30,r11,6
	ctx.r30.s64 = ctx.r11.s64 + 393216;
	// addi r30,r30,-22972
	ctx.r30.s64 = ctx.r30.s64 + -22972;
	// bl 0x82283aa8
	ctx.lr = 0x82383560;
	sub_82283AA8(ctx, base);
	// addi r28,r3,164
	ctx.r28.s64 = ctx.r3.s64 + 164;
	// addi r11,r31,328
	ctx.r11.s64 = ctx.r31.s64 + 328;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82383578;
	sub_82A12C20(ctx, base);
	// addi r29,r31,392
	ctx.r29.s64 = ctx.r31.s64 + 392;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b498
	ctx.lr = 0x82383584;
	sub_8227B498(ctx, base);
	// addi r4,r30,12288
	ctx.r4.s64 = ctx.r30.s64 + 12288;
	// lbz r11,12352(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12352);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// lbz r11,12353(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12353);
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// lhz r11,12354(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12354);
	// sth r11,504(r31)
	PPC_STORE_U16(ctx.r31.u32 + 504, ctx.r11.u16);
	// bl 0x82a12c20
	ctx.lr = 0x823835A8;
	sub_82A12C20(ctx, base);
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lwz r10,492(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// addi r3,r31,12832
	ctx.r3.s64 = ctx.r31.s64 + 12832;
	// lhz r9,504(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 504);
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r11,12896(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12896, ctx.r11.u8);
	// stb r10,12897(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12897, ctx.r10.u8);
	// sth r9,12898(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12898, ctx.r9.u16);
	// bl 0x82a12c20
	ctx.lr = 0x823835D0;
	sub_82A12C20(ctx, base);
	// lbz r11,12356(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12356);
	// stb r11,12900(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12900, ctx.r11.u8);
	// lbz r11,12356(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12356);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823835f4
	if (!cr6.eq) goto loc_823835F4;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823835F4;
	sub_82A12C20(ctx, base);
loc_823835F4:
	// lbz r11,539(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 539);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8238360c
	if (!cr6.eq) goto loc_8238360C;
	// bl 0x821b6c10
	ctx.lr = 0x82383604;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x8238360C;
	sub_821B7198(ctx, base);
loc_8238360C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82383618"))) PPC_WEAK_FUNC(sub_82383618);
PPC_FUNC_IMPL(__imp__sub_82383618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82383620;
	__savegprlr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,476(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 476);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r23,1
	ctx.r23.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823836a4
	if (!cr0.eq) goto loc_823836A4;
	// lwz r3,480(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823836a4
	if (cr6.eq) goto loc_823836A4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x82383650;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823836a4
	if (cr0.eq) goto loc_823836A4;
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823836a4
	if (cr6.eq) goto loc_823836A4;
	// lbz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 88);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823836a4
	if (!cr0.eq) goto loc_823836A4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435748
	ctx.lr = 0x82383680;
	sub_82435748(ctx, base);
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238369c
	if (cr0.eq) goto loc_8238369C;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r24,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r24.u32);
	// bl 0x82457f38
	ctx.lr = 0x8238369C;
	sub_82457F38(ctx, base);
loc_8238369C:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// stb r23,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r23.u8);
loc_823836A4:
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82383774
	if (!cr6.eq) goto loc_82383774;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82383724
	if (cr6.eq) goto loc_82383724;
	// lbz r11,506(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 506);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82383724
	if (cr0.eq) goto loc_82383724;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x823836D0;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82383724
	if (cr0.eq) goto loc_82383724;
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82383724
	if (cr6.eq) goto loc_82383724;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435748
	ctx.lr = 0x823836F4;
	sub_82435748(ctx, base);
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82383710
	if (cr0.eq) goto loc_82383710;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r24,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r24.u32);
	// bl 0x82457f38
	ctx.lr = 0x82383710;
	sub_82457F38(ctx, base);
loc_82383710:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r24,506(r31)
	PPC_STORE_U8(ctx.r31.u32 + 506, ctx.r24.u8);
	// stb r23,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r23.u8);
	// b 0x82383c68
	goto loc_82383C68;
loc_82383724:
	// lbz r11,506(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 506);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82383740
	if (cr0.eq) goto loc_82383740;
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82383740
	if (cr6.eq) goto loc_82383740;
	// stb r24,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r24.u8);
loc_82383740:
	// lbz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823838c8
	if (cr0.eq) goto loc_823838C8;
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8238377c
	if (!cr6.eq) goto loc_8238377C;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238377c
	if (cr6.eq) goto loc_8238377C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x8238376C;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8238377c
	if (!cr0.eq) goto loc_8238377C;
loc_82383774:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82383c68
	goto loc_82383C68;
loc_8238377C:
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823838b0
	if (!cr6.eq) goto loc_823838B0;
	// lbz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823838b0
	if (cr0.eq) goto loc_823838B0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823838b0
	if (cr6.eq) goto loc_823838B0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x823837A8;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823838b0
	if (cr0.eq) goto loc_823838B0;
	// lwz r11,492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x823837cc
	if (cr6.lt) goto loc_823837CC;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,30544
	ctx.r4.s64 = ctx.r11.s64 + 30544;
	// b 0x823837dc
	goto loc_823837DC;
loc_823837CC:
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19724
	ctx.r10.s64 = ctx.r10.s64 + -19724;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_823837DC:
	// bl 0x821ba028
	ctx.lr = 0x823837E0;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823837f4
	if (!cr6.lt) goto loc_823837F4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_823837F4:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r3,30732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30732);
	// bl 0x824446d8
	ctx.lr = 0x82383800;
	sub_824446D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// bl 0x82435748
	ctx.lr = 0x82383814;
	sub_82435748(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,276
	ctx.r3.s64 = 276;
	// bl 0x821b0158
	ctx.lr = 0x82383820;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82383884
	if (cr0.eq) goto loc_82383884;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82415c28
	ctx.lr = 0x82383830;
	sub_82415C28(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r28,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r28.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// addi r11,r11,1872
	ctx.r11.s64 = ctx.r11.s64 + 1872;
	// stw r29,260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 260, ctx.r29.u32);
	// stb r24,252(r30)
	PPC_STORE_U8(ctx.r30.u32 + 252, ctx.r24.u8);
	// ori r4,r4,1027
	ctx.r4.u64 = ctx.r4.u64 | 1027;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r24,253(r30)
	PPC_STORE_U8(ctx.r30.u32 + 253, ctx.r24.u8);
	// stb r24,254(r30)
	PPC_STORE_U8(ctx.r30.u32 + 254, ctx.r24.u8);
	// stw r24,264(r30)
	PPC_STORE_U32(ctx.r30.u32 + 264, ctx.r24.u32);
	// stw r24,268(r30)
	PPC_STORE_U32(ctx.r30.u32 + 268, ctx.r24.u32);
	// stw r24,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r24.u32);
	// bl 0x82416b58
	ctx.lr = 0x8238386C;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,1026
	ctx.r4.u64 = ctx.r4.u64 | 1026;
	// bl 0x82416b58
	ctx.lr = 0x8238387C;
	sub_82416B58(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82383888
	goto loc_82383888;
loc_82383884:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_82383888:
	// stw r4,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8238389c
	if (cr0.eq) goto loc_8238389C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8238389C;
	sub_821B1B88(ctx, base);
loc_8238389C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823838AC;
	sub_821BABE8(ctx, base);
	// b 0x82383774
	goto loc_82383774;
loc_823838B0:
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823838c8
	if (cr6.eq) goto loc_823838C8;
	// lbz r11,254(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 254);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82383774
	if (cr0.eq) goto loc_82383774;
loc_823838C8:
	// lbz r11,507(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 507);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82383954
	if (cr0.eq) goto loc_82383954;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238392c
	if (cr6.eq) goto loc_8238392C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x823838E8;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238392c
	if (cr0.eq) goto loc_8238392C;
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 516);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82383920
	if (cr0.eq) goto loc_82383920;
	// li r4,3
	ctx.r4.s64 = 3;
	// bctrl 
	ctx.lr = 0x82383918;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82383c68
	goto loc_82383C68;
loc_82383920:
	// li r4,1
	ctx.r4.s64 = 1;
	// bctrl 
	ctx.lr = 0x82383928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82383c64
	goto loc_82383C64;
loc_8238392C:
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82383954
	if (cr6.eq) goto loc_82383954;
	// stb r23,183(r11)
	PPC_STORE_U8(ctx.r11.u32 + 183, ctx.r23.u8);
	// lbz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 516);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x82383c68
	goto loc_82383C68;
loc_82383954:
	// lwz r7,524(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lwz r11,240(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82383a50
	if (cr6.eq) goto loc_82383A50;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x823839ac
	if (cr6.eq) goto loc_823839AC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82383774
	if (!cr6.eq) goto loc_82383774;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,135
	ctx.r3.s64 = 135;
	// bl 0x82422348
	ctx.lr = 0x82383988;
	sub_82422348(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416790
	ctx.lr = 0x82383994;
	sub_82416790(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x82383998;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x823839A8;
	sub_82441700(ctx, base);
	// b 0x82383aa0
	goto loc_82383AA0;
loc_823839AC:
	// lbz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 536);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82383a1c
	if (!cr0.eq) goto loc_82383A1C;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823839d4
	if (cr6.eq) goto loc_823839D4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x823839CC;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823839f8
	if (cr0.eq) goto loc_823839F8;
loc_823839D4:
	// lwz r4,480(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82383a14
	if (cr6.eq) goto loc_82383A14;
	// lwz r3,116(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 116);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82383a04
	if (cr6.eq) goto loc_82383A04;
	// bl 0x82428078
	ctx.lr = 0x823839F0;
	sub_82428078(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82383a04
	if (!cr0.eq) goto loc_82383A04;
loc_823839F8:
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// stb r23,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r23.u8);
	// b 0x82383774
	goto loc_82383774;
loc_82383A04:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82383a14
	if (cr6.eq) goto loc_82383A14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82383e48
	ctx.lr = 0x82383A14;
	sub_82383E48(ctx, base);
loc_82383A14:
	// stb r23,508(r31)
	PPC_STORE_U8(ctx.r31.u32 + 508, ctx.r23.u8);
	// b 0x82383a30
	goto loc_82383A30;
loc_82383A1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82384078
	ctx.lr = 0x82383A24;
	sub_82384078(ctx, base);
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82383aa0
	if (!cr6.eq) goto loc_82383AA0;
loc_82383A30:
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r23,507(r31)
	PPC_STORE_U8(ctx.r31.u32 + 507, ctx.r23.u8);
	// stb r23,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r23.u8);
	// stw r24,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r24.u32);
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// stb r23,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r23.u8);
	// b 0x82383c68
	goto loc_82383C68;
loc_82383A50:
	// lwz r3,68(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x82383A58;
	sub_82449C50(ctx, base);
	// lbz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 536);
	// stw r3,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r3.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82383ab0
	if (cr0.eq) goto loc_82383AB0;
	// lwz r11,72(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82383ab0
	if (cr6.eq) goto loc_82383AB0;
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82383a88
	if (cr6.eq) goto loc_82383A88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82383e48
	ctx.lr = 0x82383A88;
	sub_82383E48(ctx, base);
loc_82383A88:
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r23,507(r31)
	PPC_STORE_U8(ctx.r31.u32 + 507, ctx.r23.u8);
	// stb r23,508(r31)
	PPC_STORE_U8(ctx.r31.u32 + 508, ctx.r23.u8);
	// stw r10,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r10.u32);
	// stb r23,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r23.u8);
loc_82383AA0:
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r24,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r24.u32);
	// b 0x82383c68
	goto loc_82383C68;
loc_82383AB0:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82383bf4
	if (cr6.lt) goto loc_82383BF4;
	// beq cr6,0x82383ba8
	if (cr6.eq) goto loc_82383BA8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82383b18
	if (cr6.lt) goto loc_82383B18;
	// bne cr6,0x82383c5c
	if (!cr6.eq) goto loc_82383C5C;
	// li r3,432
	ctx.r3.s64 = 432;
	// lwz r30,532(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// lwz r29,468(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// lwz r28,480(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// bl 0x821b0158
	ctx.lr = 0x82383ADC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82383b00
	if (cr0.eq) goto loc_82383B00;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r6,r31,504
	ctx.r6.s64 = ctx.r31.s64 + 504;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823868a0
	ctx.lr = 0x82383AF8;
	sub_823868A0(ctx, base);
loc_82383AF8:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82383b04
	goto loc_82383B04;
loc_82383B00:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_82383B04:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82383c58
	if (cr6.eq) goto loc_82383C58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82383B14;
	sub_821B1B88(ctx, base);
	// b 0x82383c58
	goto loc_82383C58;
loc_82383B18:
	// lwz r11,492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bge cr6,0x82383b2c
	if (!cr6.lt) goto loc_82383B2C;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
loc_82383B2C:
	// li r3,400
	ctx.r3.s64 = 400;
	// lwz r29,532(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// lwz r28,472(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// lwz r27,480(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r26,468(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// bl 0x821b0158
	ctx.lr = 0x82383B44;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82383b00
	if (cr0.eq) goto loc_82383B00;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82385b60
	ctx.lr = 0x82383B60;
	sub_82385B60(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,31464
	ctx.r10.s64 = ctx.r10.s64 + 31464;
	// addi r9,r9,31236
	ctx.r9.s64 = ctx.r9.s64 + 31236;
	// stw r11,384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 384, ctx.r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r9,384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 384, ctx.r9.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r25,388(r30)
	PPC_STORE_U32(ctx.r30.u32 + 388, ctx.r25.u32);
	// ori r4,r4,1027
	ctx.r4.u64 = ctx.r4.u64 | 1027;
	// stw r26,392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 392, ctx.r26.u32);
	// stw r27,396(r30)
	PPC_STORE_U32(ctx.r30.u32 + 396, ctx.r27.u32);
	// bl 0x82416b58
	ctx.lr = 0x82383BA0;
	sub_82416B58(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82383b04
	goto loc_82383B04;
loc_82383BA8:
	// li r3,432
	ctx.r3.s64 = 432;
	// lwz r30,532(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// lwz r29,496(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lwz r28,500(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// lwz r27,480(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r26,468(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// lwz r25,324(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x821b0158
	ctx.lr = 0x82383BC8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82383b00
	if (cr0.eq) goto loc_82383B00;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r31,504
	ctx.r6.s64 = ctx.r31.s64 + 504;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82386dc0
	ctx.lr = 0x82383BF0;
	sub_82386DC0(ctx, base);
	// b 0x82383af8
	goto loc_82383AF8;
loc_82383BF4:
	// li r3,808
	ctx.r3.s64 = 808;
	// lwz r30,480(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r29,532(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// bl 0x821b0158
	ctx.lr = 0x82383C04;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82383c20
	if (cr0.eq) goto loc_82383C20;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82388a98
	ctx.lr = 0x82383C18;
	sub_82388A98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82383c24
	goto loc_82383C24;
loc_82383C20:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_82383C24:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82383c34
	if (cr6.eq) goto loc_82383C34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82383C34;
	sub_821B1B88(ctx, base);
loc_82383C34:
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// bl 0x82435960
	ctx.lr = 0x82383C3C;
	sub_82435960(ctx, base);
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82383C58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82383C58:
	// stb r23,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r23.u8);
loc_82383C5C:
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// stw r24,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r24.u32);
loc_82383C64:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82383C68:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82383C70"))) PPC_WEAK_FUNC(sub_82383C70);
PPC_FUNC_IMPL(__imp__sub_82383C70) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,460(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 460);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82383cac
	if (cr6.eq) goto loc_82383CAC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82383CA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
loc_82383CAC:
	// lwz r3,484(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82383cc4
	if (cr6.eq) goto loc_82383CC4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82383d68
	ctx.lr = 0x82383CC0;
	sub_82383D68(ctx, base);
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
loc_82383CC4:
	// bl 0x8224dff0
	ctx.lr = 0x82383CC8;
	sub_8224DFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82383cd8
	if (cr0.eq) goto loc_82383CD8;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x8224e1e0
	ctx.lr = 0x82383CD8;
	sub_8224E1E0(ctx, base);
loc_82383CD8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r30,r31,328
	ctx.r30.s64 = ctx.r31.s64 + 328;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82283aa8
	ctx.lr = 0x82383CEC;
	sub_82283AA8(ctx, base);
	// addi r3,r3,164
	ctx.r3.s64 = ctx.r3.s64 + 164;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82383CFC;
	sub_82A12C20(ctx, base);
	// lbz r11,539(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 539);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82383d4c
	if (!cr6.eq) goto loc_82383D4C;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r9,r1,78
	ctx.r9.s64 = ctx.r1.s64 + 78;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addis r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 393216;
	// addi r10,r10,8012
	ctx.r10.s64 = ctx.r10.s64 + 8012;
	// addi r11,r10,-2
	ctx.r11.s64 = ctx.r10.s64 + -2;
loc_82383D28:
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82383d28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82383D28;
	// bl 0x821b6c10
	ctx.lr = 0x82383D38;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b6ee0
	ctx.lr = 0x82383D40;
	sub_821B6EE0(ctx, base);
	// bl 0x821b6c10
	ctx.lr = 0x82383D44;
	sub_821B6C10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b6c88
	ctx.lr = 0x82383D4C;
	sub_821B6C88(ctx, base);
loc_82383D4C:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82383D68"))) PPC_WEAK_FUNC(sub_82383D68);
PPC_FUNC_IMPL(__imp__sub_82383D68) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,284
	ctx.r3.s64 = ctx.r3.s64 + 284;
	// bl 0x821babe8
	ctx.lr = 0x82383D94;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82383dac
	if (cr0.eq) goto loc_82383DAC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82383dac
	if (cr6.eq) goto loc_82383DAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82383DAC;
	sub_82A10550(ctx, base);
loc_82383DAC:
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

__attribute__((alias("__imp__sub_82383DC8"))) PPC_WEAK_FUNC(sub_82383DC8);
PPC_FUNC_IMPL(__imp__sub_82383DC8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,524(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82383DD8"))) PPC_WEAK_FUNC(sub_82383DD8);
PPC_FUNC_IMPL(__imp__sub_82383DD8) {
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
	// lbz r11,507(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 507);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82383e18
	if (cr0.eq) goto loc_82383E18;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x82383E04;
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
	ctx.lr = 0x82383E18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82383E18:
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82383e34
	if (!cr6.eq) goto loc_82383E34;
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82383E34:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82383E48"))) PPC_WEAK_FUNC(sub_82383E48);
PPC_FUNC_IMPL(__imp__sub_82383E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,528(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 528);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82383eac
	if (!cr0.eq) goto loc_82383EAC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,5
	ctx.r10.s64 = 327680;
	// ori r10,r10,54920
	ctx.r10.u64 = ctx.r10.u64 | 54920;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82383eac
	if (!cr0.eq) goto loc_82383EAC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r4,324(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// addi r30,r3,328
	ctx.r30.s64 = ctx.r3.s64 + 328;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82283aa8
	ctx.lr = 0x82383E9C;
	sub_82283AA8(ctx, base);
	// addi r3,r3,164
	ctx.r3.s64 = ctx.r3.s64 + 164;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82383EAC;
	sub_82A12C20(ctx, base);
loc_82383EAC:
	// lwz r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// addi r11,r11,-19832
	ctx.r11.s64 = ctx.r11.s64 + -19832;
	// li r9,64
	ctx.r9.s64 = 64;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r10,64
	ctx.r10.s64 = 64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r5,1372
	ctx.r5.s64 = 1372;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823830f8
	ctx.lr = 0x82383EEC;
	sub_823830F8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lhz r10,428(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 428);
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stb r11,430(r1)
	PPC_STORE_U8(ctx.r1.u32 + 430, ctx.r11.u8);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,436(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 436, temp.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stfs f13,348(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 348, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lhz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 504);
	// rlwinm r9,r11,21,11,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// rlwinm r8,r11,26,24,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0xFF;
	// rlwimi r10,r9,11,16,20
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 11) & 0xF800) | (ctx.r10.u64 & 0xFFFFFFFFFFFF07FF);
	// rlwinm r11,r11,31,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xFF;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// rlwimi r10,r8,6,21,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0x7C0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF83F);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// rlwimi r10,r11,1,26,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 1) & 0x3E) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFC1);
	// ori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 1;
	// sth r11,428(r1)
	PPC_STORE_U16(ctx.r1.u32 + 428, ctx.r11.u16);
	// bl 0x82434de0
	ctx.lr = 0x82383F44;
	sub_82434DE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,380
	ctx.r3.s64 = ctx.r1.s64 + 380;
	// bl 0x821babe8
	ctx.lr = 0x82383F54;
	sub_821BABE8(ctx, base);
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82383F6C"))) PPC_WEAK_FUNC(sub_82383F6C);
PPC_FUNC_IMPL(__imp__sub_82383F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82383F70"))) PPC_WEAK_FUNC(sub_82383F70);
PPC_FUNC_IMPL(__imp__sub_82383F70) {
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
	// lbz r10,538(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 538);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r30,r11,6
	ctx.r30.s64 = ctx.r11.s64 + 393216;
	// addi r30,r30,-22972
	ctx.r30.s64 = ctx.r30.s64 + -22972;
	// bne cr6,0x82383fc8
	if (!cr6.eq) goto loc_82383FC8;
	// addi r4,r3,12832
	ctx.r4.s64 = ctx.r3.s64 + 12832;
	// addi r3,r30,12288
	ctx.r3.s64 = ctx.r30.s64 + 12288;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82383FB4;
	sub_82A12C20(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12356(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12356, ctx.r11.u8);
	// lwz r11,12340(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12340);
	// ori r11,r11,255
	ctx.r11.u64 = ctx.r11.u64 | 255;
	// stw r11,12340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12340, ctx.r11.u32);
loc_82383FC8:
	// lbz r11,12896(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12896);
	// lwz r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x82383fe0
	if (cr6.eq) goto loc_82383FE0;
	// stb r11,12352(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12352, ctx.r11.u8);
loc_82383FE0:
	// lbz r11,12897(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12897);
	// lwz r10,492(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x82383ff8
	if (cr6.eq) goto loc_82383FF8;
	// stb r11,12353(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12353, ctx.r11.u8);
loc_82383FF8:
	// lhz r9,12898(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12898);
	// lhz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 504);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// xor r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,0,20
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFF800;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82384018
	if (cr0.eq) goto loc_82384018;
loc_82384010:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82384038
	goto loc_82384038;
loc_82384018:
	// xor r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,21,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x7C0;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82384010
	if (!cr0.eq) goto loc_82384010;
	// xor r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,26,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x3E;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82384010
	if (!cr0.eq) goto loc_82384010;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82384038:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82384044
	if (!cr0.eq) goto loc_82384044;
	// sth r9,12354(r30)
	PPC_STORE_U16(ctx.r30.u32 + 12354, ctx.r9.u16);
loc_82384044:
	// lbz r11,12900(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12900);
	// lbz r10,12356(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12356);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8238405c
	if (cr6.eq) goto loc_8238405C;
	// stb r11,12356(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12356, ctx.r11.u8);
loc_8238405C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82384074"))) PPC_WEAK_FUNC(sub_82384074);
PPC_FUNC_IMPL(__imp__sub_82384074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82384078"))) PPC_WEAK_FUNC(sub_82384078);
PPC_FUNC_IMPL(__imp__sub_82384078) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,538(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 538);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r9,r11,6
	ctx.r9.s64 = ctx.r11.s64 + 393216;
	// addi r9,r9,-22972
	ctx.r9.s64 = ctx.r9.s64 + -22972;
	// beq cr6,0x8238411c
	if (cr6.eq) goto loc_8238411C;
	// lbz r11,12896(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12896);
	// lwz r10,496(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 496);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x8238411c
	if (!cr6.eq) goto loc_8238411C;
	// lbz r11,12897(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12897);
	// lwz r10,492(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 492);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x8238411c
	if (!cr6.eq) goto loc_8238411C;
	// lhz r11,12898(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 12898);
	// lhz r10,504(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 504);
	// xor r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,0,20
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFF800;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x823840e4
	if (cr0.eq) goto loc_823840E4;
loc_823840DC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82384104
	goto loc_82384104;
loc_823840E4:
	// xor r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,21,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x7C0;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x823840dc
	if (!cr0.eq) goto loc_823840DC;
	// xor r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,26,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x3E;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x823840dc
	if (!cr0.eq) goto loc_823840DC;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82384104:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238411c
	if (cr0.eq) goto loc_8238411C;
	// lbz r11,12900(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12900);
	// lbz r10,12356(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 12356);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82384144
	if (cr6.eq) goto loc_82384144;
loc_8238411C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,30084
	ctx.r3.s64 = ctx.r11.s64 + 30084;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8241a158
	ctx.lr = 0x82384130;
	sub_8241A158(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x8238413C;
	sub_82416720(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
loc_82384144:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82384158"))) PPC_WEAK_FUNC(sub_82384158);
PPC_FUNC_IMPL(__imp__sub_82384158) {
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
	ctx.lr = 0x82384160;
	__savegprlr_25(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,476(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 476);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82384658
	if (cr0.eq) goto loc_82384658;
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x823844dc
	if (!cr6.eq) goto loc_823844DC;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addis r27,r10,6
	ctx.r27.s64 = ctx.r10.s64 + 393216;
	// addi r27,r27,-22972
	ctx.r27.s64 = ctx.r27.s64 + -22972;
	// blt cr6,0x8238439c
	if (cr6.lt) goto loc_8238439C;
	// beq cr6,0x82384208
	if (cr6.eq) goto loc_82384208;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823841f8
	if (cr6.lt) goto loc_823841F8;
	// bne cr6,0x82384620
	if (!cr6.eq) goto loc_82384620;
	// lhz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r4,r3,504
	ctx.r4.s64 = ctx.r3.s64 + 504;
	// rlwinm r9,r11,26,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1F;
	// rlwinm r8,r11,21,11,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// rlwinm r11,r11,31,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1F;
	// rlwimi r9,r8,5,19,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 5) & 0x1FE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFE01F);
	// clrlwi r9,r9,19
	ctx.r9.u64 = ctx.r9.u32 & 0x1FFF;
	// rlwimi r11,r9,5,16,26
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 5) & 0xFFE0) | (ctx.r11.u64 & 0xFFFFFFFFFFFF001F);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// rlwimi r10,r11,1,16,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 1) & 0xFFFE) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0001);
	// sth r10,504(r3)
	PPC_STORE_U16(ctx.r3.u32 + 504, ctx.r10.u16);
	// lwz r3,480(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// bl 0x82435078
	ctx.lr = 0x823841EC;
	sub_82435078(ctx, base);
	// lhz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 504);
	// sth r11,12354(r27)
	PPC_STORE_U16(ctx.r27.u32 + 12354, ctx.r11.u16);
	// b 0x82384620
	goto loc_82384620;
loc_823841F8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// stb r11,12353(r27)
	PPC_STORE_U8(ctx.r27.u32 + 12353, ctx.r11.u8);
	// b 0x82384620
	goto loc_82384620;
loc_82384208:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r28,496(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82384228
	if (cr6.eq) goto loc_82384228;
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82384278
	if (!cr6.eq) goto loc_82384278;
loc_82384228:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// bl 0x82435870
	ctx.lr = 0x82384234;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82384390
	if (cr0.eq) goto loc_82384390;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435748
	ctx.lr = 0x8238424C;
	sub_82435748(ctx, base);
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82384268
	if (cr0.eq) goto loc_82384268;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r26,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r26.u32);
	// bl 0x82457f38
	ctx.lr = 0x82384268;
	sub_82457F38(ctx, base);
loc_82384268:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r10.u8);
	// b 0x82384390
	goto loc_82384390;
loc_82384278:
	// lwz r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// addi r11,r11,-19832
	ctx.r11.s64 = ctx.r11.s64 + -19832;
	// li r9,64
	ctx.r9.s64 = 64;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r10,64
	ctx.r10.s64 = 64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r5,1372
	ctx.r5.s64 = 1372;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x823830f8
	ctx.lr = 0x823842B8;
	sub_823830F8(ctx, base);
	// lhz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 504);
	// lhz r10,460(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 460);
	// li r30,1
	ctx.r30.s64 = 1;
	// rlwinm r9,r11,21,11,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// rlwinm r8,r11,26,24,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0xFF;
	// lfs f0,8(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// rlwimi r10,r9,11,16,20
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 11) & 0xF800) | (ctx.r10.u64 & 0xFFFFFFFFFFFF07FF);
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r11,r11,31,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xFF;
	// stfs f0,468(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 468, temp.u32);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// stfs f13,380(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,462(r1)
	PPC_STORE_U8(ctx.r1.u32 + 462, ctx.r30.u8);
	// rlwimi r10,r8,6,21,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0x7C0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF83F);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// rlwimi r10,r11,1,26,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 1) & 0x3E) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFC1);
	// ori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 1;
	// sth r11,460(r1)
	PPC_STORE_U16(ctx.r1.u32 + 460, ctx.r11.u16);
	// beq cr6,0x82384358
	if (cr6.eq) goto loc_82384358;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x82384314;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82384358
	if (cr0.eq) goto loc_82384358;
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// bne cr6,0x82384358
	if (!cr6.eq) goto loc_82384358;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435748
	ctx.lr = 0x82384338;
	sub_82435748(ctx, base);
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82384380
	if (cr0.eq) goto loc_82384380;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r26,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r26.u32);
	// bl 0x82457f38
	ctx.lr = 0x82384354;
	sub_82457F38(ctx, base);
	// b 0x82384380
	goto loc_82384380;
loc_82384358:
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82384380
	if (cr6.eq) goto loc_82384380;
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stb r26,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r26.u8);
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// bl 0x82434de0
	ctx.lr = 0x8238437C;
	sub_82434DE0(ctx, base);
	// stb r30,506(r31)
	PPC_STORE_U8(ctx.r31.u32 + 506, ctx.r30.u8);
loc_82384380:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,412
	ctx.r3.s64 = ctx.r1.s64 + 412;
	// bl 0x821babe8
	ctx.lr = 0x82384390;
	sub_821BABE8(ctx, base);
loc_82384390:
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// stb r11,12352(r27)
	PPC_STORE_U8(ctx.r27.u32 + 12352, ctx.r11.u8);
	// b 0x82384620
	goto loc_82384620;
loc_8238439C:
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823843C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r31,392
	ctx.r29.s64 = ctx.r31.s64 + 392;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823843DC;
	sub_82A12C20(ctx, base);
	// lwz r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lwz r3,32512(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32512);
	// addi r11,r11,-19832
	ctx.r11.s64 = ctx.r11.s64 + -19832;
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82283aa8
	ctx.lr = 0x82384400;
	sub_82283AA8(ctx, base);
	// addi r3,r3,164
	ctx.r3.s64 = ctx.r3.s64 + 164;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82384410;
	sub_82A12C20(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r10,64
	ctx.r10.s64 = 64;
	// lwz r7,0(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r9,64
	ctx.r9.s64 = 64;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r5,1372
	ctx.r5.s64 = 1372;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823830f8
	ctx.lr = 0x8238443C;
	sub_823830F8(ctx, base);
	// lhz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 504);
	// lhz r10,460(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 460);
	// li r30,1
	ctx.r30.s64 = 1;
	// rlwinm r9,r11,21,11,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// lfs f0,8(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// rlwinm r8,r11,26,24,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0xFF;
	// lfs f13,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// rlwimi r10,r9,11,16,20
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 11) & 0xF800) | (ctx.r10.u64 & 0xFFFFFFFFFFFF07FF);
	// stfs f0,468(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 468, temp.u32);
	// rlwinm r11,r11,31,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xFF;
	// stfs f13,380(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// stb r30,462(r1)
	PPC_STORE_U8(ctx.r1.u32 + 462, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// rlwimi r10,r8,6,21,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0x7C0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF83F);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// rlwimi r10,r11,1,26,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 1) & 0x3E) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFC1);
	// ori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 1;
	// sth r11,460(r1)
	PPC_STORE_U16(ctx.r1.u32 + 460, ctx.r11.u16);
	// bl 0x82434de0
	ctx.lr = 0x82384494;
	sub_82434DE0(ctx, base);
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// stb r30,506(r31)
	PPC_STORE_U8(ctx.r31.u32 + 506, ctx.r30.u8);
	// addi r3,r27,12288
	ctx.r3.s64 = ctx.r27.s64 + 12288;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r26,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r26.u8);
	// bl 0x82a12c20
	ctx.lr = 0x823844B0;
	sub_82A12C20(ctx, base);
	// lwz r11,12340(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12340);
	// stb r30,12356(r27)
	PPC_STORE_U8(ctx.r27.u32 + 12356, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r11,r11,255
	ctx.r11.u64 = ctx.r11.u64 | 255;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,12340(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12340, ctx.r11.u32);
	// addi r3,r1,412
	ctx.r3.s64 = ctx.r1.s64 + 412;
	// stb r30,538(r31)
	PPC_STORE_U8(ctx.r31.u32 + 538, ctx.r30.u8);
	// bl 0x821babe8
	ctx.lr = 0x823844D4;
	sub_821BABE8(ctx, base);
	// stb r30,528(r31)
	PPC_STORE_U8(ctx.r31.u32 + 528, ctx.r30.u8);
	// b 0x82384620
	goto loc_82384620;
loc_823844DC:
	// cmplwi cr6,r25,4
	cr6.compare<uint32_t>(ctx.r25.u32, 4, xer);
	// bne cr6,0x82384600
	if (!cr6.eq) goto loc_82384600;
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823845d0
	if (cr6.lt) goto loc_823845D0;
	// beq cr6,0x82384580
	if (cr6.eq) goto loc_82384580;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82384620
	if (!cr6.lt) goto loc_82384620;
	// lwz r11,492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x82384518
	if (cr6.lt) goto loc_82384518;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,30544
	ctx.r4.s64 = ctx.r11.s64 + 30544;
	// b 0x82384528
	goto loc_82384528;
loc_82384518:
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19724
	ctx.r10.s64 = ctx.r10.s64 + -19724;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82384528:
	// bl 0x821ba028
	ctx.lr = 0x8238452C;
	sub_821BA028(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82384540
	if (!cr6.lt) goto loc_82384540;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82384540:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r3,30732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30732);
	// bl 0x824446d8
	ctx.lr = 0x8238454C;
	sub_824446D8(ctx, base);
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238456c
	if (cr0.eq) goto loc_8238456C;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r26,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r26.u32);
	// stw r10,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r10.u32);
	// bl 0x82457f38
	ctx.lr = 0x8238456C;
	sub_82457F38(ctx, base);
loc_8238456C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x8238457C;
	sub_821BABE8(ctx, base);
	// b 0x82384620
	goto loc_82384620;
loc_82384580:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// bl 0x82435870
	ctx.lr = 0x8238458C;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82384620
	if (cr0.eq) goto loc_82384620;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435748
	ctx.lr = 0x823845A4;
	sub_82435748(ctx, base);
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823845c0
	if (cr0.eq) goto loc_823845C0;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r26,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r26.u32);
	// bl 0x82457f38
	ctx.lr = 0x823845C0;
	sub_82457F38(ctx, base);
loc_823845C0:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r10.u8);
	// b 0x82384620
	goto loc_82384620;
loc_823845D0:
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823845FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82384620
	goto loc_82384620;
loc_82384600:
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(ctx.r25.u32, 1, xer);
	// bne cr6,0x82384620
	if (!cr6.eq) goto loc_82384620;
	// stb r26,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r26.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82384620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82384620:
	// lbz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82384658
	if (cr0.eq) goto loc_82384658;
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82384658
	if (cr6.eq) goto loc_82384658;
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(ctx.r25.u32, 1, xer);
	// beq cr6,0x82384658
	if (cr6.eq) goto loc_82384658;
	// stb r26,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r26.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82384658;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82384658:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82384664"))) PPC_WEAK_FUNC(sub_82384664);
PPC_FUNC_IMPL(__imp__sub_82384664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82384668"))) PPC_WEAK_FUNC(sub_82384668);
PPC_FUNC_IMPL(__imp__sub_82384668) {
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
	// lwz r11,540(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 540);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823846e4
	if (!cr6.eq) goto loc_823846E4;
	// lwz r11,156(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// li r8,3
	ctx.r8.s64 = 3;
	// oris r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 65536;
	// oris r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 65536;
	// ori r10,r10,48
	ctx.r10.u64 = ctx.r10.u64 | 48;
	// stw r11,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r11.u32);
	// stw r9,208(r3)
	PPC_STORE_U32(ctx.r3.u32 + 208, ctx.r9.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r10,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r10.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r9,524(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// stw r8,136(r9)
	PPC_STORE_U32(ctx.r9.u32 + 136, ctx.r8.u32);
	// lwz r8,156(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// lwz r9,208(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 | 32;
	// stw r9,208(r3)
	PPC_STORE_U32(ctx.r3.u32 + 208, ctx.r9.u32);
	// stw r8,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r8.u32);
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r11.u32);
	// stw r10,540(r3)
	PPC_STORE_U32(ctx.r3.u32 + 540, ctx.r10.u32);
	// b 0x8238473c
	goto loc_8238473C;
loc_823846E4:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8238473c
	if (!cr6.eq) goto loc_8238473C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82384720
	if (!cr6.eq) goto loc_82384720;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82383f70
	ctx.lr = 0x823846FC;
	sub_82383F70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,507(r31)
	PPC_STORE_U8(ctx.r31.u32 + 507, ctx.r11.u8);
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// stw r9,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r9.u32);
	// b 0x8238473c
	goto loc_8238473C;
loc_82384720:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8238473c
	if (!cr6.eq) goto loc_8238473C;
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r10.u32);
	// stb r9,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r9.u8);
loc_8238473C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82384750"))) PPC_WEAK_FUNC(sub_82384750);
PPC_FUNC_IMPL(__imp__sub_82384750) {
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
	ctx.lr = 0x82384758;
	__savegprlr_22(ctx, base);
	// stfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f30.u64);
	// stfd f31,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,539(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 539);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82384790
	if (!cr6.eq) goto loc_82384790;
	// bl 0x821b6c10
	ctx.lr = 0x82384778;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x82384780;
	sub_821B7198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82384790
	if (!cr0.eq) goto loc_82384790;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82384e4c
	goto loc_82384E4C;
loc_82384790:
	// lwz r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// li r3,348
	ctx.r3.s64 = 348;
	// addi r11,r11,-19832
	ctx.r11.s64 = ctx.r11.s64 + -19832;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821b0158
	ctx.lr = 0x823847AC;
	sub_821B0158(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r24,0
	ctx.r24.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lfs f31,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// beq 0x823847e8
	if (cr0.eq) goto loc_823847E8;
	// li r10,256
	ctx.r10.s64 = 256;
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r9,256
	ctx.r9.s64 = 256;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r5,1372
	ctx.r5.s64 = 1372;
	// bl 0x823830f8
	ctx.lr = 0x823847E4;
	sub_823830F8(ctx, base);
	// b 0x823847ec
	goto loc_823847EC;
loc_823847E8:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_823847EC:
	// stw r3,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r3.u32);
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,252(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 252, temp.u32);
	// li r23,1
	ctx.r23.s64 = 1;
	// lwz r11,484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,340(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 340, temp.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// lwz r10,484(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// lhz r9,504(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 504);
	// rlwinm r8,r9,26,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x1F;
	// rlwinm r7,r9,21,11,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0x1FFFFF;
	// rlwinm r9,r9,31,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x1F;
	// rlwimi r8,r7,5,19,26
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 5) & 0x1FE0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFE01F);
	// clrlwi r8,r8,19
	ctx.r8.u64 = ctx.r8.u32 & 0x1FFF;
	// rlwimi r9,r8,5,16,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 5) & 0xFFE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFF001F);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwimi r11,r9,1,16,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 1) & 0xFFFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0001);
	// sth r11,332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 332, ctx.r11.u16);
	// stb r23,334(r10)
	PPC_STORE_U8(ctx.r10.u32 + 334, ctx.r23.u8);
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8238486c
	if (!cr6.eq) goto loc_8238486C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,484(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82434d68
	ctx.lr = 0x82384858;
	sub_82434D68(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r4.u32);
	// beq 0x8238486c
	if (cr0.eq) goto loc_8238486C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8238486C;
	sub_821B1B88(ctx, base);
loc_8238486C:
	// lis r25,-31886
	ctx.r25.s64 = -2089680896;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,30092
	ctx.r4.s64 = ctx.r11.s64 + 30092;
	// lwz r3,30724(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82384880;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82384888;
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
	ctx.lr = 0x8238489C;
	sub_82448E40(ctx, base);
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r26,0(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823848C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,440(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 440);
	// addi r28,r26,436
	ctx.r28.s64 = ctx.r26.s64 + 436;
	// lwz r10,436(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x823848e8
	if (!cr0.gt) goto loc_823848E8;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823848ec
	goto loc_823848EC;
loc_823848E8:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_823848EC:
	// stw r3,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r3.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244c928
	ctx.lr = 0x82384900;
	sub_8244C928(ctx, base);
	// li r27,-1
	ctx.r27.s64 = -1;
	// lis r5,69
	ctx.r5.s64 = 4521984;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// ori r5,r5,4
	ctx.r5.u64 = ctx.r5.u64 | 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82410648
	ctx.lr = 0x8238491C;
	sub_82410648(ctx, base);
	// lis r10,33
	ctx.r10.s64 = 2162688;
	// lis r7,69
	ctx.r7.s64 = 4521984;
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// lis r9,69
	ctx.r9.s64 = 4521984;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// ori r10,r7,7
	ctx.r10.u64 = ctx.r7.u64 | 7;
	// lis r8,69
	ctx.r8.s64 = 4521984;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// ori r9,r9,5
	ctx.r9.u64 = ctx.r9.u64 | 5;
	// ori r8,r8,6
	ctx.r8.u64 = ctx.r8.u64 | 6;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x823849dc
	if (!cr0.gt) goto loc_823849DC;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82384970:
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// extsh r10,r30
	ctx.r10.s64 = ctx.r30.s16;
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82384998
	if (cr6.gt) goto loc_82384998;
loc_82384990:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// b 0x823849ac
	goto loc_823849AC;
loc_82384998:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82384990
	if (cr6.lt) goto loc_82384990;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_823849AC:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwzu r5,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r5.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82410648
	ctx.lr = 0x823849BC;
	sub_82410648(ctx, base);
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82384970
	if (cr6.lt) goto loc_82384970;
loc_823849DC:
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0158
	ctx.lr = 0x823849E4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82384a08
	if (cr0.eq) goto loc_82384A08;
	// bl 0x8241ddc0
	ctx.lr = 0x823849F0;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r24,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r24.u32);
	// addi r11,r11,30280
	ctx.r11.s64 = ctx.r11.s64 + 30280;
	// stb r24,244(r3)
	PPC_STORE_U8(ctx.r3.u32 + 244, ctx.r24.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82384a0c
	goto loc_82384A0C;
loc_82384A08:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_82384A0C:
	// stw r3,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r3.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// lbz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 536);
	// li r7,16
	ctx.r7.s64 = 16;
	// li r5,1
	ctx.r5.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// rlwinm r6,r11,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x8241aa10
	ctx.lr = 0x82384A30;
	sub_8241AA10(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82384a54
	if (!cr6.gt) goto loc_82384A54;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82384a58
	goto loc_82384A58;
loc_82384A54:
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82384A58:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8244c928
	ctx.lr = 0x82384A6C;
	sub_8244C928(ctx, base);
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// lwz r10,456(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 456);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82384a88
	if (!cr0.gt) goto loc_82384A88;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82384A88:
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// ori r5,r5,140
	ctx.r5.u64 = ctx.r5.u64 | 140;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82410648
	ctx.lr = 0x82384A9C;
	sub_82410648(ctx, base);
	// lbz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 536);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82384acc
	if (cr0.eq) goto loc_82384ACC;
	// li r4,9
	ctx.r4.s64 = 9;
	// bctrl 
	ctx.lr = 0x82384AC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82384ad8
	goto loc_82384AD8;
loc_82384ACC:
	// li r4,10
	ctx.r4.s64 = 10;
	// bctrl 
	ctx.lr = 0x82384AD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82384AD8:
	// lwz r3,524(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// bl 0x8241ca98
	ctx.lr = 0x82384AE0;
	sub_8241CA98(ctx, base);
	// lwz r3,524(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lwz r4,532(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// bl 0x8241b2b0
	ctx.lr = 0x82384AEC;
	sub_8241B2B0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r3,30724(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 30724);
	// addi r4,r11,30100
	ctx.r4.s64 = ctx.r11.s64 + 30100;
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// stw r23,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r23.u32);
	// bl 0x824446d8
	ctx.lr = 0x82384B04;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82384B0C;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82444780
	ctx.lr = 0x82384B20;
	sub_82444780(ctx, base);
	// stw r3,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r3.u32);
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82384b5c
	goto loc_82384B5C;
loc_82384B3C:
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82384b58
	if (!cr6.eq) goto loc_82384B58;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82384b8c
	if (cr6.eq) goto loc_82384B8C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82384B58:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82384B5C:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82384b3c
	if (!cr6.eq) goto loc_82384B3C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82384B68:
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// lwz r10,228(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// lwz r9,232(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82384b94
	if (!cr0.gt) goto loc_82384B94;
	// lwz r11,228(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82384b98
	goto loc_82384B98;
loc_82384B8C:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82384b68
	goto loc_82384B68;
loc_82384B94:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_82384B98:
	// stw r3,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r3.u32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f30,26800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26800);
	ctx.f30.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82457578
	ctx.lr = 0x82384BAC;
	sub_82457578(ctx, base);
	// lwz r3,472(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// bl 0x82457600
	ctx.lr = 0x82384BB4;
	sub_82457600(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,464(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// bl 0x82457278
	ctx.lr = 0x82384BC0;
	sub_82457278(ctx, base);
	// stw r3,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r3.u32);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82457578
	ctx.lr = 0x82384BCC;
	sub_82457578(ctx, base);
	// lwz r3,468(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// bl 0x82457600
	ctx.lr = 0x82384BD4;
	sub_82457600(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// stfs f31,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stb r23,168(r1)
	PPC_STORE_U8(ctx.r1.u32 + 168, ctx.r23.u8);
	// stfs f31,152(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stb r24,169(r1)
	PPC_STORE_U8(ctx.r1.u32 + 169, ctx.r24.u8);
	// stfs f31,156(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stb r24,170(r1)
	PPC_STORE_U8(ctx.r1.u32 + 170, ctx.r24.u8);
	// stfs f31,160(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stb r11,171(r1)
	PPC_STORE_U8(ctx.r1.u32 + 171, ctx.r11.u8);
	// stfs f31,164(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stb r24,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r24.u8);
	// stb r24,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r24.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// sth r24,174(r1)
	PPC_STORE_U16(ctx.r1.u32 + 174, ctx.r24.u16);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8244e8b0
	ctx.lr = 0x82384C1C;
	sub_8244E8B0(ctx, base);
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// lfs f13,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f12,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f0,1392(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1392);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82384c54
	if (!cr6.gt) goto loc_82384C54;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f13,32(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_82384C54:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// lfs f13,148(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82384c80
	if (!cr6.gt) goto loc_82384C80;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f13,36(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_82384C80:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// lfs f13,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82384cb0
	if (!cr6.gt) goto loc_82384CB0;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f13,40(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// lfs f13,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
loc_82384CB0:
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// lfs f12,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82384cd8
	if (!cr6.gt) goto loc_82384CD8;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f13,40(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_82384CD8:
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// lfs f12,40(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-6068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -6068);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f12,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82384d14
	if (!cr6.gt) goto loc_82384D14;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f13,40(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_82384D14:
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r11,537(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 537);
	// li r4,2
	ctx.r4.s64 = 2;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x82384d3c
	if (!cr0.eq) goto loc_82384D3C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82384D3C:
	// bctrl 
	ctx.lr = 0x82384D40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x82384d5c
	if (cr6.lt) goto loc_82384D5C;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,30544
	ctx.r4.s64 = ctx.r11.s64 + 30544;
	// b 0x82384d6c
	goto loc_82384D6C;
loc_82384D5C:
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19724
	ctx.r10.s64 = ctx.r10.s64 + -19724;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82384D6C:
	// bl 0x821ba028
	ctx.lr = 0x82384D70;
	sub_821BA028(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82384d84
	if (!cr6.lt) goto loc_82384D84;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82384D84:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r3,30732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30732);
	// bl 0x824446d8
	ctx.lr = 0x82384D90;
	sub_824446D8(ctx, base);
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82384db0
	if (cr0.eq) goto loc_82384DB0;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r24,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r24.u32);
	// stw r10,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r10.u32);
	// bl 0x82457f38
	ctx.lr = 0x82384DB0;
	sub_82457F38(ctx, base);
loc_82384DB0:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r24,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r24.u8);
	// lwz r4,524(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// bl 0x82421890
	ctx.lr = 0x82384DC4;
	sub_82421890(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r22,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r22.u32);
	// stb r23,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r23.u8);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82384e14
	if (!cr6.eq) goto loc_82384E14;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r3,r11,-19836
	ctx.r3.s64 = ctx.r11.s64 + -19836;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82420630
	ctx.lr = 0x82384E04;
	sub_82420630(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82384E10;
	sub_82416720(ctx, base);
	// b 0x82384e38
	goto loc_82384E38;
loc_82384E14:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// oris r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 65536;
	// oris r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 65536;
	// ori r10,r10,48
	ctx.r10.u64 = ctx.r10.u64 | 48;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r10.u32);
loc_82384E38:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82384E48;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82384E4C:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82384E5C"))) PPC_WEAK_FUNC(sub_82384E5C);
PPC_FUNC_IMPL(__imp__sub_82384E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82384E60"))) PPC_WEAK_FUNC(sub_82384E60);
PPC_FUNC_IMPL(__imp__sub_82384E60) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-320
	ctx.r3.s64 = ctx.r3.s64 + -320;
	// b 0x82383388
	sub_82383388(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82384E68"))) PPC_WEAK_FUNC(sub_82384E68);
PPC_FUNC_IMPL(__imp__sub_82384E68) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,252(r11)
	PPC_STORE_U32(ctx.r11.u32 + 252, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82384E7C"))) PPC_WEAK_FUNC(sub_82384E7C);
PPC_FUNC_IMPL(__imp__sub_82384E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82384E80"))) PPC_WEAK_FUNC(sub_82384E80);
PPC_FUNC_IMPL(__imp__sub_82384E80) {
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
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82384fd8
	if (cr6.eq) goto loc_82384FD8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82384f28
	if (cr6.eq) goto loc_82384F28;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82384f18
	if (cr6.eq) goto loc_82384F18;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82384ee4
	if (cr6.eq) goto loc_82384EE4;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82384eec
	if (cr6.eq) goto loc_82384EEC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82384edc
	if (cr6.eq) goto loc_82384EDC;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x8238505c
	if (!cr6.eq) goto loc_8238505C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82385060
	goto loc_82385060;
loc_82384EDC:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82385060
	goto loc_82385060;
loc_82384EE4:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r10.u8);
loc_82384EEC:
	// lwz r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// li r5,36
	ctx.r5.s64 = 36;
	// addi r4,r31,268
	ctx.r4.s64 = ctx.r31.s64 + 268;
	// addi r3,r11,10753
	ctx.r3.s64 = ctx.r11.s64 + 10753;
	// bl 0x82a12c20
	ctx.lr = 0x82384F00;
	sub_82A12C20(ctx, base);
	// lbz r11,309(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 309);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82385058
	goto loc_82385058;
loc_82384F18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82385560
	ctx.lr = 0x82384F20;
	sub_82385560(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82385058
	goto loc_82385058;
loc_82384F28:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6136);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82384fc8
	if (cr0.eq) goto loc_82384FC8;
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// addi r5,r31,286
	ctx.r5.s64 = ctx.r31.s64 + 286;
	// addi r4,r31,269
	ctx.r4.s64 = ctx.r31.s64 + 269;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82384f54
	if (!cr6.eq) goto loc_82384F54;
	// bl 0x82c94928
	ctx.lr = 0x82384F50;
	sub_82C94928(ctx, base);
	// b 0x82384f58
	goto loc_82384F58;
loc_82384F54:
	// bl 0x82c949c8
	ctx.lr = 0x82384F58;
	sub_82C949C8(ctx, base);
loc_82384F58:
	// lbz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 308);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// beq 0x82384f94
	if (cr0.eq) goto loc_82384F94;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// subfe r30,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r30.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821b0158
	ctx.lr = 0x82384F78;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82384f8c
	if (cr0.eq) goto loc_82384F8C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82c99380
	ctx.lr = 0x82384F88;
	sub_82C99380(ctx, base);
	// b 0x82384fac
	goto loc_82384FAC;
loc_82384F8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82384fac
	goto loc_82384FAC;
loc_82384F94:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r4,r11,7
	ctx.r4.s64 = ctx.r11.s64 + 7;
	// lwz r3,6072(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6072);
	// bl 0x82c8a018
	ctx.lr = 0x82384FAC;
	sub_82C8A018(ctx, base);
loc_82384FAC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82384fc0
	if (cr6.eq) goto loc_82384FC0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82384FC0;
	sub_821B1B88(ctx, base);
loc_82384FC0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82385058
	goto loc_82385058;
loc_82384FC8:
	// li r10,8
	ctx.r10.s64 = 8;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r10,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r10.u32);
	// b 0x82385058
	goto loc_82385058;
loc_82384FD8:
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// li r30,1
	ctx.r30.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82385014
	if (!cr6.eq) goto loc_82385014;
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r11,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,269
	ctx.r3.s64 = ctx.r31.s64 + 269;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82385000;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,286
	ctx.r3.s64 = ctx.r31.s64 + 286;
	// bl 0x82a0fbe0
	ctx.lr = 0x82385010;
	sub_82A0FBE0(ctx, base);
	// b 0x82385020
	goto loc_82385020;
loc_82385014:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82385020
	if (!cr6.eq) goto loc_82385020;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82385020:
	// lbz r11,309(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 309);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82385034
	if (cr0.eq) goto loc_82385034;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82385034:
	// addi r4,r31,268
	ctx.r4.s64 = ctx.r31.s64 + 268;
	// lwz r5,260(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8238a060
	ctx.lr = 0x82385044;
	sub_8238A060(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82385054
	if (cr0.eq) goto loc_82385054;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82385054;
	sub_821B1B88(ctx, base);
loc_82385054:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82385058:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_8238505C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82385060:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385078"))) PPC_WEAK_FUNC(sub_82385078);
PPC_FUNC_IMPL(__imp__sub_82385078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82385080;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82385110
	if (cr6.eq) goto loc_82385110;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x823853c8
	if (!cr6.eq) goto loc_823853C8;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x823850b8
	if (!cr6.eq) goto loc_823850B8;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6136(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6136);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x823850c8
	if (!cr0.eq) goto loc_823850C8;
loc_823850B8:
	// li r10,8
	ctx.r10.s64 = 8;
loc_823850BC:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r10,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r10.u32);
	// b 0x823853c4
	goto loc_823853C4;
loc_823850C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c94558
	ctx.lr = 0x823850D0;
	sub_82C94558(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823850e0
	if (cr0.eq) goto loc_823850E0;
	// li r10,10
	ctx.r10.s64 = 10;
	// b 0x823850bc
	goto loc_823850BC;
loc_823850E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c94568
	ctx.lr = 0x823850E8;
	sub_82C94568(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x823850b8
	if (cr6.lt) goto loc_823850B8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82385104
	if (cr6.lt) goto loc_82385104;
	// bne cr6,0x823850b8
	if (!cr6.eq) goto loc_823850B8;
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x823850bc
	goto loc_823850BC;
loc_82385104:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r11.u32);
	// b 0x823853c4
	goto loc_823853C4;
loc_82385110:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82385288
	if (!cr6.eq) goto loc_82385288;
	// lbz r11,309(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 309);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823853c0
	if (!cr0.eq) goto loc_823853C0;
	// addi r4,r29,345
	ctx.r4.s64 = ctx.r29.s64 + 345;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x82385134;
	sub_82A12C20(ctx, base);
	// addi r31,r30,268
	ctx.r31.s64 = ctx.r30.s64 + 268;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822961f0
	ctx.lr = 0x82385144;
	sub_822961F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823853c0
	if (!cr0.eq) goto loc_823853C0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8238515C;
	sub_82A12C20(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82385170
	if (!cr0.eq) goto loc_82385170;
	// stb r7,303(r30)
	PPC_STORE_U8(ctx.r30.u32 + 303, ctx.r7.u8);
loc_82385170:
	// addi r3,r30,269
	ctx.r3.s64 = ctx.r30.s64 + 269;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82385178:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82385178
	if (!cr6.eq) goto loc_82385178;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bge cr6,0x823851a8
	if (!cr6.lt) goto loc_823851A8;
loc_8238519C:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r7,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r7.u32);
	// b 0x823853c4
	goto loc_823853C4;
loc_823851A8:
	// addi r8,r30,286
	ctx.r8.s64 = ctx.r30.s64 + 286;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_823851B0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823851b0
	if (!cr6.eq) goto loc_823851B0;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bge cr6,0x823851dc
	if (!cr6.lt) goto loc_823851DC;
loc_823851D4:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x823850bc
	goto loc_823850BC;
loc_823851DC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823851ec
	if (!cr6.eq) goto loc_823851EC;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// b 0x823851f0
	goto loc_823851F0;
loc_823851EC:
	// bl 0x823856b0
	ctx.lr = 0x823851F0;
	sub_823856B0(ctx, base);
loc_823851F0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385280
	if (cr0.eq) goto loc_82385280;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82385208
	if (!cr6.eq) goto loc_82385208;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// b 0x82385210
	goto loc_82385210;
loc_82385208:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x823856b0
	ctx.lr = 0x82385210;
	sub_823856B0(ctx, base);
loc_82385210:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385280
	if (cr0.eq) goto loc_82385280;
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82385268
	if (!cr6.eq) goto loc_82385268;
	// addi r10,r29,388
	ctx.r10.s64 = ctx.r29.s64 + 388;
	// addi r11,r29,363
	ctx.r11.s64 = ctx.r29.s64 + 363;
loc_8238522C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82385250
	if (cr0.eq) goto loc_82385250;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8238522c
	if (cr6.eq) goto loc_8238522C;
loc_82385250:
	// addi r11,r9,0
	ctx.r11.s64 = ctx.r9.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82385268
	if (!cr0.eq) goto loc_82385268;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x823850bc
	goto loc_823850BC;
loc_82385268:
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// b 0x823853c4
	goto loc_823853C4;
loc_82385280:
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x823850bc
	goto loc_823850BC;
loc_82385288:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x823853c8
	if (!cr6.eq) goto loc_823853C8;
	// lbz r11,309(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 309);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823853c0
	if (cr0.eq) goto loc_823853C0;
	// addi r4,r29,345
	ctx.r4.s64 = ctx.r29.s64 + 345;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x823852AC;
	sub_82A12C20(ctx, base);
	// addi r31,r30,268
	ctx.r31.s64 = ctx.r30.s64 + 268;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822961f0
	ctx.lr = 0x823852BC;
	sub_822961F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823852cc
	if (cr0.eq) goto loc_823852CC;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x823853c4
	goto loc_823853C4;
loc_823852CC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823852DC;
	sub_82A12C20(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823852f0
	if (!cr0.eq) goto loc_823852F0;
	// stb r7,303(r30)
	PPC_STORE_U8(ctx.r30.u32 + 303, ctx.r7.u8);
loc_823852F0:
	// addi r3,r30,269
	ctx.r3.s64 = ctx.r30.s64 + 269;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_823852F8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823852f8
	if (!cr6.eq) goto loc_823852F8;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x8238519c
	if (cr6.lt) goto loc_8238519C;
	// addi r8,r30,286
	ctx.r8.s64 = ctx.r30.s64 + 286;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82385324:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82385324
	if (!cr6.eq) goto loc_82385324;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x823851d4
	if (cr6.lt) goto loc_823851D4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82385358
	if (!cr6.eq) goto loc_82385358;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// b 0x8238535c
	goto loc_8238535C;
loc_82385358:
	// bl 0x823856b0
	ctx.lr = 0x8238535C;
	sub_823856B0(ctx, base);
loc_8238535C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385280
	if (cr0.eq) goto loc_82385280;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82385374
	if (!cr6.eq) goto loc_82385374;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// b 0x8238537c
	goto loc_8238537C;
loc_82385374:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x823856b0
	ctx.lr = 0x8238537C;
	sub_823856B0(ctx, base);
loc_8238537C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385280
	if (cr0.eq) goto loc_82385280;
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82385268
	if (!cr6.eq) goto loc_82385268;
	// addi r10,r29,388
	ctx.r10.s64 = ctx.r29.s64 + 388;
	// addi r11,r29,363
	ctx.r11.s64 = ctx.r29.s64 + 363;
loc_82385398:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82385250
	if (cr0.eq) goto loc_82385250;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82385398
	if (cr6.eq) goto loc_82385398;
	// b 0x82385250
	goto loc_82385250;
loc_823853C0:
	// li r11,8
	ctx.r11.s64 = 8;
loc_823853C4:
	// stw r11,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r11.u32);
loc_823853C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823853D4"))) PPC_WEAK_FUNC(sub_823853D4);
PPC_FUNC_IMPL(__imp__sub_823853D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823853D8"))) PPC_WEAK_FUNC(sub_823853D8);
PPC_FUNC_IMPL(__imp__sub_823853D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32096
	ctx.r12.s64 = ctx.r12.s64 + 32096;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32200
	ctx.r12.s64 = -2110259200;
	// nop 
	// addi r12,r12,21528
	ctx.r12.s64 = ctx.r12.s64 + 21528;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82385418;
	case 1:
		goto loc_82385418;
	case 2:
		goto loc_82385418;
	case 3:
		goto loc_82385418;
	case 4:
		goto loc_82385418;
	case 5:
		goto loc_82385470;
	case 6:
		goto loc_82385424;
	case 7:
		goto loc_82385458;
	case 8:
		goto loc_8238544C;
	case 9:
		goto loc_82385458;
	case 10:
		goto loc_82385460;
	default:
		return;
	}
loc_82385418:
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82385468
	goto loc_82385468;
loc_82385424:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82385438
	if (!cr6.eq) goto loc_82385438;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,268(r3)
	PPC_STORE_U8(ctx.r3.u32 + 268, ctx.r11.u8);
	// b 0x82385464
	goto loc_82385464;
loc_82385438:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,7
	ctx.r10.s64 = 7;
	// b 0x82385468
	goto loc_82385468;
loc_8238544C:
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,9
	ctx.r10.s64 = 9;
	// b 0x82385468
	goto loc_82385468;
loc_82385458:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82385464
	goto loc_82385464;
loc_82385460:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82385464:
	// li r10,11
	ctx.r10.s64 = 11;
loc_82385468:
	// stw r11,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r11.u32);
	// stw r10,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r10.u32);
loc_82385470:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385474"))) PPC_WEAK_FUNC(sub_82385474);
PPC_FUNC_IMPL(__imp__sub_82385474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82385478"))) PPC_WEAK_FUNC(sub_82385478);
PPC_FUNC_IMPL(__imp__sub_82385478) {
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
	// lbz r11,309(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 309);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823854bc
	if (cr0.eq) goto loc_823854BC;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x823854A4;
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
	ctx.lr = 0x823854B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823854dc
	goto loc_823854DC;
loc_823854BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823854CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x823854DC;
	sub_82416AC0(ctx, base);
loc_823854DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823854F0"))) PPC_WEAK_FUNC(sub_823854F0);
PPC_FUNC_IMPL(__imp__sub_823854F0) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r6,260(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x824294c8
	ctx.lr = 0x8238551C;
	sub_824294C8(ctx, base);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82385530;
	sub_8241EFA0(ctx, base);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82385540;
	sub_8241EFA0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x8238554C;
	sub_82416720(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385560"))) PPC_WEAK_FUNC(sub_82385560);
PPC_FUNC_IMPL(__imp__sub_82385560) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r10,5
	ctx.r10.s64 = 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// stw r10,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r10.u32);
	// bgt cr6,0x82385694
	if (cr6.gt) goto loc_82385694;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-14384
	ctx.r12.s64 = ctx.r12.s64 + -14384;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32200
	ctx.r12.s64 = -2110259200;
	// nop 
	// addi r12,r12,21936
	ctx.r12.s64 = ctx.r12.s64 + 21936;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823855B0;
	case 1:
		goto loc_823855E0;
	case 2:
		goto loc_823855EC;
	case 3:
		goto loc_823855F8;
	case 4:
		goto loc_82385604;
	case 5:
		goto loc_8238565C;
	case 6:
		goto loc_82385610;
	case 7:
		goto loc_82385630;
	case 8:
		goto loc_82385670;
	case 9:
		goto loc_8238567C;
	case 10:
		goto loc_82385688;
	default:
		return;
	}
loc_823855B0:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,48
	ctx.r11.u64 = ctx.r11.u64 | 48;
loc_823855B8:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r6,260(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82420630
	ctx.lr = 0x823855D0;
	sub_82420630(ctx, base);
loc_823855D0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x823855DC;
	sub_82416720(ctx, base);
	// b 0x8238569c
	goto loc_8238569C;
loc_823855E0:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,49
	ctx.r11.u64 = ctx.r11.u64 | 49;
	// b 0x823855b8
	goto loc_823855B8;
loc_823855EC:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,55
	ctx.r11.u64 = ctx.r11.u64 | 55;
	// b 0x823855b8
	goto loc_823855B8;
loc_823855F8:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,56
	ctx.r11.u64 = ctx.r11.u64 | 56;
	// b 0x823855b8
	goto loc_823855B8;
loc_82385604:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,17
	ctx.r11.u64 = ctx.r11.u64 | 17;
	// b 0x823855b8
	goto loc_823855B8;
loc_82385610:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// lwz r5,260(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r11,r11,26
	ctx.r11.u64 = ctx.r11.u64 | 26;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241a158
	ctx.lr = 0x8238562C;
	sub_8241A158(ctx, base);
	// b 0x823855d0
	goto loc_823855D0;
loc_82385630:
	// lis r10,281
	ctx.r10.s64 = 18415616;
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r10,r10,28
	ctx.r10.u64 = ctx.r10.u64 | 28;
	// ori r11,r11,19
	ctx.r11.u64 = ctx.r11.u64 | 19;
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_8238564C:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823854f0
	ctx.lr = 0x82385658;
	sub_823854F0(ctx, base);
	// b 0x8238569c
	goto loc_8238569C;
loc_8238565C:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,57
	ctx.r11.u64 = ctx.r11.u64 | 57;
loc_82385664:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x8238564c
	goto loc_8238564C;
loc_82385670:
	// lis r11,527
	ctx.r11.s64 = 34537472;
	// ori r11,r11,113
	ctx.r11.u64 = ctx.r11.u64 | 113;
	// b 0x82385664
	goto loc_82385664;
loc_8238567C:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,19
	ctx.r11.u64 = ctx.r11.u64 | 19;
	// b 0x82385664
	goto loc_82385664;
loc_82385688:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,18
	ctx.r11.u64 = ctx.r11.u64 | 18;
	// b 0x82385664
	goto loc_82385664;
loc_82385694:
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_8238569C:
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

__attribute__((alias("__imp__sub_823856B0"))) PPC_WEAK_FUNC(sub_823856B0);
PPC_FUNC_IMPL(__imp__sub_823856B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
loc_823856B8:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82385708
	if (cr0.eq) goto loc_82385708;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// blt cr6,0x823856d8
	if (cr6.lt) goto loc_823856D8;
	// cmplwi cr6,r11,57
	cr6.compare<uint32_t>(ctx.r11.u32, 57, xer);
	// ble cr6,0x823856f8
	if (!cr6.gt) goto loc_823856F8;
loc_823856D8:
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// blt cr6,0x823856e8
	if (cr6.lt) goto loc_823856E8;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// ble cr6,0x823856f8
	if (!cr6.gt) goto loc_823856F8;
loc_823856E8:
	// cmplwi cr6,r11,97
	cr6.compare<uint32_t>(ctx.r11.u32, 97, xer);
	// blt cr6,0x8238572c
	if (cr6.lt) goto loc_8238572C;
	// cmplwi cr6,r11,122
	cr6.compare<uint32_t>(ctx.r11.u32, 122, xer);
	// bgt cr6,0x8238572c
	if (cr6.gt) goto loc_8238572C;
loc_823856F8:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r9,17
	cr6.compare<int32_t>(ctx.r9.s32, 17, xer);
	// blt cr6,0x823856b8
	if (cr6.lt) goto loc_823856B8;
loc_82385708:
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// blt cr6,0x8238572c
	if (cr6.lt) goto loc_8238572C;
	// li r11,17
	ctx.r11.s64 = 17;
	// subfc r9,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// eqv r11,r11,r10
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r10.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_8238572C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385734"))) PPC_WEAK_FUNC(sub_82385734);
PPC_FUNC_IMPL(__imp__sub_82385734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82385738"))) PPC_WEAK_FUNC(sub_82385738);
PPC_FUNC_IMPL(__imp__sub_82385738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82385740;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r6,224(r1)
	PPC_STORE_U64(ctx.r1.u32 + 224, ctx.r6.u64);
	// li r3,476
	ctx.r3.s64 = 476;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// bl 0x821b0158
	ctx.lr = 0x8238576C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823857b8
	if (cr0.eq) goto loc_823857B8;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// lwz r11,284(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 284);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r26,276(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lhz r27,270(r1)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r1.u32 + 270);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r7,224(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// sth r25,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r25.u16);
	// rldicr r7,r7,32,63
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// sth r27,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r27.u16);
	// bl 0x82e239a0
	ctx.lr = 0x823857B4;
	sub_82E239A0(ctx, base);
	// b 0x823857bc
	goto loc_823857BC;
loc_823857B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823857BC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823857C4"))) PPC_WEAK_FUNC(sub_823857C4);
PPC_FUNC_IMPL(__imp__sub_823857C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823857C8"))) PPC_WEAK_FUNC(sub_823857C8);
PPC_FUNC_IMPL(__imp__sub_823857C8) {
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
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8238581c
	if (!cr0.eq) goto loc_8238581C;
	// lwz r3,248(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238581c
	if (cr6.eq) goto loc_8238581C;
	// bl 0x824257c8
	ctx.lr = 0x823857F8;
	sub_824257C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238581c
	if (cr0.eq) goto loc_8238581C;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// bl 0x82330c78
	ctx.lr = 0x8238580C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8238581C;
	sub_82441700(ctx, base);
loc_8238581C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385830"))) PPC_WEAK_FUNC(sub_82385830);
PPC_FUNC_IMPL(__imp__sub_82385830) {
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
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82385884
	if (!cr0.eq) goto loc_82385884;
	// lwz r3,248(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82385884
	if (cr6.eq) goto loc_82385884;
	// bl 0x824255b8
	ctx.lr = 0x82385860;
	sub_824255B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385884
	if (cr0.eq) goto loc_82385884;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// bl 0x82330c78
	ctx.lr = 0x82385874;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82385884;
	sub_82441700(ctx, base);
loc_82385884:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385898"))) PPC_WEAK_FUNC(sub_82385898);
PPC_FUNC_IMPL(__imp__sub_82385898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823858B0"))) PPC_WEAK_FUNC(sub_823858B0);
PPC_FUNC_IMPL(__imp__sub_823858B0) {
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
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r5,r1,124
	ctx.r5.s64 = ctx.r1.s64 + 124;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x823858CC;
	sub_82416AC0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823858DC"))) PPC_WEAK_FUNC(sub_823858DC);
PPC_FUNC_IMPL(__imp__sub_823858DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823858E0"))) PPC_WEAK_FUNC(sub_823858E0);
PPC_FUNC_IMPL(__imp__sub_823858E0) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r3,344
	ctx.r3.s64 = ctx.r3.s64 + 344;
	// addi r11,r11,30664
	ctx.r11.s64 = ctx.r11.s64 + 30664;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8220d3b8
	ctx.lr = 0x82385910;
	sub_8220D3B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x82385918;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385928
	if (cr0.eq) goto loc_82385928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82385928;
	sub_82A10550(ctx, base);
loc_82385928:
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

__attribute__((alias("__imp__sub_82385944"))) PPC_WEAK_FUNC(sub_82385944);
PPC_FUNC_IMPL(__imp__sub_82385944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82385948"))) PPC_WEAK_FUNC(sub_82385948);
PPC_FUNC_IMPL(__imp__sub_82385948) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,30888
	ctx.r11.s64 = ctx.r11.s64 + 30888;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82385974;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385984
	if (cr0.eq) goto loc_82385984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82385984;
	sub_82A10550(ctx, base);
loc_82385984:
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

__attribute__((alias("__imp__sub_823859A0"))) PPC_WEAK_FUNC(sub_823859A0);
PPC_FUNC_IMPL(__imp__sub_823859A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823859A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r11,r11,31240
	ctx.r11.s64 = ctx.r11.s64 + 31240;
	// addi r10,r10,31460
	ctx.r10.s64 = ctx.r10.s64 + 31460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r10,384(r3)
	PPC_STORE_U32(ctx.r3.u32 + 384, ctx.r10.u32);
	// addi r30,r3,412
	ctx.r30.s64 = ctx.r3.s64 + 412;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// b 0x82385a08
	goto loc_82385A08;
loc_823859E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// bl 0x821bea40
	ctx.lr = 0x823859EC;
	sub_821BEA40(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// beq cr6,0x82385a00
	if (cr6.eq) goto loc_82385A00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82385A00;
	sub_82A10550(ctx, base);
loc_82385A00:
	// lbz r11,21(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 21);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82385A08:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823859e0
	if (cr0.eq) goto loc_823859E0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// beq 0x82385a40
	if (cr0.eq) goto loc_82385A40;
	// bl 0x82a10550
	ctx.lr = 0x82385A40;
	sub_82A10550(ctx, base);
loc_82385A40:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,30664
	ctx.r10.s64 = ctx.r10.s64 + 30664;
	// stw r11,384(r28)
	PPC_STORE_U32(ctx.r28.u32 + 384, ctx.r11.u32);
	// addi r3,r28,344
	ctx.r3.s64 = ctx.r28.s64 + 344;
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// bl 0x8220d3b8
	ctx.lr = 0x82385A60;
	sub_8220D3B8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82421510
	ctx.lr = 0x82385A68;
	sub_82421510(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82385A70"))) PPC_WEAK_FUNC(sub_82385A70);
PPC_FUNC_IMPL(__imp__sub_82385A70) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,408(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385A78"))) PPC_WEAK_FUNC(sub_82385A78);
PPC_FUNC_IMPL(__imp__sub_82385A78) {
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
	// bl 0x823859a0
	ctx.lr = 0x82385A98;
	sub_823859A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385ab0
	if (cr0.eq) goto loc_82385AB0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82385ab0
	if (cr6.eq) goto loc_82385AB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82385AB0;
	sub_82A10550(ctx, base);
loc_82385AB0:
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

__attribute__((alias("__imp__sub_82385ACC"))) PPC_WEAK_FUNC(sub_82385ACC);
PPC_FUNC_IMPL(__imp__sub_82385ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82385AD0"))) PPC_WEAK_FUNC(sub_82385AD0);
PPC_FUNC_IMPL(__imp__sub_82385AD0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385AD8"))) PPC_WEAK_FUNC(sub_82385AD8);
PPC_FUNC_IMPL(__imp__sub_82385AD8) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,30664
	ctx.r10.s64 = ctx.r10.s64 + 30664;
	// stw r11,384(r3)
	PPC_STORE_U32(ctx.r3.u32 + 384, ctx.r11.u32);
	// addi r3,r3,344
	ctx.r3.s64 = ctx.r3.s64 + 344;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8220d3b8
	ctx.lr = 0x82385B14;
	sub_8220D3B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x82385B1C;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385b2c
	if (cr0.eq) goto loc_82385B2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82385B2C;
	sub_82A10550(ctx, base);
loc_82385B2C:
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

__attribute__((alias("__imp__sub_82385B48"))) PPC_WEAK_FUNC(sub_82385B48);
PPC_FUNC_IMPL(__imp__sub_82385B48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// mulli r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 * 12;
	// addi r11,r11,-19832
	ctx.r11.s64 = ctx.r11.s64 + -19832;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82385B5C"))) PPC_WEAK_FUNC(sub_82385B5C);
PPC_FUNC_IMPL(__imp__sub_82385B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82385B60"))) PPC_WEAK_FUNC(sub_82385B60);
PPC_FUNC_IMPL(__imp__sub_82385B60) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82385B68;
	__savegprlr_27(ctx, base);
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
	ctx.lr = 0x82385B80;
	sub_82421468(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r29,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r27,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r27.u32);
	// addi r11,r11,30664
	ctx.r11.s64 = ctx.r11.s64 + 30664;
	// stb r30,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r30.u8);
	// addi r3,r31,344
	ctx.r3.s64 = ctx.r31.s64 + 344;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r30,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r30.u8);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// bl 0x8220d7a8
	ctx.lr = 0x82385BC0;
	sub_8220D7A8(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r28,364(r31)
	PPC_STORE_U8(ctx.r31.u32 + 364, ctx.r28.u8);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stb r30,365(r31)
	PPC_STORE_U8(ctx.r31.u32 + 365, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
	// ori r4,r4,1028
	ctx.r4.u64 = ctx.r4.u64 | 1028;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
	// bl 0x82416b58
	ctx.lr = 0x82385BEC;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82385BF8"))) PPC_WEAK_FUNC(sub_82385BF8);
PPC_FUNC_IMPL(__imp__sub_82385BF8) {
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
	ctx.lr = 0x82385C00;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385C18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82386094
	if (!cr0.eq) goto loc_82386094;
	// lbz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 336);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82386094
	if (!cr0.eq) goto loc_82386094;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r25,1
	ctx.r25.s64 = 1;
	// lwz r30,240(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82385d68
	if (cr6.eq) goto loc_82385D68;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82385d20
	if (cr6.eq) goto loc_82385D20;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82385ce8
	if (cr6.eq) goto loc_82385CE8;
	// ble cr6,0x82385cfc
	if (!cr6.gt) goto loc_82385CFC;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(ctx.r30.s32, 5, xer);
	// bgt cr6,0x82385cfc
	if (cr6.gt) goto loc_82385CFC;
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r10,176(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 176);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r29,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82385C8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r3,r29
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r29.s32, xer);
	// ble cr6,0x82385cd0
	if (!cr6.gt) goto loc_82385CD0;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82385cac
	if (cr6.eq) goto loc_82385CAC;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82385cb0
	goto loc_82385CB0;
loc_82385CAC:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
loc_82385CB0:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r4,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r11.s32 >> 2;
	// bl 0x82386168
	ctx.lr = 0x82385CD0;
	sub_82386168(ctx, base);
loc_82385CD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823860d8
	ctx.lr = 0x82385CD8;
	sub_823860D8(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// stb r25,365(r31)
	PPC_STORE_U8(ctx.r31.u32 + 365, ctx.r25.u8);
loc_82385CE0:
	// stw r27,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r27.u32);
	// b 0x82385e00
	goto loc_82385E00;
loc_82385CE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823860d8
	ctx.lr = 0x82385CF0;
	sub_823860D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bne 0x82385ce0
	if (!cr0.eq) goto loc_82385CE0;
loc_82385CFC:
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x82385D08;
	sub_82449C50(ctx, base);
	// lwz r11,168(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 168);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82385e00
	goto loc_82385E00;
loc_82385D20:
	// stw r27,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385D38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385D4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82385de0
	if (cr6.eq) goto loc_82385DE0;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// stb r25,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r25.u8);
	// stb r25,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r25.u8);
	// b 0x82385e00
	goto loc_82385E00;
loc_82385D68:
	// stb r25,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r25.u8);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// stw r27,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r27.u32);
	// lwz r7,324(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,68(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x82385D80;
	sub_82449C50(ctx, base);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82385d9c
	if (cr6.eq) goto loc_82385D9C;
	// lwz r11,248(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82385d9c
	if (cr6.eq) goto loc_82385D9C;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82385da0
	goto loc_82385DA0;
loc_82385D9C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82385DA0:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r30,r11,r3
	ctx.r30.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385DBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385DD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82385dfc
	if (!cr6.eq) goto loc_82385DFC;
loc_82385DE0:
	// lwz r31,324(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,248(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823860d0
	if (cr6.eq) goto loc_823860D0;
	// bl 0x82a10550
	ctx.lr = 0x82385DF4;
	sub_82A10550(ctx, base);
	// stw r27,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r27.u32);
	// b 0x823860d0
	goto loc_823860D0;
loc_82385DFC:
	// stb r25,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r25.u8);
loc_82385E00:
	// lbz r11,365(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 365);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82385e2c
	if (cr0.eq) goto loc_82385E2C;
	// lbz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 336);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82385e2c
	if (!cr0.eq) goto loc_82385E2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823860d8
	ctx.lr = 0x82385E20;
	sub_823860D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82385e2c
	if (cr0.eq) goto loc_82385E2C;
	// stb r27,365(r31)
	PPC_STORE_U8(ctx.r31.u32 + 365, ctx.r27.u8);
loc_82385E2C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385E40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82386088
	if (!cr0.gt) goto loc_82386088;
loc_82385E60:
	// cmpw cr6,r29,r26
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r26.s32, xer);
	// blt cr6,0x82385eb4
	if (cr6.lt) goto loc_82385EB4;
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82385e90
	if (cr6.gt) goto loc_82385E90;
loc_82385E88:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x82385ea4
	goto loc_82385EA4;
loc_82385E90:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82385e88
	if (cr6.lt) goto loc_82385E88;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82385EA4:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x82386068
	goto loc_82386068;
loc_82385EB4:
	// addi r28,r31,344
	ctx.r28.s64 = ctx.r31.s64 + 344;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8220d410
	ctx.lr = 0x82385EC8;
	sub_8220D410(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// slw r10,r25,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r25.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82386068
	if (!cr0.eq) goto loc_82386068;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385EF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82386068
	if (cr0.eq) goto loc_82386068;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82385F18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82386068
	if (cr0.eq) goto loc_82386068;
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82385f48
	if (cr6.gt) goto loc_82385F48;
loc_82385F40:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// b 0x82385f5c
	goto loc_82385F5C;
loc_82385F48:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82385f40
	if (cr6.lt) goto loc_82385F40;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82385F5C:
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82385f94
	goto loc_82385F94;
loc_82385F74:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82385f90
	if (!cr6.eq) goto loc_82385F90;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82385fc4
	if (cr6.eq) goto loc_82385FC4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82385F90:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82385F94:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82385f74
	if (!cr6.eq) goto loc_82385F74;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82385FA0:
	// addi r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 + 228;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82385fcc
	if (!cr0.gt) goto loc_82385FCC;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82385fd0
	goto loc_82385FD0;
loc_82385FC4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82385fa0
	goto loc_82385FA0;
loc_82385FCC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82385FD0:
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r27,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r27.u32);
	// bl 0x82457f38
	ctx.lr = 0x82385FE0;
	sub_82457F38(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8220d410
	ctx.lr = 0x82385FF0;
	sub_8220D410(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,7
	ctx.r5.s64 = 7;
	// slw r10,r25,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r25.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x82386038;
	sub_8241D1D8(ctx, base);
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,9(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x82386068;
	sub_8241D1D8(ctx, base);
loc_82386068:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82385e60
	if (cr6.lt) goto loc_82385E60;
loc_82386088:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238608C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82386094:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823860A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82386088
	if (!cr6.eq) goto loc_82386088;
	// lwz r31,324(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,248(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823860d0
	if (cr6.eq) goto loc_823860D0;
	// bl 0x82a10550
	ctx.lr = 0x823860C8;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
loc_823860D0:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8238608c
	goto loc_8238608C;
}

__attribute__((alias("__imp__sub_823860D8"))) PPC_WEAK_FUNC(sub_823860D8);
PPC_FUNC_IMPL(__imp__sub_823860D8) {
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
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x823860F8;
	sub_82449C50(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82386110;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82386144
	if (cr0.eq) goto loc_82386144;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r10.u32);
	// bl 0x82457f38
	ctx.lr = 0x82386130;
	sub_82457F38(ctx, base);
	// lwz r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,88(r10)
	PPC_STORE_U8(ctx.r10.u32 + 88, ctx.r11.u8);
	// b 0x82386150
	goto loc_82386150;
loc_82386144:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r10.u8);
loc_82386150:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82386164"))) PPC_WEAK_FUNC(sub_82386164);
PPC_FUNC_IMPL(__imp__sub_82386164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82386168"))) PPC_WEAK_FUNC(sub_82386168);
PPC_FUNC_IMPL(__imp__sub_82386168) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82386170;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x8238629c
	if (!cr6.gt) goto loc_8238629C;
	// addi r26,r5,1
	ctx.r26.s64 = ctx.r5.s64 + 1;
loc_82386194:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// extsh r10,r30
	ctx.r10.s64 = ctx.r30.s16;
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x823861bc
	if (cr6.gt) goto loc_823861BC;
loc_823861B4:
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x823861d0
	goto loc_823861D0;
loc_823861BC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x823861b4
	if (cr6.lt) goto loc_823861B4;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r10,r11
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_823861D0:
	// lwz r11,400(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// li r6,-1
	ctx.r6.s64 = -1;
	// add r5,r26,r30
	ctx.r5.u64 = ctx.r26.u64 + ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82410388
	ctx.lr = 0x823861E8;
	sub_82410388(ctx, base);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r10,176(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 176);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r28,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 2;
	// bctrl 
	ctx.lr = 0x82386210;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r3,r28
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r28.s32, xer);
	// blt cr6,0x82386290
	if (cr6.lt) goto loc_82386290;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238622C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// bge cr6,0x82386290
	if (!cr6.lt) goto loc_82386290;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r31,344
	ctx.r4.s64 = ctx.r31.s64 + 344;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8220d410
	ctx.lr = 0x82386244;
	sub_8220D410(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// slw r11,r11,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r9.u8 & 0x3F));
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,212(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 212);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x82386290;
	sub_8241D1D8(ctx, base);
loc_82386290:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r27
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r27.s32, xer);
	// blt cr6,0x82386194
	if (cr6.lt) goto loc_82386194;
loc_8238629C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,196(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 196);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823862BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823862C4"))) PPC_WEAK_FUNC(sub_823862C4);
PPC_FUNC_IMPL(__imp__sub_823862C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823862C8"))) PPC_WEAK_FUNC(sub_823862C8);
PPC_FUNC_IMPL(__imp__sub_823862C8) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823862EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82386304
	if (cr6.eq) goto loc_82386304;
	// bl 0x82243fc8
	ctx.lr = 0x823862FC;
	sub_82243FC8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
loc_82386304:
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

__attribute__((alias("__imp__sub_8238631C"))) PPC_WEAK_FUNC(sub_8238631C);
PPC_FUNC_IMPL(__imp__sub_8238631C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82386320"))) PPC_WEAK_FUNC(sub_82386320);
PPC_FUNC_IMPL(__imp__sub_82386320) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238633C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82386350"))) PPC_WEAK_FUNC(sub_82386350);
PPC_FUNC_IMPL(__imp__sub_82386350) {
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
	ctx.lr = 0x82386358;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,30652
	ctx.r4.s64 = ctx.r10.s64 + 30652;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82386374;
	sub_824446D8(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8238637C;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82448e40
	ctx.lr = 0x82386390;
	sub_82448E40(ctx, base);
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r23,0(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,440(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 440);
	// lwz r10,436(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x823863c0
	if (!cr0.gt) goto loc_823863C0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823863c4
	goto loc_823863C4;
loc_823863C0:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_823863C4:
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// li r3,252
	ctx.r3.s64 = 252;
	// bl 0x821b0158
	ctx.lr = 0x823863D0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823863f8
	if (cr0.eq) goto loc_823863F8;
	// bl 0x8241ddc0
	ctx.lr = 0x823863DC;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r24,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r24.u32);
	// addi r11,r11,30888
	ctx.r11.s64 = ctx.r11.s64 + 30888;
	// stb r24,244(r3)
	PPC_STORE_U8(ctx.r3.u32 + 244, ctx.r24.u8);
	// stw r24,248(r3)
	PPC_STORE_U32(ctx.r3.u32 + 248, ctx.r24.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x823863fc
	goto loc_823863FC;
loc_823863F8:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_823863FC:
	// stw r3,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x8238640C;
	sub_8241A9C0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8241ca98
	ctx.lr = 0x82386418;
	sub_8241CA98(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241b2b0
	ctx.lr = 0x82386424;
	sub_8241B2B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82386438;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,340(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r11,r10,452
	ctx.r11.s64 = ctx.r10.s64 + 452;
	// lwz r9,456(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 456);
	// lwz r8,452(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r3,r9
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r9.s32, xer);
	// ble cr6,0x82386498
	if (!cr6.gt) goto loc_82386498;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// extsh r6,r11
	ctx.r6.s64 = ctx.r11.s16;
	// bl 0x8244c928
	ctx.lr = 0x82386480;
	sub_8244C928(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82426378
	ctx.lr = 0x8238648C;
	sub_82426378(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// stw r3,248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 248, ctx.r3.u32);
	// b 0x823864e8
	goto loc_823864E8;
loc_82386498:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823864AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bgt cr6,0x823864d0
	if (cr6.gt) goto loc_823864D0;
	// bctrl 
	ctx.lr = 0x823864C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x823864d8
	goto loc_823864D8;
loc_823864D0:
	// bctrl 
	ctx.lr = 0x823864D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,4
	ctx.r5.s64 = 4;
loc_823864D8:
	// extsh r6,r3
	ctx.r6.s64 = ctx.r3.s16;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x8244c928
	ctx.lr = 0x823864E8;
	sub_8244C928(ctx, base);
loc_823864E8:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// bne cr6,0x82386500
	if (!cr6.eq) goto loc_82386500;
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82386500:
	// lbz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 364);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238656c
	if (cr0.eq) goto loc_8238656C;
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// ble cr6,0x8238655c
	if (!cr6.gt) goto loc_8238655C;
	// bctrl 
	ctx.lr = 0x8238653C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238656c
	if (cr6.eq) goto loc_8238656C;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82425dc0
	ctx.lr = 0x82386558;
	sub_82425DC0(ctx, base);
	// b 0x8238656c
	goto loc_8238656C;
loc_8238655C:
	// bctrl 
	ctx.lr = 0x82386560;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82449aa0
	ctx.lr = 0x8238656C;
	sub_82449AA0(ctx, base);
loc_8238656C:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82386598
	if (cr6.eq) goto loc_82386598;
	// lwz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238658c
	if (cr6.eq) goto loc_8238658C;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82386590
	goto loc_82386590;
loc_8238658C:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82386590:
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// b 0x8238659c
	goto loc_8238659C;
loc_82386598:
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
loc_8238659C:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// li r27,-1
	ctx.r27.s64 = -1;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x823867bc
	if (!cr0.gt) goto loc_823867BC;
loc_823865BC:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// extsh r29,r28
	ctx.r29.s64 = ctx.r28.s16;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, xer);
	// bgt cr6,0x823865e4
	if (cr6.gt) goto loc_823865E4;
loc_823865DC:
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// b 0x823865f8
	goto loc_823865F8;
loc_823865E4:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt cr6,0x823865dc
	if (cr6.lt) goto loc_823865DC;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_823865F8:
	// cmpw cr6,r25,r28
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r28.s32, xer);
	// bgt cr6,0x82386610
	if (cr6.gt) goto loc_82386610;
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// b 0x8238679c
	goto loc_8238679C;
loc_82386610:
	// lwz r10,400(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// add r11,r28,r26
	ctx.r11.u64 = ctx.r28.u64 + ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x82410388
	ctx.lr = 0x8238662C;
	sub_82410388(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82386644;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82386760
	if (cr0.eq) goto loc_82386760;
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, xer);
	// bgt cr6,0x82386670
	if (cr6.gt) goto loc_82386670;
loc_82386668:
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// b 0x82386684
	goto loc_82386684;
loc_82386670:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt cr6,0x82386668
	if (cr6.lt) goto loc_82386668;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82386684:
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823866bc
	goto loc_823866BC;
loc_8238669C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x823866b8
	if (!cr6.eq) goto loc_823866B8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x823866ec
	if (cr6.eq) goto loc_823866EC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823866B8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823866BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238669c
	if (!cr6.eq) goto loc_8238669C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_823866C8:
	// addi r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 + 228;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823866f4
	if (!cr0.gt) goto loc_823866F4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823866f8
	goto loc_823866F8;
loc_823866EC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x823866c8
	goto loc_823866C8;
loc_823866F4:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_823866F8:
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r24,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r24.u32);
	// bl 0x82457f38
	ctx.lr = 0x82386708;
	sub_82457F38(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,344
	ctx.r3.s64 = ctx.r31.s64 + 344;
	// bl 0x8220d470
	ctx.lr = 0x82386714;
	sub_8220D470(ctx, base);
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x82386744;
	sub_8241D1D8(ctx, base);
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// li r5,9
	ctx.r5.s64 = 9;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,9(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// b 0x82386784
	goto loc_82386784;
loc_82386760:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,344
	ctx.r3.s64 = ctx.r31.s64 + 344;
	// bl 0x8220d470
	ctx.lr = 0x8238676C;
	sub_8220D470(ctx, base);
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
loc_82386784:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r7,1
	ctx.r7.s64 = 1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8241d1d8
	ctx.lr = 0x8238679C;
	sub_8241D1D8(ctx, base);
loc_8238679C:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x823865bc
	if (cr6.lt) goto loc_823865BC;
loc_823867BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82421890
	ctx.lr = 0x823867C8;
	sub_82421890(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823867DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// bl 0x82410648
	ctx.lr = 0x823867F0;
	sub_82410648(ctx, base);
	// lbz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 364);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8238680c
	if (!cr0.eq) goto loc_8238680C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,324(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421a20
	ctx.lr = 0x8238680C;
	sub_82421A20(ctx, base);
loc_8238680C:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r21,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r21.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// lwz r11,160(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82386844;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82386850"))) PPC_WEAK_FUNC(sub_82386850);
PPC_FUNC_IMPL(__imp__sub_82386850) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82386878;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238688C;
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

__attribute__((alias("__imp__sub_823868A0"))) PPC_WEAK_FUNC(sub_823868A0);
PPC_FUNC_IMPL(__imp__sub_823868A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823868A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82385b60
	ctx.lr = 0x823868C8;
	sub_82385B60(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r8,r11,-13460
	ctx.r8.s64 = ctx.r11.s64 + -13460;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,31016
	ctx.r10.s64 = ctx.r10.s64 + 31016;
	// stw r8,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r8.u32);
	// addi r9,r9,31236
	ctx.r9.s64 = ctx.r9.s64 + 31236;
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// li r8,31
	ctx.r8.s64 = 31;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r10,r31,420
	ctx.r10.s64 = ctx.r31.s64 + 420;
	// stw r9,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r9.u32);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// sth r11,420(r31)
	PPC_STORE_U16(ctx.r31.u32 + 420, ctx.r11.u16);
	// stb r11,422(r31)
	PPC_STORE_U8(ctx.r31.u32 + 422, ctx.r11.u8);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stb r11,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r11.u8);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// sth r11,420(r31)
	PPC_STORE_U16(ctx.r31.u32 + 420, ctx.r11.u16);
	// stw r8,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r8.u32);
	// addi r11,r31,396
	ctx.r11.s64 = ctx.r31.s64 + 396;
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// rlwinm r11,r11,21,11,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// rlwinm r11,r11,26,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1F;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// rlwinm r11,r11,31,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1F;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// bl 0x82e22c10
	ctx.lr = 0x8238695C;
	sub_82E22C10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8238696c
	if (!cr0.eq) goto loc_8238696C;
	// bl 0x82e23190
	ctx.lr = 0x82386968;
	sub_82E23190(ctx, base);
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
loc_8238696C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82386978"))) PPC_WEAK_FUNC(sub_82386978);
PPC_FUNC_IMPL(__imp__sub_82386978) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r30,r11,65535
	ctx.r30.u64 = ctx.r11.u64 | 65535;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82444780
	ctx.lr = 0x823869AC;
	sub_82444780(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r6,412(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// stw r3,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// rldicr r6,r6,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 396);
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r5,404(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 404);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// sth r30,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r30.u16);
	// bl 0x82385738
	ctx.lr = 0x823869EC;
	sub_82385738(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r4.u32);
	// beq 0x82386a00
	if (cr0.eq) goto loc_82386A00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82386A00;
	sub_821B1B88(ctx, base);
loc_82386A00:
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

__attribute__((alias("__imp__sub_82386A18"))) PPC_WEAK_FUNC(sub_82386A18);
PPC_FUNC_IMPL(__imp__sub_82386A18) {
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
	// bl 0x82e22c10
	ctx.lr = 0x82386A34;
	sub_82E22C10(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82386a54
	if (cr0.eq) goto loc_82386A54;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82386a54
	if (cr6.eq) goto loc_82386A54;
	// bl 0x82e23310
	ctx.lr = 0x82386A50;
	sub_82E23310(ctx, base);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82386A54:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82386a74
	if (cr6.eq) goto loc_82386A74;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82386A70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
loc_82386A74:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82386A8C"))) PPC_WEAK_FUNC(sub_82386A8C);
PPC_FUNC_IMPL(__imp__sub_82386A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82386A90"))) PPC_WEAK_FUNC(sub_82386A90);
PPC_FUNC_IMPL(__imp__sub_82386A90) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// bl 0x82435870
	ctx.lr = 0x82386AB0;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82386acc
	if (cr0.eq) goto loc_82386ACC;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435748
	ctx.lr = 0x82386AC8;
	sub_82435748(ctx, base);
	// b 0x82386ad0
	goto loc_82386AD0;
loc_82386ACC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82386AD0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82386AE4"))) PPC_WEAK_FUNC(sub_82386AE4);
PPC_FUNC_IMPL(__imp__sub_82386AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82386AE8"))) PPC_WEAK_FUNC(sub_82386AE8);
PPC_FUNC_IMPL(__imp__sub_82386AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82386AF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,82
	ctx.r11.u64 = ctx.r11.u64 | 82;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82386b48
	if (!cr6.eq) goto loc_82386B48;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r9,8(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r11,r10,5,19,26
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 5) & 0x1FE0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE01F);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// clrlwi r11,r11,19
	ctx.r11.u64 = ctx.r11.u32 & 0x1FFF;
	// rlwimi r9,r11,5,16,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFF001F);
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwimi r10,r11,1,16,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 1) & 0xFFFE) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0001);
	// sth r10,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r10.u16);
	// stb r29,422(r3)
	PPC_STORE_U8(ctx.r3.u32 + 422, ctx.r29.u8);
	// b 0x82386bdc
	goto loc_82386BDC;
loc_82386B48:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82386b60
	if (!cr6.eq) goto loc_82386B60;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r9,8(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// b 0x82386b74
	goto loc_82386B74;
loc_82386B60:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82386bdc
	if (!cr6.eq) goto loc_82386BDC;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r10,396(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r9,404(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
loc_82386B74:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r11,r10,5,19,26
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 5) & 0x1FE0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE01F);
	// li r29,1
	ctx.r29.s64 = 1;
	// clrlwi r11,r11,19
	ctx.r11.u64 = ctx.r11.u32 & 0x1FFF;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// rlwimi r9,r11,5,16,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFF001F);
	// addi r30,r31,420
	ctx.r30.s64 = ctx.r31.s64 + 420;
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwimi r10,r11,1,16,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 1) & 0xFFFE) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0001);
	// sth r10,420(r31)
	PPC_STORE_U16(ctx.r31.u32 + 420, ctx.r10.u16);
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82386bd8
	if (cr6.eq) goto loc_82386BD8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x82386BB8;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82386bd8
	if (cr0.eq) goto loc_82386BD8;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82386BD0;
	sub_82416AC0(ctx, base);
	// stb r29,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r29.u8);
	// b 0x82386bdc
	goto loc_82386BDC;
loc_82386BD8:
	// stb r29,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r29.u8);
loc_82386BDC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82386BE4"))) PPC_WEAK_FUNC(sub_82386BE4);
PPC_FUNC_IMPL(__imp__sub_82386BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82386BE8"))) PPC_WEAK_FUNC(sub_82386BE8);
PPC_FUNC_IMPL(__imp__sub_82386BE8) {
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
	// lbz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 428);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82386c44
	if (cr0.eq) goto loc_82386C44;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82386c44
	if (cr6.eq) goto loc_82386C44;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x82386C1C;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82386c44
	if (cr0.eq) goto loc_82386C44;
	// addi r5,r31,420
	ctx.r5.s64 = ctx.r31.s64 + 420;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82386C34;
	sub_82416AC0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r11.u8);
	// stb r10,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r10.u8);
loc_82386C44:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82386C58"))) PPC_WEAK_FUNC(sub_82386C58);
PPC_FUNC_IMPL(__imp__sub_82386C58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82386C60;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,337(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 337);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82386cd8
	if (!cr0.eq) goto loc_82386CD8;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82386cd8
	if (cr6.eq) goto loc_82386CD8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x82386C94;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82386cd8
	if (cr0.eq) goto loc_82386CD8;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82386cd8
	if (cr6.eq) goto loc_82386CD8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435748
	ctx.lr = 0x82386CB8;
	sub_82435748(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82386cd4
	if (cr0.eq) goto loc_82386CD4;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r30,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r30.u32);
	// bl 0x82457f38
	ctx.lr = 0x82386CD4;
	sub_82457F38(ctx, base);
loc_82386CD4:
	// stb r28,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r28.u8);
loc_82386CD8:
	// lbz r11,422(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 422);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82386d10
	if (cr0.eq) goto loc_82386D10;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82386d10
	if (cr6.eq) goto loc_82386D10;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x82386CF8;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82386d10
	if (cr0.eq) goto loc_82386D10;
	// addi r4,r31,420
	ctx.r4.s64 = ctx.r31.s64 + 420;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// bl 0x82435078
	ctx.lr = 0x82386D0C;
	sub_82435078(ctx, base);
	// stb r30,422(r31)
	PPC_STORE_U8(ctx.r31.u32 + 422, ctx.r30.u8);
loc_82386D10:
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82386d48
	if (cr6.eq) goto loc_82386D48;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82435900
	ctx.lr = 0x82386D24;
	sub_82435900(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82386d48
	if (cr0.eq) goto loc_82386D48;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82386d48
	if (cr6.eq) goto loc_82386D48;
	// lbz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 88);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82386d48
	if (!cr0.eq) goto loc_82386D48;
	// stb r28,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r28.u8);
loc_82386D48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82386D50"))) PPC_WEAK_FUNC(sub_82386D50);
PPC_FUNC_IMPL(__imp__sub_82386D50) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// bl 0x82435870
	ctx.lr = 0x82386D70;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82386d94
	if (!cr0.eq) goto loc_82386D94;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,183(r11)
	PPC_STORE_U8(ctx.r11.u32 + 183, ctx.r10.u8);
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// bl 0x82435870
	ctx.lr = 0x82386D90;
	sub_82435870(ctx, base);
	// b 0x82386d98
	goto loc_82386D98;
loc_82386D94:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82386D98:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82386DAC"))) PPC_WEAK_FUNC(sub_82386DAC);
PPC_FUNC_IMPL(__imp__sub_82386DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82386DB0"))) PPC_WEAK_FUNC(sub_82386DB0);
PPC_FUNC_IMPL(__imp__sub_82386DB0) {
	PPC_FUNC_PROLOGUE();
	// lis r3,69
	ctx.r3.s64 = 4521984;
	// ori r3,r3,7
	ctx.r3.u64 = ctx.r3.u64 | 7;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82386DBC"))) PPC_WEAK_FUNC(sub_82386DBC);
PPC_FUNC_IMPL(__imp__sub_82386DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82386DC0"))) PPC_WEAK_FUNC(sub_82386DC0);
PPC_FUNC_IMPL(__imp__sub_82386DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82386DC8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// bl 0x82385b60
	ctx.lr = 0x82386DF4;
	sub_82385B60(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// addi r11,r9,31460
	ctx.r11.s64 = ctx.r9.s64 + 31460;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r29.u32);
	// addi r10,r10,31240
	ctx.r10.s64 = ctx.r10.s64 + 31240;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// sth r11,396(r31)
	PPC_STORE_U16(ctx.r31.u32 + 396, ctx.r11.u16);
	// stw r27,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r27.u32);
	// stw r26,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r26.u32);
	// stw r25,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r25.u32);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x82386E44;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82386e88
	if (cr0.eq) goto loc_82386E88;
	// stw r3,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r3.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stb r11,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r11.u8);
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stb r11,21(r10)
	PPC_STORE_U8(ctx.r10.u32 + 21, ctx.r11.u8);
	// stb r30,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r30.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82386E88:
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
	ctx.lr = 0x82386EA0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82386EA0"))) PPC_WEAK_FUNC(sub_82386EA0);
PPC_FUNC_IMPL(__imp__sub_82386EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82386EA8;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r29,r10,-19832
	ctx.r29.s64 = ctx.r10.s64 + -19832;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r31,r29,4
	ctx.r31.s64 = ctx.r29.s64 + 4;
	// li r28,1
	ctx.r28.s64 = 1;
	// lfs f31,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
loc_82386EDC:
	// li r10,256
	ctx.r10.s64 = 256;
	// lwz r7,-4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// li r9,256
	ctx.r9.s64 = 256;
	// lwz r4,392(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 392);
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r5,1372
	ctx.r5.s64 = 1372;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823830f8
	ctx.lr = 0x82386F04;
	sub_823830F8(ctx, base);
	// lhz r11,396(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 396);
	// lhz r10,460(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 460);
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// rlwinm r9,r11,21,11,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r8,r11,26,24,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0xFF;
	// stfs f0,468(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 468, temp.u32);
	// rlwimi r10,r9,11,16,20
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 11) & 0xF800) | (ctx.r10.u64 & 0xFFFFFFFFFFFF07FF);
	// stfs f13,380(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// rlwinm r11,r11,31,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xFF;
	// stb r28,462(r1)
	PPC_STORE_U8(ctx.r1.u32 + 462, ctx.r28.u8);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// rlwimi r10,r8,6,21,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0x7C0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF83F);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// rlwimi r10,r11,1,26,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 1) & 0x3E) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFC1);
	// ori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 1;
	// sth r11,460(r1)
	PPC_STORE_U16(ctx.r1.u32 + 460, ctx.r11.u16);
	// bl 0x823878e0
	ctx.lr = 0x82386F54;
	sub_823878E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,412
	ctx.r3.s64 = ctx.r1.s64 + 412;
	// bl 0x821babe8
	ctx.lr = 0x82386F64;
	sub_821BABE8(ctx, base);
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// addi r11,r29,112
	ctx.r11.s64 = ctx.r29.s64 + 112;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82386edc
	if (cr6.lt) goto loc_82386EDC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82387850
	ctx.lr = 0x82386F80;
	sub_82387850(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82434d00
	ctx.lr = 0x82386F8C;
	sub_82434D00(ctx, base);
	// stw r3,388(r30)
	PPC_STORE_U32(ctx.r30.u32 + 388, ctx.r3.u32);
	// stb r28,192(r3)
	PPC_STORE_U8(ctx.r3.u32 + 192, ctx.r28.u8);
	// lwz r4,388(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82386fa8
	if (cr6.eq) goto loc_82386FA8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82386FA8;
	sub_821B1B88(ctx, base);
loc_82386FA8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82387ac8
	ctx.lr = 0x82386FB0;
	sub_82387AC8(ctx, base);
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82386FBC"))) PPC_WEAK_FUNC(sub_82386FBC);
PPC_FUNC_IMPL(__imp__sub_82386FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82386FC0"))) PPC_WEAK_FUNC(sub_82386FC0);
PPC_FUNC_IMPL(__imp__sub_82386FC0) {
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
	// lwz r31,388(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82387008
	if (cr6.eq) goto loc_82387008;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82435900
	ctx.lr = 0x82386FEC;
	sub_82435900(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82387008
	if (cr0.eq) goto loc_82387008;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82435748
	ctx.lr = 0x82387004;
	sub_82435748(ctx, base);
	// b 0x8238700c
	goto loc_8238700C;
loc_82387008:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238700C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387024"))) PPC_WEAK_FUNC(sub_82387024);
PPC_FUNC_IMPL(__imp__sub_82387024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387028"))) PPC_WEAK_FUNC(sub_82387028);
PPC_FUNC_IMPL(__imp__sub_82387028) {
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
	ctx.lr = 0x82387030;
	__savegprlr_18(ctx, base);
	// stfd f31,-128(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
	// mr r21,r22
	ctx.r21.u64 = ctx.r22.u64;
	// li r19,1
	ctx.r19.s64 = 1;
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, xer);
	// bne cr6,0x8238706c
	if (!cr6.eq) goto loc_8238706C;
	// mr r21,r11
	ctx.r21.u64 = ctx.r11.u64;
	// mr r23,r22
	ctx.r23.u64 = ctx.r22.u64;
	// li r19,-1
	ctx.r19.s64 = -1;
loc_8238706C:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// mr r25,r21
	ctx.r25.u64 = ctx.r21.u64;
	// addi r20,r11,-19832
	ctx.r20.s64 = ctx.r11.s64 + -19832;
	// lfs f31,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
loc_82387080:
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// cmpw cr6,r21,r23
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r23.s32, xer);
	// bge cr6,0x82387098
	if (!cr6.lt) goto loc_82387098;
	// cmpw cr6,r25,r23
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r23.s32, xer);
	// ble cr6,0x823870a4
	if (!cr6.gt) goto loc_823870A4;
	// cmpw cr6,r21,r23
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r23.s32, xer);
loc_82387098:
	// ble cr6,0x8238734c
	if (!cr6.gt) goto loc_8238734C;
	// cmpw cr6,r25,r23
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r23.s32, xer);
	// blt cr6,0x8238734c
	if (cr6.lt) goto loc_8238734C;
loc_823870A4:
	// add r11,r25,r18
	ctx.r11.u64 = ctx.r25.u64 + ctx.r18.u64;
	// lwz r30,392(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 392);
	// li r3,348
	ctx.r3.s64 = 348;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r31,r11,r20
	ctx.r31.u64 = ctx.r11.u64 + ctx.r20.u64;
	// bl 0x821b0158
	ctx.lr = 0x823870BC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823870f0
	if (cr0.eq) goto loc_823870F0;
	// li r10,256
	ctx.r10.s64 = 256;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,256
	ctx.r9.s64 = 256;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r5,1372
	ctx.r5.s64 = 1372;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823830f8
	ctx.lr = 0x823870E8;
	sub_823830F8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x823870f4
	goto loc_823870F4;
loc_823870F0:
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
loc_823870F4:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stfs f0,340(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 340, temp.u32);
	// li r27,-1
	ctx.r27.s64 = -1;
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,252(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 252, temp.u32);
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// lhz r9,396(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 396);
	// rlwinm r8,r9,26,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x1F;
	// rlwinm r7,r9,21,11,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0x1FFFFF;
	// rlwinm r9,r9,31,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x1F;
	// rlwimi r8,r7,5,19,26
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 5) & 0x1FE0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFE01F);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// clrlwi r8,r8,19
	ctx.r8.u64 = ctx.r8.u32 & 0x1FFF;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// rlwimi r9,r8,5,16,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 5) & 0xFFE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFF001F);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwimi r11,r9,1,16,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 1) & 0xFFFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0001);
	// sth r11,332(r29)
	PPC_STORE_U16(ctx.r29.u32 + 332, ctx.r11.u16);
	// stb r10,334(r29)
	PPC_STORE_U8(ctx.r29.u32 + 334, ctx.r10.u8);
	// ble cr6,0x82387280
	if (!cr6.gt) goto loc_82387280;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_82387150:
	// cmpwi cr6,r27,-1
	cr6.compare<int32_t>(ctx.r27.s32, -1, xer);
	// bne cr6,0x823871a0
	if (!cr6.eq) goto loc_823871A0;
	// lwz r11,388(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 388);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82435428
	ctx.lr = 0x8238716C;
	sub_82435428(ctx, base);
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
	// beq 0x82387188
	if (cr0.eq) goto loc_82387188;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
loc_82387188:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,348
	ctx.r30.s64 = ctx.r30.s64 + 348;
	// cmpw cr6,r31,r24
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r24.s32, xer);
	// blt cr6,0x82387150
	if (cr6.lt) goto loc_82387150;
	// cmpwi cr6,r27,-1
	cr6.compare<int32_t>(ctx.r27.s32, -1, xer);
	// beq cr6,0x82387280
	if (cr6.eq) goto loc_82387280;
loc_823871A0:
	// lwz r28,388(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 388);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82435900
	ctx.lr = 0x823871B0;
	sub_82435900(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82387280
	if (cr0.eq) goto loc_82387280;
	// addi r31,r26,412
	ctx.r31.s64 = ctx.r26.s64 + 412;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// bl 0x828d0480
	ctx.lr = 0x823871CC;
	sub_828D0480(ctx, base);
	// lwz r30,416(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 416);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82387280
	if (!cr6.eq) goto loc_82387280;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x828d0480
	ctx.lr = 0x823871EC;
	sub_828D0480(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82387280
	if (!cr6.eq) goto loc_82387280;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82435180
	ctx.lr = 0x82387208;
	sub_82435180(ctx, base);
	// lwz r11,340(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 340);
	// extsh r10,r25
	ctx.r10.s64 = ctx.r25.s16;
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// ble cr6,0x82387270
	if (!cr6.gt) goto loc_82387270;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82387270
	if (cr6.lt) goto loc_82387270;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82387270
	if (cr6.eq) goto loc_82387270;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,7
	ctx.r5.s64 = 7;
	// lwz r3,324(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 324);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x82387270;
	sub_8241D1D8(ctx, base);
loc_82387270:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82383d68
	ctx.lr = 0x8238727C;
	sub_82383D68(ctx, base);
	// b 0x8238732c
	goto loc_8238732C;
loc_82387280:
	// addi r31,r26,412
	ctx.r31.s64 = ctx.r26.s64 + 412;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x828d0480
	ctx.lr = 0x82387294;
	sub_828D0480(ctx, base);
	// lwz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 416);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x823872e0
	if (cr6.eq) goto loc_823872E0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x828d0480
	ctx.lr = 0x823872B4;
	sub_828D0480(ctx, base);
	// lwz r30,104(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823872d0
	if (cr6.eq) goto loc_823872D0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82383d68
	ctx.lr = 0x823872CC;
	sub_82383D68(ctx, base);
	// stw r22,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r22.u32);
loc_823872D0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x828d0a78
	ctx.lr = 0x823872E0;
	sub_828D0A78(ctx, base);
loc_823872E0:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x823872E8;
	sub_821B0158(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82387334
	if (cr0.eq) goto loc_82387334;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addic. r11,r5,12
	xer.ca = ctx.r5.u32 > 4294967283;
	ctx.r11.s64 = ctx.r5.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r10.u32);
	// stb r22,20(r5)
	PPC_STORE_U8(ctx.r5.u32 + 20, ctx.r22.u8);
	// stb r22,21(r5)
	PPC_STORE_U8(ctx.r5.u32 + 21, ctx.r22.u8);
	// beq 0x82387320
	if (cr0.eq) goto loc_82387320;
	// stw r25,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
loc_82387320:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x82387cd0
	ctx.lr = 0x8238732C;
	sub_82387CD0(ctx, base);
loc_8238732C:
	// add r25,r25,r19
	ctx.r25.u64 = ctx.r25.u64 + ctx.r19.u64;
	// b 0x82387080
	goto loc_82387080;
loc_82387334:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r22,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r22.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x8238734C;
	sub_821B13E0(ctx, base);
loc_8238734C:
	// lwz r11,324(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 324);
	// lwz r7,0(r26)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8238735C;
	sub_82449C50(ctx, base);
	// lwz r11,168(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 168);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82387370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238737C"))) PPC_WEAK_FUNC(sub_8238737C);
PPC_FUNC_IMPL(__imp__sub_8238737C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387380"))) PPC_WEAK_FUNC(sub_82387380);
PPC_FUNC_IMPL(__imp__sub_82387380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82387388;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,388(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r4,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823873e8
	if (cr6.eq) goto loc_823873E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82435900
	ctx.lr = 0x823873AC;
	sub_82435900(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823873e8
	if (cr0.eq) goto loc_823873E8;
	// addi r5,r1,156
	ctx.r5.s64 = ctx.r1.s64 + 156;
	// addi r4,r30,412
	ctx.r4.s64 = ctx.r30.s64 + 412;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0480
	ctx.lr = 0x823873C4;
	sub_828D0480(ctx, base);
	// lwz r11,416(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 416);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x823873e8
	if (!cr6.eq) goto loc_823873E8;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82435748
	ctx.lr = 0x823873E4;
	sub_82435748(ctx, base);
	// b 0x823873ec
	goto loc_823873EC;
loc_823873E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823873EC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823873F4"))) PPC_WEAK_FUNC(sub_823873F4);
PPC_FUNC_IMPL(__imp__sub_823873F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823873F8"))) PPC_WEAK_FUNC(sub_823873F8);
PPC_FUNC_IMPL(__imp__sub_823873F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82387400;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82387474
	if (cr6.eq) goto loc_82387474;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x82387424;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82387474
	if (cr0.eq) goto loc_82387474;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82387474
	if (cr6.eq) goto loc_82387474;
	// lwz r5,12(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// bl 0x82434de0
	ctx.lr = 0x8238744C;
	sub_82434DE0(ctx, base);
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82387464
	if (cr6.eq) goto loc_82387464;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82383d68
	ctx.lr = 0x82387460;
	sub_82383D68(ctx, base);
	// stw r28,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r28.u32);
loc_82387464:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r31,412
	ctx.r4.s64 = ctx.r31.s64 + 412;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0a78
	ctx.lr = 0x82387474;
	sub_828D0A78(ctx, base);
loc_82387474:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823874fc
	if (cr6.eq) goto loc_823874FC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82435900
	ctx.lr = 0x82387488;
	sub_82435900(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823874fc
	if (cr0.eq) goto loc_823874FC;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823874fc
	if (cr6.eq) goto loc_823874FC;
	// lbz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 88);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823874fc
	if (!cr0.eq) goto loc_823874FC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82435870
	ctx.lr = 0x823874B4;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823874fc
	if (cr0.eq) goto loc_823874FC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823874D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823874fc
	if (cr0.eq) goto loc_823874FC;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r28,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r28.u32);
	// bl 0x82457f38
	ctx.lr = 0x823874F0;
	sub_82457F38(ctx, base);
	// lwz r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,88(r10)
	PPC_STORE_U8(ctx.r10.u32 + 88, ctx.r11.u8);
loc_823874FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82387504"))) PPC_WEAK_FUNC(sub_82387504);
PPC_FUNC_IMPL(__imp__sub_82387504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387508"))) PPC_WEAK_FUNC(sub_82387508);
PPC_FUNC_IMPL(__imp__sub_82387508) {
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
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82387534
	if (!cr6.eq) goto loc_82387534;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82387558
	goto loc_82387558;
loc_82387534:
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// addi r4,r31,412
	ctx.r4.s64 = ctx.r31.s64 + 412;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0480
	ctx.lr = 0x82387544;
	sub_828D0480(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82387558:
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

__attribute__((alias("__imp__sub_8238756C"))) PPC_WEAK_FUNC(sub_8238756C);
PPC_FUNC_IMPL(__imp__sub_8238756C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387570"))) PPC_WEAK_FUNC(sub_82387570);
PPC_FUNC_IMPL(__imp__sub_82387570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82387578;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// bl 0x82435870
	ctx.lr = 0x8238758C;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823875a8
	if (!cr0.eq) goto loc_823875A8;
	// lwz r11,388(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,183(r11)
	PPC_STORE_U8(ctx.r11.u32 + 183, ctx.r10.u8);
	// b 0x8238761c
	goto loc_8238761C;
loc_823875A8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,400(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// bl 0x82435870
	ctx.lr = 0x823875B4;
	sub_82435870(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82387618
	if (cr0.eq) goto loc_82387618;
	// lwz r11,416(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 416);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,420(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 420);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// ble cr6,0x82387618
	if (!cr6.gt) goto loc_82387618;
	// b 0x823875e4
	goto loc_823875E4;
loc_823875E0:
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_823875E4:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82387600
	if (cr6.eq) goto loc_82387600;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82383d68
	ctx.lr = 0x823875F8;
	sub_82383D68(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82387600:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x82387608;
	sub_82739228(ctx, base);
	// lwz r11,420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 420);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x823875e0
	if (cr6.lt) goto loc_823875E0;
loc_82387618:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8238761C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82387624"))) PPC_WEAK_FUNC(sub_82387624);
PPC_FUNC_IMPL(__imp__sub_82387624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387628"))) PPC_WEAK_FUNC(sub_82387628);
PPC_FUNC_IMPL(__imp__sub_82387628) {
	PPC_FUNC_PROLOGUE();
	// lis r3,69
	ctx.r3.s64 = 4521984;
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387634"))) PPC_WEAK_FUNC(sub_82387634);
PPC_FUNC_IMPL(__imp__sub_82387634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387638"))) PPC_WEAK_FUNC(sub_82387638);
PPC_FUNC_IMPL(__imp__sub_82387638) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387648"))) PPC_WEAK_FUNC(sub_82387648);
PPC_FUNC_IMPL(__imp__sub_82387648) {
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
	// lbz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 428);
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82387670
	if (!cr0.eq) goto loc_82387670;
	// addi r5,r1,124
	ctx.r5.s64 = ctx.r1.s64 + 124;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x82387670;
	sub_82416AC0(ctx, base);
loc_82387670:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387680"))) PPC_WEAK_FUNC(sub_82387680);
PPC_FUNC_IMPL(__imp__sub_82387680) {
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
	// cmplwi cr6,r4,12
	cr6.compare<uint32_t>(ctx.r4.u32, 12, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// blt cr6,0x823876a8
	if (cr6.lt) goto loc_823876A8;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,30544
	ctx.r4.s64 = ctx.r11.s64 + 30544;
	// b 0x823876b8
	goto loc_823876B8;
loc_823876A8:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-19724
	ctx.r11.s64 = ctx.r11.s64 + -19724;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_823876B8:
	// bl 0x821ba028
	ctx.lr = 0x823876BC;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823876d0
	if (!cr6.lt) goto loc_823876D0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_823876D0:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r3,30732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30732);
	// bl 0x824446d8
	ctx.lr = 0x823876DC;
	sub_824446D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82387710
	if (cr0.eq) goto loc_82387710;
	// lwz r31,40(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
loc_823876E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823876F8;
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
loc_82387710:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x823876e8
	goto loc_823876E8;
}

__attribute__((alias("__imp__sub_82387718"))) PPC_WEAK_FUNC(sub_82387718);
PPC_FUNC_IMPL(__imp__sub_82387718) {
	PPC_FUNC_PROLOGUE();
	// lis r3,69
	ctx.r3.s64 = 4521984;
	// ori r3,r3,6
	ctx.r3.u64 = ctx.r3.u64 | 6;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387724"))) PPC_WEAK_FUNC(sub_82387724);
PPC_FUNC_IMPL(__imp__sub_82387724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387728"))) PPC_WEAK_FUNC(sub_82387728);
PPC_FUNC_IMPL(__imp__sub_82387728) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238774C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82387764;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82387790
	if (cr0.eq) goto loc_82387790;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r10.u32);
	// bl 0x82457f38
	ctx.lr = 0x82387784;
	sub_82457F38(ctx, base);
	// lwz r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,88(r10)
	PPC_STORE_U8(ctx.r10.u32 + 88, ctx.r11.u8);
loc_82387790:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823877A4"))) PPC_WEAK_FUNC(sub_823877A4);
PPC_FUNC_IMPL(__imp__sub_823877A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823877A8"))) PPC_WEAK_FUNC(sub_823877A8);
PPC_FUNC_IMPL(__imp__sub_823877A8) {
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
	// lbz r11,337(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 337);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8238783c
	if (!cr0.eq) goto loc_8238783C;
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238783c
	if (cr6.eq) goto loc_8238783C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x823877DC;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238783c
	if (cr0.eq) goto loc_8238783C;
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238783c
	if (cr6.eq) goto loc_8238783C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435748
	ctx.lr = 0x82387800;
	sub_82435748(ctx, base);
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82387820
	if (cr0.eq) goto loc_82387820;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r10.u32);
	// bl 0x82457f38
	ctx.lr = 0x82387820;
	sub_82457F38(ctx, base);
loc_82387820:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r10,1
	ctx.r10.s64 = 1;
	// lbz r9,88(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 88);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82387838
	if (!cr0.eq) goto loc_82387838;
	// stb r10,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r10.u8);
loc_82387838:
	// stb r10,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r10.u8);
loc_8238783C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387850"))) PPC_WEAK_FUNC(sub_82387850);
PPC_FUNC_IMPL(__imp__sub_82387850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82387858;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,348
	ctx.r10.s64 = 348;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r4,r11,r10
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x823879b8
	ctx.lr = 0x8238788C;
	sub_823879B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823878d4
	if (cr0.eq) goto loc_823878D4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r28,4(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x823878d0
	if (cr6.eq) goto loc_823878D0;
loc_823878AC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823878c0
	if (cr6.eq) goto loc_823878C0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82387e38
	ctx.lr = 0x823878C0;
	sub_82387E38(ctx, base);
loc_823878C0:
	// addi r29,r29,348
	ctx.r29.s64 = ctx.r29.s64 + 348;
	// addi r31,r31,348
	ctx.r31.s64 = ctx.r31.s64 + 348;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// bne cr6,0x823878ac
	if (!cr6.eq) goto loc_823878AC;
loc_823878D0:
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
loc_823878D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823878E0"))) PPC_WEAK_FUNC(sub_823878E0);
PPC_FUNC_IMPL(__imp__sub_823878E0) {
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
	// bge cr6,0x82387918
	if (!cr6.lt) goto loc_82387918;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x8238791c
	if (!cr6.gt) goto loc_8238791C;
loc_82387918:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8238791C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82387968
	if (cr0.eq) goto loc_82387968;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,348
	ctx.r9.s64 = 348;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x8238794c
	if (!cr6.eq) goto loc_8238794C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82387a50
	ctx.lr = 0x8238794C;
	sub_82387A50(ctx, base);
loc_8238794C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82387994
	if (cr6.eq) goto loc_82387994;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,348
	ctx.r11.s64 = ctx.r30.s64 * 348;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82387990
	goto loc_82387990;
loc_82387968:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82387980
	if (!cr6.eq) goto loc_82387980;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82387a50
	ctx.lr = 0x82387980;
	sub_82387A50(ctx, base);
loc_82387980:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82387994
	if (cr6.eq) goto loc_82387994;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82387990:
	// bl 0x82387e38
	ctx.lr = 0x82387994;
	sub_82387E38(ctx, base);
loc_82387994:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,348
	ctx.r11.s64 = ctx.r11.s64 + 348;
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

__attribute__((alias("__imp__sub_823879B8"))) PPC_WEAK_FUNC(sub_823879B8);
PPC_FUNC_IMPL(__imp__sub_823879B8) {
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
	// bne cr6,0x823879f4
	if (!cr6.eq) goto loc_823879F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82387a34
	goto loc_82387A34;
loc_823879F4:
	// lis r11,188
	ctx.r11.s64 = 12320768;
	// ori r11,r11,21092
	ctx.r11.u64 = ctx.r11.u64 | 21092;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82387a10
	if (!cr6.gt) goto loc_82387A10;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82387A10;
	sub_82A0F810(ctx, base);
loc_82387A10:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82387c68
	ctx.lr = 0x82387A1C;
	sub_82387C68(ctx, base);
	// mulli r11,r30,348
	ctx.r11.s64 = ctx.r30.s64 * 348;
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
loc_82387A34:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387A4C"))) PPC_WEAK_FUNC(sub_82387A4C);
PPC_FUNC_IMPL(__imp__sub_82387A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387A50"))) PPC_WEAK_FUNC(sub_82387A50);
PPC_FUNC_IMPL(__imp__sub_82387A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,188
	ctx.r10.s64 = 12320768;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,348
	ctx.r9.s64 = 348;
	// ori r8,r10,21092
	ctx.r8.u64 = ctx.r10.u64 | 21092;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82387a84
	if (!cr6.lt) goto loc_82387A84;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82387A84:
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
	// blt cr6,0x82387ab4
	if (cr6.lt) goto loc_82387AB4;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82387AB4:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82387ac0
	if (!cr6.lt) goto loc_82387AC0;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82387AC0:
	// b 0x82387b28
	sub_82387B28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82387AC4"))) PPC_WEAK_FUNC(sub_82387AC4);
PPC_FUNC_IMPL(__imp__sub_82387AC4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387AC8"))) PPC_WEAK_FUNC(sub_82387AC8);
PPC_FUNC_IMPL(__imp__sub_82387AC8) {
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
	// beq cr6,0x82387b04
	if (cr6.eq) goto loc_82387B04;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82387c10
	ctx.lr = 0x82387AF4;
	sub_82387C10(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82387b04
	if (cr6.eq) goto loc_82387B04;
	// bl 0x82a10550
	ctx.lr = 0x82387B04;
	sub_82A10550(ctx, base);
loc_82387B04:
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

__attribute__((alias("__imp__sub_82387B28"))) PPC_WEAK_FUNC(sub_82387B28);
PPC_FUNC_IMPL(__imp__sub_82387B28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82387B30;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,188
	ctx.r11.s64 = 12320768;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,21092
	ctx.r11.u64 = ctx.r11.u64 | 21092;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82387b58
	if (!cr6.gt) goto loc_82387B58;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82387B58;
	sub_82A0F810(ctx, base);
loc_82387B58:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,348
	ctx.r25.s64 = 348;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82387c04
	if (!cr6.lt) goto loc_82387C04;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82387c68
	ctx.lr = 0x82387B80;
	sub_82387C68(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82387bb0
	goto loc_82387BB0;
loc_82387B94:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82387ba8
	if (cr6.eq) goto loc_82387BA8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82387e38
	ctx.lr = 0x82387BA8;
	sub_82387E38(ctx, base);
loc_82387BA8:
	// addi r30,r30,348
	ctx.r30.s64 = ctx.r30.s64 + 348;
	// addi r29,r29,348
	ctx.r29.s64 = ctx.r29.s64 + 348;
loc_82387BB0:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82387b94
	if (!cr6.eq) goto loc_82387B94;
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
	// beq cr6,0x82387be8
	if (cr6.eq) goto loc_82387BE8;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82387c10
	ctx.lr = 0x82387BD8;
	sub_82387C10(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82387be8
	if (cr6.eq) goto loc_82387BE8;
	// bl 0x82a10550
	ctx.lr = 0x82387BE8;
	sub_82A10550(ctx, base);
loc_82387BE8:
	// mulli r10,r26,348
	ctx.r10.s64 = ctx.r26.s64 * 348;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mulli r11,r30,348
	ctx.r11.s64 = ctx.r30.s64 * 348;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82387C04:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82387C0C"))) PPC_WEAK_FUNC(sub_82387C0C);
PPC_FUNC_IMPL(__imp__sub_82387C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387C10"))) PPC_WEAK_FUNC(sub_82387C10);
PPC_FUNC_IMPL(__imp__sub_82387C10) {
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
	// beq cr6,0x82387c4c
	if (cr6.eq) goto loc_82387C4C;
loc_82387C34:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82383d68
	ctx.lr = 0x82387C40;
	sub_82383D68(ctx, base);
	// addi r31,r31,348
	ctx.r31.s64 = ctx.r31.s64 + 348;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82387c34
	if (!cr6.eq) goto loc_82387C34;
loc_82387C4C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387C64"))) PPC_WEAK_FUNC(sub_82387C64);
PPC_FUNC_IMPL(__imp__sub_82387C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387C68"))) PPC_WEAK_FUNC(sub_82387C68);
PPC_FUNC_IMPL(__imp__sub_82387C68) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82387cc0
	if (cr6.eq) goto loc_82387CC0;
	// lis r10,188
	ctx.r10.s64 = 12320768;
	// ori r10,r10,21092
	ctx.r10.u64 = ctx.r10.u64 | 21092;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82387ca4
	if (cr6.gt) goto loc_82387CA4;
	// mulli r3,r11,348
	ctx.r3.s64 = ctx.r11.s64 * 348;
	// bl 0x821b0158
	ctx.lr = 0x82387C9C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82387cc0
	if (!cr0.eq) goto loc_82387CC0;
loc_82387CA4:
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
	ctx.lr = 0x82387CC0;
	sub_821B13E0(ctx, base);
loc_82387CC0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387CD0"))) PPC_WEAK_FUNC(sub_82387CD0);
PPC_FUNC_IMPL(__imp__sub_82387CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82387CD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// lwz r11,4(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82387d3c
	if (!cr0.eq) goto loc_82387D3C;
	// lwz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
loc_82387D04:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// subfc r8,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// eqv r9,r9,r10
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r10.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82387d2c
	if (cr0.eq) goto loc_82387D2C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82387d30
	goto loc_82387D30;
loc_82387D2C:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82387D30:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82387d04
	if (cr0.eq) goto loc_82387D04;
loc_82387D3C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// beq 0x82387df8
	if (cr0.eq) goto loc_82387DF8;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x82387d78
	if (!cr6.eq) goto loc_82387D78;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82387D5C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d1818
	ctx.lr = 0x82387D64;
	sub_828D1818(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r29,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r29.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82387e2c
	goto loc_82387E2C;
loc_82387D78:
	// lbz r11,21(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82387d8c
	if (cr0.eq) goto loc_82387D8C;
	// lwz r31,8(r6)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// b 0x82387df8
	goto loc_82387DF8;
loc_82387D8C:
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// lbz r11,21(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82387dc0
	if (!cr0.eq) goto loc_82387DC0;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82387dac
	goto loc_82387DAC;
loc_82387DA4:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82387DAC:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82387da4
	if (cr0.eq) goto loc_82387DA4;
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// b 0x82387df8
	goto loc_82387DF8;
loc_82387DC0:
	// lwz r11,4(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x82387ddc
	goto loc_82387DDC;
loc_82387DC8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x82387de8
	if (!cr6.eq) goto loc_82387DE8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82387DDC:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82387dc8
	if (cr0.eq) goto loc_82387DC8;
loc_82387DE8:
	// lbz r10,21(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82387df8
	if (!cr0.eq) goto loc_82387DF8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82387DF8:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r10,12(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82387e10
	if (!cr6.lt) goto loc_82387E10;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// b 0x82387d5c
	goto loc_82387D5C;
loc_82387E10:
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82387e20
	if (cr6.eq) goto loc_82387E20;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82a10550
	ctx.lr = 0x82387E20;
	sub_82A10550(ctx, base);
loc_82387E20:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_82387E2C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82387E38"))) PPC_WEAK_FUNC(sub_82387E38);
PPC_FUNC_IMPL(__imp__sub_82387E38) {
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
	// li r5,228
	ctx.r5.s64 = 228;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82387E5C;
	sub_82A12C20(ctx, base);
	// lhz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 228);
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// addi r4,r30,284
	ctx.r4.s64 = ctx.r30.s64 + 284;
	// sth r11,228(r31)
	PPC_STORE_U16(ctx.r31.u32 + 228, ctx.r11.u16);
	// lwz r11,232(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 232);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// lwz r11,236(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 236);
	// stw r11,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r11.u32);
	// lwz r11,240(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 240);
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// lwz r11,244(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 244);
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// lhz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 248);
	// sth r11,248(r31)
	PPC_STORE_U16(ctx.r31.u32 + 248, ctx.r11.u16);
	// lhz r11,250(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 250);
	// sth r11,250(r31)
	PPC_STORE_U16(ctx.r31.u32 + 250, ctx.r11.u16);
	// lfs f0,252(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,252(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// lbz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 256);
	// stb r11,256(r31)
	PPC_STORE_U8(ctx.r31.u32 + 256, ctx.r11.u8);
	// lfs f0,260(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 260);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,260(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// lfs f0,264(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,264(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// lbz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 268);
	// stb r11,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r11.u8);
	// lfs f0,272(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 272);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,272(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 272, temp.u32);
	// lfs f0,276(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,276(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 276, temp.u32);
	// lbz r11,280(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 280);
	// stb r11,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r11.u8);
	// lbz r11,281(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 281);
	// stb r11,281(r31)
	PPC_STORE_U8(ctx.r31.u32 + 281, ctx.r11.u8);
	// bl 0x8221ef40
	ctx.lr = 0x82387EE8;
	sub_8221EF40(ctx, base);
	// lfs f0,312(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 312);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,312(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 312, temp.u32);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,320(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,320(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 320, temp.u32);
	// lfs f0,324(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,324(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 324, temp.u32);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// lhz r11,332(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 332);
	// sth r11,332(r31)
	PPC_STORE_U16(ctx.r31.u32 + 332, ctx.r11.u16);
	// lbz r11,334(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 334);
	// stb r11,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r11.u8);
	// lwz r11,336(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// lfs f0,340(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,340(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// lwz r11,344(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 344);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387F54"))) PPC_WEAK_FUNC(sub_82387F54);
PPC_FUNC_IMPL(__imp__sub_82387F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387F58"))) PPC_WEAK_FUNC(sub_82387F58);
PPC_FUNC_IMPL(__imp__sub_82387F58) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-384
	ctx.r3.s64 = ctx.r3.s64 + -384;
	// b 0x82385ad8
	sub_82385AD8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82387F60"))) PPC_WEAK_FUNC(sub_82387F60);
PPC_FUNC_IMPL(__imp__sub_82387F60) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-384
	ctx.r3.s64 = ctx.r3.s64 + -384;
	// b 0x82385a78
	sub_82385A78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82387F68"))) PPC_WEAK_FUNC(sub_82387F68);
PPC_FUNC_IMPL(__imp__sub_82387F68) {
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
	ctx.lr = 0x82387F80;
	sub_821B74B8(ctx, base);
	// addi r3,r31,152
	ctx.r3.s64 = ctx.r31.s64 + 152;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82387F90;
	sub_821BABE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82387FBC"))) PPC_WEAK_FUNC(sub_82387FBC);
PPC_FUNC_IMPL(__imp__sub_82387FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82387FC0"))) PPC_WEAK_FUNC(sub_82387FC0);
PPC_FUNC_IMPL(__imp__sub_82387FC0) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r3,732
	ctx.r3.s64 = ctx.r3.s64 + 732;
	// addi r11,r11,31752
	ctx.r11.s64 = ctx.r11.s64 + 31752;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82387FF0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x82387FF8;
	sub_82421510(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238800C"))) PPC_WEAK_FUNC(sub_8238800C);
PPC_FUNC_IMPL(__imp__sub_8238800C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82388010"))) PPC_WEAK_FUNC(sub_82388010);
PPC_FUNC_IMPL(__imp__sub_82388010) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,31912
	ctx.r11.s64 = ctx.r11.s64 + 31912;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8238803C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238804c
	if (cr0.eq) goto loc_8238804C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238804C;
	sub_82A10550(ctx, base);
loc_8238804C:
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

__attribute__((alias("__imp__sub_82388068"))) PPC_WEAK_FUNC(sub_82388068);
PPC_FUNC_IMPL(__imp__sub_82388068) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,32040
	ctx.r11.s64 = ctx.r11.s64 + 32040;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82388094;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823880a4
	if (cr0.eq) goto loc_823880A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823880A4;
	sub_82A10550(ctx, base);
loc_823880A4:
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

__attribute__((alias("__imp__sub_823880C0"))) PPC_WEAK_FUNC(sub_823880C0);
PPC_FUNC_IMPL(__imp__sub_823880C0) {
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
	// bl 0x82387fc0
	ctx.lr = 0x823880E0;
	sub_82387FC0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823880f8
	if (cr0.eq) goto loc_823880F8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823880f8
	if (cr6.eq) goto loc_823880F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823880F8;
	sub_82A10550(ctx, base);
loc_823880F8:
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

__attribute__((alias("__imp__sub_82388114"))) PPC_WEAK_FUNC(sub_82388114);
PPC_FUNC_IMPL(__imp__sub_82388114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82388118"))) PPC_WEAK_FUNC(sub_82388118);
PPC_FUNC_IMPL(__imp__sub_82388118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82388120;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,552
	ctx.r3.s64 = 552;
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
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x821b0158
	ctx.lr = 0x8238814C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82388184
	if (cr0.eq) goto loc_82388184;
	// lbz r11,263(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 263);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stb r11,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, ctx.r11.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e2ee80
	ctx.lr = 0x82388180;
	sub_82E2EE80(ctx, base);
	// b 0x82388188
	goto loc_82388188;
loc_82388184:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82388188:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82388190"))) PPC_WEAK_FUNC(sub_82388190);
PPC_FUNC_IMPL(__imp__sub_82388190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// subf r9,r3,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r3.s64;
loc_8238819C:
	// lbzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x823881fc
	if (!cr6.eq) goto loc_823881FC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,36
	cr6.compare<uint32_t>(ctx.r10.u32, 36, xer);
	// blt cr6,0x8238819c
	if (cr6.lt) goto loc_8238819C;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r4,36
	ctx.r10.s64 = ctx.r4.s64 + 36;
	// addi r9,r3,36
	ctx.r9.s64 = ctx.r3.s64 + 36;
loc_823881C8:
	// lbzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x823881fc
	if (!cr6.eq) goto loc_823881FC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x823881c8
	if (cr6.lt) goto loc_823881C8;
	// lwz r11,60(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// lwz r10,60(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 60);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_823881FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82388204"))) PPC_WEAK_FUNC(sub_82388204);
PPC_FUNC_IMPL(__imp__sub_82388204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82388208"))) PPC_WEAK_FUNC(sub_82388208);
PPC_FUNC_IMPL(__imp__sub_82388208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// subf r7,r4,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r4.s64;
loc_82388214:
	// cmplwi cr6,r9,107
	cr6.compare<uint32_t>(ctx.r9.u32, 107, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// bge cr6,0x82388228
	if (!cr6.lt) goto loc_82388228;
	// lwzx r8,r7,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// blt cr6,0x82388230
	if (cr6.lt) goto loc_82388230;
loc_82388228:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82388234
	goto loc_82388234;
loc_82388230:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82388234:
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x82388270
	if (!cr6.eq) goto loc_82388270;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r9,107
	cr6.compare<uint32_t>(ctx.r9.u32, 107, xer);
	// blt cr6,0x82388214
	if (cr6.lt) goto loc_82388214;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r4,428
	ctx.r10.s64 = ctx.r4.s64 + 428;
loc_82388254:
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// bge cr6,0x82388268
	if (!cr6.lt) goto loc_82388268;
	// lwzx r9,r10,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// blt cr6,0x82388278
	if (cr6.lt) goto loc_82388278;
loc_82388268:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8238827c
	goto loc_8238827C;
loc_82388270:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82388278:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8238827C:
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x82388270
	if (!cr6.eq) goto loc_82388270;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// blt cr6,0x82388254
	if (cr6.lt) goto loc_82388254;
	// lbz r11,444(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 444);
	// lbz r10,444(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 444);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823882AC"))) PPC_WEAK_FUNC(sub_823882AC);
PPC_FUNC_IMPL(__imp__sub_823882AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823882B0"))) PPC_WEAK_FUNC(sub_823882B0);
PPC_FUNC_IMPL(__imp__sub_823882B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82388324
	if (!cr6.eq) goto loc_82388324;
	// lhz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82388324
	if (!cr6.eq) goto loc_82388324;
	// lhz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// lhz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82388324
	if (!cr6.eq) goto loc_82388324;
	// lhz r11,6(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 6);
	// lhz r10,6(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 6);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82388324
	if (!cr6.eq) goto loc_82388324;
	// lbz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 8);
	// lbz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82388324
	if (!cr6.eq) goto loc_82388324;
	// lbz r11,9(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 9);
	// lbz r10,9(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82388324
	if (!cr6.eq) goto loc_82388324;
	// lbz r11,10(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 10);
	// lbz r10,10(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82388328
	if (cr6.eq) goto loc_82388328;
loc_82388324:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82388328:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82388330"))) PPC_WEAK_FUNC(sub_82388330);
PPC_FUNC_IMPL(__imp__sub_82388330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x823883a4
	if (!cr6.eq) goto loc_823883A4;
	// ld r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 8);
	// ld r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// bne cr6,0x823883a4
	if (!cr6.eq) goto loc_823883A4;
	// ld r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 16);
	// ld r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r4.u32 + 16);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// bne cr6,0x823883a4
	if (!cr6.eq) goto loc_823883A4;
	// ld r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 24);
	// ld r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r4.u32 + 24);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// bne cr6,0x823883a4
	if (!cr6.eq) goto loc_823883A4;
	// ld r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 32);
	// ld r10,32(r4)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r4.u32 + 32);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// bne cr6,0x823883a4
	if (!cr6.eq) goto loc_823883A4;
	// ld r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 40);
	// ld r10,40(r4)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r4.u32 + 40);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// bne cr6,0x823883a4
	if (!cr6.eq) goto loc_823883A4;
	// ld r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 48);
	// ld r10,48(r4)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r4.u32 + 48);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x823883a8
	if (cr6.eq) goto loc_823883A8;
loc_823883A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823883A8:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823883B0"))) PPC_WEAK_FUNC(sub_823883B0);
PPC_FUNC_IMPL(__imp__sub_823883B0) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r7,16(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823883e4
	if (cr6.lt) goto loc_823883E4;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x823883e8
	goto loc_823883E8;
loc_823883E4:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
loc_823883E8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8222d100
	ctx.lr = 0x823883F8;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82388544
	if (!cr0.eq) goto loc_82388544;
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// addi r9,r30,28
	ctx.r9.s64 = ctx.r30.s64 + 28;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// subf r7,r11,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_82388414:
	// lbzx r6,r7,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bne cr6,0x82388564
	if (!cr6.eq) goto loc_82388564;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r8,14
	cr6.compare<uint32_t>(ctx.r8.u32, 14, xer);
	// blt cr6,0x82388414
	if (cr6.lt) goto loc_82388414;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r10,16(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82388448:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,48
	ctx.r4.s64 = ctx.r31.s64 + 48;
	// addi r3,r30,48
	ctx.r3.s64 = ctx.r30.s64 + 48;
	// bl 0x82388190
	ctx.lr = 0x8238845C;
	sub_82388190(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,136
	ctx.r4.s64 = ctx.r31.s64 + 136;
	// addi r3,r30,136
	ctx.r3.s64 = ctx.r30.s64 + 136;
	// bl 0x82388330
	ctx.lr = 0x82388470;
	sub_82388330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,192
	ctx.r4.s64 = ctx.r31.s64 + 192;
	// addi r3,r30,192
	ctx.r3.s64 = ctx.r30.s64 + 192;
	// bl 0x82388330
	ctx.lr = 0x82388484;
	sub_82388330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,248
	ctx.r4.s64 = ctx.r31.s64 + 248;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// bl 0x82388330
	ctx.lr = 0x82388498;
	sub_82388330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,304
	ctx.r4.s64 = ctx.r31.s64 + 304;
	// addi r3,r30,304
	ctx.r3.s64 = ctx.r30.s64 + 304;
	// bl 0x82388330
	ctx.lr = 0x823884AC;
	sub_82388330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,360
	ctx.r4.s64 = ctx.r31.s64 + 360;
	// addi r3,r30,360
	ctx.r3.s64 = ctx.r30.s64 + 360;
	// bl 0x82388330
	ctx.lr = 0x823884C0;
	sub_82388330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,416
	ctx.r4.s64 = ctx.r31.s64 + 416;
	// addi r3,r30,416
	ctx.r3.s64 = ctx.r30.s64 + 416;
	// bl 0x82388330
	ctx.lr = 0x823884D4;
	sub_82388330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,472
	ctx.r4.s64 = ctx.r31.s64 + 472;
	// addi r3,r30,472
	ctx.r3.s64 = ctx.r30.s64 + 472;
	// bl 0x82388330
	ctx.lr = 0x823884E8;
	sub_82388330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// addi r3,r30,112
	ctx.r3.s64 = ctx.r30.s64 + 112;
	// bl 0x823882b0
	ctx.lr = 0x823884FC;
	sub_823882B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,124
	ctx.r4.s64 = ctx.r31.s64 + 124;
	// addi r3,r30,124
	ctx.r3.s64 = ctx.r30.s64 + 124;
	// bl 0x823882b0
	ctx.lr = 0x82388510;
	sub_823882B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,528
	ctx.r4.s64 = ctx.r31.s64 + 528;
	// addi r3,r30,528
	ctx.r3.s64 = ctx.r30.s64 + 528;
	// bl 0x82388330
	ctx.lr = 0x82388524;
	sub_82388330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388544
	if (cr0.eq) goto loc_82388544;
	// addi r4,r31,584
	ctx.r4.s64 = ctx.r31.s64 + 584;
	// addi r3,r30,584
	ctx.r3.s64 = ctx.r30.s64 + 584;
	// bl 0x82388208
	ctx.lr = 0x82388538;
	sub_82388208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82388548
	if (!cr0.eq) goto loc_82388548;
loc_82388544:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82388548:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82388564:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82388448
	goto loc_82388448;
}

__attribute__((alias("__imp__sub_8238856C"))) PPC_WEAK_FUNC(sub_8238856C);
PPC_FUNC_IMPL(__imp__sub_8238856C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82388570"))) PPC_WEAK_FUNC(sub_82388570);
PPC_FUNC_IMPL(__imp__sub_82388570) {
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
	// addi r4,r3,1040
	ctx.r4.s64 = ctx.r3.s64 + 1040;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x823883b0
	ctx.lr = 0x82388588;
	sub_823883B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_823885A4"))) PPC_WEAK_FUNC(sub_823885A4);
PPC_FUNC_IMPL(__imp__sub_823885A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823885A8"))) PPC_WEAK_FUNC(sub_823885A8);
PPC_FUNC_IMPL(__imp__sub_823885A8) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// addi r11,r11,32176
	ctx.r11.s64 = ctx.r11.s64 + 32176;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82388670
	ctx.lr = 0x823885D0;
	sub_82388670(ctx, base);
	// addi r3,r31,1040
	ctx.r3.s64 = ctx.r31.s64 + 1040;
	// bl 0x82388670
	ctx.lr = 0x823885D8;
	sub_82388670(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,2072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2072, ctx.r11.u32);
	// stw r11,2076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2076, ctx.r11.u32);
	// stw r11,2080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2080, ctx.r11.u32);
	// stw r11,2088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2088, ctx.r11.u32);
	// stw r11,2092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2092, ctx.r11.u32);
	// stw r11,2096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2096, ctx.r11.u32);
	// bl 0x823eed38
	ctx.lr = 0x823885FC;
	sub_823EED38(ctx, base);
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

__attribute__((alias("__imp__sub_82388614"))) PPC_WEAK_FUNC(sub_82388614);
PPC_FUNC_IMPL(__imp__sub_82388614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82388618"))) PPC_WEAK_FUNC(sub_82388618);
PPC_FUNC_IMPL(__imp__sub_82388618) {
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
	// bl 0x823ee950
	ctx.lr = 0x82388638;
	sub_823EE950(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388650
	if (cr0.eq) goto loc_82388650;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82388650
	if (cr6.eq) goto loc_82388650;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82388650;
	sub_82A10550(ctx, base);
loc_82388650:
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

__attribute__((alias("__imp__sub_8238866C"))) PPC_WEAK_FUNC(sub_8238866C);
PPC_FUNC_IMPL(__imp__sub_8238866C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82388670"))) PPC_WEAK_FUNC(sub_82388670);
PPC_FUNC_IMPL(__imp__sub_82388670) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821babe8
	ctx.lr = 0x82388694;
	sub_821BABE8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r30,40(r31)
	PPC_STORE_U16(ctx.r31.u32 + 40, ctx.r30.u16);
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x823886C4;
	sub_82A0FBE0(ctx, base);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// li r9,107
	ctx.r9.s64 = 107;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// sth r30,104(r31)
	PPC_STORE_U16(ctx.r31.u32 + 104, ctx.r30.u16);
	// stb r30,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r30.u8);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// sth r30,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r30.u16);
	// sth r30,116(r31)
	PPC_STORE_U16(ctx.r31.u32 + 116, ctx.r30.u16);
	// sth r30,114(r31)
	PPC_STORE_U16(ctx.r31.u32 + 114, ctx.r30.u16);
	// stb r30,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r30.u8);
	// stb r30,121(r31)
	PPC_STORE_U8(ctx.r31.u32 + 121, ctx.r30.u8);
	// stb r30,120(r31)
	PPC_STORE_U8(ctx.r31.u32 + 120, ctx.r30.u8);
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// sth r30,130(r31)
	PPC_STORE_U16(ctx.r31.u32 + 130, ctx.r30.u16);
	// sth r30,128(r31)
	PPC_STORE_U16(ctx.r31.u32 + 128, ctx.r30.u16);
	// sth r30,126(r31)
	PPC_STORE_U16(ctx.r31.u32 + 126, ctx.r30.u16);
	// stb r30,134(r31)
	PPC_STORE_U8(ctx.r31.u32 + 134, ctx.r30.u8);
	// stb r30,133(r31)
	PPC_STORE_U8(ctx.r31.u32 + 133, ctx.r30.u8);
	// stb r30,132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 132, ctx.r30.u8);
	// stb r30,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r30.u8);
	// std r30,184(r31)
	PPC_STORE_U64(ctx.r31.u32 + 184, ctx.r30.u64);
	// std r30,176(r31)
	PPC_STORE_U64(ctx.r31.u32 + 176, ctx.r30.u64);
	// std r30,152(r31)
	PPC_STORE_U64(ctx.r31.u32 + 152, ctx.r30.u64);
	// std r30,168(r31)
	PPC_STORE_U64(ctx.r31.u32 + 168, ctx.r30.u64);
	// std r30,144(r31)
	PPC_STORE_U64(ctx.r31.u32 + 144, ctx.r30.u64);
	// std r30,160(r31)
	PPC_STORE_U64(ctx.r31.u32 + 160, ctx.r30.u64);
	// stb r30,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r30.u8);
	// std r30,240(r31)
	PPC_STORE_U64(ctx.r31.u32 + 240, ctx.r30.u64);
	// std r30,232(r31)
	PPC_STORE_U64(ctx.r31.u32 + 232, ctx.r30.u64);
	// std r30,208(r31)
	PPC_STORE_U64(ctx.r31.u32 + 208, ctx.r30.u64);
	// std r30,224(r31)
	PPC_STORE_U64(ctx.r31.u32 + 224, ctx.r30.u64);
	// std r30,200(r31)
	PPC_STORE_U64(ctx.r31.u32 + 200, ctx.r30.u64);
	// std r30,216(r31)
	PPC_STORE_U64(ctx.r31.u32 + 216, ctx.r30.u64);
	// stb r30,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r30.u8);
	// std r30,296(r31)
	PPC_STORE_U64(ctx.r31.u32 + 296, ctx.r30.u64);
	// std r30,288(r31)
	PPC_STORE_U64(ctx.r31.u32 + 288, ctx.r30.u64);
	// std r30,264(r31)
	PPC_STORE_U64(ctx.r31.u32 + 264, ctx.r30.u64);
	// std r30,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r30.u64);
	// std r30,256(r31)
	PPC_STORE_U64(ctx.r31.u32 + 256, ctx.r30.u64);
	// std r30,272(r31)
	PPC_STORE_U64(ctx.r31.u32 + 272, ctx.r30.u64);
	// stb r30,248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 248, ctx.r30.u8);
	// std r30,352(r31)
	PPC_STORE_U64(ctx.r31.u32 + 352, ctx.r30.u64);
	// std r30,344(r31)
	PPC_STORE_U64(ctx.r31.u32 + 344, ctx.r30.u64);
	// std r30,320(r31)
	PPC_STORE_U64(ctx.r31.u32 + 320, ctx.r30.u64);
	// std r30,336(r31)
	PPC_STORE_U64(ctx.r31.u32 + 336, ctx.r30.u64);
	// std r30,312(r31)
	PPC_STORE_U64(ctx.r31.u32 + 312, ctx.r30.u64);
	// std r30,328(r31)
	PPC_STORE_U64(ctx.r31.u32 + 328, ctx.r30.u64);
	// stb r30,304(r31)
	PPC_STORE_U8(ctx.r31.u32 + 304, ctx.r30.u8);
	// std r30,408(r31)
	PPC_STORE_U64(ctx.r31.u32 + 408, ctx.r30.u64);
	// std r30,400(r31)
	PPC_STORE_U64(ctx.r31.u32 + 400, ctx.r30.u64);
	// std r30,376(r31)
	PPC_STORE_U64(ctx.r31.u32 + 376, ctx.r30.u64);
	// std r30,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r30.u64);
	// std r30,368(r31)
	PPC_STORE_U64(ctx.r31.u32 + 368, ctx.r30.u64);
	// std r30,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r30.u64);
	// stb r30,360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 360, ctx.r30.u8);
	// std r30,464(r31)
	PPC_STORE_U64(ctx.r31.u32 + 464, ctx.r30.u64);
	// std r30,456(r31)
	PPC_STORE_U64(ctx.r31.u32 + 456, ctx.r30.u64);
	// std r30,432(r31)
	PPC_STORE_U64(ctx.r31.u32 + 432, ctx.r30.u64);
	// std r30,448(r31)
	PPC_STORE_U64(ctx.r31.u32 + 448, ctx.r30.u64);
	// std r30,424(r31)
	PPC_STORE_U64(ctx.r31.u32 + 424, ctx.r30.u64);
	// addi r11,r31,584
	ctx.r11.s64 = ctx.r31.s64 + 584;
	// std r30,440(r31)
	PPC_STORE_U64(ctx.r31.u32 + 440, ctx.r30.u64);
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// std r30,520(r31)
	PPC_STORE_U64(ctx.r31.u32 + 520, ctx.r30.u64);
	// li r10,-1
	ctx.r10.s64 = -1;
	// std r30,512(r31)
	PPC_STORE_U64(ctx.r31.u32 + 512, ctx.r30.u64);
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// std r30,488(r31)
	PPC_STORE_U64(ctx.r31.u32 + 488, ctx.r30.u64);
	// std r30,504(r31)
	PPC_STORE_U64(ctx.r31.u32 + 504, ctx.r30.u64);
	// std r30,480(r31)
	PPC_STORE_U64(ctx.r31.u32 + 480, ctx.r30.u64);
	// std r30,496(r31)
	PPC_STORE_U64(ctx.r31.u32 + 496, ctx.r30.u64);
	// stb r30,472(r31)
	PPC_STORE_U8(ctx.r31.u32 + 472, ctx.r30.u8);
	// std r30,576(r31)
	PPC_STORE_U64(ctx.r31.u32 + 576, ctx.r30.u64);
	// std r30,568(r31)
	PPC_STORE_U64(ctx.r31.u32 + 568, ctx.r30.u64);
	// std r30,544(r31)
	PPC_STORE_U64(ctx.r31.u32 + 544, ctx.r30.u64);
	// std r30,560(r31)
	PPC_STORE_U64(ctx.r31.u32 + 560, ctx.r30.u64);
	// std r30,536(r31)
	PPC_STORE_U64(ctx.r31.u32 + 536, ctx.r30.u64);
	// std r30,552(r31)
	PPC_STORE_U64(ctx.r31.u32 + 552, ctx.r30.u64);
	// stb r30,528(r31)
	PPC_STORE_U8(ctx.r31.u32 + 528, ctx.r30.u8);
loc_82388810:
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82388810
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82388810;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82388850"))) PPC_WEAK_FUNC(sub_82388850);
PPC_FUNC_IMPL(__imp__sub_82388850) {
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
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// sth r4,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r4.u16);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11332
	ctx.r10.s64 = ctx.r10.s64 + 11332;
	// addi r9,r9,32196
	ctx.r9.s64 = ctx.r9.s64 + 32196;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// addi r4,r3,16
	ctx.r4.s64 = ctx.r3.s64 + 16;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stb r5,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r5.u8);
	// stb r6,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r6.u8);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82389f40
	ctx.lr = 0x823888B0;
	sub_82389F40(ctx, base);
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

__attribute__((alias("__imp__sub_823888C8"))) PPC_WEAK_FUNC(sub_823888C8);
PPC_FUNC_IMPL(__imp__sub_823888C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823888D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x823885a8
	ctx.lr = 0x823888EC;
	sub_823885A8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// sth r29,2104(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2104, ctx.r29.u16);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,31732
	ctx.r11.s64 = ctx.r11.s64 + 31732;
	// addi r4,r31,2072
	ctx.r4.s64 = ctx.r31.s64 + 2072;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,2108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2108, ctx.r30.u32);
	// stw r30,2112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2112, ctx.r30.u32);
	// stw r30,2116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2116, ctx.r30.u32);
	// stb r26,2128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2128, ctx.r26.u8);
	// stb r28,2129(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2129, ctx.r28.u8);
	// stb r27,2130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2130, ctx.r27.u8);
	// lwz r6,2076(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2076);
	// lwz r5,2072(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2072);
	// bl 0x821eddc0
	ctx.lr = 0x8238892C;
	sub_821EDDC0(ctx, base);
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x821b0158
	ctx.lr = 0x82388934;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82388950
	if (cr0.eq) goto loc_82388950;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82388850
	ctx.lr = 0x8238894C;
	sub_82388850(ctx, base);
	// b 0x82388954
	goto loc_82388954;
loc_82388950:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82388954:
	// stw r3,2124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2124, ctx.r3.u32);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,31684
	ctx.r4.s64 = ctx.r11.s64 + 31684;
	// bl 0x82309ed8
	ctx.lr = 0x82388964;
	sub_82309ED8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82388970"))) PPC_WEAK_FUNC(sub_82388970);
PPC_FUNC_IMPL(__imp__sub_82388970) {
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
	// lwz r3,2124(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2124);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,31732
	ctx.r11.s64 = ctx.r11.s64 + 31732;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x823889b8
	if (cr6.eq) goto loc_823889B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823889B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2124, ctx.r11.u32);
loc_823889B8:
	// addi r3,r31,2108
	ctx.r3.s64 = ctx.r31.s64 + 2108;
	// bl 0x82213988
	ctx.lr = 0x823889C0;
	sub_82213988(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ee950
	ctx.lr = 0x823889C8;
	sub_823EE950(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823889DC"))) PPC_WEAK_FUNC(sub_823889DC);
PPC_FUNC_IMPL(__imp__sub_823889DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823889E0"))) PPC_WEAK_FUNC(sub_823889E0);
PPC_FUNC_IMPL(__imp__sub_823889E0) {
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
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82213988
	ctx.lr = 0x82388A04;
	sub_82213988(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fd1e0
	ctx.lr = 0x82388A0C;
	sub_821FD1E0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388a24
	if (cr0.eq) goto loc_82388A24;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82388a24
	if (cr6.eq) goto loc_82388A24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82388A24;
	sub_82A10550(ctx, base);
loc_82388A24:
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

__attribute__((alias("__imp__sub_82388A40"))) PPC_WEAK_FUNC(sub_82388A40);
PPC_FUNC_IMPL(__imp__sub_82388A40) {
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
	// bl 0x82388970
	ctx.lr = 0x82388A60;
	sub_82388970(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82388a78
	if (cr0.eq) goto loc_82388A78;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82388a78
	if (cr6.eq) goto loc_82388A78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82388A78;
	sub_82A10550(ctx, base);
loc_82388A78:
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

__attribute__((alias("__imp__sub_82388A94"))) PPC_WEAK_FUNC(sub_82388A94);
PPC_FUNC_IMPL(__imp__sub_82388A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82388A98"))) PPC_WEAK_FUNC(sub_82388A98);
PPC_FUNC_IMPL(__imp__sub_82388A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82388AA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82421468
	ctx.lr = 0x82388AB4;
	sub_82421468(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r28,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r28.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r29.u32);
	// addi r11,r11,31752
	ctx.r11.s64 = ctx.r11.s64 + 31752;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r28,r31,580
	ctx.r28.s64 = ctx.r31.s64 + 580;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// stb r30,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r30.u8);
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// stw r30,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r30.u32);
	// stw r30,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
	// stw r30,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r30.u32);
	// stw r30,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r30.u32);
	// stw r30,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r30.u32);
	// stb r30,576(r31)
	PPC_STORE_U8(ctx.r31.u32 + 576, ctx.r30.u8);
	// bl 0x82387f68
	ctx.lr = 0x82388B14;
	sub_82387F68(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lbz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 348);
	// addi r10,r10,31700
	ctx.r10.s64 = ctx.r10.s64 + 31700;
	// stb r30,777(r31)
	PPC_STORE_U8(ctx.r31.u32 + 777, ctx.r30.u8);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// sth r8,784(r31)
	PPC_STORE_U16(ctx.r31.u32 + 784, ctx.r8.u16);
	// stw r30,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r30.u32);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// stw r30,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r30.u32);
	// lwz r10,32468(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// blt cr6,0x82388b60
	if (cr6.lt) goto loc_82388B60;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x82388b6c
	goto loc_82388B6C;
loc_82388B60:
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
loc_82388B6C:
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// addis r4,r10,6
	ctx.r4.s64 = ctx.r10.s64 + 393216;
	// addi r29,r31,500
	ctx.r29.s64 = ctx.r31.s64 + 500;
	// addi r4,r4,-10684
	ctx.r4.s64 = ctx.r4.s64 + -10684;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82388B88;
	sub_82A12C20(ctx, base);
	// addi r3,r31,436
	ctx.r3.s64 = ctx.r31.s64 + 436;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82388B98;
	sub_82A12C20(ctx, base);
	// addi r3,r31,372
	ctx.r3.s64 = ctx.r31.s64 + 372;
	// bl 0x8227b498
	ctx.lr = 0x82388BA0;
	sub_8227B498(ctx, base);
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,356(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// ori r11,r11,255
	ctx.r11.u64 = ctx.r11.u64 | 255;
	// li r4,47
	ctx.r4.s64 = 47;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82e2ec70
	ctx.lr = 0x82388BC0;
	sub_82E2EC70(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r4.u32);
	// beq 0x82388bd4
	if (cr0.eq) goto loc_82388BD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82388BD4;
	sub_821B1B88(ctx, base);
loc_82388BD4:
	// bl 0x82e2e8d8
	ctx.lr = 0x82388BD8;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82388BDC;
	sub_82E2E930(ctx, base);
	// stw r3,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82428390
	ctx.lr = 0x82388BE8;
	sub_82428390(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// bl 0x822199d0
	ctx.lr = 0x82388BF8;
	sub_822199D0(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1372
	ctx.r5.s64 = 1372;
	// bl 0x82219a90
	ctx.lr = 0x82388C08;
	sub_82219A90(ctx, base);
	// bl 0x82e23190
	ctx.lr = 0x82388C0C;
	sub_82E23190(ctx, base);
	// bl 0x82e23548
	ctx.lr = 0x82388C10;
	sub_82E23548(ctx, base);
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x821b0158
	ctx.lr = 0x82388C18;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82388c38
	if (cr0.eq) goto loc_82388C38;
	// bl 0x8241ddc0
	ctx.lr = 0x82388C24;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r31,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r31.u32);
	// addi r11,r11,31912
	ctx.r11.s64 = ctx.r11.s64 + 31912;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82388c3c
	goto loc_82388C3C;
loc_82388C38:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82388C3C:
	// stw r3,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r3.u32);
	// lwz r4,356(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// bl 0x8241b2b0
	ctx.lr = 0x82388C48;
	sub_8241B2B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,344(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x82421890
	ctx.lr = 0x82388C54;
	sub_82421890(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1030
	ctx.r4.u64 = ctx.r4.u64 | 1030;
	// bl 0x82416b58
	ctx.lr = 0x82388C64;
	sub_82416B58(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,3584
	ctx.r10.s64 = 234881024;
	// ori r4,r10,3
	ctx.r4.u64 = ctx.r10.u64 | 3;
	// lwz r3,-31312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31312);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// stw r4,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// bl 0x82417fa8
	ctx.lr = 0x82388C80;
	sub_82417FA8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stb r3,777(r31)
	PPC_STORE_U8(ctx.r31.u32 + 777, ctx.r3.u8);
	// lwz r3,31404(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31404);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82388ca0
	if (cr0.eq) goto loc_82388CA0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821cfaf0
	ctx.lr = 0x82388CA0;
	sub_821CFAF0(ctx, base);
loc_82388CA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82388CAC"))) PPC_WEAK_FUNC(sub_82388CAC);
PPC_FUNC_IMPL(__imp__sub_82388CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82388CB0"))) PPC_WEAK_FUNC(sub_82388CB0);
PPC_FUNC_IMPL(__imp__sub_82388CB0) {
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
	// lbz r11,777(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 777);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82388cec
	if (cr0.eq) goto loc_82388CEC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31312);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82388cec
	if (cr6.eq) goto loc_82388CEC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824180e0
	ctx.lr = 0x82388CEC;
	sub_824180E0(ctx, base);
loc_82388CEC:
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82388d14
	if (cr6.eq) goto loc_82388D14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82388D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
loc_82388D14:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31404(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31404);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82388d2c
	if (cr0.eq) goto loc_82388D2C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821cfbd8
	ctx.lr = 0x82388D2C;
	sub_821CFBD8(ctx, base);
loc_82388D2C:
	// lwz r3,804(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 804);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82388d4c
	if (cr6.eq) goto loc_82388D4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82388D48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r30.u32);
loc_82388D4C:
	// lwz r3,368(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82388d60
	if (cr6.eq) goto loc_82388D60;
	// bl 0x82243fc8
	ctx.lr = 0x82388D5C;
	sub_82243FC8(ctx, base);
	// stw r30,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
loc_82388D60:
	// lwz r3,572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82388d80
	if (cr6.eq) goto loc_82388D80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82388D7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r30.u32);
loc_82388D80:
	// bl 0x82e22c10
	ctx.lr = 0x82388D84;
	sub_82E22C10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82388d90
	if (cr0.eq) goto loc_82388D90;
	// bl 0x82e23310
	ctx.lr = 0x82388D90;
	sub_82E23310(ctx, base);
loc_82388D90:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,-24306(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24306, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82388DB8"))) PPC_WEAK_FUNC(sub_82388DB8);
PPC_FUNC_IMPL(__imp__sub_82388DB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82388DC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82388e1c
	if (cr6.eq) goto loc_82388E1C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82435870
	ctx.lr = 0x82388DDC;
	sub_82435870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82388df4
	if (!cr0.eq) goto loc_82388DF4;
	// li r11,5
	ctx.r11.s64 = 5;
loc_82388DE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r11.u32);
	// b 0x82389090
	goto loc_82389090;
loc_82388DF4:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82388e08
	if (!cr6.eq) goto loc_82388E08;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82435960
	ctx.lr = 0x82388E08;
	sub_82435960(ctx, base);
loc_82388E08:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82388e1c
	if (cr6.eq) goto loc_82388E1C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x82388de8
	goto loc_82388DE8;
loc_82388E1C:
	// lbz r11,777(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 777);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82388e50
	if (!cr0.eq) goto loc_82388E50;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,3584
	ctx.r10.s64 = 234881024;
	// ori r4,r10,3
	ctx.r4.u64 = ctx.r10.u64 | 3;
	// lwz r3,-31312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31312);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// stw r4,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// bl 0x82417fa8
	ctx.lr = 0x82388E44;
	sub_82417FA8(ctx, base);
	// stb r3,777(r31)
	PPC_STORE_U8(ctx.r31.u32 + 777, ctx.r3.u8);
loc_82388E48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82389090
	goto loc_82389090;
loc_82388E50:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cfcf0
	ctx.lr = 0x82388E58;
	sub_821CFCF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82388e48
	if (cr0.eq) goto loc_82388E48;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r4,r10,31700
	ctx.r4.s64 = ctx.r10.s64 + 31700;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82388E74;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82388E7C;
	sub_82443C70(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r29,r11,65535
	ctx.r29.u64 = ctx.r11.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x82388E98;
	sub_82448E40(ctx, base);
	// stw r3,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r3.u32);
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82388ec8
	if (!cr0.gt) goto loc_82388EC8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82388ecc
	goto loc_82388ECC;
loc_82388EC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82388ECC:
	// lwz r11,456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,452(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// bl 0x8244c928
	ctx.lr = 0x82388EEC;
	sub_8244C928(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x82388f20
	goto loc_82388F20;
loc_82388F00:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82388f1c
	if (!cr6.eq) goto loc_82388F1C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82388f2c
	if (cr6.eq) goto loc_82388F2C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82388F1C:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82388F20:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82388f00
	if (!cr6.eq) goto loc_82388F00;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82388F2C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,33
	ctx.r4.s64 = 2162688;
	// ori r4,r4,6
	ctx.r4.u64 = ctx.r4.u64 | 6;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82388F48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82444780
	ctx.lr = 0x82388F5C;
	sub_82444780(ctx, base);
	// stw r3,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82388F78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82388F94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// lwz r28,568(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82426b30
	ctx.lr = 0x82388FA8;
	sub_82426B30(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82426c38
	ctx.lr = 0x82388FB8;
	sub_82426C38(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82389578
	ctx.lr = 0x82388FC4;
	sub_82389578(ctx, base);
	// li r7,255
	ctx.r7.s64 = 255;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r5,1372
	ctx.r5.s64 = 1372;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82426df8
	ctx.lr = 0x82388FDC;
	sub_82426DF8(ctx, base);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r31,580
	ctx.r5.s64 = ctx.r31.s64 + 580;
	// addi r4,r31,500
	ctx.r4.s64 = ctx.r31.s64 + 500;
	// bl 0x82427158
	ctx.lr = 0x82388FFC;
	sub_82427158(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// addi r4,r4,-10618
	ctx.r4.s64 = ctx.r4.s64 + -10618;
	// stb r30,348(r11)
	PPC_STORE_U8(ctx.r11.u32 + 348, ctx.r30.u8);
	// stb r30,349(r11)
	PPC_STORE_U8(ctx.r11.u32 + 349, ctx.r30.u8);
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// bl 0x82427928
	ctx.lr = 0x82389028;
	sub_82427928(ctx, base);
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r11,-24306(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24306, ctx.r11.u8);
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x8241a9c0
	ctx.lr = 0x82389044;
	sub_8241A9C0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x8241ca98
	ctx.lr = 0x82389050;
	sub_8241CA98(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r8,344(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r30,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r30.u8);
	// stw r9,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r9.u32);
	// stw r30,156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 156, ctx.r30.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r10,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r10,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r10.u32);
loc_82389090:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82389098"))) PPC_WEAK_FUNC(sub_82389098);
PPC_FUNC_IMPL(__imp__sub_82389098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823890A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x8238915c
	if (cr6.gt) goto loc_8238915C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-14960
	ctx.r12.s64 = ctx.r12.s64 + -14960;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32199
	ctx.r12.s64 = -2110193664;
	// addi r12,r12,-28452
	ctx.r12.s64 = ctx.r12.s64 + -28452;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82389168;
	case 1:
		goto loc_8238924C;
	case 2:
		goto loc_82389288;
	case 3:
		goto loc_8238915C;
	case 4:
		goto loc_82389350;
	case 5:
		goto loc_8238915C;
	case 6:
		goto loc_8238939C;
	case 7:
		goto loc_8238915C;
	case 8:
		goto loc_82389484;
	case 9:
		goto loc_8238915C;
	case 10:
		goto loc_823894B8;
	case 11:
		goto loc_8238915C;
	case 12:
		goto loc_823894E8;
	case 13:
		goto loc_8238915C;
	case 14:
		goto loc_823890DC;
	case 15:
		goto loc_82389544;
	default:
		return;
	}
loc_823890DC:
	// lbz r11,576(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 576);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8238915c
	if (!cr6.eq) goto loc_8238915C;
	// lwz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8238915c
	if (!cr6.eq) goto loc_8238915C;
	// li r3,260
	ctx.r3.s64 = 260;
	// lwz r29,572(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// lwz r28,568(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// bl 0x821b0158
	ctx.lr = 0x82389104;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82389144
	if (cr0.eq) goto loc_82389144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82415c28
	ctx.lr = 0x82389114;
	sub_82415C28(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r28,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r28.u32);
	// addi r11,r11,32040
	ctx.r11.s64 = ctx.r11.s64 + 32040;
	// stw r29,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r29.u32);
	// addi r10,r10,31712
	ctx.r10.s64 = ctx.r10.s64 + 31712;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r9,213(r30)
	PPC_STORE_U8(ctx.r30.u32 + 213, ctx.r9.u8);
	// b 0x82389148
	goto loc_82389148;
loc_82389144:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82389148:
	// stw r4,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8238915c
	if (cr0.eq) goto loc_8238915C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8238915C;
	sub_821B1B88(ctx, base);
loc_8238915C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82389160:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82389168:
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// addi r29,r31,500
	ctx.r29.s64 = ctx.r31.s64 + 500;
	// li r30,0
	ctx.r30.s64 = 0;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823891e0
	if (!cr0.eq) goto loc_823891E0;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8238918C:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x8238918c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238918C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227c158
	ctx.lr = 0x823891A0;
	sub_8227C158(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r11,r11,0,19,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFF1FFF;
	// lwz r9,504(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r8,376(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// rlwinm r10,r10,0,24,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF;
	// oris r11,r11,6144
	ctx.r11.u64 = ctx.r11.u64 | 402653184;
	// rlwimi r8,r9,0,28,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF000F) | (ctx.r8.u64 & 0xFFF0);
	// stw r10,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r10.u32);
	// ori r11,r11,4104
	ctx.r11.u64 = ctx.r11.u64 | 4104;
	// stw r8,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r8.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// bl 0x824270f8
	ctx.lr = 0x823891E0;
	sub_824270F8(ctx, base);
loc_823891E0:
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r10,356(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,372
	ctx.r3.s64 = ctx.r31.s64 + 372;
	// bl 0x82388118
	ctx.lr = 0x82389208;
	sub_82388118(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
loc_8238920C:
	// stw r4,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r4.u32);
	// beq 0x8238921c
	if (cr0.eq) goto loc_8238921C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8238921C;
	sub_821B1B88(ctx, base);
loc_8238921C:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// stb r10,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r10.u8);
	// lwz r3,572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389244;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82389160
	goto loc_82389160;
loc_8238924C:
	// li r3,1076
	ctx.r3.s64 = 1076;
	// lwz r30,356(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// bl 0x821b0158
	ctx.lr = 0x82389258;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238927c
	if (cr0.eq) goto loc_8238927C;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r31,500
	ctx.r5.s64 = ctx.r31.s64 + 500;
	// addi r4,r31,372
	ctx.r4.s64 = ctx.r31.s64 + 372;
	// bl 0x82e31d38
	ctx.lr = 0x82389274;
	sub_82E31D38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82389280
	goto loc_82389280;
loc_8238927C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82389280:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// b 0x8238920c
	goto loc_8238920C;
loc_82389288:
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r30,349(r11)
	PPC_STORE_U8(ctx.r11.u32 + 349, ctx.r30.u8);
	// stb r30,348(r11)
	PPC_STORE_U8(ctx.r11.u32 + 348, ctx.r30.u8);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stb r10,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r10.u8);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823892C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823892DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,804(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 804);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389300
	if (cr6.eq) goto loc_82389300;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823892F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r30.u32);
	// stb r30,576(r31)
	PPC_STORE_U8(ctx.r31.u32 + 576, ctx.r30.u8);
loc_82389300:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r6,356(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,6220
	ctx.r11.s64 = ctx.r11.s64 + 6220;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r11,408
	ctx.r3.s64 = ctx.r11.s64 + 408;
	// bl 0x82420630
	ctx.lr = 0x8238931C;
	sub_82420630(ctx, base);
	// stw r3,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r3.u32);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82389330;
	sub_8241EFA0(ctx, base);
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82389344
	if (cr6.eq) goto loc_82389344;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82389344;
	sub_821B1B88(ctx, base);
loc_82389344:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82389348:
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// b 0x8238915c
	goto loc_8238915C;
loc_82389350:
	// li r3,380
	ctx.r3.s64 = 380;
	// lwz r30,356(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// bl 0x821b0158
	ctx.lr = 0x8238935C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238937c
	if (cr0.eq) goto loc_8238937C;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82e34368
	ctx.lr = 0x82389374;
	sub_82E34368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82389380
	goto loc_82389380;
loc_8238937C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82389380:
	// stw r4,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82389394
	if (cr0.eq) goto loc_82389394;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82389394;
	sub_821B1B88(ctx, base);
loc_82389394:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82389348
	goto loc_82389348;
loc_8238939C:
	// lhz r30,784(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 784);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,65535
	cr6.compare<uint32_t>(ctx.r30.u32, 65535, xer);
	// bne cr6,0x82389414
	if (!cr6.eq) goto loc_82389414;
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823893d4
	if (cr6.eq) goto loc_823893D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823893D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
loc_823893D4:
	// li r3,2136
	ctx.r3.s64 = 2136;
	// bl 0x821b0158
	ctx.lr = 0x823893DC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823893fc
	if (cr0.eq) goto loc_823893FC;
	// li r7,0
	ctx.r7.s64 = 0;
	// lhz r4,784(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x823888c8
	ctx.lr = 0x823893F8;
	sub_823888C8(ctx, base);
	// b 0x82389400
	goto loc_82389400;
loc_823893FC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82389400:
	// stw r3,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,356(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// bl 0x82e33ca8
	ctx.lr = 0x82389410;
	sub_82E33CA8(ctx, base);
	// b 0x82389468
	goto loc_82389468;
loc_82389414:
	// cmplwi cr6,r11,1372
	cr6.compare<uint32_t>(ctx.r11.u32, 1372, xer);
	// bne cr6,0x82389458
	if (!cr6.eq) goto loc_82389458;
	// li r3,416
	ctx.r3.s64 = 416;
	// lwz r29,356(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// bl 0x821b0158
	ctx.lr = 0x82389428;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238944c
	if (cr0.eq) goto loc_8238944C;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e2d2c8
	ctx.lr = 0x82389444;
	sub_82E2D2C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82389450
	goto loc_82389450;
loc_8238944C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82389450:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// b 0x8238946c
	goto loc_8238946C;
loc_82389458:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,356(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82e37200
	ctx.lr = 0x82389468;
	sub_82E37200(ctx, base);
loc_82389468:
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
loc_8238946C:
	// stw r4,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r4.u32);
	// beq 0x8238947c
	if (cr0.eq) goto loc_8238947C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8238947C;
	sub_821B1B88(ctx, base);
loc_8238947C:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82389348
	goto loc_82389348;
loc_82389484:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r5,356(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r11,r11,6220
	ctx.r11.s64 = ctx.r11.s64 + 6220;
	// addi r3,r11,416
	ctx.r3.s64 = ctx.r11.s64 + 416;
	// bl 0x8241a158
	ctx.lr = 0x8238949C;
	sub_8241A158(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r4.u32);
	// beq 0x823894b0
	if (cr0.eq) goto loc_823894B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x823894B0;
	sub_821B1B88(ctx, base);
loc_823894B0:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82389348
	goto loc_82389348;
loc_823894B8:
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// lwz r5,356(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,-748
	ctx.r3.s64 = ctx.r11.s64 + -748;
	// bl 0x824301c0
	ctx.lr = 0x823894CC;
	sub_824301C0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r4.u32);
	// beq 0x823894e0
	if (cr0.eq) goto loc_823894E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x823894E0;
	sub_821B1B88(ctx, base);
loc_823894E0:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82389348
	goto loc_82389348;
loc_823894E8:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r6,356(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,6220
	ctx.r3.s64 = ctx.r11.s64 + 6220;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82420630
	ctx.lr = 0x82389500;
	sub_82420630(ctx, base);
	// stw r3,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r3.u32);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82389514;
	sub_8241EFA0(ctx, base);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82389528;
	sub_8241EFA0(ctx, base);
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238953c
	if (cr6.eq) goto loc_8238953C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8238953C;
	sub_821B1B88(ctx, base);
loc_8238953C:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82389348
	goto loc_82389348;
loc_82389544:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// li r4,3
	ctx.r4.s64 = 3;
	// ori r11,r11,255
	ctx.r11.u64 = ctx.r11.u64 | 255;
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238956C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82389160
	goto loc_82389160;
}

__attribute__((alias("__imp__sub_82389574"))) PPC_WEAK_FUNC(sub_82389574);
PPC_FUNC_IMPL(__imp__sub_82389574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82389578"))) PPC_WEAK_FUNC(sub_82389578);
PPC_FUNC_IMPL(__imp__sub_82389578) {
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
	// lwz r3,568(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 568);
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82389604
	if (cr0.eq) goto loc_82389604;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82427ad0
	ctx.lr = 0x823895A4;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// bl 0x82427d68
	ctx.lr = 0x823895B4;
	sub_82427D68(ctx, base);
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// lwz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,96(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823895e4
	if (cr6.eq) goto loc_823895E4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,4686
	ctx.r4.s64 = 4686;
	// lfs f2,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x828b75b0
	ctx.lr = 0x823895E4;
	sub_828B75B0(ctx, base);
loc_823895E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427ef0
	ctx.lr = 0x823895F4;
	sub_82427EF0(ctx, base);
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-24306(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24306, ctx.r11.u8);
	// b 0x8238960c
	goto loc_8238960C;
loc_82389604:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x8238960C;
	sub_82427EF0(ctx, base);
loc_8238960C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82389620"))) PPC_WEAK_FUNC(sub_82389620);
PPC_FUNC_IMPL(__imp__sub_82389620) {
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
	// addi r5,r3,500
	ctx.r5.s64 = ctx.r3.s64 + 500;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82389640;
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
	ctx.lr = 0x82389654;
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

__attribute__((alias("__imp__sub_82389668"))) PPC_WEAK_FUNC(sub_82389668);
PPC_FUNC_IMPL(__imp__sub_82389668) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82389670;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x823899fc
	if (!cr6.eq) goto loc_823899FC;
	// lwz r11,804(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 804);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823896a4
	if (cr6.eq) goto loc_823896A4;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x823896a4
	if (!cr6.eq) goto loc_823896A4;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,804(r3)
	PPC_STORE_U32(ctx.r3.u32 + 804, ctx.r30.u32);
	// stb r30,576(r3)
	PPC_STORE_U8(ctx.r3.u32 + 576, ctx.r30.u8);
	// b 0x82389d58
	goto loc_82389D58;
loc_823896A4:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82389884
	if (cr6.lt) goto loc_82389884;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82389870
	if (cr6.eq) goto loc_82389870;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x8238985c
	if (cr6.eq) goto loc_8238985C;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82389828
	if (cr6.eq) goto loc_82389828;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82389814
	if (cr6.eq) goto loc_82389814;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82389d58
	if (!cr6.eq) goto loc_82389D58;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r4,788(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 788);
	// addi r30,r31,500
	ctx.r30.s64 = ctx.r31.s64 + 500;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82283aa8
	ctx.lr = 0x823896EC;
	sub_82283AA8(ctx, base);
	// addi r4,r3,164
	ctx.r4.s64 = ctx.r3.s64 + 164;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x823896FC;
	sub_82A12C20(ctx, base);
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// addi r3,r31,436
	ctx.r3.s64 = ctx.r31.s64 + 436;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r11.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82389718;
	sub_82A12C20(ctx, base);
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r7,255
	ctx.r7.s64 = 255;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// ori r11,r11,255
	ctx.r11.u64 = ctx.r11.u64 | 255;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// li r5,1372
	ctx.r5.s64 = 1372;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82426df8
	ctx.lr = 0x8238973C;
	sub_82426DF8(ctx, base);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r7,1372
	ctx.r7.s64 = 1372;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r31,580
	ctx.r5.s64 = ctx.r31.s64 + 580;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82427158
	ctx.lr = 0x8238975C;
	sub_82427158(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,576(r31)
	PPC_STORE_U8(ctx.r31.u32 + 576, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82389578
	ctx.lr = 0x82389770;
	sub_82389578(ctx, base);
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,348(r11)
	PPC_STORE_U8(ctx.r11.u32 + 348, ctx.r30.u8);
	// stb r30,349(r11)
	PPC_STORE_U8(ctx.r11.u32 + 349, ctx.r30.u8);
	// lwz r3,796(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 796);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823897a0
	if (cr6.eq) goto loc_823897A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238979C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
loc_823897A0:
	// lwz r3,800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823897c0
	if (cr6.eq) goto loc_823897C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823897BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
loc_823897C0:
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823897e4
	if (cr6.eq) goto loc_823897E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823897E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
loc_823897E4:
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
loc_823897E8:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r4,2
	ctx.r4.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r30,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r30.u8);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238980C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82389d54
	goto loc_82389D54;
loc_82389814:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x82389d58
	if (!cr6.eq) goto loc_82389D58;
	// li r10,12
	ctx.r10.s64 = 12;
	// b 0x82389874
	goto loc_82389874;
loc_82389828:
	// lwz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r4,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r4.u32);
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82283aa8
	ctx.lr = 0x8238983C;
	sub_82283AA8(ctx, base);
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// rlwinm r11,r11,0,21,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(ctx.r11.u32, 1024, xer);
	// bne cr6,0x82389854
	if (!cr6.eq) goto loc_82389854;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82389d54
	goto loc_82389D54;
loc_82389854:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82389d54
	goto loc_82389D54;
loc_8238985C:
	// lhz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// sth r11,784(r31)
	PPC_STORE_U16(ctx.r31.u32 + 784, ctx.r11.u16);
	// b 0x82389d58
	goto loc_82389D58;
loc_82389870:
	// li r10,4
	ctx.r10.s64 = 4;
loc_82389874:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// b 0x82389d58
	goto loc_82389D58;
loc_82389884:
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ori r11,r10,255
	ctx.r11.u64 = ctx.r10.u64 | 255;
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// bne cr6,0x823898a8
	if (!cr6.eq) goto loc_823898A8;
	// addi r4,r31,500
	ctx.r4.s64 = ctx.r31.s64 + 500;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824270f8
	ctx.lr = 0x823898A8;
	sub_824270F8(ctx, base);
loc_823898A8:
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r31,372
	ctx.r10.s64 = ctx.r31.s64 + 372;
	// addi r9,r31,500
	ctx.r9.s64 = ctx.r31.s64 + 500;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_823898B8:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227bc40
	ctx.lr = 0x823898C0;
	sub_8227BC40(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x823898CC;
	sub_8227BC40(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// bne cr6,0x823898fc
	if (!cr6.eq) goto loc_823898FC;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,80
	cr6.compare<int32_t>(ctx.r4.s32, 80, xer);
	// blt cr6,0x823898b8
	if (cr6.lt) goto loc_823898B8;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823898E8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// bne 0x82389904
	if (!cr0.eq) goto loc_82389904;
	// oris r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 131072;
	// b 0x82389908
	goto loc_82389908;
loc_823898FC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x823898e8
	goto loc_823898E8;
loc_82389904:
	// rlwinm r11,r11,0,15,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFDFFFF;
loc_82389908:
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// li r4,80
	ctx.r4.s64 = 80;
loc_82389910:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227bc40
	ctx.lr = 0x82389918;
	sub_8227BC40(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x82389924;
	sub_8227BC40(ctx, base);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// bne cr6,0x82389950
	if (!cr6.eq) goto loc_82389950;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,94
	cr6.compare<int32_t>(ctx.r4.s32, 94, xer);
	// blt cr6,0x82389910
	if (cr6.lt) goto loc_82389910;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8238993C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// bne 0x82389958
	if (!cr0.eq) goto loc_82389958;
	// oris r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 65536;
	// b 0x8238995c
	goto loc_8238995C;
loc_82389950:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x8238993c
	goto loc_8238993C;
loc_82389958:
	// rlwinm r11,r11,0,16,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFEFFFF;
loc_8238995C:
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// addi r3,r31,436
	ctx.r3.s64 = ctx.r31.s64 + 436;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82389970;
	sub_82A12C20(ctx, base);
	// lwz r3,792(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 792);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389990
	if (cr6.eq) goto loc_82389990;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238998C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
loc_82389990:
	// lwz r3,572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823899AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,344(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r30,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r30.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,124(r10)
	PPC_STORE_U8(ctx.r10.u32 + 124, ctx.r30.u8);
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// bl 0x82389578
	ctx.lr = 0x823899CC;
	sub_82389578(ctx, base);
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,348(r11)
	PPC_STORE_U8(ctx.r11.u32 + 348, ctx.r29.u8);
	// stb r29,349(r11)
	PPC_STORE_U8(ctx.r11.u32 + 349, ctx.r29.u8);
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// bl 0x82428390
	ctx.lr = 0x823899E4;
	sub_82428390(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823899F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82389d58
	goto loc_82389D58;
loc_823899FC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82389d58
	if (!cr6.eq) goto loc_82389D58;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bgt cr6,0x82389c64
	if (cr6.gt) goto loc_82389C64;
	// beq cr6,0x82389bd0
	if (cr6.eq) goto loc_82389BD0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82389af8
	if (cr6.lt) goto loc_82389AF8;
	// beq cr6,0x82389b28
	if (cr6.eq) goto loc_82389B28;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82389ab0
	if (cr6.eq) goto loc_82389AB0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82389d58
	if (!cr6.eq) goto loc_82389D58;
	// lwz r3,796(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 796);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389a54
	if (cr6.eq) goto loc_82389A54;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389A50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
loc_82389A54:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r7,255
	ctx.r7.s64 = 255;
	// li r5,1372
	ctx.r5.s64 = 1372;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82426df8
	ctx.lr = 0x82389A6C;
	sub_82426DF8(ctx, base);
	// addi r4,r31,500
	ctx.r4.s64 = ctx.r31.s64 + 500;
	// li r9,47
	ctx.r9.s64 = 47;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1372
	ctx.r7.s64 = 1372;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r31,580
	ctx.r5.s64 = ctx.r31.s64 + 580;
	// bl 0x82427158
	ctx.lr = 0x82389A8C;
	sub_82427158(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,576(r31)
	PPC_STORE_U8(ctx.r31.u32 + 576, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82389578
	ctx.lr = 0x82389AA0;
	sub_82389578(ctx, base);
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// stb r30,348(r11)
	PPC_STORE_U8(ctx.r11.u32 + 348, ctx.r30.u8);
	// stb r30,349(r11)
	PPC_STORE_U8(ctx.r11.u32 + 349, ctx.r30.u8);
	// b 0x823897e8
	goto loc_823897E8;
loc_82389AB0:
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// stb r29,348(r11)
	PPC_STORE_U8(ctx.r11.u32 + 348, ctx.r29.u8);
	// stb r29,349(r11)
	PPC_STORE_U8(ctx.r11.u32 + 349, ctx.r29.u8);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stb r30,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r30.u8);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389AEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r29,576(r31)
	PPC_STORE_U8(ctx.r31.u32 + 576, ctx.r29.u8);
	// b 0x82389d54
	goto loc_82389D54;
loc_82389AF8:
	// addi r30,r31,500
	ctx.r30.s64 = ctx.r31.s64 + 500;
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82389B0C;
	sub_82A12C20(ctx, base);
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// ori r11,r11,255
	ctx.r11.u64 = ctx.r11.u64 | 255;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// bl 0x824270f8
	ctx.lr = 0x82389B28;
	sub_824270F8(ctx, base);
loc_82389B28:
	// lwz r3,572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389B44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,792(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 792);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389b68
	if (cr6.eq) goto loc_82389B68;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389B64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
loc_82389B68:
	// li r11,14
	ctx.r11.s64 = 14;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82389578
	ctx.lr = 0x82389B7C;
	sub_82389578(ctx, base);
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r29,349(r11)
	PPC_STORE_U8(ctx.r11.u32 + 349, ctx.r29.u8);
	// stb r29,348(r11)
	PPC_STORE_U8(ctx.r11.u32 + 348, ctx.r29.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389BA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r30,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r30.u8);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x82389bc0
	if (cr0.gt) goto loc_82389BC0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x82389bc8
	goto loc_82389BC8;
loc_82389BC0:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82389BC8:
	// stb r30,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r30.u8);
	// b 0x82389d58
	goto loc_82389D58;
loc_82389BD0:
	// lwz r3,796(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 796);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389BE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r3,796(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 796);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82389C10;
	sub_821B14C8(ctx, base);
	// lwz r3,800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389c38
	if (cr6.eq) goto loc_82389C38;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389C34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
loc_82389C38:
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389c5c
	if (cr6.eq) goto loc_82389C5C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389C58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
loc_82389C5C:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82389d54
	goto loc_82389D54;
loc_82389C64:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82389d1c
	if (cr6.eq) goto loc_82389D1C;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82389cec
	if (cr6.eq) goto loc_82389CEC;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82389d58
	if (!cr6.eq) goto loc_82389D58;
	// lwz r3,796(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 796);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389ca0
	if (cr6.eq) goto loc_82389CA0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389C9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
loc_82389CA0:
	// lwz r3,800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389cc0
	if (cr6.eq) goto loc_82389CC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389CBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
loc_82389CC0:
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389ce4
	if (cr6.eq) goto loc_82389CE4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389CE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
loc_82389CE4:
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// b 0x82389a54
	goto loc_82389A54;
loc_82389CEC:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r10,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r10.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// b 0x82389d48
	goto loc_82389D48;
loc_82389D1C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r10,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r10.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stb r10,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r10.u8);
loc_82389D48:
	// lwz r3,800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// bl 0x821b14c8
	ctx.lr = 0x82389D50;
	sub_821B14C8(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
loc_82389D54:
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
loc_82389D58:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82389D64"))) PPC_WEAK_FUNC(sub_82389D64);
PPC_FUNC_IMPL(__imp__sub_82389D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82389D68"))) PPC_WEAK_FUNC(sub_82389D68);
PPC_FUNC_IMPL(__imp__sub_82389D68) {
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
	// lwz r7,240(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r11,320(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 320);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82389d9c
	if (cr6.eq) goto loc_82389D9C;
	// bl 0x82330c78
	ctx.lr = 0x82389D88;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82389D98;
	sub_82441700(ctx, base);
	// b 0x82389da8
	goto loc_82389DA8;
loc_82389D9C:
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x82389DA4;
	sub_82449C50(ctx, base);
	// stw r3,320(r7)
	PPC_STORE_U32(ctx.r7.u32 + 320, ctx.r3.u32);
loc_82389DA8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82389DB8"))) PPC_WEAK_FUNC(sub_82389DB8);
PPC_FUNC_IMPL(__imp__sub_82389DB8) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x82389dec
	if (cr6.eq) goto loc_82389DEC;
	// bl 0x82330c78
	ctx.lr = 0x82389DD8;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82389DE8;
	sub_82441700(ctx, base);
	// b 0x82389df4
	goto loc_82389DF4;
loc_82389DEC:
	// li r10,15
	ctx.r10.s64 = 15;
	// stw r10,320(r11)
	PPC_STORE_U32(ctx.r11.u32 + 320, ctx.r10.u32);
loc_82389DF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82389E04"))) PPC_WEAK_FUNC(sub_82389E04);
PPC_FUNC_IMPL(__imp__sub_82389E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82389E08"))) PPC_WEAK_FUNC(sub_82389E08);
PPC_FUNC_IMPL(__imp__sub_82389E08) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82389e38
	if (cr6.eq) goto loc_82389E38;
	// bl 0x82330c78
	ctx.lr = 0x82389E28;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82389E38;
	sub_82441700(ctx, base);
loc_82389E38:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82389E48"))) PPC_WEAK_FUNC(sub_82389E48);
PPC_FUNC_IMPL(__imp__sub_82389E48) {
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
	// lwz r4,252(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82389e70
	if (!cr6.eq) goto loc_82389E70;
loc_82389E68:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82389f28
	goto loc_82389F28;
loc_82389E70:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82428078
	ctx.lr = 0x82389E78;
	sub_82428078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82389f24
	if (!cr6.eq) goto loc_82389F24;
	// stb r11,348(r4)
	PPC_STORE_U8(ctx.r4.u32 + 348, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,349(r4)
	PPC_STORE_U8(ctx.r4.u32 + 349, ctx.r11.u8);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// bl 0x82427ad0
	ctx.lr = 0x82389E9C;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// bl 0x82427d68
	ctx.lr = 0x82389EAC;
	sub_82427D68(ctx, base);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,96(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82389edc
	if (cr6.eq) goto loc_82389EDC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,4686
	ctx.r4.s64 = 4686;
	// lfs f2,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x828b75b0
	ctx.lr = 0x82389EDC;
	sub_828B75B0(ctx, base);
loc_82389EDC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427ef0
	ctx.lr = 0x82389EEC;
	sub_82427EF0(ctx, base);
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-24306(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24306, ctx.r11.u8);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82389e68
	if (cr6.eq) goto loc_82389E68;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82389F20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82389e68
	goto loc_82389E68;
loc_82389F24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82389F28:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82389F3C"))) PPC_WEAK_FUNC(sub_82389F3C);
PPC_FUNC_IMPL(__imp__sub_82389F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82389F40"))) PPC_WEAK_FUNC(sub_82389F40);
PPC_FUNC_IMPL(__imp__sub_82389F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x82389f7c
	goto loc_82389F7C;
loc_82389F5C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
loc_82389F7C:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82389f5c
	if (!cr6.eq) goto loc_82389F5C;
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82389fa4
	if (cr6.eq) goto loc_82389FA4;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_82389F98:
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82389f98
	if (!cr6.eq) goto loc_82389F98;
loc_82389FA4:
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82389FAC"))) PPC_WEAK_FUNC(sub_82389FAC);
PPC_FUNC_IMPL(__imp__sub_82389FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82389FB0"))) PPC_WEAK_FUNC(sub_82389FB0);
PPC_FUNC_IMPL(__imp__sub_82389FB0) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,32432
	ctx.r11.s64 = ctx.r11.s64 + 32432;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82389FDC;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82389fec
	if (cr0.eq) goto loc_82389FEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82389FEC;
	sub_82A10550(ctx, base);
loc_82389FEC:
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

__attribute__((alias("__imp__sub_8238A008"))) PPC_WEAK_FUNC(sub_8238A008);
PPC_FUNC_IMPL(__imp__sub_8238A008) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,32272
	ctx.r11.s64 = ctx.r11.s64 + 32272;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8238A034;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238a044
	if (cr0.eq) goto loc_8238A044;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238A044;
	sub_82A10550(ctx, base);
loc_8238A044:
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

__attribute__((alias("__imp__sub_8238A060"))) PPC_WEAK_FUNC(sub_8238A060);
PPC_FUNC_IMPL(__imp__sub_8238A060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8238A068;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,408
	ctx.r3.s64 = 408;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// bl 0x821b0158
	ctx.lr = 0x8238A084;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8238a10c
	if (cr0.eq) goto loc_8238A10C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x8238A094;
	sub_82421468(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r29.u32);
	// addi r11,r11,32272
	ctx.r11.s64 = ctx.r11.s64 + 32272;
	// stb r26,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r26.u8);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// addi r3,r31,345
	ctx.r3.s64 = ctx.r31.s64 + 345;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// bl 0x82a12c20
	ctx.lr = 0x8238A0D0;
	sub_82A12C20(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r27,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r27.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// addi r11,r11,32204
	ctx.r11.s64 = ctx.r11.s64 + 32204;
	// ori r4,r4,244
	ctx.r4.u64 = ctx.r4.u64 | 244;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stb r30,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r30.u8);
	// bl 0x82416b58
	ctx.lr = 0x8238A104;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x8238a110
	goto loc_8238A110;
loc_8238A10C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238A110:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238A118"))) PPC_WEAK_FUNC(sub_8238A118);
PPC_FUNC_IMPL(__imp__sub_8238A118) {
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
	ctx.lr = 0x8238A120;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,32220
	ctx.r4.s64 = ctx.r10.s64 + 32220;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8238A13C;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8238A144;
	sub_82443C70(ctx, base);
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x821b0158
	ctx.lr = 0x8238A14C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238a170
	if (cr0.eq) goto loc_8238A170;
	// bl 0x8241ddc0
	ctx.lr = 0x8238A158;
	sub_8241DDC0(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r31,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,32432
	ctx.r10.s64 = ctx.r10.s64 + 32432;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x8238a174
	goto loc_8238A174;
loc_8238A170:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8238A174:
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x8238A18C;
	sub_82448E40(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r3,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r3.u32);
	// lwz r10,432(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r10.u32);
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238a1b8
	if (cr0.eq) goto loc_8238A1B8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8238a1c0
	if (!cr6.eq) goto loc_8238A1C0;
loc_8238A1B8:
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x8238a1c4
	goto loc_8238A1C4;
loc_8238A1C0:
	// li r4,7
	ctx.r4.s64 = 7;
loc_8238A1C4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238A1D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x8238a200
	if (!cr6.gt) goto loc_8238A200;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8238a204
	goto loc_8238A204;
loc_8238A200:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238A204:
	// lwz r11,456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,452(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// bl 0x8244c928
	ctx.lr = 0x8238A224;
	sub_8244C928(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8238a248
	if (!cr0.gt) goto loc_8238A248;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8238a24c
	goto loc_8238A24C;
loc_8238A248:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238A24C:
	// addi r29,r3,452
	ctx.r29.s64 = ctx.r3.s64 + 452;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// bl 0x8244c928
	ctx.lr = 0x8238A270;
	sub_8244C928(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// ble cr6,0x8238a290
	if (!cr6.gt) goto loc_8238A290;
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8238A290:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8238a300
	if (!cr6.eq) goto loc_8238A300;
	// lwz r10,320(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238a2cc
	goto loc_8238A2CC;
loc_8238A2AC:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8238a2c8
	if (!cr6.eq) goto loc_8238A2C8;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x8238a330
	if (cr6.eq) goto loc_8238A330;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8238A2C8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238A2CC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238a2ac
	if (!cr6.eq) goto loc_8238A2AC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8238A2D8:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238A2F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
loc_8238A300:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// ble cr6,0x8238a320
	if (!cr6.gt) goto loc_8238A320;
	// lwz r29,12(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8238A320:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238a358
	goto loc_8238A358;
loc_8238A330:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8238a2d8
	goto loc_8238A2D8;
loc_8238A338:
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8238a354
	if (!cr6.eq) goto loc_8238A354;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8238a364
	if (cr6.eq) goto loc_8238A364;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8238A354:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238A358:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238a338
	if (!cr6.eq) goto loc_8238A338;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8238A364:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r10,-20460
	ctx.r4.s64 = ctx.r10.s64 + -20460;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238A384;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,345(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8238a3bc
	if (cr0.lt) goto loc_8238A3BC;
	// lwz r10,416(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8238a3bc
	if (!cr6.gt) goto loc_8238A3BC;
	// sth r4,420(r30)
	PPC_STORE_U16(ctx.r30.u32 + 420, ctx.r4.u16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238A3BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8238A3BC:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x8238A3D0;
	sub_8241CEC8(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241a9c0
	ctx.lr = 0x8238A3E0;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82421890
	ctx.lr = 0x8238A3EC;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241ca98
	ctx.lr = 0x8238A3F8;
	sub_8241CA98(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r4,384(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241b2b0
	ctx.lr = 0x8238A404;
	sub_8241B2B0(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x8238a440
	if (!cr6.eq) goto loc_8238A440;
	// li r4,6
	ctx.r4.s64 = 6;
	// bctrl 
	ctx.lr = 0x8238A42C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241c458
	ctx.lr = 0x8238A43C;
	sub_8241C458(ctx, base);
	// b 0x8238a448
	goto loc_8238A448;
loc_8238A440:
	// li r4,5
	ctx.r4.s64 = 5;
	// bctrl 
	ctx.lr = 0x8238A448;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8238A448:
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r8,336(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// lis r7,108
	ctx.r7.s64 = 7077888;
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// ori r7,r7,48
	ctx.r7.u64 = ctx.r7.u64 | 48;
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// addi r5,r6,32236
	ctx.r5.s64 = ctx.r6.s64 + 32236;
	// stw r9,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r9.u32);
	// stw r10,188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 188, ctx.r10.u32);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// oris r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 65536;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// oris r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 65536;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r7,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r7.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241d9e0
	ctx.lr = 0x8238A4AC;
	sub_8241D9E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238a7b0
	ctx.lr = 0x8238A4B4;
	sub_8238A7B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238a860
	ctx.lr = 0x8238A4BC;
	sub_8238A860(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238a990
	ctx.lr = 0x8238A4C4;
	sub_8238A990(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238a708
	ctx.lr = 0x8238A4D0;
	sub_8238A708(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238A4DC"))) PPC_WEAK_FUNC(sub_8238A4DC);
PPC_FUNC_IMPL(__imp__sub_8238A4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238A4E0"))) PPC_WEAK_FUNC(sub_8238A4E0);
PPC_FUNC_IMPL(__imp__sub_8238A4E0) {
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
	// lwz r7,320(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// beq cr6,0x8238a600
	if (cr6.eq) goto loc_8238A600;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// beq cr6,0x8238a5e4
	if (cr6.eq) goto loc_8238A5E4;
	// ble cr6,0x8238a634
	if (!cr6.gt) goto loc_8238A634;
	// cmpwi cr6,r7,4
	cr6.compare<int32_t>(ctx.r7.s32, 4, xer);
	// ble cr6,0x8238a524
	if (!cr6.gt) goto loc_8238A524;
	// cmpwi cr6,r7,5
	cr6.compare<int32_t>(ctx.r7.s32, 5, xer);
	// bne cr6,0x8238a634
	if (!cr6.eq) goto loc_8238A634;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8238a638
	goto loc_8238A638;
loc_8238A524:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8238a548
	if (!cr0.gt) goto loc_8238A548;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8238a54c
	goto loc_8238A54C;
loc_8238A548:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8238A54C:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// bgt cr6,0x8238a56c
	if (cr6.gt) goto loc_8238A56C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8238a574
	goto loc_8238A574;
loc_8238A56C:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8238A574:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238a5a4
	goto loc_8238A5A4;
loc_8238A584:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x8238a5a0
	if (!cr6.eq) goto loc_8238A5A0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8238a5dc
	if (cr6.eq) goto loc_8238A5DC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8238A5A0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238A5A4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238a584
	if (!cr6.eq) goto loc_8238A584;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8238A5B0:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// addi r10,r7,-3
	ctx.r10.s64 = ctx.r7.s64 + -3;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r11,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 ^ 1;
	// stb r9,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r9.u8);
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8238a638
	goto loc_8238A638;
loc_8238A5DC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8238a5b0
	goto loc_8238A5B0;
loc_8238A5E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238aad8
	ctx.lr = 0x8238A5EC;
	sub_8238AAD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238a62c
	if (cr0.eq) goto loc_8238A62C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r11.u8);
	// b 0x8238a634
	goto loc_8238A634;
loc_8238A600:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x8238a620
	if (!cr6.eq) goto loc_8238A620;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8238A618;
	sub_82449C50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8238a624
	goto loc_8238A624;
loc_8238A620:
	// li r4,-1
	ctx.r4.s64 = -1;
loc_8238A624:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238a708
	ctx.lr = 0x8238A62C;
	sub_8238A708(ctx, base);
loc_8238A62C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
loc_8238A634:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238A638:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238A64C"))) PPC_WEAK_FUNC(sub_8238A64C);
PPC_FUNC_IMPL(__imp__sub_8238A64C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238A650"))) PPC_WEAK_FUNC(sub_8238A650);
PPC_FUNC_IMPL(__imp__sub_8238A650) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x8238a6b4
	if (!cr6.eq) goto loc_8238A6B4;
	// lwz r11,336(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8238A67C;
	sub_82449C50(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8238a6a8
	if (cr6.lt) goto loc_8238A6A8;
	// beq cr6,0x8238a69c
	if (cr6.eq) goto loc_8238A69C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x8238a6bc
	if (!cr6.lt) goto loc_8238A6BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238a990
	ctx.lr = 0x8238A698;
	sub_8238A990(ctx, base);
	// b 0x8238a6bc
	goto loc_8238A6BC;
loc_8238A69C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238a860
	ctx.lr = 0x8238A6A4;
	sub_8238A860(ctx, base);
	// b 0x8238a6bc
	goto loc_8238A6BC;
loc_8238A6A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238a7b0
	ctx.lr = 0x8238A6B0;
	sub_8238A7B0(ctx, base);
	// b 0x8238a6bc
	goto loc_8238A6BC;
loc_8238A6B4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8238a6e8
	if (!cr6.eq) goto loc_8238A6E8;
loc_8238A6BC:
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238a6e0
	if (cr6.eq) goto loc_8238A6E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238A6DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
loc_8238A6E0:
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// stb r30,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r30.u8);
loc_8238A6E8:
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

__attribute__((alias("__imp__sub_8238A704"))) PPC_WEAK_FUNC(sub_8238A704);
PPC_FUNC_IMPL(__imp__sub_8238A704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238A708"))) PPC_WEAK_FUNC(sub_8238A708);
PPC_FUNC_IMPL(__imp__sub_8238A708) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238a73c
	goto loc_8238A73C;
loc_8238A71C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8238a738
	if (!cr6.eq) goto loc_8238A738;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x8238a76c
	if (cr6.eq) goto loc_8238A76C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8238A738:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238A73C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238a71c
	if (!cr6.eq) goto loc_8238A71C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8238A748:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// bge cr6,0x8238a774
	if (!cr6.lt) goto loc_8238A774;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8238A76C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8238a748
	goto loc_8238A748;
loc_8238A774:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// blt cr6,0x8238a790
	if (cr6.lt) goto loc_8238A790;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8238A790:
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r8,r4,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,32252
	ctx.r9.s64 = ctx.r9.s64 + 32252;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwzx r4,r8,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8238A7AC"))) PPC_WEAK_FUNC(sub_8238A7AC);
PPC_FUNC_IMPL(__imp__sub_8238A7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238A7B0"))) PPC_WEAK_FUNC(sub_8238A7B0);
PPC_FUNC_IMPL(__imp__sub_8238A7B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8238a7d4
	if (!cr0.gt) goto loc_8238A7D4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8238a7d8
	goto loc_8238A7D8;
loc_8238A7D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8238A7D8:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8238a7f4
	if (cr0.gt) goto loc_8238A7F4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8238a7fc
	goto loc_8238A7FC;
loc_8238A7F4:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238A7FC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238a82c
	goto loc_8238A82C;
loc_8238A80C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8238a828
	if (!cr6.eq) goto loc_8238A828;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x8238a854
	if (cr6.eq) goto loc_8238A854;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8238A828:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238A82C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238a80c
	if (!cr6.eq) goto loc_8238A80C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8238A838:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r11,r11,176
	ctx.r11.s64 = ctx.r11.s64 + 176;
	// addi r4,r3,346
	ctx.r4.s64 = ctx.r3.s64 + 346;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8238A854:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8238a838
	goto loc_8238A838;
}

__attribute__((alias("__imp__sub_8238A85C"))) PPC_WEAK_FUNC(sub_8238A85C);
PPC_FUNC_IMPL(__imp__sub_8238A85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238A860"))) PPC_WEAK_FUNC(sub_8238A860);
PPC_FUNC_IMPL(__imp__sub_8238A860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8238A868;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8238a898
	if (!cr0.gt) goto loc_8238A898;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8238a89c
	goto loc_8238A89C;
loc_8238A898:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8238A89C:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x8238a8bc
	if (cr6.gt) goto loc_8238A8BC;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x8238a8c4
	goto loc_8238A8C4;
loc_8238A8BC:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8238A8C4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238a8f4
	goto loc_8238A8F4;
loc_8238A8D4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8238a8f0
	if (!cr6.eq) goto loc_8238A8F0;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x8238a960
	if (cr6.eq) goto loc_8238A960;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8238A8F0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238A8F4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238a8d4
	if (!cr6.eq) goto loc_8238A8D4;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8238A900:
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238A914;
	sub_82A0FBE0(ctx, base);
	// addi r11,r29,363
	ctx.r11.s64 = ctx.r29.s64 + 363;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_8238A91C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8238a91c
	if (!cr6.eq) goto loc_8238A91C;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_8238A93C:
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8238a968
	if (!cr6.gt) goto loc_8238A968;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// li r8,42
	ctx.r8.s64 = 42;
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// blt cr6,0x8238a93c
	if (cr6.lt) goto loc_8238A93C;
	// b 0x8238a970
	goto loc_8238A970;
loc_8238A960:
	// mr r31,r9
	ctx.r31.u64 = ctx.r9.u64;
	// b 0x8238a900
	goto loc_8238A900;
loc_8238A968:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stbx r30,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r30.u8);
loc_8238A970:
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238A988;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238A990"))) PPC_WEAK_FUNC(sub_8238A990);
PPC_FUNC_IMPL(__imp__sub_8238A990) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8238A998;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8238a9c8
	if (!cr0.gt) goto loc_8238A9C8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8238a9cc
	goto loc_8238A9CC;
loc_8238A9C8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8238A9CC:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bgt cr6,0x8238a9ec
	if (cr6.gt) goto loc_8238A9EC;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x8238a9f4
	goto loc_8238A9F4;
loc_8238A9EC:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8238A9F4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238aa24
	goto loc_8238AA24;
loc_8238AA04:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8238aa20
	if (!cr6.eq) goto loc_8238AA20;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x8238aa48
	if (cr6.eq) goto loc_8238AA48;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8238AA20:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238AA24:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238aa04
	if (!cr6.eq) goto loc_8238AA04;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8238AA30:
	// lwz r11,340(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 340);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8238aa50
	if (!cr6.eq) goto loc_8238AA50;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r4,r10,-10908
	ctx.r4.s64 = ctx.r10.s64 + -10908;
	// b 0x8238aabc
	goto loc_8238AABC;
loc_8238AA48:
	// mr r31,r9
	ctx.r31.u64 = ctx.r9.u64;
	// b 0x8238aa30
	goto loc_8238AA30;
loc_8238AA50:
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238AA64;
	sub_82A0FBE0(ctx, base);
	// addi r11,r29,388
	ctx.r11.s64 = ctx.r29.s64 + 388;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_8238AA6C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8238aa6c
	if (!cr6.eq) goto loc_8238AA6C;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_8238AA8C:
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8238aab0
	if (!cr6.gt) goto loc_8238AAB0;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// li r8,42
	ctx.r8.s64 = 42;
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// blt cr6,0x8238aa8c
	if (cr6.lt) goto loc_8238AA8C;
	// b 0x8238aab8
	goto loc_8238AAB8;
loc_8238AAB0:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stbx r30,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r30.u8);
loc_8238AAB8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_8238AABC:
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238AAD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238AAD8"))) PPC_WEAK_FUNC(sub_8238AAD8);
PPC_FUNC_IMPL(__imp__sub_8238AAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8238AAE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,336(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8238AAF4;
	sub_82449C50(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8238ab38
	if (cr6.lt) goto loc_8238AB38;
	// beq cr6,0x8238ab24
	if (cr6.eq) goto loc_8238AB24;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x8238ab10
	if (cr6.lt) goto loc_8238AB10;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238abc4
	goto loc_8238ABC4;
loc_8238AB10:
	// lis r29,81
	ctx.r29.s64 = 5308416;
	// li r30,2
	ctx.r30.s64 = 2;
	// ori r29,r29,371
	ctx.r29.u64 = ctx.r29.u64 | 371;
	// addi r28,r31,388
	ctx.r28.s64 = ctx.r31.s64 + 388;
	// b 0x8238ab48
	goto loc_8238AB48;
loc_8238AB24:
	// lis r29,81
	ctx.r29.s64 = 5308416;
	// li r30,2
	ctx.r30.s64 = 2;
	// ori r29,r29,335
	ctx.r29.u64 = ctx.r29.u64 | 335;
	// addi r28,r31,363
	ctx.r28.s64 = ctx.r31.s64 + 363;
	// b 0x8238ab48
	goto loc_8238AB48;
loc_8238AB38:
	// lis r29,81
	ctx.r29.s64 = 5308416;
	// li r30,1
	ctx.r30.s64 = 1;
	// ori r29,r29,334
	ctx.r29.u64 = ctx.r29.u64 | 334;
	// addi r28,r31,346
	ctx.r28.s64 = ctx.r31.s64 + 346;
loc_8238AB48:
	// bl 0x82466fe8
	ctx.lr = 0x8238AB4C;
	sub_82466FE8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r4.u32);
	// beq 0x8238ab60
	if (cr0.eq) goto loc_8238AB60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8238AB60;
	sub_821B1B88(ctx, base);
loc_8238AB60:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r30,340(r11)
	PPC_STORE_U32(ctx.r11.u32 + 340, ctx.r30.u32);
	// lwz r3,30720(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30720);
	// lwz r30,332(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8245cb38
	ctx.lr = 0x8238AB7C;
	sub_8245CB38(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8238ab8c
	if (cr0.eq) goto loc_8238AB8C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824670e0
	ctx.lr = 0x8238AB8C;
	sub_824670E0(ctx, base);
loc_8238AB8C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x824671b0
	ctx.lr = 0x8238AB98;
	sub_824671B0(ctx, base);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r28,332(r10)
	PPC_STORE_U32(ctx.r10.u32 + 332, ctx.r28.u32);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// stw r10,336(r11)
	PPC_STORE_U32(ctx.r11.u32 + 336, ctx.r10.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82467248
	ctx.lr = 0x8238ABC0;
	sub_82467248(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8238ABC4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238ABCC"))) PPC_WEAK_FUNC(sub_8238ABCC);
PPC_FUNC_IMPL(__imp__sub_8238ABCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238ABD0"))) PPC_WEAK_FUNC(sub_8238ABD0);
PPC_FUNC_IMPL(__imp__sub_8238ABD0) {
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
	// lwz r10,240(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r11,320(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8238ac04
	if (cr6.eq) goto loc_8238AC04;
	// bl 0x82330c78
	ctx.lr = 0x8238ABF0;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8238AC00;
	sub_82441700(ctx, base);
	// b 0x8238ac20
	goto loc_8238AC20;
loc_8238AC04:
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,320(r10)
	PPC_STORE_U32(ctx.r10.u32 + 320, ctx.r11.u32);
loc_8238AC20:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238AC30"))) PPC_WEAK_FUNC(sub_8238AC30);
PPC_FUNC_IMPL(__imp__sub_8238AC30) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8238ac64
	if (cr6.eq) goto loc_8238AC64;
	// bl 0x82330c78
	ctx.lr = 0x8238AC50;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8238AC60;
	sub_82441700(ctx, base);
	// b 0x8238ac6c
	goto loc_8238AC6C;
loc_8238AC64:
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r10,320(r11)
	PPC_STORE_U32(ctx.r11.u32 + 320, ctx.r10.u32);
loc_8238AC6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238AC7C"))) PPC_WEAK_FUNC(sub_8238AC7C);
PPC_FUNC_IMPL(__imp__sub_8238AC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238AC80"))) PPC_WEAK_FUNC(sub_8238AC80);
PPC_FUNC_IMPL(__imp__sub_8238AC80) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8238acb0
	if (cr6.eq) goto loc_8238ACB0;
	// bl 0x82330c78
	ctx.lr = 0x8238ACA0;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8238ACB0;
	sub_82441700(ctx, base);
loc_8238ACB0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238ACC0"))) PPC_WEAK_FUNC(sub_8238ACC0);
PPC_FUNC_IMPL(__imp__sub_8238ACC0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,320(r11)
	PPC_STORE_U32(ctx.r11.u32 + 320, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238ACD0"))) PPC_WEAK_FUNC(sub_8238ACD0);
PPC_FUNC_IMPL(__imp__sub_8238ACD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8238ACD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238acf4
	if (!cr6.eq) goto loc_8238ACF4;
loc_8238ACEC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238ae20
	goto loc_8238AE20;
loc_8238ACF4:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238acec
	if (cr6.eq) goto loc_8238ACEC;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238acec
	if (cr0.eq) goto loc_8238ACEC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238acec
	if (cr6.eq) goto loc_8238ACEC;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x8238ad2c
	if (!cr6.eq) goto loc_8238AD2C;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,32556
	ctx.r3.s64 = ctx.r11.s64 + 32556;
	// b 0x8238ad30
	goto loc_8238AD30;
loc_8238AD2C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8238AD30:
	// bl 0x823965f0
	ctx.lr = 0x8238AD34;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r28,r3,96
	ctx.r28.s64 = ctx.r3.s64 + 96;
	// bne 0x8238ad44
	if (!cr0.eq) goto loc_8238AD44;
	// li r28,0
	ctx.r28.s64 = 0;
loc_8238AD44:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8238acec
	if (cr6.eq) goto loc_8238ACEC;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x8238ca00
	ctx.lr = 0x8238AD54;
	sub_8238CA00(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x8238acec
	if (cr6.eq) goto loc_8238ACEC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823965f0
	ctx.lr = 0x8238AD68;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238acec
	if (cr0.eq) goto loc_8238ACEC;
	// addi r11,r31,14273
	ctx.r11.s64 = ctx.r31.s64 + 14273;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8238ad94
	if (!cr6.gt) goto loc_8238AD94;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x8238ae28
	if (!cr6.gt) goto loc_8238AE28;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x8238acec
	if (cr6.eq) goto loc_8238ACEC;
loc_8238AD94:
	// mulli r11,r31,160
	ctx.r11.s64 = ctx.r31.s64 * 160;
	// add r31,r11,r28
	ctx.r31.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r5,160
	ctx.r5.s64 = 160;
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r29,r29,-9084
	ctx.r29.s64 = ctx.r29.s64 + -9084;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238ADB4;
	sub_82A0FBE0(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// ori r6,r10,56608
	ctx.r6.u64 = ctx.r10.u64 | 56608;
	// lwz r8,12(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// ori r7,r11,56604
	ctx.r7.u64 = ctx.r11.u64 | 56604;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addi r10,r10,-9066
	ctx.r10.s64 = ctx.r10.s64 + -9066;
	// stwx r8,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r8.u32);
	// sthx r9,r31,r7
	PPC_STORE_U16(ctx.r31.u32 + ctx.r7.u32, ctx.r9.u16);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_8238ADE4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x8238ade4
	if (!cr0.eq) goto loc_8238ADE4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r10,r11,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_8238AE00:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x8238ae00
	if (!cr0.eq) goto loc_8238AE00;
	// li r11,1
	ctx.r11.s64 = 1;
	// stwx r11,r27,r28
	PPC_STORE_U32(ctx.r27.u32 + ctx.r28.u32, ctx.r11.u32);
loc_8238AE1C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8238AE20:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8238AE28:
	// mulli r11,r31,160
	ctx.r11.s64 = ctx.r31.s64 * 160;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r9,r11,r28
	ctx.r9.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addis r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 65536;
	// addi r11,r11,-9066
	ctx.r11.s64 = ctx.r11.s64 + -9066;
loc_8238AE3C:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// beq 0x8238ae60
	if (cr0.eq) goto loc_8238AE60;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8238ae3c
	if (cr6.eq) goto loc_8238AE3C;
loc_8238AE60:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8238acec
	if (!cr0.eq) goto loc_8238ACEC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// ori r11,r11,56604
	ctx.r11.u64 = ctx.r11.u64 | 56604;
	// lhzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8238ae1c
	if (cr6.eq) goto loc_8238AE1C;
	// b 0x8238acec
	goto loc_8238ACEC;
}

__attribute__((alias("__imp__sub_8238AE84"))) PPC_WEAK_FUNC(sub_8238AE84);
PPC_FUNC_IMPL(__imp__sub_8238AE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238AE88"))) PPC_WEAK_FUNC(sub_8238AE88);
PPC_FUNC_IMPL(__imp__sub_8238AE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8238AE90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8238aeb0
	if (!cr6.eq) goto loc_8238AEB0;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,32556
	ctx.r3.s64 = ctx.r11.s64 + 32556;
	// b 0x8238aeb4
	goto loc_8238AEB4;
loc_8238AEB0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8238AEB4:
	// bl 0x823965f0
	ctx.lr = 0x8238AEB8;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r31,r3,96
	ctx.r31.s64 = ctx.r3.s64 + 96;
	// bne 0x8238aec8
	if (!cr0.eq) goto loc_8238AEC8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8238AEC8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8238aed8
	if (!cr6.eq) goto loc_8238AED8;
loc_8238AED0:
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x8238af08
	goto loc_8238AF08;
loc_8238AED8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8238ca00
	ctx.lr = 0x8238AEE0;
	sub_8238CA00(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x8238aed0
	if (cr6.eq) goto loc_8238AED0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823965f0
	ctx.lr = 0x8238AEF4;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238aed0
	if (cr0.eq) goto loc_8238AED0;
	// addi r11,r30,14273
	ctx.r11.s64 = ctx.r30.s64 + 14273;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
loc_8238AF08:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238AF10"))) PPC_WEAK_FUNC(sub_8238AF10);
PPC_FUNC_IMPL(__imp__sub_8238AF10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8238AF18;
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
	// bne cr6,0x8238af38
	if (!cr6.eq) goto loc_8238AF38;
loc_8238AF30:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x8238b06c
	goto loc_8238B06C;
loc_8238AF38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823965f0
	ctx.lr = 0x8238AF40;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238af30
	if (cr0.eq) goto loc_8238AF30;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8238af30
	if (cr6.eq) goto loc_8238AF30;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8238af64
	if (!cr6.eq) goto loc_8238AF64;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,32556
	ctx.r3.s64 = ctx.r11.s64 + 32556;
	// b 0x8238af68
	goto loc_8238AF68;
loc_8238AF64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8238AF68:
	// bl 0x823965f0
	ctx.lr = 0x8238AF6C;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r6,r3,96
	ctx.r6.s64 = ctx.r3.s64 + 96;
	// bne 0x8238af7c
	if (!cr0.eq) goto loc_8238AF7C;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8238AF7C:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8238af30
	if (cr6.eq) goto loc_8238AF30;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8238ca00
	ctx.lr = 0x8238AF8C;
	sub_8238CA00(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x8238af30
	if (cr6.eq) goto loc_8238AF30;
	// addi r11,r3,14107
	ctx.r11.s64 = ctx.r3.s64 + 14107;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r6
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8238af30
	if (cr6.eq) goto loc_8238AF30;
	// lwz r11,1260(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1260);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// ori r3,r3,36888
	ctx.r3.u64 = ctx.r3.u64 | 36888;
	// stw r11,1260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1260, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x8238AFC0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8238af30
	if (cr0.eq) goto loc_8238AF30;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,36888
	ctx.r5.u64 = ctx.r5.u64 | 36888;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238AFDC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,1260(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1260);
	// addi r4,r11,32568
	ctx.r4.s64 = ctx.r11.s64 + 32568;
	// bl 0x82a10960
	ctx.lr = 0x8238AFF0;
	sub_82A10960(ctx, base);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8238AFF8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8238aff8
	if (!cr6.eq) goto loc_8238AFF8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_8238B00C:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x8238b00c
	if (!cr6.eq) goto loc_8238B00C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,36863
	ctx.r11.u64 = ctx.r11.u64 | 36863;
	// li r4,37
	ctx.r4.s64 = 37;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// bl 0x82a19620
	ctx.lr = 0x8238B040;
	sub_82A19620(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8238c2c0
	ctx.lr = 0x8238B04C;
	sub_8238C2C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8238b05c
	if (cr0.eq) goto loc_8238B05C;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x8238b060
	goto loc_8238B060;
loc_8238B05C:
	// lwz r30,1260(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1260);
loc_8238B060:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238B068;
	sub_82A10550(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8238B06C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238B074"))) PPC_WEAK_FUNC(sub_8238B074);
PPC_FUNC_IMPL(__imp__sub_8238B074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238B078"))) PPC_WEAK_FUNC(sub_8238B078);
PPC_FUNC_IMPL(__imp__sub_8238B078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8238B080;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8238b09c
	if (!cr6.eq) goto loc_8238B09C;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,32556
	ctx.r3.s64 = ctx.r11.s64 + 32556;
	// b 0x8238b0a0
	goto loc_8238B0A0;
loc_8238B09C:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
loc_8238B0A0:
	// bl 0x823965f0
	ctx.lr = 0x8238B0A4;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r31,r3,96
	ctx.r31.s64 = ctx.r3.s64 + 96;
	// bne 0x8238b0b4
	if (!cr0.eq) goto loc_8238B0B4;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8238B0B4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8238b0c4
	if (!cr6.eq) goto loc_8238B0C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238b1e4
	goto loc_8238B1E4;
loc_8238B0C4:
	// lbz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238b0e4
	if (cr0.eq) goto loc_8238B0E4;
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,56428
	ctx.r5.u64 = ctx.r5.u64 | 56428;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238B0E4;
	sub_82A0FBE0(ctx, base);
loc_8238B0E4:
	// lbz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238b100
	if (cr0.eq) goto loc_8238B100;
	// li r5,140
	ctx.r5.s64 = 140;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8238B100;
	sub_82A12C20(ctx, base);
loc_8238B100:
	// lbz r11,140(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 140);
	// addi r4,r27,140
	ctx.r4.s64 = ctx.r27.s64 + 140;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238b11c
	if (cr0.eq) goto loc_8238B11C;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// li r5,140
	ctx.r5.s64 = 140;
	// bl 0x82a12c20
	ctx.lr = 0x8238B11C;
	sub_82A12C20(ctx, base);
loc_8238B11C:
	// lbz r11,280(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 280);
	// addi r4,r27,280
	ctx.r4.s64 = ctx.r27.s64 + 280;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238b138
	if (cr0.eq) goto loc_8238B138;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// li r5,140
	ctx.r5.s64 = 140;
	// bl 0x82a12c20
	ctx.lr = 0x8238B138;
	sub_82A12C20(ctx, base);
loc_8238B138:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r29,r11,56420
	ctx.r29.u64 = ctx.r11.u64 | 56420;
	// add r26,r27,r29
	ctx.r26.u64 = ctx.r27.u64 + ctx.r29.u64;
	// lwzx r11,r27,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r29.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8238b168
	if (cr6.eq) goto loc_8238B168;
	// li r5,28000
	ctx.r5.s64 = 28000;
	// addi r4,r27,420
	ctx.r4.s64 = ctx.r27.s64 + 420;
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// bl 0x82a12c20
	ctx.lr = 0x8238B160;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// stwx r11,r31,r29
	PPC_STORE_U32(ctx.r31.u32 + ctx.r29.u32, ctx.r11.u32);
loc_8238B168:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r30,r11,56424
	ctx.r30.u64 = ctx.r11.u64 | 56424;
	// add r28,r27,r30
	ctx.r28.u64 = ctx.r27.u64 + ctx.r30.u64;
	// lwzx r11,r27,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8238b198
	if (cr6.eq) goto loc_8238B198;
	// li r5,28000
	ctx.r5.s64 = 28000;
	// addi r4,r27,28420
	ctx.r4.s64 = ctx.r27.s64 + 28420;
	// addi r3,r31,28420
	ctx.r3.s64 = ctx.r31.s64 + 28420;
	// bl 0x82a12c20
	ctx.lr = 0x8238B190;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stwx r11,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u32);
loc_8238B198:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8238b1bc
	if (cr6.eq) goto loc_8238B1BC;
	// lis r11,-32199
	ctx.r11.s64 = -2110193664;
	// lwzx r4,r31,r29
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r29.u32);
	// li r5,140
	ctx.r5.s64 = 140;
	// addi r6,r11,-19480
	ctx.r6.s64 = ctx.r11.s64 + -19480;
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// bl 0x82a11bf8
	ctx.lr = 0x8238B1BC;
	sub_82A11BF8(ctx, base);
loc_8238B1BC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8238b1e0
	if (cr6.eq) goto loc_8238B1E0;
	// lis r11,-32199
	ctx.r11.s64 = -2110193664;
	// lwzx r4,r31,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// li r5,140
	ctx.r5.s64 = 140;
	// addi r6,r11,-19480
	ctx.r6.s64 = ctx.r11.s64 + -19480;
	// addi r3,r31,28420
	ctx.r3.s64 = ctx.r31.s64 + 28420;
	// bl 0x82a11bf8
	ctx.lr = 0x8238B1E0;
	sub_82A11BF8(ctx, base);
loc_8238B1E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8238B1E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238B1EC"))) PPC_WEAK_FUNC(sub_8238B1EC);
PPC_FUNC_IMPL(__imp__sub_8238B1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238B1F0"))) PPC_WEAK_FUNC(sub_8238B1F0);
PPC_FUNC_IMPL(__imp__sub_8238B1F0) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8238b218
	if (!cr6.eq) goto loc_8238B218;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,32556
	ctx.r3.s64 = ctx.r11.s64 + 32556;
	// b 0x8238b21c
	goto loc_8238B21C;
loc_8238B218:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
loc_8238B21C:
	// bl 0x823965f0
	ctx.lr = 0x8238B220;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r6,r3,96
	ctx.r6.s64 = ctx.r3.s64 + 96;
	// bne 0x8238b230
	if (!cr0.eq) goto loc_8238B230;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8238B230:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x8238b240
	if (!cr6.eq) goto loc_8238B240;
loc_8238B238:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238b2a4
	goto loc_8238B2A4;
loc_8238B240:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238ca00
	ctx.lr = 0x8238B248;
	sub_8238CA00(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x8238b238
	if (cr6.eq) goto loc_8238B238;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bge cr6,0x8238b260
	if (!cr6.lt) goto loc_8238B260;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8238B260:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238b238
	if (cr0.eq) goto loc_8238B238;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8238b298
	if (cr6.lt) goto loc_8238B298;
	// beq cr6,0x8238b288
	if (cr6.eq) goto loc_8238B288;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x8238b238
	if (!cr6.lt) goto loc_8238B238;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,56424
	ctx.r11.u64 = ctx.r11.u64 | 56424;
	// b 0x8238b290
	goto loc_8238B290;
loc_8238B288:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,56420
	ctx.r11.u64 = ctx.r11.u64 | 56420;
loc_8238B290:
	// lwzx r3,r6,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// b 0x8238b2a4
	goto loc_8238B2A4;
loc_8238B298:
	// lbz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8238B2A4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238B2B8"))) PPC_WEAK_FUNC(sub_8238B2B8);
PPC_FUNC_IMPL(__imp__sub_8238B2B8) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x8238b2e8
	if (!cr6.eq) goto loc_8238B2E8;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,32556
	ctx.r3.s64 = ctx.r11.s64 + 32556;
	// b 0x8238b2ec
	goto loc_8238B2EC;
loc_8238B2E8:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
loc_8238B2EC:
	// bl 0x823965f0
	ctx.lr = 0x8238B2F0;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r6,r3,96
	ctx.r6.s64 = ctx.r3.s64 + 96;
	// bne 0x8238b300
	if (!cr0.eq) goto loc_8238B300;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8238B300:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x8238b310
	if (!cr6.eq) goto loc_8238B310;
loc_8238B308:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238b330
	goto loc_8238B330;
loc_8238B310:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238ca00
	ctx.lr = 0x8238B318;
	sub_8238CA00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x8238b308
	if (cr6.eq) goto loc_8238B308;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8238cac8
	ctx.lr = 0x8238B330;
	sub_8238CAC8(ctx, base);
loc_8238B330:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238B348"))) PPC_WEAK_FUNC(sub_8238B348);
PPC_FUNC_IMPL(__imp__sub_8238B348) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x8238b378
	if (!cr6.eq) goto loc_8238B378;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,32556
	ctx.r3.s64 = ctx.r11.s64 + 32556;
	// b 0x8238b37c
	goto loc_8238B37C;
loc_8238B378:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
loc_8238B37C:
	// bl 0x823965f0
	ctx.lr = 0x8238B380;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r6,r3,96
	ctx.r6.s64 = ctx.r3.s64 + 96;
	// bne 0x8238b390
	if (!cr0.eq) goto loc_8238B390;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8238B390:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x8238b3a0
	if (!cr6.eq) goto loc_8238B3A0;
loc_8238B398:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238b3cc
	goto loc_8238B3CC;
loc_8238B3A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238ca00
	ctx.lr = 0x8238B3A8;
	sub_8238CA00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x8238b398
	if (cr6.eq) goto loc_8238B398;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8238cac8
	ctx.lr = 0x8238B3C0;
	sub_8238CAC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238b398
	if (cr0.eq) goto loc_8238B398;
	// lhz r3,134(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 134);
loc_8238B3CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238B3E4"))) PPC_WEAK_FUNC(sub_8238B3E4);
PPC_FUNC_IMPL(__imp__sub_8238B3E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238B3E8"))) PPC_WEAK_FUNC(sub_8238B3E8);
PPC_FUNC_IMPL(__imp__sub_8238B3E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238b428
	if (cr6.eq) goto loc_8238B428;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238b428
	if (cr6.eq) goto loc_8238B428;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// lwz r10,136(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 136);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x8238b410
	if (!cr6.lt) goto loc_8238B410;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_8238B410:
	// subfc r9,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// eqv r11,r11,r10
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r10.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_8238B428:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238B430"))) PPC_WEAK_FUNC(sub_8238B430);
PPC_FUNC_IMPL(__imp__sub_8238B430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8238B438;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238b53c
	if (cr6.eq) goto loc_8238B53C;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x8238b53c
	if (cr6.eq) goto loc_8238B53C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8238b53c
	if (cr6.eq) goto loc_8238B53C;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8238b53c
	if (cr6.eq) goto loc_8238B53C;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x8238b514
	if (!cr6.gt) goto loc_8238B514;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r27,r11,32584
	ctx.r27.s64 = ctx.r11.s64 + 32584;
loc_8238B484:
	// lbzx r11,r31,r29
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r29.u32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x82a19778
	ctx.lr = 0x8238B490;
	sub_82A19778(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// extsb r10,r3
	ctx.r10.s64 = ctx.r3.s8;
loc_8238B498:
	// lbzx r9,r11,r27
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r27.u32);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// beq cr6,0x8238b4b8
	if (cr6.eq) goto loc_8238B4B8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// blt cr6,0x8238b498
	if (cr6.lt) goto loc_8238B498;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_8238B4B8:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8238b534
	if (cr6.eq) goto loc_8238B534;
	// srawi r10,r31,1
	xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r31.s32 >> 1;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// bne cr6,0x8238b500
	if (!cr6.eq) goto loc_8238B500;
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r9,81(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stbx r10,r30,r26
	PPC_STORE_U8(ctx.r30.u32 + ctx.r26.u32, ctx.r10.u8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_8238B500:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r28.s32, xer);
	// blt cr6,0x8238b484
	if (cr6.lt) goto loc_8238B484;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8238b528
	if (!cr6.eq) goto loc_8238B528;
loc_8238B514:
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// stbx r11,r30,r26
	PPC_STORE_U8(ctx.r30.u32 + ctx.r26.u32, ctx.r11.u8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_8238B528:
	// stw r30,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r30.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8238b540
	goto loc_8238B540;
loc_8238B534:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
loc_8238B53C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238B540:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238B548"))) PPC_WEAK_FUNC(sub_8238B548);
PPC_FUNC_IMPL(__imp__sub_8238B548) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238b5dc
	if (cr6.eq) goto loc_8238B5DC;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x8238b5dc
	if (cr6.eq) goto loc_8238B5DC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8238b5dc
	if (cr6.eq) goto loc_8238B5DC;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8238b5dc
	if (cr6.eq) goto loc_8238B5DC;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x8238b580
	if (cr0.eq) goto loc_8238B580;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r9,r11,32604
	ctx.r9.s64 = ctx.r11.s64 + 32604;
	// b 0x8238b588
	goto loc_8238B588;
loc_8238B580:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r9,r11,32584
	ctx.r9.s64 = ctx.r11.s64 + 32584;
loc_8238B588:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x8238b5c8
	if (!cr6.gt) goto loc_8238B5C8;
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
loc_8238B598:
	// lbzx r8,r11,r3
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// rlwinm r8,r8,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFF;
	// lbzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r9.u32);
	// stbx r8,r10,r5
	PPC_STORE_U8(ctx.r10.u32 + ctx.r5.u32, ctx.r8.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lbzx r8,r11,r3
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// clrlwi r8,r8,28
	ctx.r8.u64 = ctx.r8.u32 & 0xF;
	// lbzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r9.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stbx r8,r10,r5
	PPC_STORE_U8(ctx.r10.u32 + ctx.r5.u32, ctx.r8.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8238b598
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238B598;
loc_8238B5C8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stbx r11,r10,r5
	PPC_STORE_U8(ctx.r10.u32 + ctx.r5.u32, ctx.r11.u8);
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_8238B5DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238B5E4"))) PPC_WEAK_FUNC(sub_8238B5E4);
PPC_FUNC_IMPL(__imp__sub_8238B5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238B5E8"))) PPC_WEAK_FUNC(sub_8238B5E8);
PPC_FUNC_IMPL(__imp__sub_8238B5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8238B5F0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32105
	ctx.r11.s64 = -2104033280;
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r11,32032
	ctx.r29.s64 = ctx.r11.s64 + 32032;
	// addi r28,r10,-26200
	ctx.r28.s64 = ctx.r10.s64 + -26200;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238b618
	if (!cr6.eq) goto loc_8238B618;
loc_8238B610:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238b7e8
	goto loc_8238B7E8;
loc_8238B618:
	// lis r5,2
	ctx.r5.s64 = 131072;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,28512
	ctx.r5.u64 = ctx.r5.u64 | 28512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238B62C;
	sub_82A0FBE0(ctx, base);
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r5,0
	ctx.r5.s64 = 0;
	// ori r8,r8,57124
	ctx.r8.u64 = ctx.r8.u64 | 57124;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// lis r3,-32104
	ctx.r3.s64 = -2103967744;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// stwx r28,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r28.u32);
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r27,r5,57112
	ctx.r27.u64 = ctx.r5.u64 | 57112;
	// addi r8,r3,-32456
	ctx.r8.s64 = ctx.r3.s64 + -32456;
	// ori r26,r4,28492
	ctx.r26.u64 = ctx.r4.u64 | 28492;
	// ori r11,r11,56444
	ctx.r11.u64 = ctx.r11.u64 | 56444;
	// ori r10,r10,56448
	ctx.r10.u64 = ctx.r10.u64 | 56448;
	// ori r9,r9,57120
	ctx.r9.u64 = ctx.r9.u64 | 57120;
	// ori r7,r7,57128
	ctx.r7.u64 = ctx.r7.u64 | 57128;
	// ori r6,r6,57108
	ctx.r6.u64 = ctx.r6.u64 | 57108;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r30,0
	ctx.r30.s64 = 0;
	// stwx r8,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r8.u32);
	// ori r5,r5,36864
	ctx.r5.u64 = ctx.r5.u64 | 36864;
	// stwx r29,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r29.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// addi r3,r3,-8396
	ctx.r3.s64 = ctx.r3.s64 + -8396;
	// stwx r30,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u32);
	// stwx r30,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r30.u32);
	// stwx r30,r31,r27
	PPC_STORE_U32(ctx.r31.u32 + ctx.r27.u32, ctx.r30.u32);
	// stbx r30,r31,r26
	PPC_STORE_U8(ctx.r31.u32 + ctx.r26.u32, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x8238B6B0;
	sub_82A0FBE0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,28468
	ctx.r11.u64 = ctx.r11.u64 | 28468;
	// ori r10,r10,28472
	ctx.r10.u64 = ctx.r10.u64 | 28472;
	// addis r25,r31,1
	ctx.r25.s64 = ctx.r31.s64 + 65536;
	// mr r24,r30
	ctx.r24.u64 = ctx.r30.u64;
	// addi r25,r25,-9108
	ctx.r25.s64 = ctx.r25.s64 + -9108;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stwx r30,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r26,r11,-2320
	ctx.r26.s64 = ctx.r11.s64 + -2320;
	// addi r27,r10,32692
	ctx.r27.s64 = ctx.r10.s64 + 32692;
loc_8238B6E4:
	// li r3,1320
	ctx.r3.s64 = 1320;
	// bl 0x821b0158
	ctx.lr = 0x8238B6EC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8238b7c4
	if (cr0.eq) goto loc_8238B7C4;
	// addi r29,r31,12
	ctx.r29.s64 = ctx.r31.s64 + 12;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// addi r3,r29,16
	ctx.r3.s64 = ctx.r29.s64 + 16;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238B714;
	sub_82A0FBE0(ctx, base);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// addi r3,r29,81
	ctx.r3.s64 = ctx.r29.s64 + 81;
	// stb r30,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x8238B738;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,132
	ctx.r3.s64 = ctx.r31.s64 + 132;
	// bl 0x8239e310
	ctx.lr = 0x8238B740;
	sub_8239E310(ctx, base);
	// stb r30,1220(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1220, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1224
	ctx.r3.s64 = ctx.r31.s64 + 1224;
	// bl 0x821bd230
	ctx.lr = 0x8238B750;
	sub_821BD230(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r30,1252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1252, ctx.r30.u32);
	// addi r29,r31,1264
	ctx.r29.s64 = ctx.r31.s64 + 1264;
	// stw r11,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,1256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1256, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,1260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1260, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x8238B778;
	sub_821BABE8(ctx, base);
	// addi r28,r31,1292
	ctx.r28.s64 = ctx.r31.s64 + 1292;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x8238B78C;
	sub_821BABE8(ctx, base);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x8238d168
	ctx.lr = 0x8238B7A0;
	sub_8238D168(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x8238B7B0;
	sub_821BB018(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821bb018
	ctx.lr = 0x8238B7C0;
	sub_821BB018(ctx, base);
	// b 0x8238b7c8
	goto loc_8238B7C8;
loc_8238B7C4:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8238B7C8:
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8238b610
	if (cr6.eq) goto loc_8238B610;
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// cmpwi cr6,r24,4
	cr6.compare<int32_t>(ctx.r24.s32, 4, xer);
	// blt cr6,0x8238b6e4
	if (cr6.lt) goto loc_8238B6E4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_8238B7E8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238B7F0"))) PPC_WEAK_FUNC(sub_8238B7F0);
PPC_FUNC_IMPL(__imp__sub_8238B7F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8238B7F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8238b82c
	if (cr6.eq) goto loc_8238B82C;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238b820
	if (cr6.eq) goto loc_8238B820;
	// bl 0x821b3f18
	ctx.lr = 0x8238B820;
	sub_821B3F18(ctx, base);
loc_8238B820:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238B828;
	sub_82A10550(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_8238B82C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238b850
	if (cr6.eq) goto loc_8238B850;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238B84C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_8238B850:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238b874
	if (cr6.eq) goto loc_8238B874;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238B870;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_8238B874:
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// addi r3,r31,132
	ctx.r3.s64 = ctx.r31.s64 + 132;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// bl 0x8239e310
	ctx.lr = 0x8238B890;
	sub_8239E310(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1292
	ctx.r3.s64 = ctx.r31.s64 + 1292;
	// bl 0x821babe8
	ctx.lr = 0x8238B8A0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1264
	ctx.r3.s64 = ctx.r31.s64 + 1264;
	// bl 0x821babe8
	ctx.lr = 0x8238B8B0;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-760
	ctx.r11.s64 = ctx.r11.s64 + -760;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,1228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1228, ctx.r10.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x8238B8E0;
	sub_82A10550(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238B8EC"))) PPC_WEAK_FUNC(sub_8238B8EC);
PPC_FUNC_IMPL(__imp__sub_8238B8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238B8F0"))) PPC_WEAK_FUNC(sub_8238B8F0);
PPC_FUNC_IMPL(__imp__sub_8238B8F0) {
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
	ctx.lr = 0x8238B8F8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238b914
	if (!cr6.eq) goto loc_8238B914;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8238ba94
	goto loc_8238BA94;
loc_8238B914:
	// addis r26,r28,1
	ctx.r26.s64 = ctx.r28.s64 + 65536;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r26,r26,-9108
	ctx.r26.s64 = ctx.r26.s64 + -9108;
loc_8238B920:
	// lwz r29,0(r26)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8238ba80
	if (cr6.eq) goto loc_8238BA80;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238b94c
	if (cr6.eq) goto loc_8238B94C;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x8238b94c
	if (cr6.eq) goto loc_8238B94C;
	// lbz r11,1220(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1220);
loc_8238B94C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8238ba80
	if (!cr6.eq) goto loc_8238BA80;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r31,r29,132
	ctx.r31.s64 = ctx.r29.s64 + 132;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238b970
	if (!cr6.eq) goto loc_8238B970;
	// li r30,-27
	ctx.r30.s64 = -27;
	// b 0x8238b9b4
	goto loc_8238B9B4;
loc_8238B970:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239e698
	ctx.lr = 0x8238B978;
	sub_8239E698(ctx, base);
	// cmpwi cr6,r3,-207
	cr6.compare<int32_t>(ctx.r3.s32, -207, xer);
	// beq cr6,0x8238b9ac
	if (cr6.eq) goto loc_8238B9AC;
	// cmpwi cr6,r3,-101
	cr6.compare<int32_t>(ctx.r3.s32, -101, xer);
	// beq cr6,0x8238b9ac
	if (cr6.eq) goto loc_8238B9AC;
	// cmpwi cr6,r3,-50
	cr6.compare<int32_t>(ctx.r3.s32, -50, xer);
	// beq cr6,0x8238b9a4
	if (cr6.eq) goto loc_8238B9A4;
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// li r10,-71
	ctx.r10.s64 = -71;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x8238b9b0
	goto loc_8238B9B0;
loc_8238B9A4:
	// li r11,-102
	ctx.r11.s64 = -102;
	// b 0x8238b9b0
	goto loc_8238B9B0;
loc_8238B9AC:
	// li r11,-99
	ctx.r11.s64 = -99;
loc_8238B9B0:
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_8238B9B4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8238ba80
	if (cr6.eq) goto loc_8238BA80;
	// stw r30,1084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1084, ctx.r30.u32);
	// cmpwi cr6,r30,-99
	cr6.compare<int32_t>(ctx.r30.s32, -99, xer);
	// bne cr6,0x8238b9d4
	if (!cr6.eq) goto loc_8238B9D4;
loc_8238B9C8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8238d098
	ctx.lr = 0x8238B9D0;
	sub_8238D098(ctx, base);
	// b 0x8238ba80
	goto loc_8238BA80;
loc_8238B9D4:
	// cmpwi cr6,r30,-71
	cr6.compare<int32_t>(ctx.r30.s32, -71, xer);
	// beq cr6,0x8238b9c8
	if (cr6.eq) goto loc_8238B9C8;
	// cmpwi cr6,r30,-64
	cr6.compare<int32_t>(ctx.r30.s32, -64, xer);
	// beq cr6,0x8238ba80
	if (cr6.eq) goto loc_8238BA80;
	// cmpwi cr6,r30,-73
	cr6.compare<int32_t>(ctx.r30.s32, -73, xer);
	// beq cr6,0x8238ba80
	if (cr6.eq) goto loc_8238BA80;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x8238ba24
	if (cr6.eq) goto loc_8238BA24;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,57124
	ctx.r11.u64 = ctx.r11.u64 | 57124;
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238ba24
	if (cr6.eq) goto loc_8238BA24;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x8238BA20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8238ba80
	goto loc_8238BA80;
loc_8238BA24:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238ba80
	if (cr0.eq) goto loc_8238BA80;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,57132
	ctx.r11.u64 = ctx.r11.u64 | 57132;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stwx r10,r28,r11
	PPC_STORE_U32(ctx.r28.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x8238bbe0
	ctx.lr = 0x8238BA50;
	sub_8238BBE0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt 0x8238ba80
	if (cr0.lt) goto loc_8238BA80;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,57120
	ctx.r11.u64 = ctx.r11.u64 | 57120;
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238ba80
	if (cr6.eq) goto loc_8238BA80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x8238BA80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8238BA80:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(ctx.r27.s32, 4, xer);
	// blt cr6,0x8238b920
	if (cr6.lt) goto loc_8238B920;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8238BA94:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238BA9C"))) PPC_WEAK_FUNC(sub_8238BA9C);
PPC_FUNC_IMPL(__imp__sub_8238BA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238BAA0"))) PPC_WEAK_FUNC(sub_8238BAA0);
PPC_FUNC_IMPL(__imp__sub_8238BAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8238BAA8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238bbd4
	if (cr6.eq) goto loc_8238BBD4;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// addi r31,r31,-8444
	ctx.r31.s64 = ctx.r31.s64 + -8444;
	// addi r30,r30,-8932
	ctx.r30.s64 = ctx.r30.s64 + -8932;
	// li r29,4
	ctx.r29.s64 = 4;
loc_8238BACC:
	// lwz r3,-664(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -664);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238bbc4
	if (cr6.eq) goto loc_8238BBC4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8238bb5c
	if (cr6.eq) goto loc_8238BB5C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8238bb28
	if (cr6.eq) goto loc_8238BB28;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x8238bbc4
	if (!cr6.eq) goto loc_8238BBC4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238bb14
	if (cr6.eq) goto loc_8238BB14;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x8238bb14
	if (cr6.eq) goto loc_8238BB14;
	// lbz r11,1220(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1220);
loc_8238BB14:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8238bbc4
	if (!cr6.eq) goto loc_8238BBC4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8238bbc0
	goto loc_8238BBC0;
loc_8238BB28:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238bb48
	if (cr6.eq) goto loc_8238BB48;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x8238bb48
	if (cr6.eq) goto loc_8238BB48;
	// lbz r11,1220(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1220);
loc_8238BB48:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8238bbc4
	if (cr6.eq) goto loc_8238BBC4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8238bbc0
	goto loc_8238BBC0;
loc_8238BB5C:
	// lhz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// lwz r5,4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x8238d000
	ctx.lr = 0x8238BB68;
	sub_8238D000(ctx, base);
	// cmpwi cr6,r3,-102
	cr6.compare<int32_t>(ctx.r3.s32, -102, xer);
	// beq cr6,0x8238bbc4
	if (cr6.eq) goto loc_8238BBC4;
	// cmpwi cr6,r3,-64
	cr6.compare<int32_t>(ctx.r3.s32, -64, xer);
	// beq cr6,0x8238bbc4
	if (cr6.eq) goto loc_8238BBC4;
	// cmpwi cr6,r3,-35
	cr6.compare<int32_t>(ctx.r3.s32, -35, xer);
	// beq cr6,0x8238bbbc
	if (cr6.eq) goto loc_8238BBBC;
	// cmpwi cr6,r3,-31
	cr6.compare<int32_t>(ctx.r3.s32, -31, xer);
	// beq cr6,0x8238bbb4
	if (cr6.eq) goto loc_8238BBB4;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8238bb98
	if (cr6.eq) goto loc_8238BB98;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x8238bbc0
	goto loc_8238BBC0;
loc_8238BB98:
	// bl 0x822dca78
	ctx.lr = 0x8238BB9C;
	sub_822DCA78(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// ori r11,r11,56448
	ctx.r11.u64 = ctx.r11.u64 | 56448;
	// stwx r3,r28,r11
	PPC_STORE_U32(ctx.r28.u32 + ctx.r11.u32, ctx.r3.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x8238bbc4
	goto loc_8238BBC4;
loc_8238BBB4:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x8238bbc0
	goto loc_8238BBC0;
loc_8238BBBC:
	// li r11,4
	ctx.r11.s64 = 4;
loc_8238BBC0:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8238BBC4:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,160
	ctx.r30.s64 = ctx.r30.s64 + 160;
	// bne 0x8238bacc
	if (!cr0.eq) goto loc_8238BACC;
loc_8238BBD4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238BBE0"))) PPC_WEAK_FUNC(sub_8238BBE0);
PPC_FUNC_IMPL(__imp__sub_8238BBE0) {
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
	// lhz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,82
	cr6.compare<uint32_t>(ctx.r11.u32, 82, xer);
	// bgt cr6,0x8238bc78
	if (cr6.gt) goto loc_8238BC78;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// bge cr6,0x8238bc34
	if (!cr6.lt) goto loc_8238BC34;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x8238bc90
	if (cr6.lt) goto loc_8238BC90;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// ble cr6,0x8238bc34
	if (!cr6.gt) goto loc_8238BC34;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// ble cr6,0x8238bc90
	if (!cr6.gt) goto loc_8238BC90;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// ble cr6,0x8238bc34
	if (!cr6.gt) goto loc_8238BC34;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bne cr6,0x8238bc90
	if (!cr6.eq) goto loc_8238BC90;
loc_8238BC34:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8238c048
	ctx.lr = 0x8238BC3C;
	sub_8238C048(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt 0x8238bc5c
	if (cr0.lt) goto loc_8238BC5C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8238bc5c
	if (cr6.eq) goto loc_8238BC5C;
	// bl 0x822dca78
	ctx.lr = 0x8238BC50;
	sub_822DCA78(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,56448
	ctx.r11.u64 = ctx.r11.u64 | 56448;
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
loc_8238BC5C:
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
loc_8238BC78:
	// cmplwi cr6,r11,96
	cr6.compare<uint32_t>(ctx.r11.u32, 96, xer);
	// beq cr6,0x8238bc34
	if (cr6.eq) goto loc_8238BC34;
	// cmplwi cr6,r11,111
	cr6.compare<uint32_t>(ctx.r11.u32, 111, xer);
	// ble cr6,0x8238bc90
	if (!cr6.gt) goto loc_8238BC90;
	// cmplwi cr6,r11,114
	cr6.compare<uint32_t>(ctx.r11.u32, 114, xer);
	// ble cr6,0x8238bc34
	if (!cr6.gt) goto loc_8238BC34;
loc_8238BC90:
	// li r31,-70
	ctx.r31.s64 = -70;
	// b 0x8238bc5c
	goto loc_8238BC5C;
}

__attribute__((alias("__imp__sub_8238BC98"))) PPC_WEAK_FUNC(sub_8238BC98);
PPC_FUNC_IMPL(__imp__sub_8238BC98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x8238BCA0;
	__savegprlr_20(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238bcb8
	if (!cr6.eq) goto loc_8238BCB8;
	// li r3,-27
	ctx.r3.s64 = -27;
	// b 0x8238be64
	goto loc_8238BE64;
loc_8238BCB8:
	// bl 0x822dca78
	ctx.lr = 0x8238BCBC;
	sub_822DCA78(ctx, base);
	// addis r11,r22,1
	ctx.r11.s64 = ctx.r22.s64 + 65536;
	// addi r11,r11,-9092
	ctx.r11.s64 = ctx.r11.s64 + -9092;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8238bce0
	if (cr6.eq) goto loc_8238BCE0;
	// addis r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 65536;
	// addi r10,r10,-20536
	ctx.r10.s64 = ctx.r10.s64 + -20536;
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bgt cr6,0x8238be60
	if (cr6.gt) goto loc_8238BE60;
loc_8238BCE0:
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// addis r24,r22,1
	ctx.r24.s64 = ctx.r22.s64 + 65536;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r5,0
	ctx.r5.s64 = 0;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r24,r24,-9108
	ctx.r24.s64 = ctx.r24.s64 + -9108;
	// mr r20,r31
	ctx.r20.u64 = ctx.r31.u64;
	// li r25,2
	ctx.r25.s64 = 2;
	// ori r23,r6,57108
	ctx.r23.u64 = ctx.r6.u64 | 57108;
	// ori r21,r5,57112
	ctx.r21.u64 = ctx.r5.u64 | 57112;
	// addi r30,r11,32660
	ctx.r30.s64 = ctx.r11.s64 + 32660;
	// addi r29,r10,32640
	ctx.r29.s64 = ctx.r10.s64 + 32640;
	// addi r28,r9,32580
	ctx.r28.s64 = ctx.r9.s64 + 32580;
	// addi r27,r8,32632
	ctx.r27.s64 = ctx.r8.s64 + 32632;
	// addi r26,r7,32624
	ctx.r26.s64 = ctx.r7.s64 + 32624;
loc_8238BD30:
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(ctx.r20.s32, 0, xer);
	// beq cr6,0x8238be50
	if (cr6.eq) goto loc_8238BE50;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8238bd50
	if (!cr6.eq) goto loc_8238BD50;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x8238bd64
	goto loc_8238BD64;
loc_8238BD50:
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// beq cr6,0x8238bd64
	if (cr6.eq) goto loc_8238BD64;
	// lbz r10,1220(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1220);
loc_8238BD64:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8238be50
	if (cr0.eq) goto loc_8238BE50;
	// lwz r10,1260(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1260);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,1260(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1260, ctx.r10.u32);
	// bl 0x821babe8
	ctx.lr = 0x8238BD88;
	sub_821BABE8(ctx, base);
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// stw r27,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r27.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// stw r25,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r25.u32);
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// stw r29,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r29.u32);
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
	// lwz r10,1260(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1260);
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// bl 0x829234b8
	ctx.lr = 0x8238BDE8;
	sub_829234B8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x8238bdfc
	if (!cr6.lt) goto loc_8238BDFC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_8238BDFC:
	// lwz r3,0(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// bl 0x8238c2c0
	ctx.lr = 0x8238BE04;
	sub_8238C2C0(ctx, base);
	// lwzx r10,r22,r23
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + ctx.r23.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// add r11,r22,r23
	ctx.r11.u64 = ctx.r22.u64 + ctx.r23.u64;
	// beq 0x8238be20
	if (cr0.eq) goto loc_8238BE20;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r10,r22,r23
	PPC_STORE_U32(ctx.r22.u32 + ctx.r23.u32, ctx.r10.u32);
	// b 0x8238be30
	goto loc_8238BE30;
loc_8238BE20:
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8238be30
	if (!cr0.gt) goto loc_8238BE30;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_8238BE30:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bgt cr6,0x8238be6c
	if (cr6.gt) goto loc_8238BE6C;
	// stwx r31,r22,r21
	PPC_STORE_U32(ctx.r22.u32 + ctx.r21.u32, ctx.r31.u32);
	// bl 0x821babe8
	ctx.lr = 0x8238BE50;
	sub_821BABE8(ctx, base);
loc_8238BE50:
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// cmpwi cr6,r20,4
	cr6.compare<int32_t>(ctx.r20.s32, 4, xer);
	// blt cr6,0x8238bd30
	if (cr6.lt) goto loc_8238BD30;
loc_8238BE60:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238BE64:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
loc_8238BE6C:
	// lwzx r11,r22,r21
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + ctx.r21.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r11,r22,r21
	PPC_STORE_U32(ctx.r22.u32 + ctx.r21.u32, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x8238BE7C;
	sub_821BABE8(ctx, base);
	// li r3,-61
	ctx.r3.s64 = -61;
	// b 0x8238be64
	goto loc_8238BE64;
}

__attribute__((alias("__imp__sub_8238BE84"))) PPC_WEAK_FUNC(sub_8238BE84);
PPC_FUNC_IMPL(__imp__sub_8238BE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238BE88"))) PPC_WEAK_FUNC(sub_8238BE88);
PPC_FUNC_IMPL(__imp__sub_8238BE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8238BE90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238bea8
	if (!cr6.eq) goto loc_8238BEA8;
	// li r3,-27
	ctx.r3.s64 = -27;
	// b 0x8238bfe8
	goto loc_8238BFE8;
loc_8238BEA8:
	// addis r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 65536;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r30,-9108
	ctx.r30.s64 = ctx.r30.s64 + -9108;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
loc_8238BEC0:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238bf0c
	if (cr6.eq) goto loc_8238BF0C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8238bee0
	if (!cr6.eq) goto loc_8238BEE0;
loc_8238BED8:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8238bef0
	goto loc_8238BEF0;
loc_8238BEE0:
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x8238bed8
	if (cr6.eq) goto loc_8238BED8;
	// lbz r11,1220(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1220);
loc_8238BEF0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238bf0c
	if (cr0.eq) goto loc_8238BF0C;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// addi r11,r11,-8424
	ctx.r11.s64 = ctx.r11.s64 + -8424;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bge cr6,0x8238bf20
	if (!cr6.lt) goto loc_8238BF20;
loc_8238BF0C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// blt cr6,0x8238bec0
	if (cr6.lt) goto loc_8238BEC0;
	// b 0x8238bf34
	goto loc_8238BF34;
loc_8238BF20:
	// lis r10,0
	ctx.r10.s64 = 0;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// ori r11,r10,57108
	ctx.r11.u64 = ctx.r10.u64 | 57108;
	// stwx r31,r28,r11
	PPC_STORE_U32(ctx.r28.u32 + ctx.r11.u32, ctx.r31.u32);
loc_8238BF34:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,28492
	ctx.r11.u64 = ctx.r11.u64 | 28492;
	// lbzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8238bf60
	if (!cr6.eq) goto loc_8238BF60;
	// bl 0x822dca78
	ctx.lr = 0x8238BF4C;
	sub_822DCA78(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,56448
	ctx.r11.u64 = ctx.r11.u64 | 56448;
	// stwx r3,r28,r11
	PPC_STORE_U32(ctx.r28.u32 + ctx.r11.u32, ctx.r3.u32);
loc_8238BF58:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238bfe8
	goto loc_8238BFE8;
loc_8238BF60:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8238bf98
	if (!cr0.eq) goto loc_8238BF98;
	// addis r29,r28,1
	ctx.r29.s64 = ctx.r28.s64 + 65536;
	// addi r29,r29,-9088
	ctx.r29.s64 = ctx.r29.s64 + -9088;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238bf58
	if (cr6.eq) goto loc_8238BF58;
	// bl 0x822dca78
	ctx.lr = 0x8238BF80;
	sub_822DCA78(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// ori r10,r10,24464
	ctx.r10.u64 = ctx.r10.u64 | 24464;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x8238bf58
	if (!cr6.gt) goto loc_8238BF58;
loc_8238BF98:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x8238bfd4
	if (cr6.lt) goto loc_8238BFD4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// bge cr6,0x8238bfd4
	if (!cr6.lt) goto loc_8238BFD4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8238bff0
	ctx.lr = 0x8238BFB4;
	sub_8238BFF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238bfd4
	if (cr0.eq) goto loc_8238BFD4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238bfd4
	if (cr6.eq) goto loc_8238BFD4;
	// bl 0x8238d098
	ctx.lr = 0x8238BFCC;
	sub_8238D098(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x8238d098
	ctx.lr = 0x8238BFD4;
	sub_8238D098(ctx, base);
loc_8238BFD4:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x8238bf98
	if (cr6.lt) goto loc_8238BF98;
	// li r3,-120
	ctx.r3.s64 = -120;
loc_8238BFE8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238BFF0"))) PPC_WEAK_FUNC(sub_8238BFF0);
PPC_FUNC_IMPL(__imp__sub_8238BFF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238c040
	if (cr6.eq) goto loc_8238C040;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x8238c040
	if (cr6.lt) goto loc_8238C040;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bge cr6,0x8238c040
	if (!cr6.lt) goto loc_8238C040;
	// addi r11,r4,14107
	ctx.r11.s64 = ctx.r4.s64 + 14107;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238c040
	if (cr6.eq) goto loc_8238C040;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,1220(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1220);
	// blr 
	return;
loc_8238C040:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238C048"))) PPC_WEAK_FUNC(sub_8238C048);
PPC_FUNC_IMPL(__imp__sub_8238C048) {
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
	// lhz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,80
	cr6.compare<uint32_t>(ctx.r10.u32, 80, xer);
	// bgt cr6,0x8238c130
	if (cr6.gt) goto loc_8238C130;
	// beq cr6,0x8238c11c
	if (cr6.eq) goto loc_8238C11C;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// beq cr6,0x8238c104
	if (cr6.eq) goto loc_8238C104;
	// cmplwi cr6,r10,17
	cr6.compare<uint32_t>(ctx.r10.u32, 17, xer);
	// beq cr6,0x8238c2a4
	if (cr6.eq) goto loc_8238C2A4;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// beq cr6,0x8238c0ec
	if (cr6.eq) goto loc_8238C0EC;
	// cmplwi cr6,r10,33
	cr6.compare<uint32_t>(ctx.r10.u32, 33, xer);
	// beq cr6,0x8238c0d4
	if (cr6.eq) goto loc_8238C0D4;
	// cmplwi cr6,r10,34
	cr6.compare<uint32_t>(ctx.r10.u32, 34, xer);
	// beq cr6,0x8238c0bc
	if (cr6.eq) goto loc_8238C0BC;
	// cmplwi cr6,r10,64
	cr6.compare<uint32_t>(ctx.r10.u32, 64, xer);
	// bne cr6,0x8238c160
	if (!cr6.eq) goto loc_8238C160;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addis r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 65536;
	// addi r4,r4,-8396
	ctx.r4.s64 = ctx.r4.s64 + -8396;
	// bl 0x8238db58
	ctx.lr = 0x8238C0B8;
	sub_8238DB58(ctx, base);
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C0BC:
	// addis r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 65536;
	// li r5,34
	ctx.r5.s64 = 34;
	// addi r4,r4,-8396
	ctx.r4.s64 = ctx.r4.s64 + -8396;
loc_8238C0C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238d708
	ctx.lr = 0x8238C0D0;
	sub_8238D708(ctx, base);
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C0D4:
	// addis r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 65536;
	// li r5,33
	ctx.r5.s64 = 33;
	// addi r4,r4,-8396
	ctx.r4.s64 = ctx.r4.s64 + -8396;
loc_8238C0E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238d618
	ctx.lr = 0x8238C0E8;
	sub_8238D618(ctx, base);
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C0EC:
	// addis r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 65536;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r4,-8396
	ctx.r4.s64 = ctx.r4.s64 + -8396;
loc_8238C0F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238d438
	ctx.lr = 0x8238C100;
	sub_8238D438(ctx, base);
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C104:
	// addis r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 65536;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r4,-8396
	ctx.r4.s64 = ctx.r4.s64 + -8396;
loc_8238C110:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238d1d8
	ctx.lr = 0x8238C118;
	sub_8238D1D8(ctx, base);
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C11C:
	// addis r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 65536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,-8396
	ctx.r4.s64 = ctx.r4.s64 + -8396;
	// bl 0x8238da48
	ctx.lr = 0x8238C12C;
	sub_8238DA48(ctx, base);
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C130:
	// cmplwi cr6,r10,81
	cr6.compare<uint32_t>(ctx.r10.u32, 81, xer);
	// beq cr6,0x8238c294
	if (cr6.eq) goto loc_8238C294;
	// cmplwi cr6,r10,82
	cr6.compare<uint32_t>(ctx.r10.u32, 82, xer);
	// beq cr6,0x8238c280
	if (cr6.eq) goto loc_8238C280;
	// cmplwi cr6,r10,96
	cr6.compare<uint32_t>(ctx.r10.u32, 96, xer);
	// beq cr6,0x8238c234
	if (cr6.eq) goto loc_8238C234;
	// cmplwi cr6,r10,112
	cr6.compare<uint32_t>(ctx.r10.u32, 112, xer);
	// beq cr6,0x8238c1f0
	if (cr6.eq) goto loc_8238C1F0;
	// cmplwi cr6,r10,113
	cr6.compare<uint32_t>(ctx.r10.u32, 113, xer);
	// beq cr6,0x8238c1ac
	if (cr6.eq) goto loc_8238C1AC;
	// cmplwi cr6,r10,114
	cr6.compare<uint32_t>(ctx.r10.u32, 114, xer);
	// beq cr6,0x8238c168
	if (cr6.eq) goto loc_8238C168;
loc_8238C160:
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C168:
	// addi r9,r5,14107
	ctx.r9.s64 = ctx.r5.s64 + 14107;
	// addis r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 65536;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addic. r30,r30,-8396
	xer.ca = ctx.r30.u32 > 8395;
	ctx.r30.s64 = ctx.r30.s64 + -8396;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// beq 0x8238c278
	if (cr0.eq) goto loc_8238C278;
	// cmplwi cr6,r10,114
	cr6.compare<uint32_t>(ctx.r10.u32, 114, xer);
	// bne cr6,0x8238c160
	if (!cr6.eq) goto loc_8238C160;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238c1a0
	if (cr6.eq) goto loc_8238C1A0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239ebc0
	ctx.lr = 0x8238C1A0;
	sub_8239EBC0(ctx, base);
loc_8238C1A0:
	// li r5,114
	ctx.r5.s64 = 114;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x8238c0c8
	goto loc_8238C0C8;
loc_8238C1AC:
	// addi r9,r5,14107
	ctx.r9.s64 = ctx.r5.s64 + 14107;
	// addis r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 65536;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addic. r30,r30,-8396
	xer.ca = ctx.r30.u32 > 8395;
	ctx.r30.s64 = ctx.r30.s64 + -8396;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// beq 0x8238c278
	if (cr0.eq) goto loc_8238C278;
	// cmplwi cr6,r10,113
	cr6.compare<uint32_t>(ctx.r10.u32, 113, xer);
	// bne cr6,0x8238c160
	if (!cr6.eq) goto loc_8238C160;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238c1e4
	if (cr6.eq) goto loc_8238C1E4;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239ebc0
	ctx.lr = 0x8238C1E4;
	sub_8239EBC0(ctx, base);
loc_8238C1E4:
	// li r5,113
	ctx.r5.s64 = 113;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x8238c0e0
	goto loc_8238C0E0;
loc_8238C1F0:
	// addi r9,r5,14107
	ctx.r9.s64 = ctx.r5.s64 + 14107;
	// addis r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 65536;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addic. r30,r30,-8396
	xer.ca = ctx.r30.u32 > 8395;
	ctx.r30.s64 = ctx.r30.s64 + -8396;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// beq 0x8238c278
	if (cr0.eq) goto loc_8238C278;
	// cmplwi cr6,r10,112
	cr6.compare<uint32_t>(ctx.r10.u32, 112, xer);
	// bne cr6,0x8238c160
	if (!cr6.eq) goto loc_8238C160;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238c228
	if (cr6.eq) goto loc_8238C228;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239ebc0
	ctx.lr = 0x8238C228;
	sub_8239EBC0(ctx, base);
loc_8238C228:
	// li r5,112
	ctx.r5.s64 = 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x8238c0f8
	goto loc_8238C0F8;
loc_8238C234:
	// addi r9,r5,14107
	ctx.r9.s64 = ctx.r5.s64 + 14107;
	// addis r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 65536;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addic. r30,r30,-8396
	xer.ca = ctx.r30.u32 > 8395;
	ctx.r30.s64 = ctx.r30.s64 + -8396;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// beq 0x8238c278
	if (cr0.eq) goto loc_8238C278;
	// cmplwi cr6,r10,96
	cr6.compare<uint32_t>(ctx.r10.u32, 96, xer);
	// bne cr6,0x8238c160
	if (!cr6.eq) goto loc_8238C160;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238c26c
	if (cr6.eq) goto loc_8238C26C;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239ebc0
	ctx.lr = 0x8238C26C;
	sub_8239EBC0(ctx, base);
loc_8238C26C:
	// li r5,96
	ctx.r5.s64 = 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x8238c110
	goto loc_8238C110;
loc_8238C278:
	// li r3,-24
	ctx.r3.s64 = -24;
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C280:
	// addis r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 65536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,-8396
	ctx.r4.s64 = ctx.r4.s64 + -8396;
	// bl 0x8238d8c8
	ctx.lr = 0x8238C290;
	sub_8238D8C8(ctx, base);
	// b 0x8238c2a4
	goto loc_8238C2A4;
loc_8238C294:
	// addis r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 65536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,-8396
	ctx.r4.s64 = ctx.r4.s64 + -8396;
	// bl 0x8238d988
	ctx.lr = 0x8238C2A4;
	sub_8238D988(ctx, base);
loc_8238C2A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238C2BC"))) PPC_WEAK_FUNC(sub_8238C2BC);
PPC_FUNC_IMPL(__imp__sub_8238C2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238C2C0"))) PPC_WEAK_FUNC(sub_8238C2C0);
PPC_FUNC_IMPL(__imp__sub_8238C2C0) {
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
	ctx.lr = 0x8238C2C8;
	__savegprlr_15(ctx, base);
	// stwu r1,-2352(r1)
	ea = -2352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// bl 0x8239e310
	ctx.lr = 0x8238C2DC;
	sub_8239E310(ctx, base);
	// cmplwi cr6,r16,0
	cr6.compare<uint32_t>(ctx.r16.u32, 0, xer);
	// beq cr6,0x8238c9f4
	if (cr6.eq) goto loc_8238C9F4;
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq cr6,0x8238c9f4
	if (cr6.eq) goto loc_8238C9F4;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_8238C2F0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8238c2f0
	if (!cr6.eq) goto loc_8238C2F0;
	// subf r11,r17,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r17.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r18,r11,0
	ctx.r18.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r18.s32, 0, xer);
	// bne 0x8238c318
	if (!cr0.eq) goto loc_8238C318;
	// li r3,-21
	ctx.r3.s64 = -21;
	// b 0x8238c9f8
	goto loc_8238C9F8;
loc_8238C318:
	// rlwinm r31,r18,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x8238C328;
	sub_821B0158(ctx, base);
	// mr. r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r15.s32, 0, xer);
	// beq 0x8238c9f4
	if (cr0.eq) goto loc_8238C9F4;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C340;
	sub_82A0FBE0(ctx, base);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x828e3358
	ctx.lr = 0x8238C354;
	sub_828E3358(ctx, base);
	// cmplwi cr6,r18,1015
	cr6.compare<uint32_t>(ctx.r18.u32, 1015, xer);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bgt cr6,0x8238c4e0
	if (cr6.gt) goto loc_8238C4E0;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// bl 0x8238dc58
	ctx.lr = 0x8238C374;
	sub_8238DC58(ctx, base);
	// lwz r30,0(r16)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8238c4b4
	if (cr6.eq) goto loc_8238C4B4;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C398;
	sub_82A0FBE0(ctx, base);
	// lhz r31,98(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8238C3AC;
	sub_82A12C20(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x8238c490
	if (!cr6.gt) goto loc_8238C490;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// addi r26,r30,4
	ctx.r26.s64 = ctx.r30.s64 + 4;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r31,r1,1188
	ctx.r31.s64 = ctx.r1.s64 + 1188;
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
	// rlwinm r25,r27,3,0,28
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
loc_8238C3D0:
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r30,r31,-4
	ctx.r30.s64 = ctx.r31.s64 + -4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C3E0:
	// lbzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// rlwinm r9,r28,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r28,r10,r9
	ctx.r28.u64 = ctx.r10.u64 | ctx.r9.u64;
	// bdnz 0x8238c3e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C3E0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C404:
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// rlwinm r9,r29,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r29,r10,r9
	ctx.r29.u64 = ctx.r10.u64 | ctx.r9.u64;
	// bdnz 0x8238c404
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C404;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8239e248
	ctx.lr = 0x8238C42C;
	sub_8239E248(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r28,84(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_8238C43C:
	// subfic r10,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r11.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srw r10,r28,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r28.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8238c43c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C43C;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C468:
	// subfic r10,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r11.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srw r10,r29,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8238c468
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C468;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x8238c3d0
	if (!cr0.eq) goto loc_8238C3D0;
loc_8238C490:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// sth r25,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r25.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C4A4;
	sub_82A0FBE0(ctx, base);
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lhz r5,98(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// bl 0x82a12c20
	ctx.lr = 0x8238C4B4;
	sub_82A12C20(ctx, base);
loc_8238C4B4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x8238cb88
	ctx.lr = 0x8238C4C0;
	sub_8238CB88(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238C4CC;
	sub_82A10550(ctx, base);
	// subfic r11,r31,0
	xer.ca = ctx.r31.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r31.s64;
	// li r10,-61
	ctx.r10.s64 = -61;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x8238c9f8
	goto loc_8238C9F8;
loc_8238C4E0:
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// bl 0x8238dd18
	ctx.lr = 0x8238C4EC;
	sub_8238DD18(ctx, base);
	// lwz r30,0(r16)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8238c62c
	if (cr6.eq) goto loc_8238C62C;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C510;
	sub_82A0FBE0(ctx, base);
	// lhz r31,98(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8238C524;
	sub_82A12C20(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x8238c608
	if (!cr6.gt) goto loc_8238C608;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// addi r26,r30,4
	ctx.r26.s64 = ctx.r30.s64 + 4;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r31,r1,1188
	ctx.r31.s64 = ctx.r1.s64 + 1188;
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
	// rlwinm r25,r27,3,0,28
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
loc_8238C548:
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r30,r31,-4
	ctx.r30.s64 = ctx.r31.s64 + -4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C558:
	// lbzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// rlwinm r9,r28,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r28,r10,r9
	ctx.r28.u64 = ctx.r10.u64 | ctx.r9.u64;
	// bdnz 0x8238c558
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C558;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C57C:
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// rlwinm r9,r29,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r29,r10,r9
	ctx.r29.u64 = ctx.r10.u64 | ctx.r9.u64;
	// bdnz 0x8238c57c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C57C;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8239e248
	ctx.lr = 0x8238C5A4;
	sub_8239E248(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8238C5B4:
	// subfic r10,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r11.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srw r10,r28,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r28.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8238c5b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C5B4;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C5E0:
	// subfic r10,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r11.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srw r10,r29,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8238c5e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C5E0;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x8238c548
	if (!cr0.eq) goto loc_8238C548;
loc_8238C608:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// sth r25,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r25.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C61C;
	sub_82A0FBE0(ctx, base);
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lhz r5,98(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// bl 0x82a12c20
	ctx.lr = 0x8238C62C;
	sub_82A12C20(ctx, base);
loc_8238C62C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// li r23,1011
	ctx.r23.s64 = 1011;
	// bl 0x8238cb88
	ctx.lr = 0x8238C63C;
	sub_8238CB88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8238c654
	if (cr0.eq) goto loc_8238C654;
loc_8238C644:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
loc_8238C648:
	// bl 0x82a10550
	ctx.lr = 0x8238C64C;
	sub_82A10550(ctx, base);
	// li r3,-61
	ctx.r3.s64 = -61;
	// b 0x8238c9f8
	goto loc_8238C9F8;
loc_8238C654:
	// addi r11,r18,-1011
	ctx.r11.s64 = ctx.r18.s64 + -1011;
	// li r10,1020
	ctx.r10.s64 = 1020;
	// li r19,1
	ctx.r19.s64 = 1;
	// divwu. r21,r11,r10
	ctx.r21.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	cr0.compare<int32_t>(ctx.r21.s32, 0, xer);
	// li r20,2
	ctx.r20.s64 = 2;
	// li r22,0
	ctx.r22.s64 = 0;
	// beq 0x8238c838
	if (cr0.eq) goto loc_8238C838;
loc_8238C670:
	// subf r24,r23,r18
	ctx.r24.s64 = ctx.r18.s64 - ctx.r23.s64;
	// cmplwi cr6,r24,1020
	cr6.compare<uint32_t>(ctx.r24.u32, 1020, xer);
	// ble cr6,0x8238c680
	if (!cr6.gt) goto loc_8238C680;
	// li r24,1020
	ctx.r24.s64 = 1020;
loc_8238C680:
	// add. r31,r23,r17
	ctx.r31.u64 = ctx.r23.u64 + ctx.r17.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8238c6d4
	if (cr0.eq) goto loc_8238C6D4;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239e310
	ctx.lr = 0x8238C690;
	sub_8239E310(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239e310
	ctx.lr = 0x8238C698;
	sub_8239E310(ctx, base);
	// li r11,113
	ctx.r11.s64 = 113;
	// sth r19,1176(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1176, ctx.r19.u16);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239e390
	ctx.lr = 0x8238C6B0;
	sub_8239E390(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239e3e8
	ctx.lr = 0x8238C6C0;
	sub_8239E3E8(ctx, base);
	// lwz r10,1172(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1172);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r20,1176(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1176, ctx.r20.u16);
	// stw r11,1172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1172, ctx.r11.u32);
	// sth r10,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r10.u16);
loc_8238C6D4:
	// lwz r30,0(r16)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8238c814
	if (cr6.eq) goto loc_8238C814;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C6F8;
	sub_82A0FBE0(ctx, base);
	// lhz r31,98(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8238C70C;
	sub_82A12C20(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x8238c7f0
	if (!cr6.gt) goto loc_8238C7F0;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// addi r26,r30,4
	ctx.r26.s64 = ctx.r30.s64 + 4;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r31,r1,1188
	ctx.r31.s64 = ctx.r1.s64 + 1188;
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
	// rlwinm r25,r27,3,0,28
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
loc_8238C730:
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r30,r31,-4
	ctx.r30.s64 = ctx.r31.s64 + -4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C740:
	// lbzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// rlwinm r9,r28,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r28,r10,r9
	ctx.r28.u64 = ctx.r10.u64 | ctx.r9.u64;
	// bdnz 0x8238c740
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C740;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C764:
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// rlwinm r9,r29,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r29,r10,r9
	ctx.r29.u64 = ctx.r10.u64 | ctx.r9.u64;
	// bdnz 0x8238c764
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C764;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8239e248
	ctx.lr = 0x8238C78C;
	sub_8239E248(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8238C79C:
	// subfic r10,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r11.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srw r10,r28,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r28.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8238c79c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C79C;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C7C8:
	// subfic r10,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r11.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srw r10,r29,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8238c7c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C7C8;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x8238c730
	if (!cr0.eq) goto loc_8238C730;
loc_8238C7F0:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// sth r25,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r25.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C804;
	sub_82A0FBE0(ctx, base);
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lhz r5,98(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// bl 0x82a12c20
	ctx.lr = 0x8238C814;
	sub_82A12C20(ctx, base);
loc_8238C814:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x8238cb88
	ctx.lr = 0x8238C820;
	sub_8238CB88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8238c644
	if (!cr0.eq) goto loc_8238C644;
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// add r23,r24,r23
	ctx.r23.u64 = ctx.r24.u64 + ctx.r23.u64;
	// cmplw cr6,r22,r21
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r21.u32, xer);
	// blt cr6,0x8238c670
	if (cr6.lt) goto loc_8238C670;
loc_8238C838:
	// add. r30,r23,r17
	ctx.r30.u64 = ctx.r23.u64 + ctx.r17.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// subf r31,r23,r18
	ctx.r31.s64 = ctx.r18.s64 - ctx.r23.s64;
	// beq 0x8238c890
	if (cr0.eq) goto loc_8238C890;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239e310
	ctx.lr = 0x8238C84C;
	sub_8239E310(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239e310
	ctx.lr = 0x8238C854;
	sub_8239E310(ctx, base);
	// li r11,114
	ctx.r11.s64 = 114;
	// sth r19,1176(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1176, ctx.r19.u16);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239e390
	ctx.lr = 0x8238C86C;
	sub_8239E390(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239e3e8
	ctx.lr = 0x8238C87C;
	sub_8239E3E8(ctx, base);
	// lwz r10,1172(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1172);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r20,1176(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1176, ctx.r20.u16);
	// stw r11,1172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1172, ctx.r11.u32);
	// sth r10,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r10.u16);
loc_8238C890:
	// lwz r30,0(r16)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8238c9d0
	if (cr6.eq) goto loc_8238C9D0;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C8B4;
	sub_82A0FBE0(ctx, base);
	// lhz r31,98(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8238C8C8;
	sub_82A12C20(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x8238c9ac
	if (!cr6.gt) goto loc_8238C9AC;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// addi r26,r30,4
	ctx.r26.s64 = ctx.r30.s64 + 4;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r31,r1,1188
	ctx.r31.s64 = ctx.r1.s64 + 1188;
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
	// rlwinm r25,r27,3,0,28
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
loc_8238C8EC:
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r30,r31,-4
	ctx.r30.s64 = ctx.r31.s64 + -4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C8FC:
	// lbzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// rlwinm r9,r28,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r28,r10,r9
	ctx.r28.u64 = ctx.r10.u64 | ctx.r9.u64;
	// bdnz 0x8238c8fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C8FC;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C920:
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// rlwinm r9,r29,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r29,r10,r9
	ctx.r29.u64 = ctx.r10.u64 | ctx.r9.u64;
	// bdnz 0x8238c920
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C920;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8239e248
	ctx.lr = 0x8238C948;
	sub_8239E248(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8238C958:
	// subfic r10,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r11.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srw r10,r28,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r28.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8238c958
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C958;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8238C984:
	// subfic r10,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r11.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srw r10,r29,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8238c984
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8238C984;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x8238c8ec
	if (!cr0.eq) goto loc_8238C8EC;
loc_8238C9AC:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// sth r25,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r25.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238C9C0;
	sub_82A0FBE0(ctx, base);
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lhz r5,98(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// bl 0x82a12c20
	ctx.lr = 0x8238C9D0;
	sub_82A12C20(ctx, base);
loc_8238C9D0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x8238cb88
	ctx.lr = 0x8238C9DC;
	sub_8238CB88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bne 0x8238c648
	if (!cr0.eq) goto loc_8238C648;
	// bl 0x82a10550
	ctx.lr = 0x8238C9EC;
	sub_82A10550(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238c9f8
	goto loc_8238C9F8;
loc_8238C9F4:
	// li r3,-27
	ctx.r3.s64 = -27;
loc_8238C9F8:
	// addi r1,r1,2352
	ctx.r1.s64 = ctx.r1.s64 + 2352;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238CA00"))) PPC_WEAK_FUNC(sub_8238CA00);
PPC_FUNC_IMPL(__imp__sub_8238CA00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r11,r11,32668
	ctx.r11.s64 = ctx.r11.s64 + 32668;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_8238CA14:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// beq 0x8238ca38
	if (cr0.eq) goto loc_8238CA38;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8238ca14
	if (cr6.eq) goto loc_8238CA14;
loc_8238CA38:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8238ca48
	if (!cr0.eq) goto loc_8238CA48;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8238CA48:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// addi r11,r11,32676
	ctx.r11.s64 = ctx.r11.s64 + 32676;
loc_8238CA54:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// beq 0x8238ca78
	if (cr0.eq) goto loc_8238CA78;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8238ca54
	if (cr6.eq) goto loc_8238CA54;
loc_8238CA78:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8238ca88
	if (!cr0.eq) goto loc_8238CA88;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8238CA88:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// addi r11,r11,32684
	ctx.r11.s64 = ctx.r11.s64 + 32684;
loc_8238CA94:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x8238cab8
	if (cr0.eq) goto loc_8238CAB8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8238ca94
	if (cr6.eq) goto loc_8238CA94;
loc_8238CAB8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238CAC8"))) PPC_WEAK_FUNC(sub_8238CAC8);
PPC_FUNC_IMPL(__imp__sub_8238CAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238cadc
	if (!cr6.eq) goto loc_8238CADC;
loc_8238CAD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8238CADC:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bge cr6,0x8238caec
	if (!cr6.lt) goto loc_8238CAEC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8238CAEC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238cad4
	if (cr0.eq) goto loc_8238CAD4;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x8238cb5c
	if (cr6.lt) goto loc_8238CB5C;
	// beq cr6,0x8238cb30
	if (cr6.eq) goto loc_8238CB30;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,56424
	ctx.r11.u64 = ctx.r11.u64 | 56424;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r5,203
	ctx.r11.s64 = ctx.r5.s64 + 203;
	// b 0x8238cb50
	goto loc_8238CB50;
loc_8238CB30:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,56420
	ctx.r11.u64 = ctx.r11.u64 | 56420;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r5,3
	ctx.r11.s64 = ctx.r5.s64 + 3;
loc_8238CB50:
	// mulli r11,r11,140
	ctx.r11.s64 = ctx.r11.s64 * 140;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_8238CB5C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238CB64"))) PPC_WEAK_FUNC(sub_8238CB64);
PPC_FUNC_IMPL(__imp__sub_8238CB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238CB68"))) PPC_WEAK_FUNC(sub_8238CB68);
PPC_FUNC_IMPL(__imp__sub_8238CB68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r4,2(r4)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8238CB84"))) PPC_WEAK_FUNC(sub_8238CB84);
PPC_FUNC_IMPL(__imp__sub_8238CB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238CB88"))) PPC_WEAK_FUNC(sub_8238CB88);
PPC_FUNC_IMPL(__imp__sub_8238CB88) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8238cba8
	if (!cr6.eq) goto loc_8238CBA8;
loc_8238CBA0:
	// li r3,-27
	ctx.r3.s64 = -27;
	// b 0x8238cbdc
	goto loc_8238CBDC;
loc_8238CBA8:
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8238cba0
	if (cr6.eq) goto loc_8238CBA0;
	// lwz r11,4120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4120);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// bl 0x8239ea20
	ctx.lr = 0x8238CBC8;
	sub_8239EA20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8238cbf0
	if (!cr0.eq) goto loc_8238CBF0;
	// lwz r11,4120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4120);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4120, ctx.r11.u32);
loc_8238CBDC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8238CBF0:
	// li r3,-61
	ctx.r3.s64 = -61;
	// b 0x8238cbdc
	goto loc_8238CBDC;
}

__attribute__((alias("__imp__sub_8238CBF8"))) PPC_WEAK_FUNC(sub_8238CBF8);
PPC_FUNC_IMPL(__imp__sub_8238CBF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8238CC00;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1244(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1244);
	// li r25,1
	ctx.r25.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
	// li r26,-1
	ctx.r26.s64 = -1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8238cdec
	if (cr6.lt) goto loc_8238CDEC;
	// beq cr6,0x8238cda4
	if (cr6.eq) goto loc_8238CDA4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8238cd0c
	if (cr6.lt) goto loc_8238CD0C;
	// beq cr6,0x8238cc5c
	if (cr6.eq) goto loc_8238CC5C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x8238cc54
	if (cr6.lt) goto loc_8238CC54;
	// stw r31,1244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1244, ctx.r31.u32);
loc_8238CC48:
	// bl 0x822dca78
	ctx.lr = 0x8238CC4C;
	sub_822DCA78(ctx, base);
	// stw r3,1232(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1232, ctx.r3.u32);
	// b 0x8238cee4
	goto loc_8238CEE4;
loc_8238CC54:
	// li r24,-31
	ctx.r24.s64 = -31;
	// b 0x8238cee4
	goto loc_8238CEE4;
loc_8238CC5C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238cc9c
	if (!cr6.eq) goto loc_8238CC9C;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x8238CC70;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238cc90
	if (cr0.eq) goto loc_8238CC90;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r26,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r26.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,32748
	ctx.r10.s64 = ctx.r10.s64 + 32748;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x8238cc94
	goto loc_8238CC94;
loc_8238CC90:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8238CC94:
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// b 0x8238cee4
	goto loc_8238CEE4;
loc_8238CC9C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x8238cce8
	if (!cr6.eq) goto loc_8238CCE8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238CCC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8238cce8
	if (!cr6.eq) goto loc_8238CCE8;
	// stw r25,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r25.u32);
	// lis r4,-32764
	ctx.r4.s64 = -2147221504;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,26238
	ctx.r4.u64 = ctx.r4.u64 | 26238;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82a36b58
	ctx.lr = 0x8238CCE8;
	sub_82A36B58(ctx, base);
loc_8238CCE8:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r29,r30,12
	ctx.r29.s64 = ctx.r30.s64 + 12;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238CD04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x8238cedc
	goto loc_8238CEDC;
loc_8238CD0C:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8238cd24
	if (!cr6.eq) goto loc_8238CD24;
loc_8238CD18:
	// li r11,4
	ctx.r11.s64 = 4;
loc_8238CD1C:
	// stw r11,1244(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1244, ctx.r11.u32);
	// b 0x8238cc48
	goto loc_8238CC48;
loc_8238CD24:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8238cd18
	if (!cr6.eq) goto loc_8238CD18;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// addi r3,r30,12
	ctx.r3.s64 = ctx.r30.s64 + 12;
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stb r31,92(r30)
	PPC_STORE_U8(ctx.r30.u32 + 92, ctx.r31.u8);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// sth r11,12(r30)
	PPC_STORE_U16(ctx.r30.u32 + 12, ctx.r11.u16);
	// lwz r11,1248(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1248);
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// sth r28,14(r30)
	PPC_STORE_U16(ctx.r30.u32 + 14, ctx.r28.u16);
	// bl 0x823bec98
	ctx.lr = 0x8238CD70;
	sub_823BEC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8238CD78:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8238cd78
	if (!cr6.eq) goto loc_8238CD78;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,1292
	ctx.r3.s64 = ctx.r30.s64 + 1292;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8238CD9C;
	sub_821BB018(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8238cd1c
	goto loc_8238CD1C;
loc_8238CDA4:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8238cde4
	if (!cr6.eq) goto loc_8238CDE4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x8238CDB8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238cdd8
	if (cr0.eq) goto loc_8238CDD8;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r31,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r31.u8);
	// stw r26,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r26.u32);
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// b 0x8238cddc
	goto loc_8238CDDC;
loc_8238CDD8:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8238CDDC:
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// b 0x8238cee4
	goto loc_8238CEE4;
loc_8238CDE4:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8238cd1c
	goto loc_8238CD1C;
loc_8238CDEC:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238ce10
	if (cr6.eq) goto loc_8238CE10;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238CE0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
loc_8238CE10:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238ce34
	if (cr6.eq) goto loc_8238CE34;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238CE30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
loc_8238CE34:
	// lwz r29,8(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8238ce5c
	if (cr6.eq) goto loc_8238CE5C;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238ce50
	if (cr6.eq) goto loc_8238CE50;
	// bl 0x821b3f18
	ctx.lr = 0x8238CE50;
	sub_821B3F18(ctx, base);
loc_8238CE50:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238CE58;
	sub_82A10550(ctx, base);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
loc_8238CE5C:
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r3,r30,132
	ctx.r3.s64 = ctx.r30.s64 + 132;
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// addi r29,r30,12
	ctx.r29.s64 = ctx.r30.s64 + 12;
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// bl 0x8239e310
	ctx.lr = 0x8238CE78;
	sub_8239E310(ctx, base);
	// stw r26,1248(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1248, ctx.r26.u32);
	// bl 0x822dca78
	ctx.lr = 0x8238CE80;
	sub_822DCA78(ctx, base);
	// stw r3,1256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1256, ctx.r3.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// bl 0x823c3880
	ctx.lr = 0x8238CE98;
	sub_823C3880(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x823c3998
	ctx.lr = 0x8238CEA4;
	sub_823C3998(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stb r31,92(r30)
	PPC_STORE_U8(ctx.r30.u32 + 92, ctx.r31.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// sth r10,12(r30)
	PPC_STORE_U16(ctx.r30.u32 + 12, ctx.r10.u16);
	// sth r28,14(r30)
	PPC_STORE_U16(ctx.r30.u32 + 14, ctx.r28.u16);
	// stw r8,1244(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1244, ctx.r8.u32);
	// bl 0x822dca78
	ctx.lr = 0x8238CED8;
	sub_822DCA78(ctx, base);
	// stw r3,1232(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1232, ctx.r3.u32);
loc_8238CEDC:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq cr6,0x8238cf0c
	if (cr6.eq) goto loc_8238CF0C;
loc_8238CEE4:
	// li r3,-102
	ctx.r3.s64 = -102;
	// cmpwi cr6,r24,-31
	cr6.compare<int32_t>(ctx.r24.s32, -31, xer);
	// bne cr6,0x8238cf00
	if (!cr6.eq) goto loc_8238CF00;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8238d098
	ctx.lr = 0x8238CEF8;
	sub_8238D098(ctx, base);
	// li r3,-31
	ctx.r3.s64 = -31;
	// stw r26,1248(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1248, ctx.r26.u32);
loc_8238CF00:
	// stb r31,1220(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1220, ctx.r31.u8);
loc_8238CF04:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
loc_8238CF0C:
	// lwz r28,8(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8238cf34
	if (cr6.eq) goto loc_8238CF34;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238cf28
	if (cr6.eq) goto loc_8238CF28;
	// bl 0x821b3f18
	ctx.lr = 0x8238CF28;
	sub_821B3F18(ctx, base);
loc_8238CF28:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238CF30;
	sub_82A10550(ctx, base);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
loc_8238CF34:
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238cf68
	if (cr6.eq) goto loc_8238CF68;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238CF64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
loc_8238CF68:
	// li r3,4132
	ctx.r3.s64 = 4132;
	// bl 0x821b0158
	ctx.lr = 0x8238CF70;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x8238cfd4
	if (cr0.eq) goto loc_8238CFD4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r28,r29,4
	ctx.r28.s64 = ctx.r29.s64 + 4;
	// addi r11,r11,-19868
	ctx.r11.s64 = ctx.r11.s64 + -19868;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// bl 0x823bf5d0
	ctx.lr = 0x8238CF90;
	sub_823BF5D0(ctx, base);
	// stw r31,4124(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4124, ctx.r31.u32);
	// stw r31,4120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4120, ctx.r31.u32);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// stw r31,4116(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4116, ctx.r31.u32);
	// li r5,56
	ctx.r5.s64 = 56;
	// stw r31,4112(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4112, ctx.r31.u32);
	// addi r4,r11,-19672
	ctx.r4.s64 = ctx.r11.s64 + -19672;
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823c00d0
	ctx.lr = 0x8238CFB8;
	sub_823C00D0(ctx, base);
	// li r5,4096
	ctx.r5.s64 = 4096;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,16
	ctx.r3.s64 = ctx.r29.s64 + 16;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238CFC8;
	sub_82A0FBE0(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r31,4128(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4128, ctx.r31.u32);
	// b 0x8238cfd8
	goto loc_8238CFD8;
loc_8238CFD4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8238CFD8:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238cfec
	if (cr6.eq) goto loc_8238CFEC;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_8238CFEC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8238d168
	ctx.lr = 0x8238CFF4;
	sub_8238D168(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r25,1220(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1220, ctx.r25.u8);
	// b 0x8238cf04
	goto loc_8238CF04;
}

__attribute__((alias("__imp__sub_8238D000"))) PPC_WEAK_FUNC(sub_8238D000);
PPC_FUNC_IMPL(__imp__sub_8238D000) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8238cbf8
	ctx.lr = 0x8238D020;
	sub_8238CBF8(ctx, base);
	// cmpwi cr6,r3,-102
	cr6.compare<int32_t>(ctx.r3.s32, -102, xer);
	// beq cr6,0x8238d04c
	if (cr6.eq) goto loc_8238D04C;
	// cmpwi cr6,r3,-31
	cr6.compare<int32_t>(ctx.r3.s32, -31, xer);
	// beq cr6,0x8238d03c
	if (cr6.eq) goto loc_8238D03C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8238d064
	if (!cr6.eq) goto loc_8238D064;
	// b 0x8238d078
	goto loc_8238D078;
loc_8238D03C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238d098
	ctx.lr = 0x8238D044;
	sub_8238D098(ctx, base);
	// li r3,-31
	ctx.r3.s64 = -31;
	// b 0x8238d078
	goto loc_8238D078;
loc_8238D04C:
	// bl 0x822dca78
	ctx.lr = 0x8238D050;
	sub_822DCA78(ctx, base);
	// lwz r10,1256(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1256);
	// mulli r11,r30,1000
	ctx.r11.s64 = ctx.r30.s64 * 1000;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8238d06c
	if (cr6.gt) goto loc_8238D06C;
loc_8238D064:
	// li r3,-64
	ctx.r3.s64 = -64;
	// b 0x8238d080
	goto loc_8238D080;
loc_8238D06C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238d098
	ctx.lr = 0x8238D074;
	sub_8238D098(ctx, base);
	// li r3,-35
	ctx.r3.s64 = -35;
loc_8238D078:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1256, ctx.r11.u32);
loc_8238D080:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238D098"))) PPC_WEAK_FUNC(sub_8238D098);
PPC_FUNC_IMPL(__imp__sub_8238D098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8238D0A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r29,1220(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1220, ctx.r29.u8);
	// beq cr6,0x8238d0f0
	if (cr6.eq) goto loc_8238D0F0;
	// bl 0x823c3470
	ctx.lr = 0x8238D0C0;
	sub_823C3470(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238d0e8
	if (cr6.eq) goto loc_8238D0E8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238D0E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8238D0E8:
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// b 0x8238d0f4
	goto loc_8238D0F4;
loc_8238D0F0:
	// li r28,1
	ctx.r28.s64 = 1;
loc_8238D0F4:
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8238d11c
	if (cr6.eq) goto loc_8238D11C;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d110
	if (cr6.eq) goto loc_8238D110;
	// bl 0x821b3f18
	ctx.lr = 0x8238D110;
	sub_821B3F18(ctx, base);
loc_8238D110:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238D118;
	sub_82A10550(ctx, base);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
loc_8238D11C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d140
	if (cr6.eq) goto loc_8238D140;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238D13C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
loc_8238D140:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238d168
	ctx.lr = 0x8238D148;
	sub_8238D168(ctx, base);
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// li r10,-33
	ctx.r10.s64 = -33;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238D168"))) PPC_WEAK_FUNC(sub_8238D168);
PPC_FUNC_IMPL(__imp__sub_8238D168) {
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
	// stw r30,1252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1252, ctx.r30.u32);
	// stw r30,1256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1256, ctx.r30.u32);
	// stw r30,1244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1244, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x8238D194;
	sub_822DCA78(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,1232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1232, ctx.r3.u32);
	// addi r3,r31,132
	ctx.r3.s64 = ctx.r31.s64 + 132;
	// stw r11,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r11.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// bl 0x8239e310
	ctx.lr = 0x8238D1B8;
	sub_8239E310(ctx, base);
	// stw r30,1260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1260, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238D1D4"))) PPC_WEAK_FUNC(sub_8238D1D4);
PPC_FUNC_IMPL(__imp__sub_8238D1D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238D1D8"))) PPC_WEAK_FUNC(sub_8238D1D8);
PPC_FUNC_IMPL(__imp__sub_8238D1D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x8238D1E0;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d42c
	if (cr6.eq) goto loc_8238D42C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238d42c
	if (cr6.eq) goto loc_8238D42C;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// clrlwi r20,r5,16
	ctx.r20.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplw cr6,r11,r20
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r20.u32, xer);
	// beq cr6,0x8238d214
	if (cr6.eq) goto loc_8238D214;
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238d430
	goto loc_8238D430;
loc_8238D214:
	// addis r26,r29,2
	ctx.r26.s64 = ctx.r29.s64 + 131072;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r26,r26,-28660
	ctx.r26.s64 = ctx.r26.s64 + -28660;
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d234
	if (cr6.eq) goto loc_8238D234;
	// bl 0x82a10550
	ctx.lr = 0x8238D230;
	sub_82A10550(ctx, base);
	// stw r27,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r27.u32);
loc_8238D234:
	// addis r23,r29,2
	ctx.r23.s64 = ctx.r29.s64 + 131072;
	// addi r23,r23,-28656
	ctx.r23.s64 = ctx.r23.s64 + -28656;
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d250
	if (cr6.eq) goto loc_8238D250;
	// bl 0x82a10550
	ctx.lr = 0x8238D24C;
	sub_82A10550(ctx, base);
	// stw r27,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r27.u32);
loc_8238D250:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r21,r11,36864
	ctx.r21.u64 = ctx.r11.u64 | 36864;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238D268;
	sub_82A0FBE0(ctx, base);
	// addis r30,r29,2
	ctx.r30.s64 = ctx.r29.s64 + 131072;
	// li r11,8
	ctx.r11.s64 = 8;
	// stwx r27,r29,r21
	PPC_STORE_U32(ctx.r29.u32 + ctx.r21.u32, ctx.r27.u32);
	// addi r30,r30,-28668
	ctx.r30.s64 = ctx.r30.s64 + -28668;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// add r22,r29,r21
	ctx.r22.u64 = ctx.r29.u64 + ctx.r21.u64;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// stw r27,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r27.u32);
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// bl 0x8239e458
	ctx.lr = 0x8238D294;
	sub_8239E458(ctx, base);
	// addis r24,r29,2
	ctx.r24.s64 = ctx.r29.s64 + 131072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r24,r24,-28664
	ctx.r24.s64 = ctx.r24.s64 + -28664;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x8239e458
	ctx.lr = 0x8238D2A8;
	sub_8239E458(ctx, base);
	// lwz r11,1076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// cmpwi cr6,r11,1023
	cr6.compare<int32_t>(ctx.r11.s32, 1023, xer);
	// ori r25,r10,36884
	ctx.r25.u64 = ctx.r10.u64 | 36884;
	// bgt cr6,0x8238d2d4
	if (cr6.gt) goto loc_8238D2D4;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// stbx r11,r29,r25
	PPC_STORE_U8(ctx.r29.u32 + ctx.r25.u32, ctx.r11.u8);
	// lwz r11,1076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r11.u32);
loc_8238D2D4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r28,r11,1
	ctx.r28.s64 = ctx.r11.s64 + 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0158
	ctx.lr = 0x8238D2E4;
	sub_821B0158(ctx, base);
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8238d304
	if (!cr0.eq) goto loc_8238D304;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r27,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r27.u32);
	// li r3,-22
	ctx.r3.s64 = -22;
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// b 0x8238d430
	goto loc_8238D430;
loc_8238D304:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238D310;
	sub_82A0FBE0(ctx, base);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// addi r28,r11,1
	ctx.r28.s64 = ctx.r11.s64 + 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0158
	ctx.lr = 0x8238D320;
	sub_821B0158(ctx, base);
	// stw r3,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8238d354
	if (!cr0.eq) goto loc_8238D354;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r27,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r27.u32);
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238d348
	if (cr0.eq) goto loc_8238D348;
	// bl 0x82a10550
	ctx.lr = 0x8238D348;
	sub_82A10550(ctx, base);
loc_8238D348:
	// li r3,-22
	ctx.r3.s64 = -22;
	// stw r27,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r27.u32);
	// b 0x8238d430
	goto loc_8238D430;
loc_8238D354:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238D360;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x8239e4b8
	ctx.lr = 0x8238D370;
	sub_8239E4B8(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r27,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r27.u32);
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// lbzx r11,r29,r25
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r25.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8238d3b4
	if (!cr0.eq) goto loc_8238D3B4;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r9,0(r22)
	PPC_STORE_U32(ctx.r22.u32 + 0, ctx.r9.u32);
loc_8238D3A0:
	// lbzu r9,1(r11)
	ea = 1 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bne 0x8238d3a0
	if (!cr0.eq) goto loc_8238D3A0;
	// b 0x8238d418
	goto loc_8238D418;
loc_8238D3B4:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r5,0(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,0(r22)
	PPC_STORE_U32(ctx.r22.u32 + 0, ctx.r11.u32);
	// bl 0x828e32a0
	ctx.lr = 0x8238D3D0;
	sub_828E32A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8238d404
	if (cr0.eq) goto loc_8238D404;
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238d3e8
	if (cr0.eq) goto loc_8238D3E8;
	// bl 0x82a10550
	ctx.lr = 0x8238D3E8;
	sub_82A10550(ctx, base);
loc_8238D3E8:
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// stw r27,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r27.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238D3FC;
	sub_82A0FBE0(ctx, base);
	// li r3,-71
	ctx.r3.s64 = -71;
	// b 0x8238d430
	goto loc_8238D430;
loc_8238D404:
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238d414
	if (cr0.eq) goto loc_8238D414;
	// bl 0x82a10550
	ctx.lr = 0x8238D414;
	sub_82A10550(ctx, base);
loc_8238D414:
	// stw r27,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r27.u32);
loc_8238D418:
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// stbx r27,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r27.u8);
	// b 0x8238d430
	goto loc_8238D430;
loc_8238D42C:
	// li r3,-24
	ctx.r3.s64 = -24;
loc_8238D430:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238D438"))) PPC_WEAK_FUNC(sub_8238D438);
PPC_FUNC_IMPL(__imp__sub_8238D438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8238D440;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d608
	if (cr6.eq) goto loc_8238D608;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238d608
	if (cr6.eq) goto loc_8238D608;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// clrlwi r24,r5,16
	ctx.r24.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// beq cr6,0x8238d474
	if (cr6.eq) goto loc_8238D474;
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238d60c
	goto loc_8238D60C;
loc_8238D474:
	// addis r26,r30,2
	ctx.r26.s64 = ctx.r30.s64 + 131072;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r26,r26,-28660
	ctx.r26.s64 = ctx.r26.s64 + -28660;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d498
	if (cr6.eq) goto loc_8238D498;
	// bl 0x82a10550
	ctx.lr = 0x8238D494;
	sub_82A10550(ctx, base);
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
loc_8238D498:
	// addis r25,r30,2
	ctx.r25.s64 = ctx.r30.s64 + 131072;
	// addi r25,r25,-28656
	ctx.r25.s64 = ctx.r25.s64 + -28656;
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d4b4
	if (cr6.eq) goto loc_8238D4B4;
	// bl 0x82a10550
	ctx.lr = 0x8238D4B0;
	sub_82A10550(ctx, base);
	// stw r28,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r28.u32);
loc_8238D4B4:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r29,r11,36864
	ctx.r29.u64 = ctx.r11.u64 | 36864;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238D4CC;
	sub_82A0FBE0(ctx, base);
	// add r8,r30,r29
	ctx.r8.u64 = ctx.r30.u64 + ctx.r29.u64;
	// addis r29,r30,2
	ctx.r29.s64 = ctx.r30.s64 + 131072;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r29,r29,-28668
	ctx.r29.s64 = ctx.r29.s64 + -28668;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r28.u32);
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// stw r28,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r28.u32);
	// stw r28,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r28.u32);
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// bl 0x8239e458
	ctx.lr = 0x8238D4F8;
	sub_8239E458(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e458
	ctx.lr = 0x8238D504;
	sub_8239E458(ctx, base);
	// addis r27,r30,2
	ctx.r27.s64 = ctx.r30.s64 + 131072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r27,r27,-28664
	ctx.r27.s64 = ctx.r27.s64 + -28664;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8239e458
	ctx.lr = 0x8238D518;
	sub_8239E458(ctx, base);
	// lwz r11,1076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// cmpwi cr6,r11,1023
	cr6.compare<int32_t>(ctx.r11.s32, 1023, xer);
	// bgt cr6,0x8238d544
	if (cr6.gt) goto loc_8238D544;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,36884
	ctx.r10.u64 = ctx.r10.u64 | 36884;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// stbx r11,r30,r10
	PPC_STORE_U8(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u8);
	// lwz r11,1076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r11.u32);
loc_8238D544:
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0158
	ctx.lr = 0x8238D554;
	sub_821B0158(ctx, base);
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8238d574
	if (!cr0.eq) goto loc_8238D574;
	// li r3,-22
	ctx.r3.s64 = -22;
loc_8238D564:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r28,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r28.u32);
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// b 0x8238d60c
	goto loc_8238D60C;
loc_8238D574:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238D580;
	sub_82A0FBE0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0158
	ctx.lr = 0x8238D590;
	sub_821B0158(ctx, base);
	// stw r3,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8238d5c4
	if (!cr0.eq) goto loc_8238D5C4;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r28,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r28.u32);
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238d5b8
	if (cr0.eq) goto loc_8238D5B8;
	// bl 0x82a10550
	ctx.lr = 0x8238D5B8;
	sub_82A10550(ctx, base);
loc_8238D5B8:
	// li r3,-22
	ctx.r3.s64 = -22;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// b 0x8238d60c
	goto loc_8238D60C;
loc_8238D5C4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238D5D0;
	sub_82A0FBE0(ctx, base);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r30,1016
	cr6.compare<uint32_t>(ctx.r30.u32, 1016, xer);
	// bgt cr6,0x8238d600
	if (cr6.gt) goto loc_8238D600;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8239e4b8
	ctx.lr = 0x8238D5F4;
	sub_8239E4B8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_8238D600:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// b 0x8238d564
	goto loc_8238D564;
loc_8238D608:
	// li r3,-24
	ctx.r3.s64 = -24;
loc_8238D60C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238D614"))) PPC_WEAK_FUNC(sub_8238D614);
PPC_FUNC_IMPL(__imp__sub_8238D614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238D618"))) PPC_WEAK_FUNC(sub_8238D618);
PPC_FUNC_IMPL(__imp__sub_8238D618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8238D620;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d6fc
	if (cr6.eq) goto loc_8238D6FC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238d6fc
	if (cr6.eq) goto loc_8238D6FC;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// clrlwi r27,r5,16
	ctx.r27.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// beq cr6,0x8238d654
	if (cr6.eq) goto loc_8238D654;
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238d700
	goto loc_8238D700;
loc_8238D654:
	// addis r7,r8,2
	ctx.r7.s64 = ctx.r8.s64 + 131072;
	// addi r7,r7,-28660
	ctx.r7.s64 = ctx.r7.s64 + -28660;
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238d6fc
	if (cr6.eq) goto loc_8238D6FC;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,36880
	ctx.r11.u64 = ctx.r11.u64 | 36880;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238d6fc
	if (cr6.eq) goto loc_8238D6FC;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r28,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// bl 0x8239e458
	ctx.lr = 0x8238D69C;
	sub_8239E458(ctx, base);
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r29,1020
	cr6.compare<uint32_t>(ctx.r29.u32, 1020, xer);
	// bgt cr6,0x8238d6e8
	if (cr6.gt) goto loc_8238D6E8;
	// addis r30,r8,2
	ctx.r30.s64 = ctx.r8.s64 + 131072;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// addi r30,r30,-28668
	ctx.r30.s64 = ctx.r30.s64 + -28668;
	// ori r10,r11,36864
	ctx.r10.u64 = ctx.r11.u64 | 36864;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r9,r11,r29
	ctx.r9.u64 = ctx.r11.u64 + ctx.r29.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8238d6e8
	if (cr6.gt) goto loc_8238D6E8;
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8239e4b8
	ctx.lr = 0x8238D6DC;
	sub_8239E4B8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_8238D6E8:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r28,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r28.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// sth r11,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r11.u16);
	// b 0x8238d700
	goto loc_8238D700;
loc_8238D6FC:
	// li r3,-24
	ctx.r3.s64 = -24;
loc_8238D700:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238D708"))) PPC_WEAK_FUNC(sub_8238D708);
PPC_FUNC_IMPL(__imp__sub_8238D708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x8238D710;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d8bc
	if (cr6.eq) goto loc_8238D8BC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238d8bc
	if (cr6.eq) goto loc_8238D8BC;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// clrlwi r22,r5,16
	ctx.r22.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplw cr6,r11,r22
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r22.u32, xer);
	// beq cr6,0x8238d744
	if (cr6.eq) goto loc_8238D744;
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238d8c0
	goto loc_8238D8C0;
loc_8238D744:
	// addis r26,r31,2
	ctx.r26.s64 = ctx.r31.s64 + 131072;
	// addi r26,r26,-28660
	ctx.r26.s64 = ctx.r26.s64 + -28660;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238d8bc
	if (cr6.eq) goto loc_8238D8BC;
	// addis r24,r31,2
	ctx.r24.s64 = ctx.r31.s64 + 131072;
	// addi r24,r24,-28656
	ctx.r24.s64 = ctx.r24.s64 + -28656;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8238d8bc
	if (cr6.eq) goto loc_8238D8BC;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r23,1076(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1076, ctx.r23.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r11,1080(r28)
	PPC_STORE_U16(ctx.r28.u32 + 1080, ctx.r11.u16);
	// bl 0x8239e458
	ctx.lr = 0x8238D78C;
	sub_8239E458(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r25,r11,36868
	ctx.r25.u64 = ctx.r11.u64 | 36868;
	// ori r30,r10,36864
	ctx.r30.u64 = ctx.r10.u64 | 36864;
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r27,1020
	cr6.compare<uint32_t>(ctx.r27.u32, 1020, xer);
	// bgt cr6,0x8238d7dc
	if (cr6.gt) goto loc_8238D7DC;
	// lwzx r11,r31,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r25.u32);
	// add r29,r31,r25
	ctx.r29.u64 = ctx.r31.u64 + ctx.r25.u64;
	// add r10,r11,r27
	ctx.r10.u64 = ctx.r11.u64 + ctx.r27.u64;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// bgt cr6,0x8238d7dc
	if (cr6.gt) goto loc_8238D7DC;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8239e4b8
	ctx.lr = 0x8238D7D0;
	sub_8239E4B8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// add r11,r27,r11
	ctx.r11.u64 = ctx.r27.u64 + ctx.r11.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_8238D7DC:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// stw r23,1076(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1076, ctx.r23.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// ori r11,r11,36884
	ctx.r11.u64 = ctx.r11.u64 | 36884;
	// sth r10,1080(r28)
	PPC_STORE_U16(ctx.r28.u32 + 1080, ctx.r10.u16);
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8238d83c
	if (!cr0.eq) goto loc_8238D83C;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// addi r11,r11,-28664
	ctx.r11.s64 = ctx.r11.s64 + -28664;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stwx r8,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r8.u32);
loc_8238D81C:
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// extsb. r7,r8
	ctx.r7.s64 = ctx.r8.s8;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bne 0x8238d81c
	if (!cr0.eq) goto loc_8238D81C;
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stbx r23,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r23.u8);
	// b 0x8238d8b4
	goto loc_8238D8B4;
loc_8238D83C:
	// addis r29,r31,2
	ctx.r29.s64 = ctx.r31.s64 + 131072;
	// lwz r5,0(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r3,0(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// addi r29,r29,-28664
	ctx.r29.s64 = ctx.r29.s64 + -28664;
	// lwzx r6,r31,r25
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r25.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stwx r11,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u32);
	// bl 0x828e32a0
	ctx.lr = 0x8238D860;
	sub_828E32A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8238d894
	if (cr0.eq) goto loc_8238D894;
	// lwz r3,0(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d878
	if (cr6.eq) goto loc_8238D878;
	// bl 0x82a10550
	ctx.lr = 0x8238D878;
	sub_82A10550(ctx, base);
loc_8238D878:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r23,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r23.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238D88C;
	sub_82A0FBE0(ctx, base);
	// li r3,-71
	ctx.r3.s64 = -71;
	// b 0x8238d8c0
	goto loc_8238D8C0;
loc_8238D894:
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d8a4
	if (cr6.eq) goto loc_8238D8A4;
	// bl 0x82a10550
	ctx.lr = 0x8238D8A4;
	sub_82A10550(ctx, base);
loc_8238D8A4:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r23,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r23.u32);
	// stbx r23,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r23.u8);
loc_8238D8B4:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x8238d8c0
	goto loc_8238D8C0;
loc_8238D8BC:
	// li r3,-24
	ctx.r3.s64 = -24;
loc_8238D8C0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238D8C8"))) PPC_WEAK_FUNC(sub_8238D8C8);
PPC_FUNC_IMPL(__imp__sub_8238D8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8238D8D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238d97c
	if (cr6.eq) goto loc_8238D97C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238d97c
	if (cr6.eq) goto loc_8238D97C;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,82
	cr6.compare<uint32_t>(ctx.r11.u32, 82, xer);
	// beq cr6,0x8238d900
	if (cr6.eq) goto loc_8238D900;
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238d980
	goto loc_8238D980;
loc_8238D900:
	// li r28,0
	ctx.r28.s64 = 0;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r28,1076(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1076, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// sth r11,1080(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1080, ctx.r11.u16);
	// bl 0x8239e458
	ctx.lr = 0x8238D920;
	sub_8239E458(ctx, base);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r30,1020
	cr6.compare<uint32_t>(ctx.r30.u32, 1020, xer);
	// bgt cr6,0x8238d968
	if (cr6.gt) goto loc_8238D968;
	// addis r31,r8,2
	ctx.r31.s64 = ctx.r8.s64 + 131072;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// addi r31,r31,-28668
	ctx.r31.s64 = ctx.r31.s64 + -28668;
	// ori r10,r11,36864
	ctx.r10.u64 = ctx.r11.u64 | 36864;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8238d968
	if (cr6.gt) goto loc_8238D968;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// add r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8239e4b8
	ctx.lr = 0x8238D95C;
	sub_8239E4B8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8238D968:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r28,1076(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1076, ctx.r28.u32);
	// li r3,34
	ctx.r3.s64 = 34;
	// sth r11,1080(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1080, ctx.r11.u16);
	// b 0x8238d980
	goto loc_8238D980;
loc_8238D97C:
	// li r3,-24
	ctx.r3.s64 = -24;
loc_8238D980:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238D988"))) PPC_WEAK_FUNC(sub_8238D988);
PPC_FUNC_IMPL(__imp__sub_8238D988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8238D990;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238da3c
	if (cr6.eq) goto loc_8238DA3C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238da3c
	if (cr6.eq) goto loc_8238DA3C;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,81
	cr6.compare<uint32_t>(ctx.r11.u32, 81, xer);
	// beq cr6,0x8238d9c0
	if (cr6.eq) goto loc_8238D9C0;
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238da40
	goto loc_8238DA40;
loc_8238D9C0:
	// li r28,0
	ctx.r28.s64 = 0;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r28,1076(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1076, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// sth r11,1080(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1080, ctx.r11.u16);
	// bl 0x8239e458
	ctx.lr = 0x8238D9E0;
	sub_8239E458(ctx, base);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r30,1020
	cr6.compare<uint32_t>(ctx.r30.u32, 1020, xer);
	// bgt cr6,0x8238da28
	if (cr6.gt) goto loc_8238DA28;
	// addis r31,r8,2
	ctx.r31.s64 = ctx.r8.s64 + 131072;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// addi r31,r31,-28668
	ctx.r31.s64 = ctx.r31.s64 + -28668;
	// ori r10,r11,36864
	ctx.r10.u64 = ctx.r11.u64 | 36864;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8238da28
	if (cr6.gt) goto loc_8238DA28;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// add r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8239e4b8
	ctx.lr = 0x8238DA1C;
	sub_8239E4B8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8238DA28:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r28,1076(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1076, ctx.r28.u32);
	// li r3,33
	ctx.r3.s64 = 33;
	// sth r11,1080(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1080, ctx.r11.u16);
	// b 0x8238da40
	goto loc_8238DA40;
loc_8238DA3C:
	// li r3,-24
	ctx.r3.s64 = -24;
loc_8238DA40:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238DA48"))) PPC_WEAK_FUNC(sub_8238DA48);
PPC_FUNC_IMPL(__imp__sub_8238DA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8238DA50;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238db4c
	if (cr6.eq) goto loc_8238DB4C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238db4c
	if (cr6.eq) goto loc_8238DB4C;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// beq cr6,0x8238da80
	if (cr6.eq) goto loc_8238DA80;
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238db50
	goto loc_8238DB50;
loc_8238DA80:
	// addis r31,r30,2
	ctx.r31.s64 = ctx.r30.s64 + 131072;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r31,-28660
	ctx.r31.s64 = ctx.r31.s64 + -28660;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238daa4
	if (cr6.eq) goto loc_8238DAA4;
	// bl 0x82a10550
	ctx.lr = 0x8238DAA0;
	sub_82A10550(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_8238DAA4:
	// addis r31,r30,2
	ctx.r31.s64 = ctx.r30.s64 + 131072;
	// addi r31,r31,-28656
	ctx.r31.s64 = ctx.r31.s64 + -28656;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238dac0
	if (cr6.eq) goto loc_8238DAC0;
	// bl 0x82a10550
	ctx.lr = 0x8238DABC;
	sub_82A10550(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_8238DAC0:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r31,r11,36864
	ctx.r31.u64 = ctx.r11.u64 | 36864;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238DAD8;
	sub_82A0FBE0(ctx, base);
	// add r4,r30,r31
	ctx.r4.u64 = ctx.r30.u64 + ctx.r31.u64;
	// addis r31,r30,2
	ctx.r31.s64 = ctx.r30.s64 + 131072;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r31,r31,-28668
	ctx.r31.s64 = ctx.r31.s64 + -28668;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r28,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r28.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// stw r28,1076(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1076, ctx.r28.u32);
	// sth r11,1080(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1080, ctx.r11.u16);
	// bl 0x8239e458
	ctx.lr = 0x8238DB00;
	sub_8239E458(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8239e458
	ctx.lr = 0x8238DB0C;
	sub_8239E458(ctx, base);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r27,1016
	cr6.compare<uint32_t>(ctx.r27.u32, 1016, xer);
	// bgt cr6,0x8238db38
	if (cr6.gt) goto loc_8238DB38;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// add r4,r11,r30
	ctx.r4.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x8239e4b8
	ctx.lr = 0x8238DB2C;
	sub_8239E4B8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8238DB38:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r28,1076(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1076, ctx.r28.u32);
	// li r3,32
	ctx.r3.s64 = 32;
	// sth r11,1080(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1080, ctx.r11.u16);
	// b 0x8238db50
	goto loc_8238DB50;
loc_8238DB4C:
	// li r3,-24
	ctx.r3.s64 = -24;
loc_8238DB50:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238DB58"))) PPC_WEAK_FUNC(sub_8238DB58);
PPC_FUNC_IMPL(__imp__sub_8238DB58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8238DB60;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238dc48
	if (cr6.eq) goto loc_8238DC48;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8238dc48
	if (cr6.eq) goto loc_8238DC48;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// beq cr6,0x8238db90
	if (cr6.eq) goto loc_8238DB90;
	// li r3,-70
	ctx.r3.s64 = -70;
	// b 0x8238dc4c
	goto loc_8238DC4C;
loc_8238DB90:
	// addis r31,r29,2
	ctx.r31.s64 = ctx.r29.s64 + 131072;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r31,-28660
	ctx.r31.s64 = ctx.r31.s64 + -28660;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238dbb0
	if (cr6.eq) goto loc_8238DBB0;
	// bl 0x82a10550
	ctx.lr = 0x8238DBAC;
	sub_82A10550(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_8238DBB0:
	// addis r31,r29,2
	ctx.r31.s64 = ctx.r29.s64 + 131072;
	// addi r31,r31,-28656
	ctx.r31.s64 = ctx.r31.s64 + -28656;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8238dbcc
	if (cr6.eq) goto loc_8238DBCC;
	// bl 0x82a10550
	ctx.lr = 0x8238DBC8;
	sub_82A10550(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_8238DBCC:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r31,r11,36864
	ctx.r31.u64 = ctx.r11.u64 | 36864;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8238DBE4;
	sub_82A0FBE0(ctx, base);
	// addis r30,r29,2
	ctx.r30.s64 = ctx.r29.s64 + 131072;
	// li r11,8
	ctx.r11.s64 = 8;
	// stwx r28,r29,r31
	PPC_STORE_U32(ctx.r29.u32 + ctx.r31.u32, ctx.r28.u32);
	// addi r30,r30,-28668
	ctx.r30.s64 = ctx.r30.s64 + -28668;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// add r26,r29,r31
	ctx.r26.u64 = ctx.r29.u64 + ctx.r31.u64;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// stw r28,1076(r27)
	PPC_STORE_U32(ctx.r27.u32 + 1076, ctx.r28.u32);
	// sth r11,1080(r27)
	PPC_STORE_U16(ctx.r27.u32 + 1080, ctx.r11.u16);
	// bl 0x8239e458
	ctx.lr = 0x8238DC10;
	sub_8239E458(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bgt cr6,0x8238dc2c
	if (cr6.gt) goto loc_8238DC2C;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8239e4b8
	ctx.lr = 0x8238DC2C;
	sub_8239E4B8(ctx, base);
loc_8238DC2C:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r28,1076(r27)
	PPC_STORE_U32(ctx.r27.u32 + 1076, ctx.r28.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// sth r11,1080(r27)
	PPC_STORE_U16(ctx.r27.u32 + 1080, ctx.r11.u16);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// b 0x8238dc4c
	goto loc_8238DC4C;
loc_8238DC48:
	// li r3,-24
	ctx.r3.s64 = -24;
loc_8238DC4C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238DC54"))) PPC_WEAK_FUNC(sub_8238DC54);
PPC_FUNC_IMPL(__imp__sub_8238DC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238DC58"))) PPC_WEAK_FUNC(sub_8238DC58);
PPC_FUNC_IMPL(__imp__sub_8238DC58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8238DC60;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8238dc88
	if (!cr6.eq) goto loc_8238DC88;
	// li r3,-27
	ctx.r3.s64 = -27;
	// b 0x8238dd0c
	goto loc_8238DD0C;
loc_8238DC88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e310
	ctx.lr = 0x8238DC90;
	sub_8239E310(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e310
	ctx.lr = 0x8238DC98;
	sub_8239E310(ctx, base);
	// li r11,96
	ctx.r11.s64 = 96;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// sth r10,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r10.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e390
	ctx.lr = 0x8238DCB4;
	sub_8239E390(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e390
	ctx.lr = 0x8238DCC0;
	sub_8239E390(ctx, base);
	// lwz r11,1076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// cmpwi cr6,r11,1023
	cr6.compare<int32_t>(ctx.r11.s32, 1023, xer);
	// bgt cr6,0x8238dce0
	if (cr6.gt) goto loc_8238DCE0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r27,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r27.u8);
	// lwz r11,1076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r11.u32);
loc_8238DCE0:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e3e8
	ctx.lr = 0x8238DCF0;
	sub_8239E3E8(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r10,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r10.u16);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,1076(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// stw r11,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r11.u32);
	// sth r10,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r10.u16);
loc_8238DD0C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238DD14"))) PPC_WEAK_FUNC(sub_8238DD14);
PPC_FUNC_IMPL(__imp__sub_8238DD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238DD18"))) PPC_WEAK_FUNC(sub_8238DD18);
PPC_FUNC_IMPL(__imp__sub_8238DD18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8238DD20;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x8238dd48
	if (!cr6.eq) goto loc_8238DD48;
	// li r3,-27
	ctx.r3.s64 = -27;
	// b 0x8238ddd8
	goto loc_8238DDD8;
loc_8238DD48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e310
	ctx.lr = 0x8238DD50;
	sub_8239E310(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e310
	ctx.lr = 0x8238DD58;
	sub_8239E310(ctx, base);
	// li r11,112
	ctx.r11.s64 = 112;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// sth r10,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r10.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e390
	ctx.lr = 0x8238DD74;
	sub_8239E390(ctx, base);
	// li r4,1011
	ctx.r4.s64 = 1011;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e390
	ctx.lr = 0x8238DD80;
	sub_8239E390(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e390
	ctx.lr = 0x8238DD8C;
	sub_8239E390(ctx, base);
	// lwz r11,1076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// cmpwi cr6,r11,1023
	cr6.compare<int32_t>(ctx.r11.s32, 1023, xer);
	// bgt cr6,0x8238ddac
	if (cr6.gt) goto loc_8238DDAC;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r28,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r28.u8);
	// lwz r11,1076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r11.u32);
loc_8238DDAC:
	// li r5,1011
	ctx.r5.s64 = 1011;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8239e3e8
	ctx.lr = 0x8238DDBC;
	sub_8239E3E8(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r10,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r10.u16);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,1076(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1076);
	// stw r11,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r11.u32);
	// sth r10,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r10.u16);
loc_8238DDD8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238DDE0"))) PPC_WEAK_FUNC(sub_8238DDE0);
PPC_FUNC_IMPL(__imp__sub_8238DDE0) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-32720
	ctx.r11.s64 = ctx.r11.s64 + -32720;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82415d30
	ctx.lr = 0x8238DE18;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238de28
	if (cr0.eq) goto loc_8238DE28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238DE28;
	sub_82A10550(ctx, base);
loc_8238DE28:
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

__attribute__((alias("__imp__sub_8238DE44"))) PPC_WEAK_FUNC(sub_8238DE44);
PPC_FUNC_IMPL(__imp__sub_8238DE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238DE48"))) PPC_WEAK_FUNC(sub_8238DE48);
PPC_FUNC_IMPL(__imp__sub_8238DE48) {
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
	// lwz r3,-31944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31944);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8238de88
	if (!cr6.eq) goto loc_8238DE88;
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x8238DE70;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238de80
	if (cr0.eq) goto loc_8238DE80;
	// bl 0x8238deb0
	ctx.lr = 0x8238DE7C;
	sub_8238DEB0(ctx, base);
	// b 0x8238de84
	goto loc_8238DE84;
loc_8238DE80:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238DE84:
	// stw r3,-31944(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31944, ctx.r3.u32);
loc_8238DE88:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238DE9C"))) PPC_WEAK_FUNC(sub_8238DE9C);
PPC_FUNC_IMPL(__imp__sub_8238DE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238DEA0"))) PPC_WEAK_FUNC(sub_8238DEA0);
PPC_FUNC_IMPL(__imp__sub_8238DEA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31944(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238DEAC"))) PPC_WEAK_FUNC(sub_8238DEAC);
PPC_FUNC_IMPL(__imp__sub_8238DEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238DEB0"))) PPC_WEAK_FUNC(sub_8238DEB0);
PPC_FUNC_IMPL(__imp__sub_8238DEB0) {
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
	// bl 0x82415c28
	ctx.lr = 0x8238DECC;
	sub_82415C28(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-32720
	ctx.r11.s64 = ctx.r11.s64 + -32720;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b32c0
	ctx.lr = 0x8238DEE8;
	sub_821B32C0(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// stw r30,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r30,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r30.u32);
	// stb r30,284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 284, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// ori r4,r4,1404
	ctx.r4.u64 = ctx.r4.u64 | 1404;
	// stb r30,285(r31)
	PPC_STORE_U8(ctx.r31.u32 + 285, ctx.r30.u8);
	// stb r30,286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 286, ctx.r30.u8);
	// stb r30,287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 287, ctx.r30.u8);
	// bl 0x82416b58
	ctx.lr = 0x8238DF1C;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,726
	ctx.r4.u64 = ctx.r4.u64 | 726;
	// bl 0x82416b58
	ctx.lr = 0x8238DF2C;
	sub_82416B58(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// stb r11,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238DF64"))) PPC_WEAK_FUNC(sub_8238DF64);
PPC_FUNC_IMPL(__imp__sub_8238DF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238DF68"))) PPC_WEAK_FUNC(sub_8238DF68);
PPC_FUNC_IMPL(__imp__sub_8238DF68) {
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
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,252(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,-31944(r9)
	PPC_STORE_U32(ctx.r9.u32 + -31944, ctx.r11.u32);
	// stb r10,-31982(r8)
	PPC_STORE_U8(ctx.r8.u32 + -31982, ctx.r10.u8);
	// beq cr6,0x8238dfb8
	if (cr6.eq) goto loc_8238DFB8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238DFB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_8238DFB8:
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

__attribute__((alias("__imp__sub_8238DFD0"))) PPC_WEAK_FUNC(sub_8238DFD0);
PPC_FUNC_IMPL(__imp__sub_8238DFD0) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,-32740
	ctx.r4.s64 = ctx.r10.s64 + -32740;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8238DFFC;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8238E004;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82444780
	ctx.lr = 0x8238E018;
	sub_82444780(ctx, base);
	// stw r3,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r3.u32);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// bl 0x82443878
	ctx.lr = 0x8238E034;
	sub_82443878(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238e0b0
	ctx.lr = 0x8238E044;
	sub_8238E0B0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,-31982(r10)
	PPC_STORE_U8(ctx.r10.u32 + -31982, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238E06C"))) PPC_WEAK_FUNC(sub_8238E06C);
PPC_FUNC_IMPL(__imp__sub_8238E06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238E070"))) PPC_WEAK_FUNC(sub_8238E070);
PPC_FUNC_IMPL(__imp__sub_8238E070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31982(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31982);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// beq 0x8238e09c
	if (cr0.eq) goto loc_8238E09C;
	// lbz r10,285(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 285);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// b 0x8238e0a4
	goto loc_8238E0A4;
loc_8238E09C:
	// lbz r10,285(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 285);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
loc_8238E0A4:
	// stb r10,285(r11)
	PPC_STORE_U8(ctx.r11.u32 + 285, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238E0AC"))) PPC_WEAK_FUNC(sub_8238E0AC);
PPC_FUNC_IMPL(__imp__sub_8238E0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238E0B0"))) PPC_WEAK_FUNC(sub_8238E0B0);
PPC_FUNC_IMPL(__imp__sub_8238E0B0) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lbz r11,-31982(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31982);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8238e154
	if (cr0.eq) goto loc_8238E154;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-31944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31944);
	// lwz r10,276(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// beq cr6,0x8238e154
	if (cr6.eq) goto loc_8238E154;
	// lwz r10,252(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r4,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r4.u32);
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238e12c
	goto loc_8238E12C;
loc_8238E10C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8238e128
	if (!cr6.eq) goto loc_8238E128;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8238e138
	if (cr6.eq) goto loc_8238E138;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8238E128:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238E12C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238e10c
	if (!cr6.eq) goto loc_8238E10C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8238E138:
	// bl 0x824477f0
	ctx.lr = 0x8238E13C;
	sub_824477F0(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-31944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31944);
	// bne 0x8238e150
	if (!cr0.eq) goto loc_8238E150;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8238E150:
	// stb r10,284(r11)
	PPC_STORE_U8(ctx.r11.u32 + 284, ctx.r10.u8);
loc_8238E154:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238E16C"))) PPC_WEAK_FUNC(sub_8238E16C);
PPC_FUNC_IMPL(__imp__sub_8238E16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8238E170"))) PPC_WEAK_FUNC(sub_8238E170);
PPC_FUNC_IMPL(__imp__sub_8238E170) {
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
	// lbz r11,-31982(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31982);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8238e19c
	if (!cr0.eq) goto loc_8238E19C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8238e1ec
	goto loc_8238E1EC;
loc_8238E19C:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r31,-31944(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31944);
	// bl 0x822dca78
	ctx.lr = 0x8238E1A8;
	sub_822DCA78(ctx, base);
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8238e1bc
	if (cr6.eq) goto loc_8238E1BC;
	// lwz r10,264(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// b 0x8238e1c0
	goto loc_8238E1C0;
loc_8238E1BC:
	// lwz r10,260(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
loc_8238E1C0:
	// lwz r11,-31944(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31944);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// lbz r8,287(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 287);
	// lwz r9,272(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x8238e1dc
	if (cr0.eq) goto loc_8238E1DC;
	// lwz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
loc_8238E1DC:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bgt cr6,0x8238e1ec
	if (cr6.gt) goto loc_8238E1EC;
	// subf r3,r10,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r10.s64;
loc_8238E1EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238E204"))) PPC_WEAK_FUNC(sub_8238E204);
PPC_FUNC_IMPL(__imp__sub_8238E204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

