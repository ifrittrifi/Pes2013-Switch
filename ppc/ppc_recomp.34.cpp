#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82333C60"))) PPC_WEAK_FUNC(sub_82333C60);
PPC_FUNC_IMPL(__imp__sub_82333C60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82333C68;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r4,r10,3112
	ctx.r4.s64 = ctx.r10.s64 + 3112;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82333C80;
	sub_824446D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82333C88;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82444780
	ctx.lr = 0x82333C9C;
	sub_82444780(ctx, base);
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82333ce8
	if (cr6.eq) goto loc_82333CE8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82333e84
	if (!cr6.eq) goto loc_82333E84;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82333CD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82333e78
	goto loc_82333E78;
loc_82333CE8:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82333D04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82333d3c
	goto loc_82333D3C;
loc_82333D1C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82333d38
	if (!cr6.eq) goto loc_82333D38;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82333f34
	if (cr6.eq) goto loc_82333F34;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82333D38:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82333D3C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82333d1c
	if (!cr6.eq) goto loc_82333D1C;
loc_82333D44:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82333D48:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,32508(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32508);
	// lwz r31,56(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821babe8
	ctx.lr = 0x82333D68;
	sub_821BABE8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r31,r11,-10908
	ctx.r31.s64 = ctx.r11.s64 + -10908;
	// lis r4,52
	ctx.r4.s64 = 3407872;
	// beq cr6,0x82333f3c
	if (cr6.eq) goto loc_82333F3C;
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// ori r4,r4,221
	ctx.r4.u64 = ctx.r4.u64 | 221;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82333D8C;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82333D94:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82333d94
	if (!cr6.eq) goto loc_82333D94;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82333DB8;
	sub_821BB018(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82333DC8;
	sub_821D1210(ctx, base);
	// lwz r11,32508(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32508);
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82333DD4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82333dd4
	if (!cr6.eq) goto loc_82333DD4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x82333DF8;
	sub_821D1210(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82333E08;
	sub_821D1210(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82333E18;
	sub_821D1210(ctx, base);
	// lis r4,52
	ctx.r4.s64 = 3407872;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// ori r4,r4,222
	ctx.r4.u64 = ctx.r4.u64 | 222;
	// bl 0x8245cb38
	ctx.lr = 0x82333E28;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82333E30:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82333e30
	if (!cr6.eq) goto loc_82333E30;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x82333E54;
	sub_821D1210(ctx, base);
	// b 0x82333f78
	goto loc_82333F78;
loc_82333E58:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82333e74
	if (!cr6.eq) goto loc_82333E74;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82333f34
	if (cr6.eq) goto loc_82333F34;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82333E74:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82333E78:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82333e58
	if (!cr6.eq) goto loc_82333E58;
	// b 0x82333d44
	goto loc_82333D44;
loc_82333E84:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x82333eec
	if (!cr6.eq) goto loc_82333EEC;
	// bctrl 
	ctx.lr = 0x82333EA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82333ee0
	goto loc_82333EE0;
loc_82333EC0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82333edc
	if (!cr6.eq) goto loc_82333EDC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82333f34
	if (cr6.eq) goto loc_82333F34;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82333EDC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82333EE0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82333ec0
	if (!cr6.eq) goto loc_82333EC0;
	// b 0x82333d44
	goto loc_82333D44;
loc_82333EEC:
	// bctrl 
	ctx.lr = 0x82333EF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82333f28
	goto loc_82333F28;
loc_82333F08:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82333f24
	if (!cr6.eq) goto loc_82333F24;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82333f34
	if (cr6.eq) goto loc_82333F34;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82333F24:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82333F28:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82333f08
	if (!cr6.eq) goto loc_82333F08;
	// b 0x82333d44
	goto loc_82333D44;
loc_82333F34:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82333d48
	goto loc_82333D48;
loc_82333F3C:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// ori r4,r4,222
	ctx.r4.u64 = ctx.r4.u64 | 222;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82333F4C;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82333F54:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82333f54
	if (!cr6.eq) goto loc_82333F54;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82333F78;
	sub_821BB018(ctx, base);
loc_82333F78:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82333F88;
	sub_821D1210(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,22268
	ctx.r4.s64 = ctx.r11.s64 + 22268;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82333F9C;
	sub_821D1210(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82333fb0
	if (!cr6.lt) goto loc_82333FB0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82333FB0:
	// lwz r11,176(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 176);
	// addi r3,r27,176
	ctx.r3.s64 = ctx.r27.s64 + 176;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82333FC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,92(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r28)
	PPC_STORE_U32(ctx.r28.u32 + 92, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x82333FF4;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82334000"))) PPC_WEAK_FUNC(sub_82334000);
PPC_FUNC_IMPL(__imp__sub_82334000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82334008;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82334090
	if (!cr6.gt) goto loc_82334090;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82334064
	if (cr6.eq) goto loc_82334064;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82334060
	if (!cr6.eq) goto loc_82334060;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82334090
	if (cr6.eq) goto loc_82334090;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82334090
	if (cr6.eq) goto loc_82334090;
loc_82334060:
	// bl 0x8245fea0
	ctx.lr = 0x82334064;
	sub_8245FEA0(ctx, base);
loc_82334064:
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// lfs f1,28280(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28280);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x82334084;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334090
	if (cr0.eq) goto loc_82334090;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
loc_82334090:
	// bl 0x82333c60
	ctx.lr = 0x82334094;
	sub_82333C60(ctx, base);
	// stw r3,308(r28)
	PPC_STORE_U32(ctx.r28.u32 + 308, ctx.r3.u32);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// bl 0x82330c78
	ctx.lr = 0x823340A8;
	sub_82330C78(ctx, base);
	// stb r29,88(r3)
	PPC_STORE_U8(ctx.r3.u32 + 88, ctx.r29.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823340B8"))) PPC_WEAK_FUNC(sub_823340B8);
PPC_FUNC_IMPL(__imp__sub_823340B8) {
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
	ctx.lr = 0x823340C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lbz r4,312(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 312);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,4
	ctx.r29.s64 = 4;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lwz r7,-30972(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30972);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bne 0x82334128
	if (!cr0.eq) goto loc_82334128;
	// lwz r3,308(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 308);
	// bl 0x82444b88
	ctx.lr = 0x823340EC;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82334124
	if (!cr0.eq) goto loc_82334124;
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,308(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82334120;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r29,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r29.u8);
loc_82334124:
	// lwz r7,-30972(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30972);
loc_82334128:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82334854
	if (cr6.gt) goto loc_82334854;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-6192
	ctx.r12.s64 = ctx.r12.s64 + -6192;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32205
	ctx.r12.s64 = -2110586880;
	// addi r12,r12,16736
	ctx.r12.s64 = ctx.r12.s64 + 16736;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82334160;
	case 1:
		goto loc_823341E8;
	case 2:
		goto loc_82334278;
	case 3:
		goto loc_8233429C;
	case 4:
		goto loc_823342DC;
	case 5:
		goto loc_82334854;
	case 6:
		goto loc_8233435C;
	case 7:
		goto loc_8233436C;
	case 8:
		goto loc_8233443C;
	case 9:
		goto loc_8233468C;
	case 10:
		goto loc_823346E4;
	case 11:
		goto loc_82334798;
	case 12:
		goto loc_823347AC;
	case 13:
		goto loc_823347E4;
	case 14:
		goto loc_82334834;
	default:
		return;
	}
loc_82334160:
	// lwz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823341b0
	if (cr6.eq) goto loc_823341B0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8233418c
	if (cr6.eq) goto loc_8233418C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8233418c
	if (cr6.eq) goto loc_8233418C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8233418c
	if (cr6.eq) goto loc_8233418C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82334194
	if (!cr6.eq) goto loc_82334194;
loc_8233418C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82334910
	ctx.lr = 0x82334194;
	sub_82334910(ctx, base);
loc_82334194:
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823341A0;
	sub_822DCA78(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
	// b 0x82334854
	goto loc_82334854;
loc_823341B0:
	// lbz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 296);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823341c4
	if (cr0.eq) goto loc_823341C4;
	// stw r29,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r29.u32);
	// b 0x823341cc
	goto loc_823341CC;
loc_823341C4:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
loc_823341CC:
	// bl 0x822dca78
	ctx.lr = 0x823341D0;
	sub_822DCA78(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x82334854
	goto loc_82334854;
loc_823341E8:
	// lwz r29,280(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// li r3,10664
	ctx.r3.s64 = 10664;
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x823341FC;
	sub_821B0158(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82334214
	if (cr0.eq) goto loc_82334214;
	// bl 0x8246b970
	ctx.lr = 0x8233420C;
	sub_8246B970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82334218
	goto loc_82334218;
loc_82334214:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82334218:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82334294
	if (cr6.eq) goto loc_82334294;
	// bl 0x8227a2d0
	ctx.lr = 0x82334224;
	sub_8227A2D0(ctx, base);
	// bl 0x8227aa38
	ctx.lr = 0x82334228;
	sub_8227AA38(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246c138
	ctx.lr = 0x82334234;
	sub_8246C138(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82334240;
	sub_821B1B88(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,15
	ctx.r4.u64 = ctx.r4.u64 | 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82334254;
	sub_82416AC0(ctx, base);
	// lwz r10,308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// li r11,3
	ctx.r11.s64 = 3;
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// stw r28,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r28.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82334274;
	sub_822DCA78(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
loc_82334278:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82334854
	if (!cr6.eq) goto loc_82334854;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,296(r31)
	PPC_STORE_U8(ctx.r31.u32 + 296, ctx.r11.u8);
	// b 0x82334824
	goto loc_82334824;
loc_82334294:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x823347dc
	goto loc_823347DC;
loc_8233429C:
	// lwz r4,20(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// lwz r11,40(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x823342c4
	if (!cr6.gt) goto loc_823342C4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f1,-13796(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -13796);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82440bd0
	ctx.lr = 0x823342C4;
	sub_82440BD0(ctx, base);
loc_823342C4:
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// b 0x82334824
	goto loc_82334824;
loc_823342DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82419d98
	ctx.lr = 0x823342E4;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82334854
	if (!cr0.eq) goto loc_82334854;
	// lbz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 296);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82334314
	if (!cr6.eq) goto loc_82334314;
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0158
	ctx.lr = 0x82334304;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233433c
	if (cr0.eq) goto loc_8233433C;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82334330
	goto loc_82334330;
loc_82334314:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82334350
	if (!cr6.eq) goto loc_82334350;
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0158
	ctx.lr = 0x82334324;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233433c
	if (cr0.eq) goto loc_8233433C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82334330:
	// bl 0x82335ca8
	ctx.lr = 0x82334334;
	sub_82335CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82334340
	goto loc_82334340;
loc_8233433C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82334340:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82334350
	if (cr6.eq) goto loc_82334350;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82334350;
	sub_821B1B88(ctx, base);
loc_82334350:
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// b 0x823347dc
	goto loc_823347DC;
loc_8233435C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823310a0
	ctx.lr = 0x82334364;
	sub_823310A0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x823347dc
	goto loc_823347DC;
loc_8233436C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82331b58
	ctx.lr = 0x82334374;
	sub_82331B58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334854
	if (cr0.eq) goto loc_82334854;
	// lwz r3,308(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823343a0
	if (cr6.eq) goto loc_823343A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233439C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r28.u32);
loc_823343A0:
	// bl 0x82333c60
	ctx.lr = 0x823343A4;
	sub_82333C60(ctx, base);
	// stw r3,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r3.u32);
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x823343B0;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823343e0
	if (cr0.eq) goto loc_823343E0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b3da0
	ctx.lr = 0x823343C0;
	sub_821B3DA0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32207
	ctx.r10.s64 = -2110717952;
	// addi r11,r11,-19508
	ctx.r11.s64 = ctx.r11.s64 + -19508;
	// addi r10,r10,-30320
	ctx.r10.s64 = ctx.r10.s64 + -30320;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r10.u32);
	// b 0x823343e4
	goto loc_823343E4;
loc_823343E0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823343E4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,-19548
	ctx.r4.s64 = ctx.r10.s64 + -19548;
	// lwz r11,-32636(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32636);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// bl 0x821b3ea0
	ctx.lr = 0x82334400;
	sub_821B3EA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82334860
	ctx.lr = 0x82334408;
	sub_82334860(ctx, base);
	// lwz r10,308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// li r11,9
	ctx.r11.s64 = 9;
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82334424;
	sub_822DCA78(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-31324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31324);
	// bl 0x82413a38
	ctx.lr = 0x82334438;
	sub_82413A38(ctx, base);
	// b 0x82334854
	goto loc_82334854;
loc_8233443C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82419d98
	ctx.lr = 0x82334444;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82334854
	if (!cr0.eq) goto loc_82334854;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,308(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// bl 0x82444b88
	ctx.lr = 0x82334458;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82334854
	if (!cr0.eq) goto loc_82334854;
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82334488
	if (!cr6.eq) goto loc_82334488;
	// lwz r4,304(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82334480
	if (cr6.eq) goto loc_82334480;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82334480;
	sub_821B1B88(ctx, base);
loc_82334480:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
loc_82334488:
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82334854
	if (cr6.eq) goto loc_82334854;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x823344d4
	if (!cr6.eq) goto loc_823344D4;
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823344c0
	if (cr6.eq) goto loc_823344C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823344BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r28.u32);
loc_823344C0:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// stw r28,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r28.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823344D0;
	sub_822DCA78(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
loc_823344D4:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// bl 0x822dca78
	ctx.lr = 0x823344DC;
	sub_822DCA78(ctx, base);
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823344f0
	if (cr6.eq) goto loc_823344F0;
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// b 0x823344f4
	goto loc_823344F4;
loc_823344F0:
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
loc_823344F4:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,30000
	cr6.compare<uint32_t>(ctx.r11.u32, 30000, xer);
	// ble cr6,0x82334508
	if (!cr6.gt) goto loc_82334508;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82334508:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823345c0
	if (cr0.eq) goto loc_823345C0;
	// lwz r11,40(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82334584
	if (!cr6.gt) goto loc_82334584;
	// lwz r11,20(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// addi r30,r27,12
	ctx.r30.s64 = ctx.r27.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82334558
	if (cr6.eq) goto loc_82334558;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82334554
	if (!cr6.eq) goto loc_82334554;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82334584
	if (cr6.eq) goto loc_82334584;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82334584
	if (cr6.eq) goto loc_82334584;
loc_82334554:
	// bl 0x8245fea0
	ctx.lr = 0x82334558;
	sub_8245FEA0(ctx, base);
loc_82334558:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,-13796(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -13796);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x82334578;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334584
	if (cr0.eq) goto loc_82334584;
	// stw r29,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r29.u32);
loc_82334584:
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,308(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823345B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r11,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r11.u8);
	// b 0x82334824
	goto loc_82334824;
loc_823345C0:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lbz r4,-24681(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
loc_823345D0:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82307580
	ctx.lr = 0x823345D8;
	sub_82307580(ctx, base);
	// lbz r11,17(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233460c
	if (cr0.eq) goto loc_8233460C;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233460c
	if (!cr0.eq) goto loc_8233460C;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// ble cr6,0x8233460c
	if (!cr6.gt) goto loc_8233460C;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x82334610
	goto loc_82334610;
loc_8233460C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82334610:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82334628
	if (!cr0.eq) goto loc_82334628;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// blt cr6,0x823345d0
	if (cr6.lt) goto loc_823345D0;
	// b 0x8233462c
	goto loc_8233462C;
loc_82334628:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_8233462C:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334854
	if (cr0.eq) goto loc_82334854;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x823076e0
	ctx.lr = 0x8233463C;
	sub_823076E0(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x82334640;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82334650;
	sub_82441700(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82334668
	if (cr6.eq) goto loc_82334668;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821b31b8
	ctx.lr = 0x82334668;
	sub_821B31B8(ctx, base);
loc_82334668:
	// lwz r3,308(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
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
	ctx.lr = 0x82334684;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x823347dc
	goto loc_823347DC;
loc_8233468C:
	// bl 0x82308c88
	ctx.lr = 0x82334690;
	sub_82308C88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334854
	if (cr0.eq) goto loc_82334854;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-32632(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -32632);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823347c8
	if (cr6.eq) goto loc_823347C8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82419d98
	ctx.lr = 0x823346B0;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82334854
	if (!cr0.eq) goto loc_82334854;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-31324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31324);
	// bl 0x82414358
	ctx.lr = 0x823346C8;
	sub_82414358(ctx, base);
	// lbz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 296);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823346dc
	if (cr0.eq) goto loc_823346DC;
	// stw r29,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r29.u32);
	// b 0x82334828
	goto loc_82334828;
loc_823346DC:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x823347dc
	goto loc_823347DC;
loc_823346E4:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82334718
	if (!cr6.eq) goto loc_82334718;
	// bl 0x82330c78
	ctx.lr = 0x823346FC;
	sub_82330C78(ctx, base);
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r10,268(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	// slw r11,r29,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,268(r3)
	PPC_STORE_U32(ctx.r3.u32 + 268, ctx.r11.u32);
	// stb r29,42(r3)
	PPC_STORE_U8(ctx.r3.u32 + 42, ctx.r29.u8);
loc_82334718:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,308(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// bl 0x82444b88
	ctx.lr = 0x82334724;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82334854
	if (!cr0.eq) goto loc_82334854;
	// bl 0x82413158
	ctx.lr = 0x82334730;
	sub_82413158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334854
	if (cr0.eq) goto loc_82334854;
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bl 0x821b63d0
	ctx.lr = 0x82334750;
	sub_821B63D0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,404
	ctx.r3.s64 = 404;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// bl 0x821b0158
	ctx.lr = 0x82334768;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233477c
	if (cr0.eq) goto loc_8233477C;
	// bl 0x823356f8
	ctx.lr = 0x82334774;
	sub_823356F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82334780
	goto loc_82334780;
loc_8233477C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82334780:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82334790
	if (cr6.eq) goto loc_82334790;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82334790;
	sub_821B1B88(ctx, base);
loc_82334790:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x823347dc
	goto loc_823347DC;
loc_82334798:
	// lbz r11,298(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 298);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82334854
	if (cr0.eq) goto loc_82334854;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x823347dc
	goto loc_823347DC;
loc_823347AC:
	// bl 0x82308c88
	ctx.lr = 0x823347B0;
	sub_82308C88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334854
	if (cr0.eq) goto loc_82334854;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-32632(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -32632);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823347d0
	if (!cr6.eq) goto loc_823347D0;
loc_823347C8:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x823347dc
	goto loc_823347DC;
loc_823347D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823310a0
	ctx.lr = 0x823347D8;
	sub_823310A0(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
loc_823347DC:
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// b 0x82334828
	goto loc_82334828;
loc_823347E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82331b58
	ctx.lr = 0x823347EC;
	sub_82331B58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334854
	if (cr0.eq) goto loc_82334854;
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// ble cr6,0x82334818
	if (!cr6.gt) goto loc_82334818;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// lfs f1,-13796(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -13796);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82440b10
	ctx.lr = 0x82334818;
	sub_82440B10(ctx, base);
loc_82334818:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,15
	ctx.r10.s64 = 15;
	// stb r11,298(r31)
	PPC_STORE_U8(ctx.r31.u32 + 298, ctx.r11.u8);
loc_82334824:
	// stw r10,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r10.u32);
loc_82334828:
	// bl 0x822dca78
	ctx.lr = 0x8233482C;
	sub_822DCA78(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// b 0x82334854
	goto loc_82334854;
loc_82334834:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82419d98
	ctx.lr = 0x8233483C;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82334854
	if (!cr0.eq) goto loc_82334854;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82334854;
	sub_82416AC0(ctx, base);
loc_82334854:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82334860"))) PPC_WEAK_FUNC(sub_82334860);
PPC_FUNC_IMPL(__imp__sub_82334860) {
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
	// lwz r11,308(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 308);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,308(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 308);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823348A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r30.u8);
	// lwz r3,-30972(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// beq 0x823348d4
	if (cr0.eq) goto loc_823348D4;
	// lwz r4,20(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x823348f4
	if (!cr6.gt) goto loc_823348F4;
	// b 0x823348e0
	goto loc_823348E0;
loc_823348D4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x823348f4
	if (!cr6.gt) goto loc_823348F4;
	// li r4,1
	ctx.r4.s64 = 1;
loc_823348E0:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f1,-13796(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -13796);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82440bd0
	ctx.lr = 0x823348F4;
	sub_82440BD0(ctx, base);
loc_823348F4:
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82334910"))) PPC_WEAK_FUNC(sub_82334910);
PPC_FUNC_IMPL(__imp__sub_82334910) {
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
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,120
	ctx.r11.u64 = ctx.r11.u64 | 120;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241e940
	ctx.lr = 0x8233493C;
	sub_8241E940(ctx, base);
	// stw r3,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241eb68
	ctx.lr = 0x8233494C;
	sub_8241EB68(ctx, base);
	// lwz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82334968
	if (!cr6.eq) goto loc_82334968;
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// addi r11,r11,-8084
	ctx.r11.s64 = ctx.r11.s64 + -8084;
	// addi r4,r11,-1848
	ctx.r4.s64 = ctx.r11.s64 + -1848;
	// b 0x8233499c
	goto loc_8233499C;
loc_82334968:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82334980
	if (!cr6.eq) goto loc_82334980;
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// addi r11,r11,-8084
	ctx.r11.s64 = ctx.r11.s64 + -8084;
	// addi r4,r11,-944
	ctx.r4.s64 = ctx.r11.s64 + -944;
	// b 0x8233499c
	goto loc_8233499C;
loc_82334980:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82334994
	if (!cr6.eq) goto loc_82334994;
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// addi r4,r11,-8084
	ctx.r4.s64 = ctx.r11.s64 + -8084;
	// b 0x8233499c
	goto loc_8233499C;
loc_82334994:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r4,r11,9880
	ctx.r4.s64 = ctx.r11.s64 + 9880;
loc_8233499C:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// bl 0x8241ea10
	ctx.lr = 0x823349A8;
	sub_8241EA10(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_823349C4"))) PPC_WEAK_FUNC(sub_823349C4);
PPC_FUNC_IMPL(__imp__sub_823349C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823349C8"))) PPC_WEAK_FUNC(sub_823349C8);
PPC_FUNC_IMPL(__imp__sub_823349C8) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82334a3c
	if (!cr6.eq) goto loc_82334A3C;
	// lwz r11,272(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82334a00
	if (!cr6.eq) goto loc_82334A00;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,284(r3)
	PPC_STORE_U32(ctx.r3.u32 + 284, ctx.r11.u32);
	// b 0x82334a34
	goto loc_82334A34;
loc_82334A00:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82334a34
	if (!cr6.eq) goto loc_82334A34;
	// lbz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 296);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,7
	ctx.r9.s64 = 7;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stb r11,296(r31)
	PPC_STORE_U8(ctx.r31.u32 + 296, ctx.r11.u8);
	// stw r9,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r9.u32);
	// bl 0x822dca78
	ctx.lr = 0x82334A30;
	sub_822DCA78(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
loc_82334A34:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82334aa4
	goto loc_82334AA4;
loc_82334A3C:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,81
	ctx.r10.u64 = ctx.r10.u64 | 81;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82334a5c
	if (!cr6.eq) goto loc_82334A5C;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82334aa4
	goto loc_82334AA4;
loc_82334A5C:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82334a90
	if (!cr6.eq) goto loc_82334A90;
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82334a7c
	if (!cr6.eq) goto loc_82334A7C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,298(r31)
	PPC_STORE_U8(ctx.r31.u32 + 298, ctx.r11.u8);
	// b 0x82334a34
	goto loc_82334A34;
loc_82334A7C:
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82334a34
	if (!cr6.eq) goto loc_82334A34;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// b 0x82334a34
	goto loc_82334A34;
loc_82334A90:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82334aa0
	if (!cr6.eq) goto loc_82334AA0;
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// b 0x82334a7c
	goto loc_82334A7C;
loc_82334AA0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82334AA4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82334AB8"))) PPC_WEAK_FUNC(sub_82334AB8);
PPC_FUNC_IMPL(__imp__sub_82334AB8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821babe8
	ctx.lr = 0x82334AE0;
	sub_821BABE8(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82334bf8
	if (cr6.gt) goto loc_82334BF8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82334b24
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334B24;
	// bdzf 4*cr6+eq,0x82334b34
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334B34;
	// bdzf 4*cr6+eq,0x82334b44
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334B44;
	// bdzf 4*cr6+eq,0x82334b9c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334B9C;
	// bdzf 4*cr6+eq,0x82334b54
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334B54;
	// bdzf 4*cr6+eq,0x82334b8c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334B8C;
	// bdzf 4*cr6+eq,0x82334bac
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334BAC;
	// bne cr6,0x82334bbc
	if (!cr6.eq) goto loc_82334BBC;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r4,r11,3336
	ctx.r4.s64 = ctx.r11.s64 + 3336;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334B24:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r11,3348
	ctx.r4.s64 = ctx.r11.s64 + 3348;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334B34:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r11,3360
	ctx.r4.s64 = ctx.r11.s64 + 3360;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334B44:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r4,r11,3372
	ctx.r4.s64 = ctx.r11.s64 + 3372;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334B54:
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82334b6c
	if (cr6.eq) goto loc_82334B6C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82334b7c
	if (!cr6.eq) goto loc_82334B7C;
loc_82334B6C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,17
	ctx.r5.s64 = 17;
	// addi r4,r11,3388
	ctx.r4.s64 = ctx.r11.s64 + 3388;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334B7C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,17
	ctx.r5.s64 = 17;
	// addi r4,r11,3408
	ctx.r4.s64 = ctx.r11.s64 + 3408;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334B8C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r11,3428
	ctx.r4.s64 = ctx.r11.s64 + 3428;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334B9C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r4,r11,3448
	ctx.r4.s64 = ctx.r11.s64 + 3448;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334BAC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,10
	ctx.r5.s64 = 10;
	// addi r4,r11,3464
	ctx.r4.s64 = ctx.r11.s64 + 3464;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334BBC:
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82334be4
	if (cr6.eq) goto loc_82334BE4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82334be4
	if (cr6.eq) goto loc_82334BE4;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,3476
	ctx.r4.s64 = ctx.r11.s64 + 3476;
	// b 0x82334bf0
	goto loc_82334BF0;
loc_82334BE4:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r11,3492
	ctx.r4.s64 = ctx.r11.s64 + 3492;
loc_82334BF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82334BF8;
	sub_821BB018(ctx, base);
loc_82334BF8:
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

__attribute__((alias("__imp__sub_82334C14"))) PPC_WEAK_FUNC(sub_82334C14);
PPC_FUNC_IMPL(__imp__sub_82334C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82334C18"))) PPC_WEAK_FUNC(sub_82334C18);
PPC_FUNC_IMPL(__imp__sub_82334C18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82334c88
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334C88;
	// bdzf 4*cr6+eq,0x82334c50
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334C50;
	// bdzf 4*cr6+eq,0x82334c50
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334C50;
	// bdzf 4*cr6+eq,0x82334c70
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334C70;
	// bdzf 4*cr6+eq,0x82334c90
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334C90;
	// bdzf 4*cr6+eq,0x82334c90
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334C90;
	// bdzf 4*cr6+eq,0x82334c90
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82334C90;
	// bne cr6,0x82334c90
	if (!cr6.eq) goto loc_82334C90;
loc_82334C50:
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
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
	// blr 
	return;
loc_82334C70:
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82334C88:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82334C90:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82334C98"))) PPC_WEAK_FUNC(sub_82334C98);
PPC_FUNC_IMPL(__imp__sub_82334C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82334CA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415c28
	ctx.lr = 0x82334CAC;
	sub_82415C28(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,3576
	ctx.r11.s64 = ctx.r11.s64 + 3576;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821bd230
	ctx.lr = 0x82334CC4;
	sub_821BD230(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,276
	ctx.r3.s64 = ctx.r31.s64 + 276;
	// bl 0x821bd230
	ctx.lr = 0x82334CD0;
	sub_821BD230(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r29.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r29,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r29.u32);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stb r29,308(r31)
	PPC_STORE_U8(ctx.r31.u32 + 308, ctx.r29.u8);
	// stb r29,309(r31)
	PPC_STORE_U8(ctx.r31.u32 + 309, ctx.r29.u8);
	// stb r29,311(r31)
	PPC_STORE_U8(ctx.r31.u32 + 311, ctx.r29.u8);
	// stb r11,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r11.u8);
loc_82334CF8:
	// bl 0x82334c18
	ctx.lr = 0x82334CFC;
	sub_82334C18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334d10
	if (cr0.eq) goto loc_82334D10;
	// lbz r11,311(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 311);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,311(r31)
	PPC_STORE_U8(ctx.r31.u32 + 311, ctx.r11.u8);
loc_82334D10:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// blt cr6,0x82334cf8
	if (cr6.lt) goto loc_82334CF8;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r28,r10,9876
	ctx.r28.s64 = ctx.r10.s64 + 9876;
loc_82334D30:
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
	// addi r11,r28,-4
	ctx.r11.s64 = ctx.r28.s64 + -4;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82416b58
	ctx.lr = 0x82334D48;
	sub_82416B58(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82334d30
	if (cr6.lt) goto loc_82334D30;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82334D60:
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r28
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x82416b58
	ctx.lr = 0x82334D74;
	sub_82416B58(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82334d60
	if (cr6.lt) goto loc_82334D60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82334D94"))) PPC_WEAK_FUNC(sub_82334D94);
PPC_FUNC_IMPL(__imp__sub_82334D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82334D98"))) PPC_WEAK_FUNC(sub_82334D98);
PPC_FUNC_IMPL(__imp__sub_82334D98) {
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
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,3576
	ctx.r11.s64 = ctx.r11.s64 + 3576;
	// addi r10,r10,-760
	ctx.r10.s64 = ctx.r10.s64 + -760;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,276(r3)
	PPC_STORE_U32(ctx.r3.u32 + 276, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,280(r3)
	PPC_STORE_U32(ctx.r3.u32 + 280, ctx.r9.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r10,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r10.u32);
	// stw r9,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r9.u32);
	// bl 0x82415d30
	ctx.lr = 0x82334DE4;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334df4
	if (cr0.eq) goto loc_82334DF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82334DF4;
	sub_82A10550(ctx, base);
loc_82334DF4:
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

__attribute__((alias("__imp__sub_82334E10"))) PPC_WEAK_FUNC(sub_82334E10);
PPC_FUNC_IMPL(__imp__sub_82334E10) {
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
	// lwz r3,300(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82334e48
	if (cr6.eq) goto loc_82334E48;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82334E40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r11.u32);
loc_82334E48:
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

__attribute__((alias("__imp__sub_82334E60"))) PPC_WEAK_FUNC(sub_82334E60);
PPC_FUNC_IMPL(__imp__sub_82334E60) {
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
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,54
	ctx.r4.u64 = ctx.r4.u64 | 54;
	// bl 0x82416ac0
	ctx.lr = 0x82334E7C;
	sub_82416AC0(ctx, base);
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

__attribute__((alias("__imp__sub_82334E90"))) PPC_WEAK_FUNC(sub_82334E90);
PPC_FUNC_IMPL(__imp__sub_82334E90) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,3508
	ctx.r4.s64 = ctx.r10.s64 + 3508;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82334EBC;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82334EC4;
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
	ctx.lr = 0x82334ED8;
	sub_82444780(ctx, base);
	// stw r3,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82334ef0
	if (cr0.eq) goto loc_82334EF0;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82334EF0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82334f70
	if (!cr6.gt) goto loc_82334F70;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82334f40
	if (cr6.eq) goto loc_82334F40;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82334f3c
	if (!cr6.eq) goto loc_82334F3C;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82334f70
	if (cr6.eq) goto loc_82334F70;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82334f70
	if (cr6.eq) goto loc_82334F70;
loc_82334F3C:
	// bl 0x8245fea0
	ctx.lr = 0x82334F40;
	sub_8245FEA0(ctx, base);
loc_82334F40:
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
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
	// lfs f1,28280(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28280);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x82334F60;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82334f70
	if (cr0.eq) goto loc_82334F70;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82334F70:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82334F88"))) PPC_WEAK_FUNC(sub_82334F88);
PPC_FUNC_IMPL(__imp__sub_82334F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82334F90;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,272(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r29,-30972(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30972);
	// blt cr6,0x82335020
	if (cr6.lt) goto loc_82335020;
	// beq cr6,0x82335084
	if (cr6.eq) goto loc_82335084;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8233509c
	if (cr6.lt) goto loc_8233509C;
	// bne cr6,0x823353c8
	if (!cr6.eq) goto loc_823353C8;
	// bl 0x82308c88
	ctx.lr = 0x82334FC8;
	sub_82308C88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823353c8
	if (cr0.eq) goto loc_823353C8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-32632(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -32632);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82335384
	if (cr6.eq) goto loc_82335384;
	// lwz r10,40(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82335008
	if (!cr6.gt) goto loc_82335008;
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mulli r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 * 28;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x823353c8
	if (cr6.eq) goto loc_823353C8;
loc_82335008:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82335018;
	sub_82416AC0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82335388
	goto loc_82335388;
loc_82335020:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x82335028;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82335058
	if (cr0.eq) goto loc_82335058;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b3da0
	ctx.lr = 0x82335038;
	sub_821B3DA0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32207
	ctx.r10.s64 = -2110717952;
	// addi r11,r11,-19508
	ctx.r11.s64 = ctx.r11.s64 + -19508;
	// addi r10,r10,-30440
	ctx.r10.s64 = ctx.r10.s64 + -30440;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// b 0x8233505c
	goto loc_8233505C;
loc_82335058:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8233505C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,-19548
	ctx.r4.s64 = ctx.r10.s64 + -19548;
	// lwz r11,-32636(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32636);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// bl 0x821b3ea0
	ctx.lr = 0x82335078;
	sub_821B3EA0(ctx, base);
	// stw r28,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r28.u32);
	// bl 0x822dca78
	ctx.lr = 0x82335080;
	sub_822DCA78(ctx, base);
	// stw r3,260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 260, ctx.r3.u32);
loc_82335084:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82334e90
	ctx.lr = 0x8233508C;
	sub_82334E90(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82335098;
	sub_822DCA78(ctx, base);
	// stw r3,260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 260, ctx.r3.u32);
loc_8233509C:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r11,296(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lfs f31,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// blt cr6,0x823350c4
	if (cr6.lt) goto loc_823350C4;
	// beq cr6,0x82335108
	if (cr6.eq) goto loc_82335108;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82335148
	if (cr6.lt) goto loc_82335148;
	// beq cr6,0x82335314
	if (cr6.eq) goto loc_82335314;
	// b 0x823353c8
	goto loc_823353C8;
loc_823350C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823353d8
	ctx.lr = 0x823350CC;
	sub_823353D8(ctx, base);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x823350f0
	if (!cr6.gt) goto loc_823350F0;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82440bd0
	ctx.lr = 0x823350F0;
	sub_82440BD0(ctx, base);
loc_823350F0:
	// lwz r11,296(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	// addi r31,r30,276
	ctx.r31.s64 = ctx.r30.s64 + 276;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,296(r30)
	PPC_STORE_U32(ctx.r30.u32 + 296, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82335104;
	sub_822DCA78(ctx, base);
	// stw r3,284(r30)
	PPC_STORE_U32(ctx.r30.u32 + 284, ctx.r3.u32);
loc_82335108:
	// lwz r10,40(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82335130
	if (!cr6.gt) goto loc_82335130;
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mulli r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 * 28;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823353c8
	if (cr6.eq) goto loc_823353C8;
loc_82335130:
	// lwz r11,296(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	// addi r31,r30,276
	ctx.r31.s64 = ctx.r30.s64 + 276;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,296(r30)
	PPC_STORE_U32(ctx.r30.u32 + 296, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82335144;
	sub_822DCA78(ctx, base);
	// stw r3,284(r30)
	PPC_STORE_U32(ctx.r30.u32 + 284, ctx.r3.u32);
loc_82335148:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lbz r10,309(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 309);
	// lbz r4,310(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 310);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,3524
	ctx.r11.s64 = ctx.r11.s64 + 3524;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// bne 0x8233516c
	if (!cr0.eq) goto loc_8233516C;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8233516C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82335218
	if (cr0.eq) goto loc_82335218;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r6,0
	ctx.r6.s64 = 0;
	// lbz r5,-24681(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
loc_82335180:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82307580
	ctx.lr = 0x82335188;
	sub_82307580(ctx, base);
	// lbz r10,17(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823351bc
	if (cr0.eq) goto loc_823351BC;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823351bc
	if (!cr0.eq) goto loc_823351BC;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// ble cr6,0x823351bc
	if (!cr6.gt) goto loc_823351BC;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x823351c0
	goto loc_823351C0;
loc_823351BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823351C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82335214
	if (!cr0.eq) goto loc_82335214;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823351f8
	if (cr6.eq) goto loc_823351F8;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823351f8
	if (!cr0.eq) goto loc_823351F8;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// ble cr6,0x823351f8
	if (!cr6.gt) goto loc_823351F8;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// b 0x823351fc
	goto loc_823351FC;
loc_823351F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823351FC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82335214
	if (!cr0.eq) goto loc_82335214;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// blt cr6,0x82335180
	if (cr6.lt) goto loc_82335180;
	// b 0x82335218
	goto loc_82335218;
loc_82335214:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82335218:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233528c
	if (!cr0.eq) goto loc_8233528C;
	// beq cr6,0x82335264
	if (cr6.eq) goto loc_82335264;
	// bl 0x822dca78
	ctx.lr = 0x8233522C;
	sub_822DCA78(ctx, base);
	// lwz r11,292(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82335240
	if (cr6.eq) goto loc_82335240;
	// lwz r11,288(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	// b 0x82335244
	goto loc_82335244;
loc_82335240:
	// lwz r11,284(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
loc_82335244:
	// lbz r10,309(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 309);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r9,r9,3536
	ctx.r9.s64 = ctx.r9.s64 + 3536;
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// b 0x82335288
	goto loc_82335288;
loc_82335264:
	// bl 0x822dca78
	ctx.lr = 0x82335268;
	sub_822DCA78(ctx, base);
	// lwz r11,292(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8233527c
	if (cr6.eq) goto loc_8233527C;
	// lwz r11,288(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	// b 0x82335280
	goto loc_82335280;
loc_8233527C:
	// lwz r11,284(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
loc_82335280:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,4000
	cr6.compare<uint32_t>(ctx.r11.u32, 4000, xer);
loc_82335288:
	// blt cr6,0x823353c8
	if (cr6.lt) goto loc_823353C8;
loc_8233528C:
	// lwz r11,296(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	// addi r31,r30,276
	ctx.r31.s64 = ctx.r30.s64 + 276;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,296(r30)
	PPC_STORE_U32(ctx.r30.u32 + 296, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823352A0;
	sub_822DCA78(ctx, base);
	// stw r3,284(r30)
	PPC_STORE_U32(ctx.r30.u32 + 284, ctx.r3.u32);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82335314
	if (!cr6.gt) goto loc_82335314;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r31,r29,12
	ctx.r31.s64 = ctx.r29.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x823352ec
	if (cr6.eq) goto loc_823352EC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823352e8
	if (!cr6.eq) goto loc_823352E8;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82335314
	if (cr6.eq) goto loc_82335314;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82335314
	if (cr6.eq) goto loc_82335314;
loc_823352E8:
	// bl 0x8245fea0
	ctx.lr = 0x823352EC;
	sub_8245FEA0(ctx, base);
loc_823352EC:
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// bl 0x8245fa88
	ctx.lr = 0x82335308;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82335314
	if (cr0.eq) goto loc_82335314;
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
loc_82335314:
	// lwz r10,40(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x8233533c
	if (!cr6.gt) goto loc_8233533C;
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mulli r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 * 28;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x823353c8
	if (cr6.eq) goto loc_823353C8;
loc_8233533C:
	// lbz r11,308(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 308);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,308(r30)
	PPC_STORE_U8(ctx.r30.u32 + 308, ctx.r11.u8);
	// stw r10,296(r30)
	PPC_STORE_U32(ctx.r30.u32 + 296, ctx.r10.u32);
	// bl 0x822dca78
	ctx.lr = 0x82335354;
	sub_822DCA78(ctx, base);
	// stw r3,284(r30)
	PPC_STORE_U32(ctx.r30.u32 + 284, ctx.r3.u32);
	// lbz r11,310(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 310);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823353c8
	if (cr0.eq) goto loc_823353C8;
	// bl 0x82308c88
	ctx.lr = 0x82335368;
	sub_82308C88(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823353c8
	if (!cr6.eq) goto loc_823353C8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-32632(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -32632);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82335398
	if (!cr6.eq) goto loc_82335398;
loc_82335384:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82335388:
	// stw r11,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82335390;
	sub_822DCA78(ctx, base);
	// stw r3,260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 260, ctx.r3.u32);
	// b 0x823353c8
	goto loc_823353C8;
loc_82335398:
	// lbz r11,311(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 311);
	// lbz r10,308(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 308);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x823353c8
	if (!cr6.eq) goto loc_823353C8;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823353B4;
	sub_822DCA78(ctx, base);
	// stw r3,260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 260, ctx.r3.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416ac0
	ctx.lr = 0x823353C8;
	sub_82416AC0(ctx, base);
loc_823353C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823353D8"))) PPC_WEAK_FUNC(sub_823353D8);
PPC_FUNC_IMPL(__imp__sub_823353D8) {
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
	// lbz r11,310(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 310);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233549c
	if (!cr0.eq) goto loc_8233549C;
	// lbz r11,308(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 308);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82335420
	if (cr0.eq) goto loc_82335420;
	// lwz r11,300(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82335420
	if (cr6.eq) goto loc_82335420;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82335420:
	// lbz r11,308(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 308);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82335520
	if (!cr6.lt) goto loc_82335520;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r4,r10,3508
	ctx.r4.s64 = ctx.r10.s64 + 3508;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82335440;
	sub_824446D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82335448;
	sub_82443C70(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r10,r10,-11284
	ctx.r10.s64 = ctx.r10.s64 + -11284;
	// lwz r3,30732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30732);
	// lbz r11,308(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 308);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824446d8
	ctx.lr = 0x82335468;
	sub_824446D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82335480
	if (cr0.eq) goto loc_82335480;
	// lwz r5,40(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443b90
	ctx.lr = 0x82335480;
	sub_82443B90(ctx, base);
loc_82335480:
	// lwz r11,300(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82335520
	if (cr6.eq) goto loc_82335520;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x82335520
	goto loc_82335520;
loc_8233549C:
	// lwz r11,300(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823354b4
	if (cr6.eq) goto loc_823354B4;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_823354B4:
	// lbz r7,308(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 308);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_823354C0:
	// extsb r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	// cmpw cr6,r7,r8
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r8.s32, xer);
	// bne cr6,0x823354dc
	if (!cr6.eq) goto loc_823354DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82334c18
	ctx.lr = 0x823354D4;
	sub_82334C18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82335510
	if (!cr0.eq) goto loc_82335510;
loc_823354DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82334c18
	ctx.lr = 0x823354E4;
	sub_82334C18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823354f4
	if (cr0.eq) goto loc_823354F4;
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
loc_823354F4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(ctx.r31.s32, 9, xer);
	// blt cr6,0x823354c0
	if (cr6.lt) goto loc_823354C0;
	// b 0x82335520
	goto loc_82335520;
loc_82335510:
	// extsb r4,r31
	ctx.r4.s64 = ctx.r31.s8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82335538
	ctx.lr = 0x8233551C;
	sub_82335538(ctx, base);
	// stb r31,309(r30)
	PPC_STORE_U8(ctx.r30.u32 + 309, ctx.r31.u8);
loc_82335520:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335538"))) PPC_WEAK_FUNC(sub_82335538);
PPC_FUNC_IMPL(__imp__sub_82335538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82335540;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r4,r10,3508
	ctx.r4.s64 = ctx.r10.s64 + 3508;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82335560;
	sub_824446D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82335568;
	sub_82443C70(ctx, base);
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82334ab8
	ctx.lr = 0x82335574;
	sub_82334AB8(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82335588
	if (cr6.lt) goto loc_82335588;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8233558c
	goto loc_8233558C;
loc_82335588:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_8233558C:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r3,30732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30732);
	// bl 0x824446d8
	ctx.lr = 0x82335598;
	sub_824446D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823355b0
	if (cr0.eq) goto loc_823355B0;
	// lwz r5,40(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443b90
	ctx.lr = 0x823355B0;
	sub_82443B90(ctx, base);
loc_823355B0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823355C0;
	sub_821BABE8(ctx, base);
	// lwz r11,300(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823355d8
	if (cr6.eq) goto loc_823355D8;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_823355D8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823355E0"))) PPC_WEAK_FUNC(sub_823355E0);
PPC_FUNC_IMPL(__imp__sub_823355E0) {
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
	// addi r11,r11,3720
	ctx.r11.s64 = ctx.r11.s64 + 3720;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x8233560C;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233561c
	if (cr0.eq) goto loc_8233561C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233561C;
	sub_82A10550(ctx, base);
loc_8233561C:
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

__attribute__((alias("__imp__sub_82335638"))) PPC_WEAK_FUNC(sub_82335638);
PPC_FUNC_IMPL(__imp__sub_82335638) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// addi r10,r11,-11048
	ctx.r10.s64 = ctx.r11.s64 + -11048;
	// ori r11,r9,72
	ctx.r11.u64 = ctx.r9.u64 | 72;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mullw r11,r3,r11
	ctx.r11.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r11.s32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335658"))) PPC_WEAK_FUNC(sub_82335658);
PPC_FUNC_IMPL(__imp__sub_82335658) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// addi r10,r11,-10256
	ctx.r10.s64 = ctx.r11.s64 + -10256;
	// ori r11,r9,8
	ctx.r11.u64 = ctx.r9.u64 | 8;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mullw r11,r3,r11
	ctx.r11.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r11.s32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335678"))) PPC_WEAK_FUNC(sub_82335678);
PPC_FUNC_IMPL(__imp__sub_82335678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,3
	ctx.r11.s64 = 196608;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// ori r9,r11,1
	ctx.r9.u64 = ctx.r11.u64 | 1;
	// addi r11,r10,29136
	ctx.r11.s64 = ctx.r10.s64 + 29136;
	// mullw r10,r3,r9
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r9.s32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335694"))) PPC_WEAK_FUNC(sub_82335694);
PPC_FUNC_IMPL(__imp__sub_82335694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82335698"))) PPC_WEAK_FUNC(sub_82335698);
PPC_FUNC_IMPL(__imp__sub_82335698) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,34
	ctx.r5.s64 = 34;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r31,r11,8
	ctx.r31.s64 = ctx.r11.s64 + 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823356CC;
	sub_82A12C20(ctx, base);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,34
	ctx.r5.s64 = 34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823356E0;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_823356F8"))) PPC_WEAK_FUNC(sub_823356F8);
PPC_FUNC_IMPL(__imp__sub_823356F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82335700;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415c28
	ctx.lr = 0x8233570C;
	sub_82415C28(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,3720
	ctx.r10.s64 = ctx.r10.s64 + 3720;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r3,r31,260
	ctx.r3.s64 = ctx.r31.s64 + 260;
	// stw r29,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r29.u32);
	// li r5,140
	ctx.r5.s64 = 140;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32508);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82335748;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32202
	ctx.r11.s64 = -2110390272;
	// stb r30,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r30.u8);
	// lis r10,-32202
	ctx.r10.s64 = -2110390272;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// addi r11,r11,30488
	ctx.r11.s64 = ctx.r11.s64 + 30488;
	// addi r10,r10,31384
	ctx.r10.s64 = ctx.r10.s64 + 31384;
	// ori r9,r9,7984
	ctx.r9.u64 = ctx.r9.u64 | 7984;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r10,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r10.u32);
	// lis r7,120
	ctx.r7.s64 = 7864320;
	// stw r9,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r9.u32);
	// lis r10,-32205
	ctx.r10.s64 = -2110586880;
	// lwz r11,32512(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32512);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// ori r7,r7,41640
	ctx.r7.u64 = ctx.r7.u64 | 41640;
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// addi r10,r10,22072
	ctx.r10.s64 = ctx.r10.s64 + 22072;
	// ori r9,r9,68
	ctx.r9.u64 = ctx.r9.u64 | 68;
	// stw r7,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r7.u32);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// stw r10,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r10.u32);
	// lis r8,-32205
	ctx.r8.s64 = -2110586880;
	// stw r9,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r9.u32);
	// lis r11,-32205
	ctx.r11.s64 = -2110586880;
	// lis r5,3
	ctx.r5.s64 = 196608;
	// ori r9,r6,3
	ctx.r9.u64 = ctx.r6.u64 | 3;
	// addi r8,r8,22104
	ctx.r8.s64 = ctx.r8.s64 + 22104;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// stw r9,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r9.u32);
	// addi r11,r11,22136
	ctx.r11.s64 = ctx.r11.s64 + 22136;
	// stw r8,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r8.u32);
	// lis r7,-32205
	ctx.r7.s64 = -2110586880;
	// ori r6,r5,1
	ctx.r6.u64 = ctx.r5.u64 | 1;
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// ori r10,r10,145
	ctx.r10.u64 = ctx.r10.u64 | 145;
	// lis r9,-32205
	ctx.r9.s64 = -2110586880;
	// stw r6,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r6.u32);
	// addi r11,r7,23568
	ctx.r11.s64 = ctx.r7.s64 + 23568;
	// stw r10,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r10.u32);
	// addi r10,r9,22168
	ctx.r10.s64 = ctx.r9.s64 + 22168;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// addi r11,r31,300
	ctx.r11.s64 = ctx.r31.s64 + 300;
	// stw r10,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r10.u32);
	// addi r11,r31,320
	ctx.r11.s64 = ctx.r31.s64 + 320;
	// stw r8,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r8.u32);
	// addi r11,r31,340
	ctx.r11.s64 = ctx.r31.s64 + 340;
	// stb r29,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r29.u8);
	// addi r11,r31,360
	ctx.r11.s64 = ctx.r31.s64 + 360;
	// stw r9,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r9.u32);
	// stw r9,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r9.u32);
	// bl 0x82415548
	ctx.lr = 0x82335824;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82335828;
	sub_824155E0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416400
	ctx.lr = 0x8233583C;
	sub_82416400(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x82335840;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x82335844;
	sub_82418A00(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31336);
	// lbz r10,1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// stb r30,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r30.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82335898
	if (cr0.eq) goto loc_82335898;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r3,r11,3712
	ctx.r3.s64 = ctx.r11.s64 + 3712;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82420630
	ctx.lr = 0x82335874;
	sub_82420630(ctx, base);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82335888;
	sub_8241EFA0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82335894;
	sub_82416720(ctx, base);
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
loc_82335898:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823358A4"))) PPC_WEAK_FUNC(sub_823358A4);
PPC_FUNC_IMPL(__imp__sub_823358A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823358A8"))) PPC_WEAK_FUNC(sub_823358A8);
PPC_FUNC_IMPL(__imp__sub_823358A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823358B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823359e8
	if (cr6.eq) goto loc_823359E8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82335984
	if (cr6.eq) goto loc_82335984;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8233592c
	if (cr6.eq) goto loc_8233592C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82335a90
	if (!cr6.eq) goto loc_82335A90;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-13464
	ctx.r11.s64 = ctx.r11.s64 + -13464;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8233590c
	if (cr0.eq) goto loc_8233590C;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82335904
	if (cr6.eq) goto loc_82335904;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x8233590c
	if (!cr6.eq) goto loc_8233590C;
loc_82335904:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82335910
	goto loc_82335910;
loc_8233590C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82335910:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82335924
	if (!cr0.eq) goto loc_82335924;
	// bl 0x82413158
	ctx.lr = 0x8233591C;
	sub_82413158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82335a90
	if (cr0.eq) goto loc_82335A90;
loc_82335924:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82335a94
	goto loc_82335A94;
loc_8233592C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-13464
	ctx.r11.s64 = ctx.r11.s64 + -13464;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8233595c
	if (cr0.eq) goto loc_8233595C;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82335954
	if (cr6.eq) goto loc_82335954;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x8233595c
	if (!cr6.eq) goto loc_8233595C;
loc_82335954:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82335960
	goto loc_82335960;
loc_8233595C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82335960:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82335974
	if (!cr0.eq) goto loc_82335974;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31324);
	// bl 0x82413e38
	ctx.lr = 0x82335974;
	sub_82413E38(ctx, base);
loc_82335974:
	// bl 0x82415548
	ctx.lr = 0x82335978;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8233597C;
	sub_824156B0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82335a8c
	goto loc_82335A8C;
loc_82335984:
	// lwz r10,392(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 392);
	// li r11,100
	ctx.r11.s64 = 100;
	// lwz r9,400(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// divwu r31,r10,r11
	ctx.r31.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r30,r9,r11
	ctx.r30.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// bge cr6,0x823359e0
	if (!cr6.lt) goto loc_823359E0;
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0158
	ctx.lr = 0x823359A8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823359c4
	if (cr0.eq) goto loc_823359C4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// bl 0x8233c4e0
	ctx.lr = 0x823359BC;
	sub_8233C4E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x823359c8
	goto loc_823359C8;
loc_823359C4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_823359C8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x823359d8
	if (cr6.eq) goto loc_823359D8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x823359D8;
	sub_821B1B88(ctx, base);
loc_823359D8:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82335a8c
	goto loc_82335A8C;
loc_823359E0:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82335a8c
	goto loc_82335A8C;
loc_823359E8:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x823359F4;
	sub_82307640(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82a38970
	ctx.lr = 0x82335A00;
	sub_82A38970(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82335a48
	if (cr0.eq) goto loc_82335A48;
	// li r3,272
	ctx.r3.s64 = 272;
	// bl 0x821b0158
	ctx.lr = 0x82335A14;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82335a2c
	if (cr0.eq) goto loc_82335A2C;
	// addi r4,r29,380
	ctx.r4.s64 = ctx.r29.s64 + 380;
	// bl 0x8233d058
	ctx.lr = 0x82335A24;
	sub_8233D058(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82335a30
	goto loc_82335A30;
loc_82335A2C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82335A30:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82335a40
	if (cr6.eq) goto loc_82335A40;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82335A40;
	sub_821B1B88(ctx, base);
loc_82335A40:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82335a8c
	goto loc_82335A8C;
loc_82335A48:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,380
	ctx.r3.s64 = 380;
	// stb r11,388(r29)
	PPC_STORE_U8(ctx.r29.u32 + 388, ctx.r11.u8);
	// bl 0x821b0158
	ctx.lr = 0x82335A58;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82335a70
	if (cr0.eq) goto loc_82335A70;
	// addi r4,r29,260
	ctx.r4.s64 = ctx.r29.s64 + 260;
	// bl 0x8235b9e8
	ctx.lr = 0x82335A68;
	sub_8235B9E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82335a74
	goto loc_82335A74;
loc_82335A70:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82335A74:
	// stw r4,252(r29)
	PPC_STORE_U32(ctx.r29.u32 + 252, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82335a88
	if (cr0.eq) goto loc_82335A88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82335A88;
	sub_821B1B88(ctx, base);
loc_82335A88:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82335A8C:
	// stw r11,256(r29)
	PPC_STORE_U32(ctx.r29.u32 + 256, ctx.r11.u32);
loc_82335A90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82335A94:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82335A9C"))) PPC_WEAK_FUNC(sub_82335A9C);
PPC_FUNC_IMPL(__imp__sub_82335A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82335AA0"))) PPC_WEAK_FUNC(sub_82335AA0);
PPC_FUNC_IMPL(__imp__sub_82335AA0) {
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
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82335b80
	if (cr6.eq) goto loc_82335B80;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82335afc
	if (cr6.eq) goto loc_82335AFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82335aec
	if (cr6.eq) goto loc_82335AEC;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82335bc8
	if (!cr6.eq) goto loc_82335BC8;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82335bc8
	if (!cr6.eq) goto loc_82335BC8;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82335bc4
	goto loc_82335BC4;
loc_82335AEC:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82335bc8
	if (!cr6.eq) goto loc_82335BC8;
loc_82335AF4:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82335bc4
	goto loc_82335BC4;
loc_82335AFC:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x82335b48
	if (cr6.eq) goto loc_82335B48;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x82335b48
	if (cr6.eq) goto loc_82335B48;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82335bc8
	if (!cr6.eq) goto loc_82335BC8;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// bge cr6,0x82335af4
	if (!cr6.lt) goto loc_82335AF4;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x8236e7e8
	ctx.lr = 0x82335B34;
	sub_8236E7E8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82335bc8
	if (cr0.eq) goto loc_82335BC8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82335B44;
	sub_821B1B88(ctx, base);
	// b 0x82335bc8
	goto loc_82335BC8;
loc_82335B48:
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82335b6c
	if (cr6.eq) goto loc_82335B6C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82335B64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82335B6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824164b8
	ctx.lr = 0x82335B74;
	sub_824164B8(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x82335B78;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x82335B7C;
	sub_82418B58(ctx, base);
	// b 0x82335bc8
	goto loc_82335BC8;
loc_82335B80:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82335bc8
	if (!cr6.eq) goto loc_82335BC8;
	// li r3,380
	ctx.r3.s64 = 380;
	// bl 0x821b0158
	ctx.lr = 0x82335B90;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82335ba8
	if (cr0.eq) goto loc_82335BA8;
	// addi r4,r31,260
	ctx.r4.s64 = ctx.r31.s64 + 260;
	// bl 0x8235b9e8
	ctx.lr = 0x82335BA0;
	sub_8235B9E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82335bac
	goto loc_82335BAC;
loc_82335BA8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82335BAC:
	// stw r4,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82335bc0
	if (cr0.eq) goto loc_82335BC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82335BC0;
	sub_821B1B88(ctx, base);
loc_82335BC0:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82335BC4:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_82335BC8:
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

__attribute__((alias("__imp__sub_82335BE0"))) PPC_WEAK_FUNC(sub_82335BE0);
PPC_FUNC_IMPL(__imp__sub_82335BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335BF4"))) PPC_WEAK_FUNC(sub_82335BF4);
PPC_FUNC_IMPL(__imp__sub_82335BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82335BF8"))) PPC_WEAK_FUNC(sub_82335BF8);
PPC_FUNC_IMPL(__imp__sub_82335BF8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,5
	ctx.r3.s64 = ctx.r3.s64 + 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335C00"))) PPC_WEAK_FUNC(sub_82335C00);
PPC_FUNC_IMPL(__imp__sub_82335C00) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335C08"))) PPC_WEAK_FUNC(sub_82335C08);
PPC_FUNC_IMPL(__imp__sub_82335C08) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335C10"))) PPC_WEAK_FUNC(sub_82335C10);
PPC_FUNC_IMPL(__imp__sub_82335C10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r10,r11,-16912
	ctx.r10.s64 = ctx.r11.s64 + -16912;
	// ori r11,r9,152
	ctx.r11.u64 = ctx.r9.u64 | 152;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mullw r11,r3,r11
	ctx.r11.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r11.s32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335C30"))) PPC_WEAK_FUNC(sub_82335C30);
PPC_FUNC_IMPL(__imp__sub_82335C30) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// addi r11,r11,3856
	ctx.r11.s64 = ctx.r11.s64 + 3856;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// ori r5,r5,145
	ctx.r5.u64 = ctx.r5.u64 | 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82335C6C;
	sub_82A0FBE0(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r5,r5,144
	ctx.r5.u64 = ctx.r5.u64 | 144;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x82a0fbe0
	ctx.lr = 0x82335C88;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82335CA4"))) PPC_WEAK_FUNC(sub_82335CA4);
PPC_FUNC_IMPL(__imp__sub_82335CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82335CA8"))) PPC_WEAK_FUNC(sub_82335CA8);
PPC_FUNC_IMPL(__imp__sub_82335CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82335CB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82415c28
	ctx.lr = 0x82335CC0;
	sub_82415C28(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,4040
	ctx.r11.s64 = ctx.r11.s64 + 4040;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b32c0
	ctx.lr = 0x82335CDC;
	sub_821B32C0(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// extsb r11,r29
	ctx.r11.s64 = ctx.r29.s8;
	// stb r30,272(r31)
	PPC_STORE_U8(ctx.r31.u32 + 272, ctx.r30.u8);
	// stb r30,274(r31)
	PPC_STORE_U8(ctx.r31.u32 + 274, ctx.r30.u8);
	// stb r29,273(r31)
	PPC_STORE_U8(ctx.r31.u32 + 273, ctx.r29.u8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// stb r30,275(r31)
	PPC_STORE_U8(ctx.r31.u32 + 275, ctx.r30.u8);
	// stw r10,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r10.u32);
	// stw r30,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r30.u32);
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// bne cr6,0x82335d24
	if (!cr6.eq) goto loc_82335D24;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82335d30
	goto loc_82335D30;
loc_82335D24:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82335d34
	if (!cr6.eq) goto loc_82335D34;
	// li r11,11
	ctx.r11.s64 = 11;
loc_82335D30:
	// stb r11,273(r31)
	PPC_STORE_U8(ctx.r31.u32 + 273, ctx.r11.u8);
loc_82335D34:
	// lbz r10,273(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 273);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r11,r11,9704
	ctx.r11.s64 = ctx.r11.s64 + 9704;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82335d7c
	if (cr0.eq) goto loc_82335D7C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32580(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32580);
	// bl 0x8230f0d8
	ctx.lr = 0x82335D64;
	sub_8230F0D8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32572(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32572);
	// bl 0x8230f0d8
	ctx.lr = 0x82335D70;
	sub_8230F0D8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32576(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32576);
	// bl 0x8230f0d8
	ctx.lr = 0x82335D7C;
	sub_8230F0D8(ctx, base);
loc_82335D7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82335D88"))) PPC_WEAK_FUNC(sub_82335D88);
PPC_FUNC_IMPL(__imp__sub_82335D88) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,4040
	ctx.r11.s64 = ctx.r11.s64 + 4040;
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
	ctx.lr = 0x82335DC0;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82335dd0
	if (cr0.eq) goto loc_82335DD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82335DD0;
	sub_82A10550(ctx, base);
loc_82335DD0:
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

__attribute__((alias("__imp__sub_82335DEC"))) PPC_WEAK_FUNC(sub_82335DEC);
PPC_FUNC_IMPL(__imp__sub_82335DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82335DF0"))) PPC_WEAK_FUNC(sub_82335DF0);
PPC_FUNC_IMPL(__imp__sub_82335DF0) {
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
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82335e5c
	if (cr6.eq) goto loc_82335E5C;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82335e30
	if (cr6.eq) goto loc_82335E30;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,896(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82335e30
	if (cr6.eq) goto loc_82335E30;
	// bl 0x82f77e88
	ctx.lr = 0x82335E30;
	sub_82F77E88(ctx, base);
loc_82335E30:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r3,212(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82335e48
	if (cr6.eq) goto loc_82335E48;
	// bl 0x8230f870
	ctx.lr = 0x82335E44;
	sub_8230F870(ctx, base);
	// b 0x82335e4c
	goto loc_82335E4C;
loc_82335E48:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82335E4C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82335e5c
	if (!cr0.eq) goto loc_82335E5C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82335e84
	goto loc_82335E84;
loc_82335E5C:
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82335e80
	if (cr6.eq) goto loc_82335E80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82335E78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82335E80:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82335E84:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335E98"))) PPC_WEAK_FUNC(sub_82335E98);
PPC_FUNC_IMPL(__imp__sub_82335E98) {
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
	// bl 0x82335df0
	ctx.lr = 0x82335EB0;
	sub_82335DF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82335ec0
	if (!cr0.eq) goto loc_82335EC0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82335f30
	goto loc_82335F30;
loc_82335EC0:
	// lbz r10,273(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 273);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r11,r11,9704
	ctx.r11.s64 = ctx.r11.s64 + 9704;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82335f08
	if (cr0.eq) goto loc_82335F08;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32580(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32580);
	// bl 0x8230f150
	ctx.lr = 0x82335EF0;
	sub_8230F150(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32572(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32572);
	// bl 0x8230f150
	ctx.lr = 0x82335EFC;
	sub_8230F150(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32576(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32576);
	// bl 0x8230f150
	ctx.lr = 0x82335F08;
	sub_8230F150(ctx, base);
loc_82335F08:
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82335f2c
	if (cr6.eq) goto loc_82335F2C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82335F24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82335F2C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82335F30:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335F44"))) PPC_WEAK_FUNC(sub_82335F44);
PPC_FUNC_IMPL(__imp__sub_82335F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82335F48"))) PPC_WEAK_FUNC(sub_82335F48);
PPC_FUNC_IMPL(__imp__sub_82335F48) {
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
	// lbz r10,273(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 273);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,9704
	ctx.r11.s64 = ctx.r11.s64 + 9704;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82335f94
	if (cr0.eq) goto loc_82335F94;
	// bl 0x823084d8
	ctx.lr = 0x82335F84;
	sub_823084D8(ctx, base);
loc_82335F84:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82335f9c
	if (!cr0.eq) goto loc_82335F9C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82335fd4
	goto loc_82335FD4;
loc_82335F94:
	// bl 0x823085b8
	ctx.lr = 0x82335F98;
	sub_823085B8(ctx, base);
	// b 0x82335f84
	goto loc_82335F84;
loc_82335F9C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30972(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r4,20(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x82335fc8
	if (!cr6.gt) goto loc_82335FC8;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82440bd0
	ctx.lr = 0x82335FC8;
	sub_82440BD0(ctx, base);
loc_82335FC8:
	// bl 0x822dca78
	ctx.lr = 0x82335FCC;
	sub_822DCA78(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82335FD4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82335FE8"))) PPC_WEAK_FUNC(sub_82335FE8);
PPC_FUNC_IMPL(__imp__sub_82335FE8) {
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
	ctx.lr = 0x82335FF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,272(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 272);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823362a8
	if (cr6.lt) goto loc_823362A8;
	// beq cr6,0x82336134
	if (cr6.eq) goto loc_82336134;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8233606c
	if (cr6.lt) goto loc_8233606C;
	// beq cr6,0x82336048
	if (cr6.eq) goto loc_82336048;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x8233642c
	if (!cr6.lt) goto loc_8233642C;
	// bl 0x82335df0
	ctx.lr = 0x82336020;
	sub_82335DF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233642c
	if (cr0.eq) goto loc_8233642C;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r31,272(r30)
	PPC_STORE_U8(ctx.r30.u32 + 272, ctx.r31.u8);
	// stb r11,273(r30)
	PPC_STORE_U8(ctx.r30.u32 + 273, ctx.r11.u8);
	// stb r31,275(r30)
	PPC_STORE_U8(ctx.r30.u32 + 275, ctx.r31.u8);
	// bl 0x822dca78
	ctx.lr = 0x82336040;
	sub_822DCA78(ctx, base);
	// stw r3,260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 260, ctx.r3.u32);
	// b 0x8233642c
	goto loc_8233642C;
loc_82336048:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82419d98
	ctx.lr = 0x82336050;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233642c
	if (!cr0.eq) goto loc_8233642C;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,272(r30)
	PPC_STORE_U8(ctx.r30.u32 + 272, ctx.r11.u8);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// b 0x82336124
	goto loc_82336124;
loc_8233606C:
	// lbz r10,273(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 273);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r11,r11,9704
	ctx.r11.s64 = ctx.r11.s64 + 9704;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stb r9,272(r30)
	PPC_STORE_U8(ctx.r30.u32 + 272, ctx.r9.u8);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233611c
	if (cr0.eq) goto loc_8233611C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8233642c
	if (!cr6.gt) goto loc_8233642C;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x823360e8
	if (cr6.eq) goto loc_823360E8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823360e4
	if (!cr6.eq) goto loc_823360E4;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8233642c
	if (cr6.eq) goto loc_8233642C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8233642c
	if (cr6.eq) goto loc_8233642C;
loc_823360E4:
	// bl 0x8245fea0
	ctx.lr = 0x823360E8;
	sub_8245FEA0(ctx, base);
loc_823360E8:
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
	ctx.lr = 0x82336108;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233642c
	if (cr0.eq) goto loc_8233642C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// b 0x8233642c
	goto loc_8233642C;
loc_8233611C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_82336124:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82336130;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8233642c
	goto loc_8233642C;
loc_82336134:
	// lbz r10,273(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 273);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,9704
	ctx.r11.s64 = ctx.r11.s64 + 9704;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82336228
	if (cr0.eq) goto loc_82336228;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lbz r5,-24681(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
loc_82336168:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82307580
	ctx.lr = 0x82336170;
	sub_82307580(ctx, base);
	// lbz r10,17(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823361a4
	if (cr0.eq) goto loc_823361A4;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823361a4
	if (!cr0.eq) goto loc_823361A4;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// ble cr6,0x823361a4
	if (!cr6.gt) goto loc_823361A4;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x823361a8
	goto loc_823361A8;
loc_823361A4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_823361A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823361e8
	if (!cr0.eq) goto loc_823361E8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823361cc
	if (cr6.eq) goto loc_823361CC;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823361cc
	if (!cr0.eq) goto loc_823361CC;
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x823361d0
	goto loc_823361D0;
loc_823361CC:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_823361D0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823361e8
	if (!cr0.eq) goto loc_823361E8;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// blt cr6,0x82336168
	if (cr6.lt) goto loc_82336168;
	// b 0x82336228
	goto loc_82336228;
loc_823361E8:
	// lwz r11,252(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8233620c
	if (cr6.eq) goto loc_8233620C;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,896(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8233620c
	if (cr6.eq) goto loc_8233620C;
	// bl 0x82f77e88
	ctx.lr = 0x8233620C;
	sub_82F77E88(ctx, base);
loc_8233620C:
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// stb r11,275(r30)
	PPC_STORE_U8(ctx.r30.u32 + 275, ctx.r11.u8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// ori r4,r4,81
	ctx.r4.u64 = ctx.r4.u64 | 81;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82336228;
	sub_82416AC0(ctx, base);
loc_82336228:
	// lbz r11,274(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 274);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82336258
	if (cr0.eq) goto loc_82336258;
	// lwz r11,252(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// lwz r3,212(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8233624c
	if (cr6.eq) goto loc_8233624C;
	// bl 0x8230f870
	ctx.lr = 0x82336248;
	sub_8230F870(ctx, base);
	// b 0x82336250
	goto loc_82336250;
loc_8233624C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82336250:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233642c
	if (cr0.eq) goto loc_8233642C;
loc_82336258:
	// lbz r11,275(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 275);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82336284
	if (!cr0.eq) goto loc_82336284;
	// lbz r11,273(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 273);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x8233627c
	if (cr6.eq) goto loc_8233627C;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82336284
	if (!cr6.eq) goto loc_82336284;
loc_8233627C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82336428
	goto loc_82336428;
loc_82336284:
	// lwz r3,252(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82336420
	if (cr6.eq) goto loc_82336420;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823362A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r31.u32);
	// b 0x82336420
	goto loc_82336420;
loc_823362A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82419d98
	ctx.lr = 0x823362B0;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233642c
	if (!cr0.eq) goto loc_8233642C;
	// addi r31,r30,256
	ctx.r31.s64 = ctx.r30.s64 + 256;
	// bl 0x822dca78
	ctx.lr = 0x823362C0;
	sub_822DCA78(ctx, base);
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823362d4
	if (cr6.eq) goto loc_823362D4;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x823362d8
	goto loc_823362D8;
loc_823362D4:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_823362D8:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lbz r9,273(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 273);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// addi r29,r11,9704
	ctx.r29.s64 = ctx.r11.s64 + 9704;
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// addi r9,r29,8
	ctx.r9.s64 = ctx.r29.s64 + 8;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x8233642c
	if (cr6.lt) goto loc_8233642C;
	// bl 0x82309aa0
	ctx.lr = 0x82336304;
	sub_82309AA0(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82336338
	if (cr6.eq) goto loc_82336338;
	// bl 0x822dca78
	ctx.lr = 0x82336314;
	sub_822DCA78(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82336328
	if (cr6.eq) goto loc_82336328;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x8233632c
	goto loc_8233632C;
loc_82336328:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_8233632C:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2000
	cr6.compare<uint32_t>(ctx.r11.u32, 2000, xer);
	// blt cr6,0x8233642c
	if (cr6.lt) goto loc_8233642C;
loc_82336338:
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82446390
	ctx.lr = 0x82336344;
	sub_82446390(ctx, base);
	// stw r3,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r4,276(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233635C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,273(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 273);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823363e0
	if (cr6.eq) goto loc_823363E0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x823363e0
	if (cr6.eq) goto loc_823363E0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82336390
	if (cr6.eq) goto loc_82336390;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82336390
	if (cr6.eq) goto loc_82336390;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// lwzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// b 0x8233640c
	goto loc_8233640C;
loc_82336390:
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x823363b4
	if (cr6.eq) goto loc_823363B4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x823363bc
	if (cr6.eq) goto loc_823363BC;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,3980
	ctx.r4.s64 = ctx.r11.s64 + 3980;
	// b 0x8233640c
	goto loc_8233640C;
loc_823363B4:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x823363c0
	goto loc_823363C0;
loc_823363BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823363C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823363d4
	if (cr0.eq) goto loc_823363D4;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,4008
	ctx.r4.s64 = ctx.r11.s64 + 4008;
	// b 0x8233640c
	goto loc_8233640C;
loc_823363D4:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,4024
	ctx.r4.s64 = ctx.r11.s64 + 4024;
	// b 0x8233640c
	goto loc_8233640C;
loc_823363E0:
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82336404
	if (cr6.eq) goto loc_82336404;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82336404
	if (cr6.eq) goto loc_82336404;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,3960
	ctx.r4.s64 = ctx.r11.s64 + 3960;
	// b 0x8233640c
	goto loc_8233640C;
loc_82336404:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,3992
	ctx.r4.s64 = ctx.r11.s64 + 3992;
loc_8233640C:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,252(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82446458
	ctx.lr = 0x8233641C;
	sub_82446458(ctx, base);
	// stb r3,274(r30)
	PPC_STORE_U8(ctx.r30.u32 + 274, ctx.r3.u8);
loc_82336420:
	// lbz r11,272(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 272);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82336428:
	// stb r11,272(r30)
	PPC_STORE_U8(ctx.r30.u32 + 272, ctx.r11.u8);
loc_8233642C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82336438"))) PPC_WEAK_FUNC(sub_82336438);
PPC_FUNC_IMPL(__imp__sub_82336438) {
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
	// addi r11,r11,4176
	ctx.r11.s64 = ctx.r11.s64 + 4176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82336464;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82336474
	if (cr0.eq) goto loc_82336474;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82336474;
	sub_82A10550(ctx, base);
loc_82336474:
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

__attribute__((alias("__imp__sub_82336490"))) PPC_WEAK_FUNC(sub_82336490);
PPC_FUNC_IMPL(__imp__sub_82336490) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-32020(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32020);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8233651c
	if (!cr6.eq) goto loc_8233651C;
	// li r3,256
	ctx.r3.s64 = 256;
	// bl 0x821b0158
	ctx.lr = 0x823364BC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8233651c
	if (cr0.eq) goto loc_8233651C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415c28
	ctx.lr = 0x823364CC;
	sub_82415C28(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,4176
	ctx.r11.s64 = ctx.r11.s64 + 4176;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r9,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r9.u32);
	// lwz r11,-31328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82336510
	if (cr6.eq) goto loc_82336510;
	// stb r9,95(r11)
	PPC_STORE_U8(ctx.r11.u32 + 95, ctx.r9.u8);
	// lwz r11,-31328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31328);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82336510
	if (cr6.eq) goto loc_82336510;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x8240def8
	ctx.lr = 0x82336510;
	sub_8240DEF8(ctx, base);
loc_82336510:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,-32020(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32020, ctx.r31.u32);
	// b 0x82336520
	goto loc_82336520;
loc_8233651C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82336520:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82336538"))) PPC_WEAK_FUNC(sub_82336538);
PPC_FUNC_IMPL(__imp__sub_82336538) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-32020(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32020, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233654C"))) PPC_WEAK_FUNC(sub_8233654C);
PPC_FUNC_IMPL(__imp__sub_8233654C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82336550"))) PPC_WEAK_FUNC(sub_82336550);
PPC_FUNC_IMPL(__imp__sub_82336550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82336558;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82336580
	if (cr6.lt) goto loc_82336580;
	// beq cr6,0x82336678
	if (cr6.eq) goto loc_82336678;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823366dc
	if (cr6.lt) goto loc_823366DC;
	// b 0x823366ec
	goto loc_823366EC;
loc_82336580:
	// bl 0x821b3fd0
	ctx.lr = 0x82336584;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82336598
	if (cr0.eq) goto loc_82336598;
	// bl 0x821b3fd0
	ctx.lr = 0x82336590;
	sub_821B3FD0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r11.u8);
loc_82336598:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r31,-31284(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31284);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823365e8
	if (cr6.eq) goto loc_823365E8;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823365c8
	if (cr6.eq) goto loc_823365C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823365C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
loc_823365C8:
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82440308
	ctx.lr = 0x823365D0;
	sub_82440308(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dd508
	ctx.lr = 0x823365D8;
	sub_829DD508(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823365E0;
	sub_82A10550(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,-31284(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31284, ctx.r29.u32);
loc_823365E8:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r31,-31300(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31300);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82336610
	if (cr6.eq) goto loc_82336610;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824192c0
	ctx.lr = 0x82336600;
	sub_824192C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82336608;
	sub_82A10550(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// stw r29,-31300(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31300, ctx.r29.u32);
loc_82336610:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-31332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31332);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82336664
	if (cr6.eq) goto loc_82336664;
	// li r11,18
	ctx.r11.s64 = 18;
	// addi r10,r10,788
	ctx.r10.s64 = ctx.r10.s64 + 788;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82336634:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82336634
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82336634;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82336654
	if (cr6.eq) goto loc_82336654;
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82336658
	if (!cr0.eq) goto loc_82336658;
loc_82336654:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82336658:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82336664
	if (cr0.eq) goto loc_82336664;
	// bl 0x82418978
	ctx.lr = 0x82336664;
	sub_82418978(ctx, base);
loc_82336664:
	// bl 0x8240d280
	ctx.lr = 0x82336668;
	sub_8240D280(ctx, base);
	// bl 0x8240d178
	ctx.lr = 0x8233666C;
	sub_8240D178(ctx, base);
	// lwz r11,252(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 252);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,252(r28)
	PPC_STORE_U32(ctx.r28.u32 + 252, ctx.r11.u32);
loc_82336678:
	// bl 0x8240d348
	ctx.lr = 0x8233667C;
	sub_8240D348(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823366ec
	if (cr0.eq) goto loc_823366EC;
	// bl 0x821b3fd0
	ctx.lr = 0x82336688;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82336698
	if (cr0.eq) goto loc_82336698;
	// bl 0x821b3fd0
	ctx.lr = 0x82336694;
	sub_821B3FD0(ctx, base);
	// stb r29,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r29.u8);
loc_82336698:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r30,3896(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3896);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x823366c8
	goto loc_823366C8;
loc_823366A8:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r4,180(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823366C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_823366C8:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x823366a8
	if (!cr6.eq) goto loc_823366A8;
	// lwz r11,252(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 252);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,252(r28)
	PPC_STORE_U32(ctx.r28.u32 + 252, ctx.r11.u32);
loc_823366DC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82416ac0
	ctx.lr = 0x823366EC;
	sub_82416AC0(ctx, base);
loc_823366EC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823366F4"))) PPC_WEAK_FUNC(sub_823366F4);
PPC_FUNC_IMPL(__imp__sub_823366F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823366F8"))) PPC_WEAK_FUNC(sub_823366F8);
PPC_FUNC_IMPL(__imp__sub_823366F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82336700;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,4960
	ctx.r11.s64 = ctx.r11.s64 + 4960;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,352(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82336724
	if (cr6.eq) goto loc_82336724;
	// bl 0x82a10550
	ctx.lr = 0x82336724;
	sub_82A10550(ctx, base);
loc_82336724:
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r28,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r28.u32);
	// stw r28,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r28.u32);
	// stw r28,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r28.u32);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82336774
	if (cr6.eq) goto loc_82336774;
	// lwz r29,340(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x82336764
	if (cr6.eq) goto loc_82336764;
loc_82336750:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82437180
	ctx.lr = 0x82336758;
	sub_82437180(ctx, base);
	// addi r30,r30,88
	ctx.r30.s64 = ctx.r30.s64 + 88;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82336750
	if (!cr6.eq) goto loc_82336750;
loc_82336764:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82336774
	if (cr6.eq) goto loc_82336774;
	// bl 0x82a10550
	ctx.lr = 0x82336774;
	sub_82A10550(ctx, base);
loc_82336774:
	// stw r28,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r28.u32);
	// stw r28,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r28.u32);
	// bl 0x82421510
	ctx.lr = 0x82336788;
	sub_82421510(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82336790"))) PPC_WEAK_FUNC(sub_82336790);
PPC_FUNC_IMPL(__imp__sub_82336790) {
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
	// bl 0x823366f8
	ctx.lr = 0x823367B0;
	sub_823366F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823367c8
	if (cr0.eq) goto loc_823367C8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823367c8
	if (cr6.eq) goto loc_823367C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823367C8;
	sub_82A10550(ctx, base);
loc_823367C8:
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

__attribute__((alias("__imp__sub_823367E4"))) PPC_WEAK_FUNC(sub_823367E4);
PPC_FUNC_IMPL(__imp__sub_823367E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823367E8"))) PPC_WEAK_FUNC(sub_823367E8);
PPC_FUNC_IMPL(__imp__sub_823367E8) {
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
	// addi r11,r11,5168
	ctx.r11.s64 = ctx.r11.s64 + 5168;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823366f8
	ctx.lr = 0x82336814;
	sub_823366F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82336824
	if (cr0.eq) goto loc_82336824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82336824;
	sub_82A10550(ctx, base);
loc_82336824:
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

__attribute__((alias("__imp__sub_82336840"))) PPC_WEAK_FUNC(sub_82336840);
PPC_FUNC_IMPL(__imp__sub_82336840) {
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
	// addi r11,r11,5376
	ctx.r11.s64 = ctx.r11.s64 + 5376;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823366f8
	ctx.lr = 0x8233686C;
	sub_823366F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233687c
	if (cr0.eq) goto loc_8233687C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233687C;
	sub_82A10550(ctx, base);
loc_8233687C:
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

__attribute__((alias("__imp__sub_82336898"))) PPC_WEAK_FUNC(sub_82336898);
PPC_FUNC_IMPL(__imp__sub_82336898) {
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
	// addi r11,r11,5584
	ctx.r11.s64 = ctx.r11.s64 + 5584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823366f8
	ctx.lr = 0x823368C4;
	sub_823366F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823368d4
	if (cr0.eq) goto loc_823368D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823368D4;
	sub_82A10550(ctx, base);
loc_823368D4:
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

__attribute__((alias("__imp__sub_823368F0"))) PPC_WEAK_FUNC(sub_823368F0);
PPC_FUNC_IMPL(__imp__sub_823368F0) {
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
	// addi r11,r11,5792
	ctx.r11.s64 = ctx.r11.s64 + 5792;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823366f8
	ctx.lr = 0x8233691C;
	sub_823366F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233692c
	if (cr0.eq) goto loc_8233692C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233692C;
	sub_82A10550(ctx, base);
loc_8233692C:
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

__attribute__((alias("__imp__sub_82336948"))) PPC_WEAK_FUNC(sub_82336948);
PPC_FUNC_IMPL(__imp__sub_82336948) {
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
	// addi r11,r11,6000
	ctx.r11.s64 = ctx.r11.s64 + 6000;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823366f8
	ctx.lr = 0x82336974;
	sub_823366F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82336984
	if (cr0.eq) goto loc_82336984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82336984;
	sub_82A10550(ctx, base);
loc_82336984:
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

__attribute__((alias("__imp__sub_823369A0"))) PPC_WEAK_FUNC(sub_823369A0);
PPC_FUNC_IMPL(__imp__sub_823369A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823369A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,312
	ctx.r3.s64 = 312;
	// bl 0x821b0158
	ctx.lr = 0x823369B8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82336a28
	if (cr0.eq) goto loc_82336A28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824158d0
	ctx.lr = 0x823369C8;
	sub_824158D0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r28,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r28.u32);
	// addi r11,r11,8360
	ctx.r11.s64 = ctx.r11.s64 + 8360;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r30,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r30.u32);
	// stb r30,300(r31)
	PPC_STORE_U8(ctx.r31.u32 + 300, ctx.r30.u8);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r29.u32);
	// stw r30,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r30.u32);
	// stw r30,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r30.u32);
	// stw r30,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r30.u32);
	// lwz r4,-12652(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12652);
	// bl 0x82416b58
	ctx.lr = 0x82336A08;
	sub_82416B58(ctx, base);
	// stw r29,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r29.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r29,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r29.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// stb r29,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r29.u8);
	// b 0x82336a2c
	goto loc_82336A2C;
loc_82336A28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82336A2C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82336A34"))) PPC_WEAK_FUNC(sub_82336A34);
PPC_FUNC_IMPL(__imp__sub_82336A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82336A38"))) PPC_WEAK_FUNC(sub_82336A38);
PPC_FUNC_IMPL(__imp__sub_82336A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82336A40;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,308
	ctx.r3.s64 = 308;
	// bl 0x821b0158
	ctx.lr = 0x82336A50;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82336abc
	if (cr0.eq) goto loc_82336ABC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824158d0
	ctx.lr = 0x82336A60;
	sub_824158D0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r28,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r28.u32);
	// addi r11,r11,8496
	ctx.r11.s64 = ctx.r11.s64 + 8496;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r30,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// stw r29,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r30.u32);
	// stw r30,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r30.u32);
	// stw r30,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r30.u32);
	// lwz r4,-13116(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13116);
	// bl 0x82416b58
	ctx.lr = 0x82336A9C;
	sub_82416B58(ctx, base);
	// stw r29,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r29.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r29,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r29.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// stb r29,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r29.u8);
	// b 0x82336ac0
	goto loc_82336AC0;
loc_82336ABC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82336AC0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82336AC8"))) PPC_WEAK_FUNC(sub_82336AC8);
PPC_FUNC_IMPL(__imp__sub_82336AC8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8233f158
	ctx.lr = 0x82336AE4;
	sub_8233F158(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// addi r11,r11,5168
	ctx.r11.s64 = ctx.r11.s64 + 5168;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// ori r4,r4,924
	ctx.r4.u64 = ctx.r4.u64 | 924;
	// bl 0x82416b58
	ctx.lr = 0x82336B00;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,927
	ctx.r4.u64 = ctx.r4.u64 | 927;
	// bl 0x82416b58
	ctx.lr = 0x82336B10;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,57
	ctx.r4.u64 = ctx.r4.u64 | 57;
	// bl 0x82416b58
	ctx.lr = 0x82336B20;
	sub_82416B58(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,-31324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31324);
	// bl 0x824135a0
	ctx.lr = 0x82336B34;
	sub_824135A0(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,-31324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31324);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82413f18
	ctx.lr = 0x82336B4C;
	sub_82413F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,383(r31)
	PPC_STORE_U8(ctx.r31.u32 + 383, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82336B70"))) PPC_WEAK_FUNC(sub_82336B70);
PPC_FUNC_IMPL(__imp__sub_82336B70) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82341330
	ctx.lr = 0x82336B90;
	sub_82341330(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,559
	ctx.r4.u64 = ctx.r4.u64 | 559;
	// bl 0x82441428
	ctx.lr = 0x82336BA0;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,314
	ctx.r4.u64 = ctx.r4.u64 | 314;
	// bl 0x82441428
	ctx.lr = 0x82336BB0;
	sub_82441428(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r30,336
	ctx.r30.s64 = ctx.r30.s64 + 336;
	// stb r31,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r31.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82337db0
	ctx.lr = 0x82336BC8;
	sub_82337DB0(ctx, base);
	// lis r4,932
	ctx.r4.s64 = 61079552;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,35
	ctx.r4.u64 = ctx.r4.u64 | 35;
	// bl 0x82441428
	ctx.lr = 0x82336BD8;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,315
	ctx.r4.u64 = ctx.r4.u64 | 315;
	// bl 0x82441428
	ctx.lr = 0x82336BE8;
	sub_82441428(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82336c00
	if (!cr6.lt) goto loc_82336C00;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82336C00:
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r31,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82337db0
	ctx.lr = 0x82336C14;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,561
	ctx.r4.u64 = ctx.r4.u64 | 561;
	// bl 0x82441428
	ctx.lr = 0x82336C24;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,312
	ctx.r4.u64 = ctx.r4.u64 | 312;
	// bl 0x82441428
	ctx.lr = 0x82336C34;
	sub_82441428(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82336c4c
	if (!cr6.lt) goto loc_82336C4C;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82336C4C:
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r31,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82337db0
	ctx.lr = 0x82336C60;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,560
	ctx.r4.u64 = ctx.r4.u64 | 560;
	// bl 0x82441428
	ctx.lr = 0x82336C70;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,316
	ctx.r4.u64 = ctx.r4.u64 | 316;
	// bl 0x82441428
	ctx.lr = 0x82336C80;
	sub_82441428(ctx, base);
	// stb r31,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r31.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82337db0
	ctx.lr = 0x82336C90;
	sub_82337DB0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82437180
	ctx.lr = 0x82336C98;
	sub_82437180(ctx, base);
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

__attribute__((alias("__imp__sub_82336CB0"))) PPC_WEAK_FUNC(sub_82336CB0);
PPC_FUNC_IMPL(__imp__sub_82336CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82336CB8;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,5
	ctx.r30.s64 = 5;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r29,31284(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// stb r9,383(r3)
	PPC_STORE_U8(ctx.r3.u32 + 383, ctx.r9.u8);
	// bne cr6,0x82336d64
	if (!cr6.eq) goto loc_82336D64;
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r6,r7,1268
	ctx.r6.s64 = ctx.r7.s64 + 1268;
	// addi r11,r11,22792
	ctx.r11.s64 = ctx.r11.s64 + 22792;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-128
	ctx.r9.s64 = ctx.r11.s64 + -128;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r28,4(r6)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// addi r27,r1,80
	ctx.r27.s64 = ctx.r1.s64 + 80;
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
	// addi r11,r11,-64
	ctx.r11.s64 = ctx.r11.s64 + -64;
	// lwz r26,8(r6)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,14(r6)
	PPC_STORE_U8(ctx.r6.u32 + 14, ctx.r10.u8);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stb r9,12(r6)
	PPC_STORE_U8(ctx.r6.u32 + 12, ctx.r9.u8);
	// stb r8,13(r6)
	PPC_STORE_U8(ctx.r6.u32 + 13, ctx.r8.u8);
	// lwz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// stw r11,1268(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1268, ctx.r11.u32);
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// stw r28,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r28.u32);
	// stw r26,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r26.u32);
	// stw r10,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r10.u32);
	// bl 0x824160a8
	ctx.lr = 0x82336D4C;
	sub_824160A8(ctx, base);
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x82336D54;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82336df8
	if (cr0.eq) goto loc_82336DF8;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82336df0
	goto loc_82336DF0;
loc_82336D64:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82336e04
	if (!cr6.eq) goto loc_82336E04;
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r6,r7,1268
	ctx.r6.s64 = ctx.r7.s64 + 1268;
	// addi r11,r11,22792
	ctx.r11.s64 = ctx.r11.s64 + 22792;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r11,-128
	ctx.r10.s64 = ctx.r11.s64 + -128;
	// addi r8,r11,-64
	ctx.r8.s64 = ctx.r11.s64 + -64;
	// stw r10,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r9,12(r6)
	PPC_STORE_U8(ctx.r6.u32 + 12, ctx.r9.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r9,4(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r10,14(r6)
	PPC_STORE_U8(ctx.r6.u32 + 14, ctx.r10.u8);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stb r11,13(r6)
	PPC_STORE_U8(ctx.r6.u32 + 13, ctx.r11.u8);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stw r8,1268(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1268, ctx.r8.u32);
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r28,8(r6)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r28,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r28.u32);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// bl 0x824160a8
	ctx.lr = 0x82336DDC;
	sub_824160A8(ctx, base);
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x82336DE4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82336df8
	if (cr0.eq) goto loc_82336DF8;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82336DF0:
	// bl 0x8233d520
	ctx.lr = 0x82336DF4;
	sub_8233D520(ctx, base);
	// b 0x82336dfc
	goto loc_82336DFC;
loc_82336DF8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82336DFC:
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// b 0x82336e5c
	goto loc_82336E5C;
loc_82336E04:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x82336e28
	if (!cr6.eq) goto loc_82336E28;
	// bl 0x82c90b40
	ctx.lr = 0x82336E14;
	sub_82C90B40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824160a8
	ctx.lr = 0x82336E20;
	sub_824160A8(ctx, base);
	// li r4,12
	ctx.r4.s64 = 12;
	// b 0x82336e3c
	goto loc_82336E3C;
loc_82336E28:
	// bl 0x82c90b40
	ctx.lr = 0x82336E2C;
	sub_82C90B40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824160a8
	ctx.lr = 0x82336E38;
	sub_824160A8(ctx, base);
	// li r4,14
	ctx.r4.s64 = 14;
loc_82336E3C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6072(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// bl 0x82c8a018
	ctx.lr = 0x82336E48;
	sub_82C8A018(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// bl 0x82330cd0
	ctx.lr = 0x82336E50;
	sub_82330CD0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r30,9
	ctx.r30.s64 = 9;
	// stb r11,292(r3)
	PPC_STORE_U8(ctx.r3.u32 + 292, ctx.r11.u8);
loc_82336E5C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82336e6c
	if (cr6.eq) goto loc_82336E6C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b31b8
	ctx.lr = 0x82336E6C;
	sub_821B31B8(ctx, base);
loc_82336E6C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82336E74"))) PPC_WEAK_FUNC(sub_82336E74);
PPC_FUNC_IMPL(__imp__sub_82336E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82336E78"))) PPC_WEAK_FUNC(sub_82336E78);
PPC_FUNC_IMPL(__imp__sub_82336E78) {
	PPC_FUNC_PROLOGUE();
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,927
	ctx.r3.u64 = ctx.r3.u64 | 927;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82336E84"))) PPC_WEAK_FUNC(sub_82336E84);
PPC_FUNC_IMPL(__imp__sub_82336E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82336E88"))) PPC_WEAK_FUNC(sub_82336E88);
PPC_FUNC_IMPL(__imp__sub_82336E88) {
	PPC_FUNC_PROLOGUE();
	// lis r3,1280
	ctx.r3.s64 = 83886080;
	// ori r3,r3,57
	ctx.r3.u64 = ctx.r3.u64 | 57;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82336E94"))) PPC_WEAK_FUNC(sub_82336E94);
PPC_FUNC_IMPL(__imp__sub_82336E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82336E98"))) PPC_WEAK_FUNC(sub_82336E98);
PPC_FUNC_IMPL(__imp__sub_82336E98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19136
	ctx.r11.s64 = ctx.r11.s64 + -19136;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82336EAC"))) PPC_WEAK_FUNC(sub_82336EAC);
PPC_FUNC_IMPL(__imp__sub_82336EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82336EB0"))) PPC_WEAK_FUNC(sub_82336EB0);
PPC_FUNC_IMPL(__imp__sub_82336EB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19120
	ctx.r11.s64 = ctx.r11.s64 + -19120;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82336EC4"))) PPC_WEAK_FUNC(sub_82336EC4);
PPC_FUNC_IMPL(__imp__sub_82336EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82336EC8"))) PPC_WEAK_FUNC(sub_82336EC8);
PPC_FUNC_IMPL(__imp__sub_82336EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82336ED0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-32012(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32012);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82336f74
	if (!cr6.eq) goto loc_82336F74;
	// li r3,388
	ctx.r3.s64 = 388;
	// bl 0x821b0158
	ctx.lr = 0x82336EEC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82336f6c
	if (cr0.eq) goto loc_82336F6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233f158
	ctx.lr = 0x82336EFC;
	sub_8233F158(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// addi r11,r11,5376
	ctx.r11.s64 = ctx.r11.s64 + 5376;
	// ori r4,r4,924
	ctx.r4.u64 = ctx.r4.u64 | 924;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b58
	ctx.lr = 0x82336F18;
	sub_82416B58(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1937
	ctx.r4.u64 = ctx.r4.u64 | 1937;
	// bl 0x82416b58
	ctx.lr = 0x82336F28;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,55
	ctx.r4.u64 = ctx.r4.u64 | 55;
	// bl 0x82416b58
	ctx.lr = 0x82336F38;
	sub_82416B58(ctx, base);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-31324(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31324);
	// bl 0x824135a0
	ctx.lr = 0x82336F4C;
	sub_824135A0(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,-31324(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31324);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82413f18
	ctx.lr = 0x82336F64;
	sub_82413F18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82336f70
	goto loc_82336F70;
loc_82336F6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82336F70:
	// stw r3,-32012(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32012, ctx.r3.u32);
loc_82336F74:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82336F7C"))) PPC_WEAK_FUNC(sub_82336F7C);
PPC_FUNC_IMPL(__imp__sub_82336F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82336F80"))) PPC_WEAK_FUNC(sub_82336F80);
PPC_FUNC_IMPL(__imp__sub_82336F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82336F88;
	__savegprlr_28(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82341330
	ctx.lr = 0x82336F98;
	sub_82341330(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// ori r4,r4,578
	ctx.r4.u64 = ctx.r4.u64 | 578;
	// bl 0x82441428
	ctx.lr = 0x82336FA8;
	sub_82441428(ctx, base);
	// lis r11,300
	ctx.r11.s64 = 19660800;
	// lis r28,-31886
	ctx.r28.s64 = -2089680896;
	// ori r30,r11,459
	ctx.r30.u64 = ctx.r11.u64 | 459;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82336FC0;
	sub_8245CB38(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,317
	ctx.r4.u64 = ctx.r4.u64 | 317;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x82441428
	ctx.lr = 0x82336FD4;
	sub_82441428(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r31,r31,336
	ctx.r31.s64 = ctx.r31.s64 + 336;
	// stb r11,196(r1)
	PPC_STORE_U8(ctx.r1.u32 + 196, ctx.r11.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337db0
	ctx.lr = 0x82336FEC;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// ori r4,r4,559
	ctx.r4.u64 = ctx.r4.u64 | 559;
	// bl 0x82441428
	ctx.lr = 0x82336FFC;
	sub_82441428(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82337008;
	sub_8245CB38(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,318
	ctx.r4.u64 = ctx.r4.u64 | 318;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x82441428
	ctx.lr = 0x8233701C;
	sub_82441428(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r29,196(r1)
	PPC_STORE_U8(ctx.r1.u32 + 196, ctx.r29.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82337db0
	ctx.lr = 0x82337030;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// ori r4,r4,560
	ctx.r4.u64 = ctx.r4.u64 | 560;
	// bl 0x82441428
	ctx.lr = 0x82337040;
	sub_82441428(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8233704C;
	sub_8245CB38(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,319
	ctx.r4.u64 = ctx.r4.u64 | 319;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x82441428
	ctx.lr = 0x82337060;
	sub_82441428(ctx, base);
	// stb r29,196(r1)
	PPC_STORE_U8(ctx.r1.u32 + 196, ctx.r29.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337db0
	ctx.lr = 0x82337070;
	sub_82337DB0(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x8235b1a8
	ctx.lr = 0x8233707C;
	sub_8235B1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823370a0
	if (!cr0.eq) goto loc_823370A0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,88
	ctx.r10.s64 = 88;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw. r10,r9,r10
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823370a0
	if (cr0.eq) goto loc_823370A0;
	// stb r29,86(r11)
	PPC_STORE_U8(ctx.r11.u32 + 86, ctx.r29.u8);
loc_823370A0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82437180
	ctx.lr = 0x823370A8;
	sub_82437180(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823370B0"))) PPC_WEAK_FUNC(sub_823370B0);
PPC_FUNC_IMPL(__imp__sub_823370B0) {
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
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,376(r3)
	PPC_STORE_U32(ctx.r3.u32 + 376, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,383(r3)
	PPC_STORE_U8(ctx.r3.u32 + 383, ctx.r10.u8);
	// bne cr6,0x823370f4
	if (!cr6.eq) goto loc_823370F4;
	// extsb. r11,r4
	ctx.r11.s64 = ctx.r4.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823370ec
	if (!cr0.eq) goto loc_823370EC;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82337104
	goto loc_82337104;
loc_823370EC:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82337104
	goto loc_82337104;
loc_823370F4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r3,3
	ctx.r3.s64 = 3;
	// beq cr6,0x82337104
	if (cr6.eq) goto loc_82337104;
	// li r3,2
	ctx.r3.s64 = 2;
loc_82337104:
	// bl 0x823369a0
	ctx.lr = 0x82337108;
	sub_823369A0(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337120"))) PPC_WEAK_FUNC(sub_82337120);
PPC_FUNC_IMPL(__imp__sub_82337120) {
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
	// bl 0x82415548
	ctx.lr = 0x82337130;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82337134;
	sub_824155E0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337144"))) PPC_WEAK_FUNC(sub_82337144);
PPC_FUNC_IMPL(__imp__sub_82337144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337148"))) PPC_WEAK_FUNC(sub_82337148);
PPC_FUNC_IMPL(__imp__sub_82337148) {
	PPC_FUNC_PROLOGUE();
	// lis r3,3840
	ctx.r3.s64 = 251658240;
	// ori r3,r3,1937
	ctx.r3.u64 = ctx.r3.u64 | 1937;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337154"))) PPC_WEAK_FUNC(sub_82337154);
PPC_FUNC_IMPL(__imp__sub_82337154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337158"))) PPC_WEAK_FUNC(sub_82337158);
PPC_FUNC_IMPL(__imp__sub_82337158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19104
	ctx.r11.s64 = ctx.r11.s64 + -19104;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233716C"))) PPC_WEAK_FUNC(sub_8233716C);
PPC_FUNC_IMPL(__imp__sub_8233716C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337170"))) PPC_WEAK_FUNC(sub_82337170);
PPC_FUNC_IMPL(__imp__sub_82337170) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19088
	ctx.r11.s64 = ctx.r11.s64 + -19088;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337184"))) PPC_WEAK_FUNC(sub_82337184);
PPC_FUNC_IMPL(__imp__sub_82337184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337188"))) PPC_WEAK_FUNC(sub_82337188);
PPC_FUNC_IMPL(__imp__sub_82337188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82337190;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-32012(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32012);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82337234
	if (!cr6.eq) goto loc_82337234;
	// li r3,388
	ctx.r3.s64 = 388;
	// bl 0x821b0158
	ctx.lr = 0x823371AC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8233722c
	if (cr0.eq) goto loc_8233722C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233f158
	ctx.lr = 0x823371BC;
	sub_8233F158(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// addi r11,r11,5584
	ctx.r11.s64 = ctx.r11.s64 + 5584;
	// ori r4,r4,925
	ctx.r4.u64 = ctx.r4.u64 | 925;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b58
	ctx.lr = 0x823371D8;
	sub_82416B58(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1938
	ctx.r4.u64 = ctx.r4.u64 | 1938;
	// bl 0x82416b58
	ctx.lr = 0x823371E8;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,55
	ctx.r4.u64 = ctx.r4.u64 | 55;
	// bl 0x82416b58
	ctx.lr = 0x823371F8;
	sub_82416B58(ctx, base);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,-31324(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31324);
	// bl 0x824135a0
	ctx.lr = 0x8233720C;
	sub_824135A0(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,-31324(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31324);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82413f18
	ctx.lr = 0x82337224;
	sub_82413F18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82337230
	goto loc_82337230;
loc_8233722C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82337230:
	// stw r3,-32012(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32012, ctx.r3.u32);
loc_82337234:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233723C"))) PPC_WEAK_FUNC(sub_8233723C);
PPC_FUNC_IMPL(__imp__sub_8233723C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337240"))) PPC_WEAK_FUNC(sub_82337240);
PPC_FUNC_IMPL(__imp__sub_82337240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82337248;
	__savegprlr_28(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82341330
	ctx.lr = 0x82337258;
	sub_82341330(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// ori r4,r4,563
	ctx.r4.u64 = ctx.r4.u64 | 563;
	// bl 0x82441428
	ctx.lr = 0x82337268;
	sub_82441428(ctx, base);
	// lis r11,300
	ctx.r11.s64 = 19660800;
	// lis r28,-31886
	ctx.r28.s64 = -2089680896;
	// ori r30,r11,519
	ctx.r30.u64 = ctx.r11.u64 | 519;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82337280;
	sub_8245CB38(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,320
	ctx.r4.u64 = ctx.r4.u64 | 320;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x82441428
	ctx.lr = 0x82337294;
	sub_82441428(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r31,r31,336
	ctx.r31.s64 = ctx.r31.s64 + 336;
	// stb r11,196(r1)
	PPC_STORE_U8(ctx.r1.u32 + 196, ctx.r11.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337db0
	ctx.lr = 0x823372AC;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// ori r4,r4,559
	ctx.r4.u64 = ctx.r4.u64 | 559;
	// bl 0x82441428
	ctx.lr = 0x823372BC;
	sub_82441428(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x823372C8;
	sub_8245CB38(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,318
	ctx.r4.u64 = ctx.r4.u64 | 318;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x82441428
	ctx.lr = 0x823372DC;
	sub_82441428(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r29,196(r1)
	PPC_STORE_U8(ctx.r1.u32 + 196, ctx.r29.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82337db0
	ctx.lr = 0x823372F0;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// ori r4,r4,560
	ctx.r4.u64 = ctx.r4.u64 | 560;
	// bl 0x82441428
	ctx.lr = 0x82337300;
	sub_82441428(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8233730C;
	sub_8245CB38(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,319
	ctx.r4.u64 = ctx.r4.u64 | 319;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x82441428
	ctx.lr = 0x82337320;
	sub_82441428(ctx, base);
	// stb r29,196(r1)
	PPC_STORE_U8(ctx.r1.u32 + 196, ctx.r29.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337db0
	ctx.lr = 0x82337330;
	sub_82337DB0(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8235b1a8
	ctx.lr = 0x8233733C;
	sub_8235B1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82337360
	if (!cr0.eq) goto loc_82337360;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,88
	ctx.r10.s64 = 88;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw. r10,r9,r10
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82337360
	if (cr0.eq) goto loc_82337360;
	// stb r29,86(r11)
	PPC_STORE_U8(ctx.r11.u32 + 86, ctx.r29.u8);
loc_82337360:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82437180
	ctx.lr = 0x82337368;
	sub_82437180(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82337370"))) PPC_WEAK_FUNC(sub_82337370);
PPC_FUNC_IMPL(__imp__sub_82337370) {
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
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,376(r3)
	PPC_STORE_U32(ctx.r3.u32 + 376, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r9,383(r3)
	PPC_STORE_U8(ctx.r3.u32 + 383, ctx.r9.u8);
	// bne cr6,0x823373b8
	if (!cr6.eq) goto loc_823373B8;
	// extsb. r11,r4
	ctx.r11.s64 = ctx.r4.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823373b0
	if (!cr0.eq) goto loc_823373B0;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x823373c8
	goto loc_823373C8;
loc_823373B0:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x823373c8
	goto loc_823373C8;
loc_823373B8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r3,3
	ctx.r3.s64 = 3;
	// beq cr6,0x823373c8
	if (cr6.eq) goto loc_823373C8;
	// li r3,2
	ctx.r3.s64 = 2;
loc_823373C8:
	// bl 0x82336a38
	ctx.lr = 0x823373CC;
	sub_82336A38(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823373E4"))) PPC_WEAK_FUNC(sub_823373E4);
PPC_FUNC_IMPL(__imp__sub_823373E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823373E8"))) PPC_WEAK_FUNC(sub_823373E8);
PPC_FUNC_IMPL(__imp__sub_823373E8) {
	PPC_FUNC_PROLOGUE();
	// lis r3,3840
	ctx.r3.s64 = 251658240;
	// ori r3,r3,1938
	ctx.r3.u64 = ctx.r3.u64 | 1938;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823373F4"))) PPC_WEAK_FUNC(sub_823373F4);
PPC_FUNC_IMPL(__imp__sub_823373F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823373F8"))) PPC_WEAK_FUNC(sub_823373F8);
PPC_FUNC_IMPL(__imp__sub_823373F8) {
	PPC_FUNC_PROLOGUE();
	// lis r3,1280
	ctx.r3.s64 = 83886080;
	// ori r3,r3,55
	ctx.r3.u64 = ctx.r3.u64 | 55;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337404"))) PPC_WEAK_FUNC(sub_82337404);
PPC_FUNC_IMPL(__imp__sub_82337404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337408"))) PPC_WEAK_FUNC(sub_82337408);
PPC_FUNC_IMPL(__imp__sub_82337408) {
	PPC_FUNC_PROLOGUE();
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,925
	ctx.r3.u64 = ctx.r3.u64 | 925;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337414"))) PPC_WEAK_FUNC(sub_82337414);
PPC_FUNC_IMPL(__imp__sub_82337414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337418"))) PPC_WEAK_FUNC(sub_82337418);
PPC_FUNC_IMPL(__imp__sub_82337418) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19072
	ctx.r11.s64 = ctx.r11.s64 + -19072;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233742C"))) PPC_WEAK_FUNC(sub_8233742C);
PPC_FUNC_IMPL(__imp__sub_8233742C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337430"))) PPC_WEAK_FUNC(sub_82337430);
PPC_FUNC_IMPL(__imp__sub_82337430) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19056
	ctx.r11.s64 = ctx.r11.s64 + -19056;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337444"))) PPC_WEAK_FUNC(sub_82337444);
PPC_FUNC_IMPL(__imp__sub_82337444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337448"))) PPC_WEAK_FUNC(sub_82337448);
PPC_FUNC_IMPL(__imp__sub_82337448) {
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
	// lis r31,-31886
	ctx.r31.s64 = -2089680896;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,4916
	ctx.r4.s64 = ctx.r11.s64 + 4916;
	// lwz r3,30732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 30732);
	// bl 0x824446d8
	ctx.lr = 0x82337474;
	sub_824446D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233748c
	if (cr0.eq) goto loc_8233748C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,40(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x82443b90
	ctx.lr = 0x8233748C;
	sub_82443B90(ctx, base);
loc_8233748C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r3,30732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 30732);
	// addi r4,r11,4936
	ctx.r4.s64 = ctx.r11.s64 + 4936;
	// bl 0x824446d8
	ctx.lr = 0x8233749C;
	sub_824446D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823374b4
	if (cr0.eq) goto loc_823374B4;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,40(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x82443b90
	ctx.lr = 0x823374B4;
	sub_82443B90(ctx, base);
loc_823374B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823374CC"))) PPC_WEAK_FUNC(sub_823374CC);
PPC_FUNC_IMPL(__imp__sub_823374CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823374D0"))) PPC_WEAK_FUNC(sub_823374D0);
PPC_FUNC_IMPL(__imp__sub_823374D0) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-32012(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32012);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82337568
	if (!cr6.eq) goto loc_82337568;
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0158
	ctx.lr = 0x823374FC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82337560
	if (cr0.eq) goto loc_82337560;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233f158
	ctx.lr = 0x8233750C;
	sub_8233F158(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,5792
	ctx.r10.s64 = ctx.r10.s64 + 5792;
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r11.u8);
	// ori r4,r4,924
	ctx.r4.u64 = ctx.r4.u64 | 924;
	// stb r11,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r11.u8);
	// bl 0x82416b58
	ctx.lr = 0x82337538;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,928
	ctx.r4.u64 = ctx.r4.u64 | 928;
	// bl 0x82416b58
	ctx.lr = 0x82337548;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,58
	ctx.r4.u64 = ctx.r4.u64 | 58;
	// bl 0x82416b58
	ctx.lr = 0x82337558;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82337564
	goto loc_82337564;
loc_82337560:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82337564:
	// stw r3,-32012(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32012, ctx.r3.u32);
loc_82337568:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337580"))) PPC_WEAK_FUNC(sub_82337580);
PPC_FUNC_IMPL(__imp__sub_82337580) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82341330
	ctx.lr = 0x823375A0;
	sub_82341330(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,3
	ctx.r4.u64 = ctx.r4.u64 | 3;
	// bl 0x82441428
	ctx.lr = 0x823375B0;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,321
	ctx.r4.u64 = ctx.r4.u64 | 321;
	// bl 0x82441428
	ctx.lr = 0x823375C0;
	sub_82441428(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r31,r31,336
	ctx.r31.s64 = ctx.r31.s64 + 336;
	// stb r30,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r30.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337db0
	ctx.lr = 0x823375D8;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,453
	ctx.r4.u64 = ctx.r4.u64 | 453;
	// bl 0x82441428
	ctx.lr = 0x823375E8;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,322
	ctx.r4.u64 = ctx.r4.u64 | 322;
	// bl 0x82441428
	ctx.lr = 0x823375F8;
	sub_82441428(ctx, base);
	// stb r30,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82337db0
	ctx.lr = 0x82337608;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,504
	ctx.r4.u64 = ctx.r4.u64 | 504;
	// bl 0x82441428
	ctx.lr = 0x82337618;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,323
	ctx.r4.u64 = ctx.r4.u64 | 323;
	// bl 0x82441428
	ctx.lr = 0x82337628;
	sub_82441428(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r30,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337db0
	ctx.lr = 0x8233763C;
	sub_82337DB0(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x8235b1a8
	ctx.lr = 0x82337648;
	sub_8235B1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82337688
	if (!cr0.eq) goto loc_82337688;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,88
	ctx.r10.s64 = 88;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw. r9,r9,r10
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8233766c
	if (cr0.eq) goto loc_8233766C;
	// stb r30,86(r11)
	PPC_STORE_U8(ctx.r11.u32 + 86, ctx.r30.u8);
loc_8233766C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r10,r9,r10
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x82337688
	if (!cr6.gt) goto loc_82337688;
	// stb r30,174(r11)
	PPC_STORE_U8(ctx.r11.u32 + 174, ctx.r30.u8);
loc_82337688:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82437180
	ctx.lr = 0x82337690;
	sub_82437180(ctx, base);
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

__attribute__((alias("__imp__sub_823376A8"))) PPC_WEAK_FUNC(sub_823376A8);
PPC_FUNC_IMPL(__imp__sub_823376A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x823376B0;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r28,31284(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r29,376(r3)
	PPC_STORE_U32(ctx.r3.u32 + 376, ctx.r29.u32);
	// bne cr6,0x823377a0
	if (!cr6.eq) goto loc_823377A0;
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// lis r6,-31936
	ctx.r6.s64 = -2092957696;
	// addi r5,r7,1268
	ctx.r5.s64 = ctx.r7.s64 + 1268;
	// addi r11,r6,22792
	ctx.r11.s64 = ctx.r6.s64 + 22792;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-128
	ctx.r9.s64 = ctx.r11.s64 + -128;
	// lis r25,-31954
	ctx.r25.s64 = -2094137344;
	// stw r9,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r26,4(r5)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// addi r23,r1,80
	ctx.r23.s64 = ctx.r1.s64 + 80;
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// addi r11,r11,-64
	ctx.r11.s64 = ctx.r11.s64 + -64;
	// lwz r24,8(r5)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,12(r5)
	PPC_STORE_U8(ctx.r5.u32 + 12, ctx.r10.u8);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stb r9,13(r5)
	PPC_STORE_U8(ctx.r5.u32 + 13, ctx.r9.u8);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// stb r29,14(r5)
	PPC_STORE_U8(ctx.r5.u32 + 14, ctx.r29.u8);
	// lwz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// lwz r10,-13580(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -13580);
	// stw r11,1268(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1268, ctx.r11.u32);
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// stw r11,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// stw r26,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r26.u32);
	// stw r24,8(r23)
	PPC_STORE_U32(ctx.r23.u32 + 8, ctx.r24.u32);
	// stw r10,22792(r6)
	PPC_STORE_U32(ctx.r6.u32 + 22792, ctx.r10.u32);
	// stw r9,12(r23)
	PPC_STORE_U32(ctx.r23.u32 + 12, ctx.r9.u32);
	// bl 0x824160a8
	ctx.lr = 0x82337754;
	sub_824160A8(ctx, base);
	// extsb. r11,r30
	ctx.r11.s64 = ctx.r30.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82337788
	if (!cr0.eq) goto loc_82337788;
loc_8233775C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82420d58
	ctx.lr = 0x82337768;
	sub_82420D58(ctx, base);
	// stb r29,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r29.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82337784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823378a0
	goto loc_823378A0;
loc_82337788:
	// li r3,308
	ctx.r3.s64 = 308;
	// bl 0x821b0158
	ctx.lr = 0x82337790;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233784c
	if (cr0.eq) goto loc_8233784C;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82337840
	goto loc_82337840;
loc_823377A0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82337858
	if (!cr6.eq) goto loc_82337858;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// lis r7,-31936
	ctx.r7.s64 = -2092957696;
	// addi r6,r8,1268
	ctx.r6.s64 = ctx.r8.s64 + 1268;
	// addi r11,r7,22792
	ctx.r11.s64 = ctx.r7.s64 + 22792;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r11,-128
	ctx.r10.s64 = ctx.r11.s64 + -128;
	// lis r28,-31954
	ctx.r28.s64 = -2094137344;
	// stw r10,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
	// addi r11,r11,-64
	ctx.r11.s64 = ctx.r11.s64 + -64;
	// stb r10,12(r6)
	PPC_STORE_U8(ctx.r6.u32 + 12, ctx.r10.u8);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// lwz r26,8(r6)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,13(r6)
	PPC_STORE_U8(ctx.r6.u32 + 13, ctx.r9.u8);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// stb r29,14(r6)
	PPC_STORE_U8(ctx.r6.u32 + 14, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,1268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1268, ctx.r11.u32);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// lwz r11,-13580(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -13580);
	// stw r11,22792(r7)
	PPC_STORE_U32(ctx.r7.u32 + 22792, ctx.r11.u32);
	// lwz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// stw r8,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// stw r26,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r26.u32);
	// stw r10,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r10.u32);
	// bl 0x824160a8
	ctx.lr = 0x82337824;
	sub_824160A8(ctx, base);
	// extsb. r11,r30
	ctx.r11.s64 = ctx.r30.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233775c
	if (cr0.eq) goto loc_8233775C;
	// li r3,308
	ctx.r3.s64 = 308;
	// bl 0x821b0158
	ctx.lr = 0x82337834;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233784c
	if (cr0.eq) goto loc_8233784C;
	// li r4,8
	ctx.r4.s64 = 8;
loc_82337840:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x823421f0
	ctx.lr = 0x82337848;
	sub_823421F0(ctx, base);
	// b 0x82337850
	goto loc_82337850;
loc_8233784C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82337850:
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// b 0x823378a0
	goto loc_823378A0;
loc_82337858:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c90b40
	ctx.lr = 0x82337860;
	sub_82C90B40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824160a8
	ctx.lr = 0x8233786C;
	sub_824160A8(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,6072(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// bl 0x82c8a018
	ctx.lr = 0x8233787C;
	sub_82C8A018(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// bl 0x82330cd0
	ctx.lr = 0x82337884;
	sub_82330CD0(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stb r29,292(r3)
	PPC_STORE_U8(ctx.r3.u32 + 292, ctx.r29.u8);
	// beq cr6,0x82337898
	if (cr6.eq) goto loc_82337898;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x821b31b8
	ctx.lr = 0x82337898;
	sub_821B31B8(ctx, base);
loc_82337898:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
loc_823378A0:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x823378b4
	if (cr6.eq) goto loc_823378B4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x823378B4;
	sub_821B1B88(ctx, base);
loc_823378B4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823378BC"))) PPC_WEAK_FUNC(sub_823378BC);
PPC_FUNC_IMPL(__imp__sub_823378BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823378C0"))) PPC_WEAK_FUNC(sub_823378C0);
PPC_FUNC_IMPL(__imp__sub_823378C0) {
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
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823378e0
	if (cr6.eq) goto loc_823378E0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823378f8
	if (!cr6.eq) goto loc_823378F8;
loc_823378E0:
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x823378EC;
	sub_82449C50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x823378fc
	if (cr0.eq) goto loc_823378FC;
loc_823378F8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_823378FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233790C"))) PPC_WEAK_FUNC(sub_8233790C);
PPC_FUNC_IMPL(__imp__sub_8233790C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337910"))) PPC_WEAK_FUNC(sub_82337910);
PPC_FUNC_IMPL(__imp__sub_82337910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r9,388(r3)
	PPC_STORE_U8(ctx.r3.u32 + 388, ctx.r9.u8);
	// lbz r9,344(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 344);
	// stb r9,390(r3)
	PPC_STORE_U8(ctx.r3.u32 + 390, ctx.r9.u8);
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337940"))) PPC_WEAK_FUNC(sub_82337940);
PPC_FUNC_IMPL(__imp__sub_82337940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r10,389(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 389);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82337960
	if (cr0.eq) goto loc_82337960;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,389(r11)
	PPC_STORE_U8(ctx.r11.u32 + 389, ctx.r10.u8);
	// blr 
	return;
loc_82337960:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337968"))) PPC_WEAK_FUNC(sub_82337968);
PPC_FUNC_IMPL(__imp__sub_82337968) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// lwz r10,252(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr 
	if (!cr0.gt) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82337998:
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823379b0
	if (cr6.eq) goto loc_823379B0;
	// li r9,250
	ctx.r9.s64 = 250;
	// stw r9,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r9.u32);
loc_823379B0:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x82337998
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82337998;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823379BC"))) PPC_WEAK_FUNC(sub_823379BC);
PPC_FUNC_IMPL(__imp__sub_823379BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823379C0"))) PPC_WEAK_FUNC(sub_823379C0);
PPC_FUNC_IMPL(__imp__sub_823379C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823379C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,388(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82337a60
	if (cr0.eq) goto loc_82337A60;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82337a08
	if (!cr6.eq) goto loc_82337A08;
	// li r3,308
	ctx.r3.s64 = 308;
	// lbz r30,390(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 390);
	// bl 0x821b0158
	ctx.lr = 0x823379F8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82337a34
	if (cr0.eq) goto loc_82337A34;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82337a28
	goto loc_82337A28;
loc_82337A08:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82337a3c
	if (!cr6.eq) goto loc_82337A3C;
	// li r3,308
	ctx.r3.s64 = 308;
	// lbz r30,390(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 390);
	// bl 0x821b0158
	ctx.lr = 0x82337A1C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82337a34
	if (cr0.eq) goto loc_82337A34;
	// li r4,7
	ctx.r4.s64 = 7;
loc_82337A28:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x823421f0
	ctx.lr = 0x82337A30;
	sub_823421F0(ctx, base);
	// b 0x82337a38
	goto loc_82337A38;
loc_82337A34:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82337A38:
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
loc_82337A3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82337A50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r29,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r29.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r29,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r29.u8);
	// b 0x82337a64
	goto loc_82337A64;
loc_82337A60:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82337A64:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82337A6C"))) PPC_WEAK_FUNC(sub_82337A6C);
PPC_FUNC_IMPL(__imp__sub_82337A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337A70"))) PPC_WEAK_FUNC(sub_82337A70);
PPC_FUNC_IMPL(__imp__sub_82337A70) {
	PPC_FUNC_PROLOGUE();
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,928
	ctx.r3.u64 = ctx.r3.u64 | 928;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337A7C"))) PPC_WEAK_FUNC(sub_82337A7C);
PPC_FUNC_IMPL(__imp__sub_82337A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337A80"))) PPC_WEAK_FUNC(sub_82337A80);
PPC_FUNC_IMPL(__imp__sub_82337A80) {
	PPC_FUNC_PROLOGUE();
	// lis r3,1280
	ctx.r3.s64 = 83886080;
	// ori r3,r3,58
	ctx.r3.u64 = ctx.r3.u64 | 58;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337A8C"))) PPC_WEAK_FUNC(sub_82337A8C);
PPC_FUNC_IMPL(__imp__sub_82337A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337A90"))) PPC_WEAK_FUNC(sub_82337A90);
PPC_FUNC_IMPL(__imp__sub_82337A90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19040
	ctx.r11.s64 = ctx.r11.s64 + -19040;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337AA4"))) PPC_WEAK_FUNC(sub_82337AA4);
PPC_FUNC_IMPL(__imp__sub_82337AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337AA8"))) PPC_WEAK_FUNC(sub_82337AA8);
PPC_FUNC_IMPL(__imp__sub_82337AA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19024
	ctx.r11.s64 = ctx.r11.s64 + -19024;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337ABC"))) PPC_WEAK_FUNC(sub_82337ABC);
PPC_FUNC_IMPL(__imp__sub_82337ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337AC0"))) PPC_WEAK_FUNC(sub_82337AC0);
PPC_FUNC_IMPL(__imp__sub_82337AC0) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-32012(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32012);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82337b48
	if (!cr6.eq) goto loc_82337B48;
	// li r3,388
	ctx.r3.s64 = 388;
	// bl 0x821b0158
	ctx.lr = 0x82337AEC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82337b40
	if (cr0.eq) goto loc_82337B40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233f158
	ctx.lr = 0x82337AFC;
	sub_8233F158(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// addi r11,r11,6000
	ctx.r11.s64 = ctx.r11.s64 + 6000;
	// ori r4,r4,924
	ctx.r4.u64 = ctx.r4.u64 | 924;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b58
	ctx.lr = 0x82337B18;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,926
	ctx.r4.u64 = ctx.r4.u64 | 926;
	// bl 0x82416b58
	ctx.lr = 0x82337B28;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,56
	ctx.r4.u64 = ctx.r4.u64 | 56;
	// bl 0x82416b58
	ctx.lr = 0x82337B38;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82337b44
	goto loc_82337B44;
loc_82337B40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82337B44:
	// stw r3,-32012(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32012, ctx.r3.u32);
loc_82337B48:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337B60"))) PPC_WEAK_FUNC(sub_82337B60);
PPC_FUNC_IMPL(__imp__sub_82337B60) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82341330
	ctx.lr = 0x82337B80;
	sub_82341330(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,4
	ctx.r4.u64 = ctx.r4.u64 | 4;
	// bl 0x82441428
	ctx.lr = 0x82337B90;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,303
	ctx.r4.u64 = ctx.r4.u64 | 303;
	// bl 0x82441428
	ctx.lr = 0x82337BA0;
	sub_82441428(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r31,r31,336
	ctx.r31.s64 = ctx.r31.s64 + 336;
	// stb r11,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r11.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337db0
	ctx.lr = 0x82337BB8;
	sub_82337DB0(ctx, base);
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// ori r4,r4,552
	ctx.r4.u64 = ctx.r4.u64 | 552;
	// bl 0x82441428
	ctx.lr = 0x82337BC8;
	sub_82441428(ctx, base);
	// lis r4,200
	ctx.r4.s64 = 13107200;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// ori r4,r4,324
	ctx.r4.u64 = ctx.r4.u64 | 324;
	// bl 0x82441428
	ctx.lr = 0x82337BD8;
	sub_82441428(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r30,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337db0
	ctx.lr = 0x82337BEC;
	sub_82337DB0(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8235b1a8
	ctx.lr = 0x82337BF8;
	sub_8235B1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82337c1c
	if (!cr0.eq) goto loc_82337C1C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,88
	ctx.r10.s64 = 88;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw. r10,r9,r10
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82337c1c
	if (cr0.eq) goto loc_82337C1C;
	// stb r30,86(r11)
	PPC_STORE_U8(ctx.r11.u32 + 86, ctx.r30.u8);
loc_82337C1C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82437180
	ctx.lr = 0x82337C24;
	sub_82437180(ctx, base);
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

__attribute__((alias("__imp__sub_82337C3C"))) PPC_WEAK_FUNC(sub_82337C3C);
PPC_FUNC_IMPL(__imp__sub_82337C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337C40"))) PPC_WEAK_FUNC(sub_82337C40);
PPC_FUNC_IMPL(__imp__sub_82337C40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82337C48;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,332(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r28,3
	ctx.r28.s64 = 3;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r27,8
	ctx.r27.s64 = 8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r26,31284(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stw r28,376(r3)
	PPC_STORE_U32(ctx.r3.u32 + 376, ctx.r28.u32);
	// bne cr6,0x82337d10
	if (!cr6.eq) goto loc_82337D10;
	// extsb. r11,r4
	ctx.r11.s64 = ctx.r4.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,300
	ctx.r3.s64 = 300;
	// bne 0x82337c9c
	if (!cr0.eq) goto loc_82337C9C;
	// bl 0x821b0158
	ctx.lr = 0x82337C80;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82337d04
	if (cr0.eq) goto loc_82337D04;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824158d0
	ctx.lr = 0x82337C90;
	sub_824158D0(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r10.u32);
	// b 0x82337cb4
	goto loc_82337CB4;
loc_82337C9C:
	// bl 0x821b0158
	ctx.lr = 0x82337CA0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82337d04
	if (cr0.eq) goto loc_82337D04;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824158d0
	ctx.lr = 0x82337CB0;
	sub_824158D0(ctx, base);
	// stw r28,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r28.u32);
loc_82337CB4:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,8768
	ctx.r11.s64 = ctx.r11.s64 + 8768;
	// stw r30,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r30.u32);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,292(r31)
	PPC_STORE_U8(ctx.r31.u32 + 292, ctx.r30.u8);
	// lwz r4,-14044(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14044);
	// bl 0x82416b58
	ctx.lr = 0x82337CDC;
	sub_82416B58(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r30.u32);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// stb r11,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r11.u8);
	// b 0x82337d08
	goto loc_82337D08;
loc_82337D04:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82337D08:
	// stw r10,384(r29)
	PPC_STORE_U32(ctx.r29.u32 + 384, ctx.r10.u32);
	// b 0x82337d48
	goto loc_82337D48;
loc_82337D10:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c90b40
	ctx.lr = 0x82337D18;
	sub_82C90B40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824160a8
	ctx.lr = 0x82337D24;
	sub_824160A8(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,6072(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// bl 0x82c8a018
	ctx.lr = 0x82337D34;
	sub_82C8A018(ctx, base);
	// stw r3,384(r29)
	PPC_STORE_U32(ctx.r29.u32 + 384, ctx.r3.u32);
	// bl 0x82330cd0
	ctx.lr = 0x82337D3C;
	sub_82330CD0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r27,9
	ctx.r27.s64 = 9;
	// stb r11,292(r3)
	PPC_STORE_U8(ctx.r3.u32 + 292, ctx.r11.u8);
loc_82337D48:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82337d58
	if (cr6.eq) goto loc_82337D58;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b31b8
	ctx.lr = 0x82337D58;
	sub_821B31B8(ctx, base);
loc_82337D58:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82337D60"))) PPC_WEAK_FUNC(sub_82337D60);
PPC_FUNC_IMPL(__imp__sub_82337D60) {
	PPC_FUNC_PROLOGUE();
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,926
	ctx.r3.u64 = ctx.r3.u64 | 926;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337D6C"))) PPC_WEAK_FUNC(sub_82337D6C);
PPC_FUNC_IMPL(__imp__sub_82337D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337D70"))) PPC_WEAK_FUNC(sub_82337D70);
PPC_FUNC_IMPL(__imp__sub_82337D70) {
	PPC_FUNC_PROLOGUE();
	// lis r3,1280
	ctx.r3.s64 = 83886080;
	// ori r3,r3,56
	ctx.r3.u64 = ctx.r3.u64 | 56;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337D7C"))) PPC_WEAK_FUNC(sub_82337D7C);
PPC_FUNC_IMPL(__imp__sub_82337D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337D80"))) PPC_WEAK_FUNC(sub_82337D80);
PPC_FUNC_IMPL(__imp__sub_82337D80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-19008
	ctx.r11.s64 = ctx.r11.s64 + -19008;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337D94"))) PPC_WEAK_FUNC(sub_82337D94);
PPC_FUNC_IMPL(__imp__sub_82337D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337D98"))) PPC_WEAK_FUNC(sub_82337D98);
PPC_FUNC_IMPL(__imp__sub_82337D98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-18992
	ctx.r11.s64 = ctx.r11.s64 + -18992;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82337DAC"))) PPC_WEAK_FUNC(sub_82337DAC);
PPC_FUNC_IMPL(__imp__sub_82337DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82337DB0"))) PPC_WEAK_FUNC(sub_82337DB0);
PPC_FUNC_IMPL(__imp__sub_82337DB0) {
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
	// bge cr6,0x82337de8
	if (!cr6.lt) goto loc_82337DE8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82337dec
	if (!cr6.gt) goto loc_82337DEC;
loc_82337DE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82337DEC:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq 0x82337e98
	if (cr0.eq) goto loc_82337E98;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,88
	ctx.r11.s64 = 88;
	// subf r7,r10,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r10.s64;
	// divw r30,r7,r11
	ctx.r30.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// bne cr6,0x82337e7c
	if (!cr6.eq) goto loc_82337E7C;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lis r7,744
	ctx.r7.s64 = 48758784;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// ori r7,r7,47661
	ctx.r7.u64 = ctx.r7.u64 | 47661;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x82337e34
	if (!cr6.gt) goto loc_82337E34;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82337E34;
	sub_82A0F810(ctx, base);
loc_82337E34:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82337e7c
	if (!cr6.gt) goto loc_82337E7C;
	// lis r8,744
	ctx.r8.s64 = 48758784;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,47662
	ctx.r8.u64 = ctx.r8.u64 | 47662;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82337e68
	if (cr6.lt) goto loc_82337E68;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82337E68:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82337e74
	if (!cr6.lt) goto loc_82337E74;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82337E74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337f48
	ctx.lr = 0x82337E7C;
	sub_82337F48(ctx, base);
loc_82337E7C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82337f24
	if (cr6.eq) goto loc_82337F24;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r30,88
	ctx.r10.s64 = ctx.r30.s64 * 88;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82337f20
	goto loc_82337F20;
loc_82337E98:
	// bne cr6,0x82337f10
	if (!cr6.eq) goto loc_82337F10;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,88
	ctx.r11.s64 = 88;
	// lis r7,744
	ctx.r7.s64 = 48758784;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// ori r7,r7,47661
	ctx.r7.u64 = ctx.r7.u64 | 47661;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x82337ec8
	if (!cr6.gt) goto loc_82337EC8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82337EC8;
	sub_82A0F810(ctx, base);
loc_82337EC8:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82337f10
	if (!cr6.gt) goto loc_82337F10;
	// lis r8,744
	ctx.r8.s64 = 48758784;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,47662
	ctx.r8.u64 = ctx.r8.u64 | 47662;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82337efc
	if (cr6.lt) goto loc_82337EFC;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82337EFC:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82337f08
	if (!cr6.lt) goto loc_82337F08;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82337F08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82337f48
	ctx.lr = 0x82337F10;
	sub_82337F48(ctx, base);
loc_82337F10:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82337f24
	if (cr6.eq) goto loc_82337F24;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82337F20:
	// bl 0x82338070
	ctx.lr = 0x82337F24;
	sub_82338070(ctx, base);
loc_82337F24:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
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

__attribute__((alias("__imp__sub_82337F48"))) PPC_WEAK_FUNC(sub_82337F48);
PPC_FUNC_IMPL(__imp__sub_82337F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82337F50;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,744
	ctx.r11.s64 = 48758784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,47662
	ctx.r11.u64 = ctx.r11.u64 | 47662;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82337f78
	if (!cr6.gt) goto loc_82337F78;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82337F78;
	sub_82A0F810(ctx, base);
loc_82337F78:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,88
	ctx.r25.s64 = 88;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82338048
	if (!cr6.lt) goto loc_82338048;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82337fb0
	if (cr6.eq) goto loc_82337FB0;
	// mulli r3,r26,88
	ctx.r3.s64 = ctx.r26.s64 * 88;
	// bl 0x821b0158
	ctx.lr = 0x82337FA8;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82338050
	if (cr0.eq) goto loc_82338050;
loc_82337FB0:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x82337fdc
	goto loc_82337FDC;
loc_82337FC0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82337fd4
	if (cr6.eq) goto loc_82337FD4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82338070
	ctx.lr = 0x82337FD4;
	sub_82338070(ctx, base);
loc_82337FD4:
	// addi r30,r30,88
	ctx.r30.s64 = ctx.r30.s64 + 88;
	// addi r29,r29,88
	ctx.r29.s64 = ctx.r29.s64 + 88;
loc_82337FDC:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82337fc0
	if (!cr6.eq) goto loc_82337FC0;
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
	// beq cr6,0x8233802c
	if (cr6.eq) goto loc_8233802C;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x8233801c
	if (cr6.eq) goto loc_8233801C;
loc_82338008:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82437180
	ctx.lr = 0x82338010;
	sub_82437180(ctx, base);
	// addi r29,r29,88
	ctx.r29.s64 = ctx.r29.s64 + 88;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// bne cr6,0x82338008
	if (!cr6.eq) goto loc_82338008;
loc_8233801C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8233802c
	if (cr6.eq) goto loc_8233802C;
	// bl 0x82a10550
	ctx.lr = 0x8233802C;
	sub_82A10550(ctx, base);
loc_8233802C:
	// mulli r11,r26,88
	ctx.r11.s64 = ctx.r26.s64 * 88;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mulli r10,r27,88
	ctx.r10.s64 = ctx.r27.s64 * 88;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_82338048:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82338050:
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
	ctx.lr = 0x8233806C;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_8233806C"))) PPC_WEAK_FUNC(sub_8233806C);
PPC_FUNC_IMPL(__imp__sub_8233806C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82338070"))) PPC_WEAK_FUNC(sub_82338070);
PPC_FUNC_IMPL(__imp__sub_82338070) {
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
	// bl 0x8221ef40
	ctx.lr = 0x82338090;
	sub_8221EF40(ctx, base);
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r30,28
	ctx.r4.s64 = ctx.r30.s64 + 28;
	// bl 0x8221ef40
	ctx.lr = 0x8233809C;
	sub_8221EF40(ctx, base);
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r30,56
	ctx.r4.s64 = ctx.r30.s64 + 56;
	// bl 0x8221ef40
	ctx.lr = 0x823380A8;
	sub_8221EF40(ctx, base);
	// lbz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r11.u8);
	// lbz r11,85(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 85);
	// stb r11,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r11.u8);
	// lbz r11,86(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 86);
	// stb r11,86(r31)
	PPC_STORE_U8(ctx.r31.u32 + 86, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823380DC"))) PPC_WEAK_FUNC(sub_823380DC);
PPC_FUNC_IMPL(__imp__sub_823380DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823380E0"))) PPC_WEAK_FUNC(sub_823380E0);
PPC_FUNC_IMPL(__imp__sub_823380E0) {
	PPC_FUNC_PROLOGUE();
	// li r11,254
	ctx.r11.s64 = 254;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823380EC"))) PPC_WEAK_FUNC(sub_823380EC);
PPC_FUNC_IMPL(__imp__sub_823380EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823380F0"))) PPC_WEAK_FUNC(sub_823380F0);
PPC_FUNC_IMPL(__imp__sub_823380F0) {
	PPC_FUNC_PROLOGUE();
	// li r11,255
	ctx.r11.s64 = 255;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823380FC"))) PPC_WEAK_FUNC(sub_823380FC);
PPC_FUNC_IMPL(__imp__sub_823380FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82338100"))) PPC_WEAK_FUNC(sub_82338100);
PPC_FUNC_IMPL(__imp__sub_82338100) {
	PPC_FUNC_PROLOGUE();
	// li r11,253
	ctx.r11.s64 = 253;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233810C"))) PPC_WEAK_FUNC(sub_8233810C);
PPC_FUNC_IMPL(__imp__sub_8233810C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82338110"))) PPC_WEAK_FUNC(sub_82338110);
PPC_FUNC_IMPL(__imp__sub_82338110) {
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
	// addi r11,r11,6968
	ctx.r11.s64 = ctx.r11.s64 + 6968;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8233813C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233814c
	if (cr0.eq) goto loc_8233814C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233814C;
	sub_82A10550(ctx, base);
loc_8233814C:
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

__attribute__((alias("__imp__sub_82338168"))) PPC_WEAK_FUNC(sub_82338168);
PPC_FUNC_IMPL(__imp__sub_82338168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mulli r10,r10,244
	ctx.r10.s64 = ctx.r10.s64 * 244;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lbz r10,472(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 472);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823381b0
	if (!cr0.eq) goto loc_823381B0;
	// addi r9,r3,472
	ctx.r9.s64 = ctx.r3.s64 + 472;
loc_82338188:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne 0x823381ac
	if (!cr0.eq) goto loc_823381AC;
	// lbz r8,339(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 339);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,244
	ctx.r9.s64 = ctx.r9.s64 + 244;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// ble cr6,0x82338188
	if (!cr6.gt) goto loc_82338188;
	// b 0x823381b0
	goto loc_823381B0;
loc_823381AC:
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
loc_823381B0:
	// lwz r3,376(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// stb r4,338(r11)
	PPC_STORE_U8(ctx.r11.u32 + 338, ctx.r4.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823381dc
	if (cr6.eq) goto loc_823381DC;
	// clrlwi. r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r11,r4,255
	ctx.r11.s64 = ctx.r4.s64 + 255;
	// bne 0x823381d0
	if (!cr0.eq) goto loc_823381D0;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
loc_823381D0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// b 0x8233ae58
	sub_8233AE58(ctx, base);
	return;
loc_823381DC:
	// stb r5,330(r11)
	PPC_STORE_U8(ctx.r11.u32 + 330, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823381E4"))) PPC_WEAK_FUNC(sub_823381E4);
PPC_FUNC_IMPL(__imp__sub_823381E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823381E8"))) PPC_WEAK_FUNC(sub_823381E8);
PPC_FUNC_IMPL(__imp__sub_823381E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823381F0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mulli r27,r11,244
	ctx.r27.s64 = ctx.r11.s64 * 244;
	// add r25,r27,r3
	ctx.r25.u64 = ctx.r27.u64 + ctx.r3.u64;
	// clrlwi. r26,r5,24
	ctx.r26.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r5,476(r25)
	PPC_STORE_U8(ctx.r25.u32 + 476, ctx.r5.u8);
	// beq 0x82338260
	if (cr0.eq) goto loc_82338260;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r6,-4
	ctx.r29.s64 = ctx.r6.s64 + -4;
loc_8233821C:
	// lwzu r4,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82338224:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82338224
	if (!cr6.eq) goto loc_82338224;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// add r10,r31,r27
	ctx.r10.u64 = ctx.r31.u64 + ctx.r27.u64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// add r11,r10,r28
	ctx.r11.u64 = ctx.r10.u64 + ctx.r28.u64;
	// rotlwi r5,r9,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r3,r11,480
	ctx.r3.s64 = ctx.r11.s64 + 480;
	// bl 0x821bb018
	ctx.lr = 0x82338250;
	sub_821BB018(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,28
	ctx.r31.s64 = ctx.r31.s64 + 28;
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r26.u32, xer);
	// blt cr6,0x8233821c
	if (cr6.lt) goto loc_8233821C;
loc_82338260:
	// lwz r11,364(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 364);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823383a4
	if (cr6.eq) goto loc_823383A4;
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
	// ble cr6,0x82338290
	if (!cr6.gt) goto loc_82338290;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82338294
	goto loc_82338294;
loc_82338290:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82338294:
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8233829C:
	// lwz r10,456(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 456);
	// extsh r11,r31
	ctx.r11.s64 = ctx.r31.s16;
	// lwz r9,452(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x823382c0
	if (cr6.gt) goto loc_823382C0;
loc_823382B8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x823382d4
	goto loc_823382D4;
loc_823382C0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x823382b8
	if (cr6.lt) goto loc_823382B8;
	// lwz r10,452(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_823382D4:
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r26.u32, xer);
	// bge cr6,0x8233837c
	if (!cr6.lt) goto loc_8233837C;
	// add r10,r25,r31
	ctx.r10.u64 = ctx.r25.u64 + ctx.r31.u64;
	// lbz r10,620(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 620);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// beq 0x823382f8
	if (cr0.eq) goto loc_823382F8;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// b 0x823382fc
	goto loc_823382FC;
loc_823382F8:
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_823382FC:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82338330
	goto loc_82338330;
loc_82338310:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8233832c
	if (!cr6.eq) goto loc_8233832C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82338374
	if (cr6.eq) goto loc_82338374;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8233832C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82338330:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82338310
	if (!cr6.eq) goto loc_82338310;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8233833C:
	// add r11,r30,r27
	ctx.r11.u64 = ctx.r30.u64 + ctx.r27.u64;
	// addi r3,r10,176
	ctx.r3.s64 = ctx.r10.s64 + 176;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r11,r11,480
	ctx.r11.s64 = ctx.r11.s64 + 480;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x8233835c
	if (cr6.lt) goto loc_8233835C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8233835C:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82338394
	goto loc_82338394;
loc_82338374:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x8233833c
	goto loc_8233833C;
loc_8233837C:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// add r9,r25,r31
	ctx.r9.u64 = ctx.r25.u64 + ctx.r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// stb r8,620(r9)
	PPC_STORE_U8(ctx.r9.u32 + 620, ctx.r8.u8);
loc_82338394:
	// addi r30,r30,28
	ctx.r30.s64 = ctx.r30.s64 + 28;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r30,140
	cr6.compare<uint32_t>(ctx.r30.u32, 140, xer);
	// blt cr6,0x8233829c
	if (cr6.lt) goto loc_8233829C;
loc_823383A4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823383AC"))) PPC_WEAK_FUNC(sub_823383AC);
PPC_FUNC_IMPL(__imp__sub_823383AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823383B0"))) PPC_WEAK_FUNC(sub_823383B0);
PPC_FUNC_IMPL(__imp__sub_823383B0) {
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
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823383e4
	if (cr6.eq) goto loc_823383E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823383E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823383ec
	goto loc_823383EC;
loc_823383E4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,331(r31)
	PPC_STORE_U8(ctx.r31.u32 + 331, ctx.r11.u8);
loc_823383EC:
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// lbz r10,333(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82338434
	if (!cr0.eq) goto loc_82338434;
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_82338434:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82338fa8
	ctx.lr = 0x82338440;
	sub_82338FA8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82338454"))) PPC_WEAK_FUNC(sub_82338454);
PPC_FUNC_IMPL(__imp__sub_82338454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82338458"))) PPC_WEAK_FUNC(sub_82338458);
PPC_FUNC_IMPL(__imp__sub_82338458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82338460;
	__savegprlr_18(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82421468
	ctx.lr = 0x82338470;
	sub_82421468(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r29,r31,388
	ctx.r29.s64 = ctx.r31.s64 + 388;
	// addi r11,r11,6808
	ctx.r11.s64 = ctx.r11.s64 + 6808;
	// li r30,19
	ctx.r30.s64 = 19;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82338484:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823387c0
	ctx.lr = 0x8233848C;
	sub_823387C0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,244
	ctx.r29.s64 = ctx.r29.s64 + 244;
	// bge 0x82338484
	if (!cr0.lt) goto loc_82338484;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stb r30,5268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5268, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,5269(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5269, ctx.r30.u8);
	// ori r4,r4,1365
	ctx.r4.u64 = ctx.r4.u64 | 1365;
	// stb r30,5270(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5270, ctx.r30.u8);
	// stb r30,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r30.u8);
	// stw r30,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r30.u32);
	// stw r30,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r30.u32);
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// bl 0x82416b58
	ctx.lr = 0x823384CC;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1373
	ctx.r4.u64 = ctx.r4.u64 | 1373;
	// bl 0x82416b58
	ctx.lr = 0x823384DC;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,63
	ctx.r4.u64 = ctx.r4.u64 | 63;
	// bl 0x82416b58
	ctx.lr = 0x823384EC;
	sub_82416B58(ctx, base);
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r29,r11,1372
	ctx.r29.u64 = ctx.r11.u64 | 1372;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82416b58
	ctx.lr = 0x82338500;
	sub_82416B58(ctx, base);
	// li r21,1
	ctx.r21.s64 = 1;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// stw r29,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r29.u32);
	// stb r21,329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 329, ctx.r21.u8);
	// stb r21,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r21.u8);
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// stb r30,330(r31)
	PPC_STORE_U8(ctx.r31.u32 + 330, ctx.r30.u8);
	// stb r30,331(r31)
	PPC_STORE_U8(ctx.r31.u32 + 331, ctx.r30.u8);
	// stb r30,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r30.u8);
	// stb r30,333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 333, ctx.r30.u8);
	// stb r30,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r30.u8);
	// stb r30,335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 335, ctx.r30.u8);
	// stb r30,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r30.u8);
	// stb r30,338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 338, ctx.r30.u8);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// stb r28,339(r31)
	PPC_STORE_U8(ctx.r31.u32 + 339, ctx.r28.u8);
	// ble cr6,0x8233854c
	if (!cr6.gt) goto loc_8233854C;
	// li r11,20
	ctx.r11.s64 = 20;
	// stb r11,339(r31)
	PPC_STORE_U8(ctx.r31.u32 + 339, ctx.r11.u8);
loc_8233854C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// bl 0x823398b8
	ctx.lr = 0x82338574;
	sub_823398B8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82339a00
	ctx.lr = 0x8233857C;
	sub_82339A00(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lwz r18,80(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r22,r30
	ctx.r22.u64 = ctx.r30.u64;
	// addi r29,r31,416
	ctx.r29.s64 = ctx.r31.s64 + 416;
	// subfic r19,r31,-416
	xer.ca = ctx.r31.u32 <= 4294966880;
	ctx.r19.s64 = -416 - ctx.r31.s64;
	// addi r23,r11,-2320
	ctx.r23.s64 = ctx.r11.s64 + -2320;
	// lwz r20,96(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82338598:
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bge cr6,0x82338658
	if (!cr6.lt) goto loc_82338658;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r11,r18,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r18.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// divwu r10,r22,r11
	ctx.r10.u32 = PPCDivide(ctx.r22.u32, ctx.r11.u32);
	// twllei r11,0
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// subf r11,r11,r22
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r18
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r18.u32);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823385CC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823385cc
	if (!cr6.eq) goto loc_823385CC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r29,-28
	ctx.r3.s64 = ctx.r29.s64 + -28;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823385F0;
	sub_821BB018(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// subf r11,r20,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r20.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// divwu r10,r22,r11
	ctx.r10.u32 = PPCDivide(ctx.r22.u32, ctx.r11.u32);
	// twllei r11,0
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// subf r11,r11,r22
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82338618:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82338618
	if (!cr6.eq) goto loc_82338618;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8233863C;
	sub_821BB018(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,28
	ctx.r3.s64 = ctx.r29.s64 + 28;
	// bl 0x821bb018
	ctx.lr = 0x8233864C;
	sub_821BB018(ctx, base);
	// stb r21,56(r29)
	PPC_STORE_U8(ctx.r29.u32 + 56, ctx.r21.u8);
	// stb r30,58(r29)
	PPC_STORE_U8(ctx.r29.u32 + 58, ctx.r30.u8);
	// b 0x82338690
	goto loc_82338690;
loc_82338658:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,-28
	ctx.r3.s64 = ctx.r29.s64 + -28;
	// bl 0x821bb018
	ctx.lr = 0x82338668;
	sub_821BB018(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x82338678;
	sub_821BB018(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,28
	ctx.r3.s64 = ctx.r29.s64 + 28;
	// bl 0x821bb018
	ctx.lr = 0x82338688;
	sub_821BB018(ctx, base);
	// stb r30,56(r29)
	PPC_STORE_U8(ctx.r29.u32 + 56, ctx.r30.u8);
	// stb r21,58(r29)
	PPC_STORE_U8(ctx.r29.u32 + 58, ctx.r21.u8);
loc_82338690:
	// stb r30,57(r29)
	PPC_STORE_U8(ctx.r29.u32 + 57, ctx.r30.u8);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// stb r30,59(r29)
	PPC_STORE_U8(ctx.r29.u32 + 59, ctx.r30.u8);
	// add r26,r29,r19
	ctx.r26.u64 = ctx.r29.u64 + ctx.r19.u64;
	// stb r30,60(r29)
	PPC_STORE_U8(ctx.r29.u32 + 60, ctx.r30.u8);
	// addi r25,r29,-416
	ctx.r25.s64 = ctx.r29.s64 + -416;
	// addi r24,r29,209
	ctx.r24.s64 = ctx.r29.s64 + 209;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_823386B0:
	// add r11,r28,r26
	ctx.r11.u64 = ctx.r28.u64 + ctx.r26.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,480
	ctx.r3.s64 = ctx.r11.s64 + 480;
	// bl 0x821bb018
	ctx.lr = 0x823386C8;
	sub_821BB018(ctx, base);
	// add r11,r25,r27
	ctx.r11.u64 = ctx.r25.u64 + ctx.r27.u64;
	// addi r28,r28,28
	ctx.r28.s64 = ctx.r28.s64 + 28;
	// stbx r30,r24,r27
	PPC_STORE_U8(ctx.r24.u32 + ctx.r27.u32, ctx.r30.u8);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r28,140
	cr6.compare<uint32_t>(ctx.r28.u32, 140, xer);
	// stb r21,620(r11)
	PPC_STORE_U8(ctx.r11.u32 + 620, ctx.r21.u8);
	// blt cr6,0x823386b0
	if (cr6.lt) goto loc_823386B0;
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r29,r29,244
	ctx.r29.s64 = ctx.r29.s64 + 244;
	// cmplwi cr6,r22,20
	cr6.compare<uint32_t>(ctx.r22.u32, 20, xer);
	// blt cr6,0x82338598
	if (cr6.lt) goto loc_82338598;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stb r30,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r30.u8);
	// stb r30,5268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5268, ctx.r30.u8);
	// addi r11,r31,368
	ctx.r11.s64 = ctx.r31.s64 + 368;
	// stb r30,5269(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5269, ctx.r30.u8);
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// stb r30,5270(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5270, ctx.r30.u8);
	// stb r30,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r30.u8);
	// stw r30,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stfs f0,352(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 352, temp.u32);
	// stb r30,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r30.u8);
	// stfs f0,356(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 356, temp.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// beq cr6,0x82338740
	if (cr6.eq) goto loc_82338740;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82a10550
	ctx.lr = 0x82338740;
	sub_82A10550(ctx, base);
loc_82338740:
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82338750
	if (cr6.eq) goto loc_82338750;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82a10550
	ctx.lr = 0x82338750;
	sub_82A10550(ctx, base);
loc_82338750:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233875C"))) PPC_WEAK_FUNC(sub_8233875C);
PPC_FUNC_IMPL(__imp__sub_8233875C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82338760"))) PPC_WEAK_FUNC(sub_82338760);
PPC_FUNC_IMPL(__imp__sub_82338760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82338768;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,6808
	ctx.r11.s64 = ctx.r11.s64 + 6808;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r30,r3,5268
	ctx.r30.s64 = ctx.r3.s64 + 5268;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r29,19
	ctx.r29.s64 = 19;
loc_82338788:
	// addi r30,r30,-244
	ctx.r30.s64 = ctx.r30.s64 + -244;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82338830
	ctx.lr = 0x82338794;
	sub_82338830(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x82338788
	if (!cr0.lt) goto loc_82338788;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x823387A4;
	sub_82421510(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823387b4
	if (cr0.eq) goto loc_823387B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823387B4;
	sub_82A10550(ctx, base);
loc_823387B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823387C0"))) PPC_WEAK_FUNC(sub_823387C0);
PPC_FUNC_IMPL(__imp__sub_823387C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823387C8;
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
	// bl 0x821babe8
	ctx.lr = 0x823387DC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// bl 0x821babe8
	ctx.lr = 0x823387EC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// bl 0x821babe8
	ctx.lr = 0x823387FC;
	sub_821BABE8(ctx, base);
	// addi r29,r31,92
	ctx.r29.s64 = ctx.r31.s64 + 92;
	// li r30,4
	ctx.r30.s64 = 4;
loc_82338804:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82338814;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,28
	ctx.r29.s64 = ctx.r29.s64 + 28;
	// bge 0x82338804
	if (!cr0.lt) goto loc_82338804;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233882C"))) PPC_WEAK_FUNC(sub_8233882C);
PPC_FUNC_IMPL(__imp__sub_8233882C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82338830"))) PPC_WEAK_FUNC(sub_82338830);
PPC_FUNC_IMPL(__imp__sub_82338830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82338838;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r3,232
	ctx.r31.s64 = ctx.r3.s64 + 232;
	// li r30,4
	ctx.r30.s64 = 4;
loc_82338848:
	// addi r31,r31,-28
	ctx.r31.s64 = ctx.r31.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x8233885C;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82338848
	if (!cr0.lt) goto loc_82338848;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r29,56
	ctx.r3.s64 = ctx.r29.s64 + 56;
	// bl 0x821babe8
	ctx.lr = 0x82338874;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r29,28
	ctx.r3.s64 = ctx.r29.s64 + 28;
	// bl 0x821babe8
	ctx.lr = 0x82338884;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82338894;
	sub_821BABE8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233889C"))) PPC_WEAK_FUNC(sub_8233889C);
PPC_FUNC_IMPL(__imp__sub_8233889C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823388A0"))) PPC_WEAK_FUNC(sub_823388A0);
PPC_FUNC_IMPL(__imp__sub_823388A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823388A8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823388cc
	if (!cr6.eq) goto loc_823388CC;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,340(r3)
	PPC_STORE_U8(ctx.r3.u32 + 340, ctx.r11.u8);
	// b 0x82338d04
	goto loc_82338D04;
loc_823388CC:
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// lbz r9,249(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// mulli r27,r10,244
	ctx.r27.s64 = ctx.r10.s64 * 244;
	// add r25,r27,r31
	ctx.r25.u64 = ctx.r27.u64 + ctx.r31.u64;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lbz r26,476(r25)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r25.u32 + 476);
	// bne 0x82338d04
	if (!cr0.eq) goto loc_82338D04;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82338d04
	if (cr6.eq) goto loc_82338D04;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// li r28,0
	ctx.r28.s64 = 0;
	// stb r10,5268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5268, ctx.r10.u8);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mulli r11,r11,244
	ctx.r11.s64 = ctx.r11.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r5,r31,5268
	ctx.r5.s64 = ctx.r31.s64 + 5268;
	// ori r4,r4,83
	ctx.r4.u64 = ctx.r4.u64 | 83;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,475(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 475);
	// stb r11,5269(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5269, ctx.r11.u8);
	// stb r28,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r28.u8);
	// bl 0x82416ac0
	ctx.lr = 0x82338928;
	sub_82416AC0(ctx, base);
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r11,250
	ctx.r11.s64 = 250;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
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
	// ble cr6,0x8233895c
	if (!cr6.gt) goto loc_8233895C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82338960
	goto loc_82338960;
loc_8233895C:
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_82338960:
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mulli r11,r11,244
	ctx.r11.s64 = ctx.r11.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r4,475(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 475);
	// bl 0x8244d280
	ctx.lr = 0x8233897C;
	sub_8244D280(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82339088
	ctx.lr = 0x82338990;
	sub_82339088(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823389AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// beq 0x82338a10
	if (cr0.eq) goto loc_82338A10;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823389CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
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
	// ble cr6,0x823389f4
	if (!cr6.gt) goto loc_823389F4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823389f8
	goto loc_823389F8;
loc_823389F4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823389F8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338A0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82338a64
	goto loc_82338A64;
loc_82338A10:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338A20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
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
	// ble cr6,0x82338a48
	if (!cr6.gt) goto loc_82338A48;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82338a4c
	goto loc_82338A4C;
loc_82338A48:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82338A4C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338A64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82338A64:
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x82338ad4
	if (cr6.lt) goto loc_82338AD4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338A88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82338aac
	if (!cr0.gt) goto loc_82338AAC;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82338ab0
	goto loc_82338AB0;
loc_82338AAC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82338AB0:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// ble cr6,0x82338b84
	if (!cr6.gt) goto loc_82338B84;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,48(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x82338b94
	goto loc_82338B94;
loc_82338AD4:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x82338b3c
	if (!cr6.eq) goto loc_82338B3C;
	// li r4,18
	ctx.r4.s64 = 18;
	// bctrl 
	ctx.lr = 0x82338AF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82338b14
	if (!cr0.gt) goto loc_82338B14;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82338b18
	goto loc_82338B18;
loc_82338B14:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82338B18:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,44
	cr6.compare<int32_t>(ctx.r10.s32, 44, xer);
	// ble cr6,0x82338b84
	if (!cr6.gt) goto loc_82338B84;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// b 0x82338b94
	goto loc_82338B94;
loc_82338B3C:
	// li r4,16
	ctx.r4.s64 = 16;
	// bctrl 
	ctx.lr = 0x82338B44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82338b68
	if (!cr0.gt) goto loc_82338B68;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82338b6c
	goto loc_82338B6C;
loc_82338B68:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82338B6C:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// bgt cr6,0x82338b8c
	if (cr6.gt) goto loc_82338B8C;
loc_82338B84:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82338b94
	goto loc_82338B94;
loc_82338B8C:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r3,40(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
loc_82338B94:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,21
	ctx.r4.s64 = 21;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338BAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// stw r28,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r28.u32);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82338c40
	if (cr6.eq) goto loc_82338C40;
	// addi r8,r25,620
	ctx.r8.s64 = ctx.r25.s64 + 620;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
loc_82338BC4:
	// lwz r10,452(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 452);
	// lwz r7,456(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 456);
	// lbzx r11,r8,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r9.u32);
	// subf r7,r10,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r10.s64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// beq 0x82338c10
	if (cr0.eq) goto loc_82338C10;
	// bgt cr6,0x82338bf4
	if (cr6.gt) goto loc_82338BF4;
loc_82338BEC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82338c04
	goto loc_82338C04;
loc_82338BF4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82338bec
	if (cr6.lt) goto loc_82338BEC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82338C04:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// b 0x82338c34
	goto loc_82338C34;
loc_82338C10:
	// bgt cr6,0x82338c1c
	if (cr6.gt) goto loc_82338C1C;
loc_82338C14:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82338c2c
	goto loc_82338C2C;
loc_82338C1C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82338c14
	if (cr6.lt) goto loc_82338C14;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82338C2C:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_82338C34:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82338bc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82338BC4;
loc_82338C40:
	// lha r8,440(r29)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 440));
	// lha r10,438(r29)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 438));
	// lha r9,442(r29)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 442));
	// mullw r10,r8,r10
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,620(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 620);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82338c9c
	if (!cr0.eq) goto loc_82338C9C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82338c9c
	if (cr6.eq) goto loc_82338C9C;
	// addi r11,r25,620
	ctx.r11.s64 = ctx.r25.s64 + 620;
loc_82338C78:
	// lbzx r10,r11,r4
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82338c94
	if (!cr0.eq) goto loc_82338C94;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmplw cr6,r4,r26
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r26.u32, xer);
	// blt cr6,0x82338c78
	if (cr6.lt) goto loc_82338C78;
	// b 0x82338c9c
	goto loc_82338C9C;
loc_82338C94:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8244d280
	ctx.lr = 0x82338C9C;
	sub_8244D280(ctx, base);
loc_82338C9C:
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,249(r10)
	PPC_STORE_U8(ctx.r10.u32 + 249, ctx.r11.u8);
	// lwz r10,256(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r9,252(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82338cc4
	if (!cr0.gt) goto loc_82338CC4;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stb r28,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r28.u8);
loc_82338CC4:
	// lbz r10,333(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// stb r11,335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 335, ctx.r11.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82338cf8
	if (!cr0.eq) goto loc_82338CF8;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_82338CF8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82338fa8
	ctx.lr = 0x82338D04;
	sub_82338FA8(ctx, base);
loc_82338D04:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82338D0C"))) PPC_WEAK_FUNC(sub_82338D0C);
PPC_FUNC_IMPL(__imp__sub_82338D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82338D10"))) PPC_WEAK_FUNC(sub_82338D10);
PPC_FUNC_IMPL(__imp__sub_82338D10) {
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
	// lwz r10,376(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82338f8c
	if (cr6.eq) goto loc_82338F8C;
	// lwz r11,364(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r9,440(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r8,436(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// ble cr6,0x82338d60
	if (!cr6.gt) goto loc_82338D60;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82338d64
	goto loc_82338D64;
loc_82338D60:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82338D64:
	// lwz r10,240(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 240);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// addi r5,r31,5268
	ctx.r5.s64 = ctx.r31.s64 + 5268;
	// ori r4,r4,84
	ctx.r4.u64 = ctx.r4.u64 | 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,5268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5268, ctx.r10.u8);
	// lha r10,438(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 438));
	// lha r8,440(r11)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 440));
	// lha r9,442(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 442));
	// stb r30,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r30.u8);
	// mullw r10,r8,r10
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stb r11,5269(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5269, ctx.r11.u8);
	// bl 0x82416ac0
	ctx.lr = 0x82338D9C;
	sub_82416AC0(ctx, base);
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r11,250
	ctx.r11.s64 = 250;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8241ca98
	ctx.lr = 0x82338DB4;
	sub_8241CA98(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8241b3a0
	ctx.lr = 0x82338DC0;
	sub_8241B3A0(ctx, base);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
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
	// ble cr6,0x82338de8
	if (!cr6.gt) goto loc_82338DE8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82338dec
	goto loc_82338DEC;
loc_82338DE8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82338DEC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338E04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x82338e74
	if (cr6.lt) goto loc_82338E74;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338E28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82338e4c
	if (!cr0.gt) goto loc_82338E4C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82338e50
	goto loc_82338E50;
loc_82338E4C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82338E50:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// ble cr6,0x82338f24
	if (!cr6.gt) goto loc_82338F24;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,48(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x82338f34
	goto loc_82338F34;
loc_82338E74:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x82338edc
	if (!cr6.eq) goto loc_82338EDC;
	// li r4,18
	ctx.r4.s64 = 18;
	// bctrl 
	ctx.lr = 0x82338E90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82338eb4
	if (!cr0.gt) goto loc_82338EB4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82338eb8
	goto loc_82338EB8;
loc_82338EB4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82338EB8:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,44
	cr6.compare<int32_t>(ctx.r10.s32, 44, xer);
	// ble cr6,0x82338f24
	if (!cr6.gt) goto loc_82338F24;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// b 0x82338f34
	goto loc_82338F34;
loc_82338EDC:
	// li r4,16
	ctx.r4.s64 = 16;
	// bctrl 
	ctx.lr = 0x82338EE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82338f08
	if (!cr0.gt) goto loc_82338F08;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82338f0c
	goto loc_82338F0C;
loc_82338F08:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82338F0C:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// bgt cr6,0x82338f2c
	if (cr6.gt) goto loc_82338F2C;
loc_82338F24:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82338f34
	goto loc_82338F34;
loc_82338F2C:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r3,40(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
loc_82338F34:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,21
	ctx.r4.s64 = 21;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82338F4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// stb r30,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r30.u8);
	// lbz r11,333(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82338f80
	if (!cr0.eq) goto loc_82338F80;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_82338F80:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82338fa8
	ctx.lr = 0x82338F8C;
	sub_82338FA8(ctx, base);
loc_82338F8C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82338FA4"))) PPC_WEAK_FUNC(sub_82338FA4);
PPC_FUNC_IMPL(__imp__sub_82338FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82338FA8"))) PPC_WEAK_FUNC(sub_82338FA8);
PPC_FUNC_IMPL(__imp__sub_82338FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// cmpwi cr6,r11,86
	cr6.compare<int32_t>(ctx.r11.s32, 86, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82338ff8
	if (cr0.eq) goto loc_82338FF8;
	// beq cr6,0x82338fd0
	if (cr6.eq) goto loc_82338FD0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r10.u32);
loc_82338FD0:
	// lwz r11,156(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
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
	// stw r10,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r10.u32);
	// blr 
	return;
loc_82338FF8:
	// beq cr6,0x82339004
	if (cr6.eq) goto loc_82339004;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r10.u32);
loc_82339004:
	// li r4,16
	ctx.r4.s64 = 16;
	// b 0x82416618
	sub_82416618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233900C"))) PPC_WEAK_FUNC(sub_8233900C);
PPC_FUNC_IMPL(__imp__sub_8233900C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82339010"))) PPC_WEAK_FUNC(sub_82339010);
PPC_FUNC_IMPL(__imp__sub_82339010) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82442a10
	ctx.lr = 0x82339030;
	sub_82442A10(ctx, base);
	// bl 0x824428e0
	ctx.lr = 0x82339034;
	sub_824428E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233904c
	if (cr0.eq) goto loc_8233904C;
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r10.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
loc_8233904C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f1
	ctx.f3.f64 = ctx.f1.f64;
	// fmr f2,f1
	ctx.f2.f64 = ctx.f1.f64;
	// bl 0x8244e068
	ctx.lr = 0x82339064;
	sub_8244E068(ctx, base);
	// bl 0x82443948
	ctx.lr = 0x82339068;
	sub_82443948(ctx, base);
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82339088"))) PPC_WEAK_FUNC(sub_82339088);
PPC_FUNC_IMPL(__imp__sub_82339088) {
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
	ctx.lr = 0x82339090;
	__savegprlr_21(ctx, base);
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x82a158c0
	ctx.lr = 0x82339098;
	__savefpr_26(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,364(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823390c8
	if (!cr0.gt) goto loc_823390C8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r22,0(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823390cc
	goto loc_823390CC;
loc_823390C8:
	// mr r22,r24
	ctx.r22.u64 = ctx.r24.u64;
loc_823390CC:
	// extsb. r11,r4
	ctx.r11.s64 = ctx.r4.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// bge 0x823390dc
	if (!cr0.lt) goto loc_823390DC;
	// lbz r21,338(r31)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r31.u32 + 338);
loc_823390DC:
	// stw r24,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r24.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r24,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r24.u32);
	// stw r24,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r24.u32);
	// bl 0x82339b48
	ctx.lr = 0x823390F0;
	sub_82339B48(ctx, base);
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82339124
	goto loc_82339124;
loc_82339104:
	// lwz r29,8(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82339120
	if (!cr6.eq) goto loc_82339120;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82339130
	if (cr6.eq) goto loc_82339130;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82339120:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82339124:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82339104
	if (!cr6.eq) goto loc_82339104;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_82339130:
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r30,240(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82339150
	if (!cr6.eq) goto loc_82339150;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82339150
	if (!cr6.eq) goto loc_82339150;
	// lbz r30,338(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 338);
loc_82339150:
	// mulli r11,r30,244
	ctx.r11.s64 = ctx.r30.s64 * 244;
	// lwz r23,112(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,472(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 472);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82339480
	if (cr0.eq) goto loc_82339480;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stb r24,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r24.u8);
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r24,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r24.u8);
	// li r25,1
	ctx.r25.s64 = 1;
	// stb r24,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r24.u8);
	// stb r10,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r10.u8);
	// li r5,8
	ctx.r5.s64 = 8;
	// stb r25,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r25.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f31,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// stb r24,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r24.u8);
	// stfs f31,80(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// sth r24,110(r1)
	PPC_STORE_U16(ctx.r1.u32 + 110, ctx.r24.u16);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f31,92(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x8244e8b0
	ctx.lr = 0x823391B8;
	sub_8244E8B0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f12,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// stw r29,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r29.u32);
	// addi r26,r11,-5728
	ctx.r26.s64 = ctx.r11.s64 + -5728;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r28,r31,368
	ctx.r28.s64 = ctx.r31.s64 + 368;
	// lfs f28,700(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 700);
	ctx.f28.f64 = double(temp.f32);
	// fsubs f12,f12,f28
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f28.f64));
	// lfs f0,1116(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1116);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,752(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 752);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f27,f12,f0
	ctx.f27.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// fsubs f26,f27,f13
	ctx.f26.f64 = double(float(ctx.f27.f64 - ctx.f13.f64));
	// bl 0x82451770
	ctx.lr = 0x823391EC;
	sub_82451770(ctx, base);
	// rlwinm r27,r30,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwzx r4,r27,r23
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r23.u32);
	// bl 0x82449fa0
	ctx.lr = 0x823391FC;
	sub_82449FA0(ctx, base);
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lfs f0,216(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,200(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// bl 0x824516f0
	ctx.lr = 0x82339210;
	sub_824516F0(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r4,r27,r23
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r23.u32);
	// lfs f30,232(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x82410968
	ctx.lr = 0x82339224;
	sub_82410968(ctx, base);
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// lfs f29,1392(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1392);
	ctx.f29.f64 = double(temp.f32);
	// lfs f0,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x82339250
	if (!cr6.gt) goto loc_82339250;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f31,32(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_82339250:
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// fcmpu cr6,f26,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f26.f64, ctx.f30.f64);
	// bge cr6,0x823393cc
	if (!cr6.lt) goto loc_823393CC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82339278
	if (cr6.eq) goto loc_82339278;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339274;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r24,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r24.u32);
loc_82339278:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// bl 0x82447610
	ctx.lr = 0x82339284;
	sub_82447610(ctx, base);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// subfic r26,r31,56
	xer.ca = ctx.r31.u32 <= 56;
	ctx.r26.s64 = 56 - ctx.r31.s64;
	// li r29,2
	ctx.r29.s64 = 2;
loc_82339294:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwzx r4,r27,r23
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r23.u32);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823392B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823392CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,364(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// add r11,r26,r30
	ctx.r11.u64 = ctx.r26.u64 + ctx.r30.u64;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// stb r10,101(r9)
	PPC_STORE_U8(ctx.r9.u32 + 101, ctx.r10.u8);
	// lwz r10,364(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stfs f27,220(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 220, temp.u32);
	// bne 0x82339294
	if (!cr0.eq) goto loc_82339294;
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82339368
	if (!cr6.eq) goto loc_82339368;
	// fsubs f0,f27,f30
	ctx.f0.f64 = double(float(ctx.f27.f64 - ctx.f30.f64));
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f13,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f29
	cr6.compare(ctx.f13.f64, ctx.f29.f64);
	// ble cr6,0x82339348
	if (!cr6.gt) goto loc_82339348;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f0,32(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_82339348:
	// fadds f13,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f30.f64 + ctx.f28.f64));
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lfs f0,28440(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fsubs f13,f0,f12
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// b 0x82339378
	goto loc_82339378;
loc_82339368:
	// fadds f0,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f30.f64 + ctx.f28.f64));
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lfs f13,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82339378:
	// fabs f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f29
	cr6.compare(ctx.f13.f64, ctx.f29.f64);
	// ble cr6,0x82339394
	if (!cr6.gt) goto loc_82339394;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// stfs f0,32(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
loc_82339394:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// stb r25,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r25.u8);
	// bl 0x822dca78
	ctx.lr = 0x823393C4;
	sub_822DCA78(ctx, base);
	// stw r3,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r3.u32);
	// b 0x8233944c
	goto loc_8233944C;
loc_823393CC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823393e8
	if (cr6.eq) goto loc_823393E8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823393E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r24,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r24.u32);
loc_823393E8:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwzx r4,r27,r23
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r23.u32);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339404;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339420;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// stb r24,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r24.u8);
loc_8233944C:
	// fsubs f0,f30,f27
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f27.f64));
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// fadds f13,f30,f28
	ctx.f13.f64 = double(float(ctx.f30.f64 + ctx.f28.f64));
	// stfs f13,352(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 352, temp.u32);
	// addi r11,r11,7504
	ctx.r11.s64 = ctx.r11.s64 + 7504;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// fadds f0,f0,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f28.f64));
	// stfs f0,356(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 356, temp.u32);
	// bl 0x8245d720
	ctx.lr = 0x82339474;
	sub_8245D720(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8244a140
	ctx.lr = 0x8233947C;
	sub_8244A140(ctx, base);
	// b 0x823394b0
	goto loc_823394B0;
loc_82339480:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82339490;
	sub_821BA028(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410730
	ctx.lr = 0x823394A0;
	sub_82410730(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x823394B0;
	sub_821BABE8(ctx, base);
loc_823394B0:
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_823394B4:
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82339634
	if (cr6.gt) goto loc_82339634;
	// extsb r10,r21
	ctx.r10.s64 = ctx.r21.s8;
	// lwz r9,456(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 456);
	// lwz r8,452(r22)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r22.u32 + 452);
	// twllei r11,0
	// add r6,r10,r29
	ctx.r6.u64 = ctx.r10.u64 + ctx.r29.u64;
	// subf r8,r8,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rotlwi r9,r6,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// divw r5,r6,r11
	ctx.r5.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// andc r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// mullw r11,r5,r11
	ctx.r11.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r11.s32);
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// twlgei r9,-1
	// subf r11,r11,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r11.s64;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// bgt cr6,0x8233950c
	if (cr6.gt) goto loc_8233950C;
loc_82339504:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// b 0x82339520
	goto loc_82339520;
loc_8233950C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82339504
	if (cr6.lt) goto loc_82339504;
	// lwz r9,452(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
loc_82339520:
	// mulli r11,r11,244
	ctx.r11.s64 = ctx.r11.s64 * 244;
	// add r30,r11,r31
	ctx.r30.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,474(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 474);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82339558
	if (!cr0.eq) goto loc_82339558;
	// lwz r10,408(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 408);
	// addi r11,r30,388
	ctx.r11.s64 = ctx.r30.s64 + 388;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82339548
	if (cr6.lt) goto loc_82339548;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82339548:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82339010
	ctx.lr = 0x82339554;
	sub_82339010(ctx, base);
	// b 0x82339564
	goto loc_82339564;
loc_82339558:
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82339564:
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// clrlwi r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	// lbz r8,473(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 473);
	// lwz r11,244(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// lwz r10,240(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 240);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82339584
	if (cr6.gt) goto loc_82339584;
	// bne cr6,0x82339598
	if (!cr6.eq) goto loc_82339598;
loc_82339584:
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 & ctx.r8.u64;
loc_82339598:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82339628
	if (cr6.eq) goto loc_82339628;
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r7,436(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823395c4
	if (!cr0.gt) goto loc_823395C4;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823395c8
	goto loc_823395C8;
loc_823395C4:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_823395C8:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// lwz r7,456(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x823395ec
	if (cr6.gt) goto loc_823395EC;
loc_823395E4:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// b 0x82339600
	goto loc_82339600;
loc_823395EC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x823395e4
	if (cr6.lt) goto loc_823395E4;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82339600:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r4,r11,21
	ctx.r4.s64 = ctx.r11.s64 + 21;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82339628;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82339628:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,12
	cr6.compare<int32_t>(ctx.r29.s32, 12, xer);
	// ble cr6,0x823394b4
	if (!cr6.gt) goto loc_823394B4;
loc_82339634:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq cr6,0x82339644
	if (cr6.eq) goto loc_82339644;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82a10550
	ctx.lr = 0x82339644;
	sub_82A10550(ctx, base);
loc_82339644:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x82a1590c
	ctx.lr = 0x82339650;
	__restfpr_26(ctx, base);
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82339654"))) PPC_WEAK_FUNC(sub_82339654);
PPC_FUNC_IMPL(__imp__sub_82339654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82339658"))) PPC_WEAK_FUNC(sub_82339658);
PPC_FUNC_IMPL(__imp__sub_82339658) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82339660;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,376(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// lwz r30,240(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r29,244(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// mulli r11,r30,244
	ctx.r11.s64 = ctx.r30.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,474
	ctx.r11.s64 = ctx.r11.s64 + 474;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823396cc
	if (cr0.eq) goto loc_823396CC;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82339780
	if (cr6.lt) goto loc_82339780;
loc_82339698:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823396b4
	if (cr0.eq) goto loc_823396B4;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-244
	ctx.r11.s64 = ctx.r11.s64 + -244;
	// bge 0x82339698
	if (!cr0.lt) goto loc_82339698;
	// b 0x823396b8
	goto loc_823396B8;
loc_823396B4:
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
loc_823396B8:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82339780
	if (cr6.lt) goto loc_82339780;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8233ae58
	ctx.lr = 0x823396CC;
	sub_8233AE58(ctx, base);
loc_823396CC:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// beq cr6,0x82339748
	if (cr6.eq) goto loc_82339748;
	// clrlwi r29,r30,24
	ctx.r29.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82339088
	ctx.lr = 0x823396E4;
	sub_82339088(ctx, base);
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339700;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r29,338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 338, ctx.r29.u8);
	// stw r10,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r10.u32);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x82339720
	if (cr6.lt) goto loc_82339720;
	// li r4,20
	ctx.r4.s64 = 20;
	// b 0x82339730
	goto loc_82339730;
loc_82339720:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// li r4,18
	ctx.r4.s64 = 18;
	// beq cr6,0x82339730
	if (cr6.eq) goto loc_82339730;
	// li r4,16
	ctx.r4.s64 = 16;
loc_82339730:
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339748;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82339748:
	// mulli r11,r30,244
	ctx.r11.s64 = ctx.r30.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,416
	ctx.r11.s64 = ctx.r11.s64 + 416;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82339764
	if (cr6.lt) goto loc_82339764;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82339764:
	// lwz r10,364(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// ori r4,r4,63
	ctx.r4.u64 = ctx.r4.u64 | 63;
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r3,28(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x82339010
	ctx.lr = 0x82339780;
	sub_82339010(ctx, base);
loc_82339780:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82339788"))) PPC_WEAK_FUNC(sub_82339788);
PPC_FUNC_IMPL(__imp__sub_82339788) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82339790;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,376(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// lwz r30,240(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r29,244(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// mulli r11,r30,244
	ctx.r11.s64 = ctx.r30.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,474
	ctx.r11.s64 = ctx.r11.s64 + 474;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82339800
	if (cr0.eq) goto loc_82339800;
	// lbz r9,339(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmpw cr6,r30,r9
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, xer);
	// bgt cr6,0x823397f4
	if (cr6.gt) goto loc_823397F4;
loc_823397CC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823397f0
	if (!cr0.eq) goto loc_823397F0;
	// lbz r9,339(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,244
	ctx.r11.s64 = ctx.r11.s64 + 244;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// ble cr6,0x823397cc
	if (!cr6.gt) goto loc_823397CC;
	// b 0x823397f4
	goto loc_823397F4;
loc_823397F0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_823397F4:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8233ae58
	ctx.lr = 0x82339800;
	sub_8233AE58(ctx, base);
loc_82339800:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// beq cr6,0x82339878
	if (cr6.eq) goto loc_82339878;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82339088
	ctx.lr = 0x82339814;
	sub_82339088(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 338, ctx.r30.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233983C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x82339850
	if (cr6.lt) goto loc_82339850;
	// li r4,19
	ctx.r4.s64 = 19;
	// b 0x82339860
	goto loc_82339860;
loc_82339850:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// li r4,17
	ctx.r4.s64 = 17;
	// beq cr6,0x82339860
	if (cr6.eq) goto loc_82339860;
	// li r4,15
	ctx.r4.s64 = 15;
loc_82339860:
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339878;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82339878:
	// mulli r11,r30,244
	ctx.r11.s64 = ctx.r30.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,416
	ctx.r11.s64 = ctx.r11.s64 + 416;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82339894
	if (cr6.lt) goto loc_82339894;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82339894:
	// lwz r10,364(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// ori r4,r4,63
	ctx.r4.u64 = ctx.r4.u64 | 63;
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r3,28(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x82339010
	ctx.lr = 0x823398B0;
	sub_82339010(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823398B8"))) PPC_WEAK_FUNC(sub_823398B8);
PPC_FUNC_IMPL(__imp__sub_823398B8) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,6208
	ctx.r11.s64 = ctx.r11.s64 + 6208;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x823398E0;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6232
	ctx.r11.s64 = ctx.r11.s64 + 6232;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x823398F8;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6256
	ctx.r11.s64 = ctx.r11.s64 + 6256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339910;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6280
	ctx.r11.s64 = ctx.r11.s64 + 6280;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339928;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6304
	ctx.r11.s64 = ctx.r11.s64 + 6304;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339940;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6328
	ctx.r11.s64 = ctx.r11.s64 + 6328;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339958;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6352
	ctx.r11.s64 = ctx.r11.s64 + 6352;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339970;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6376
	ctx.r11.s64 = ctx.r11.s64 + 6376;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339988;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6404
	ctx.r11.s64 = ctx.r11.s64 + 6404;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x823399A0;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6428
	ctx.r11.s64 = ctx.r11.s64 + 6428;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x823399B8;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6452
	ctx.r11.s64 = ctx.r11.s64 + 6452;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x823399D0;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,6476
	ctx.r11.s64 = ctx.r11.s64 + 6476;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x823399E8;
	sub_828A3358(ctx, base);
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

__attribute__((alias("__imp__sub_823399FC"))) PPC_WEAK_FUNC(sub_823399FC);
PPC_FUNC_IMPL(__imp__sub_823399FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82339A00"))) PPC_WEAK_FUNC(sub_82339A00);
PPC_FUNC_IMPL(__imp__sub_82339A00) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,6500
	ctx.r11.s64 = ctx.r11.s64 + 6500;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339A28;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6524
	ctx.r11.s64 = ctx.r11.s64 + 6524;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339A40;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6548
	ctx.r11.s64 = ctx.r11.s64 + 6548;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339A58;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6572
	ctx.r11.s64 = ctx.r11.s64 + 6572;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339A70;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6596
	ctx.r11.s64 = ctx.r11.s64 + 6596;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339A88;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6620
	ctx.r11.s64 = ctx.r11.s64 + 6620;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339AA0;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6644
	ctx.r11.s64 = ctx.r11.s64 + 6644;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339AB8;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6668
	ctx.r11.s64 = ctx.r11.s64 + 6668;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339AD0;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6696
	ctx.r11.s64 = ctx.r11.s64 + 6696;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339AE8;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6720
	ctx.r11.s64 = ctx.r11.s64 + 6720;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339B00;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6744
	ctx.r11.s64 = ctx.r11.s64 + 6744;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339B18;
	sub_828A3358(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,6768
	ctx.r11.s64 = ctx.r11.s64 + 6768;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x82339B30;
	sub_828A3358(ctx, base);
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

__attribute__((alias("__imp__sub_82339B44"))) PPC_WEAK_FUNC(sub_82339B44);
PPC_FUNC_IMPL(__imp__sub_82339B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82339B48"))) PPC_WEAK_FUNC(sub_82339B48);
PPC_FUNC_IMPL(__imp__sub_82339B48) {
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
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,299
	ctx.r11.u64 = ctx.r11.u64 | 299;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339B70;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,300
	ctx.r11.u64 = ctx.r11.u64 | 300;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339B88;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,301
	ctx.r11.u64 = ctx.r11.u64 | 301;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339BA0;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,302
	ctx.r11.u64 = ctx.r11.u64 | 302;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339BB8;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,303
	ctx.r11.u64 = ctx.r11.u64 | 303;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339BD0;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,307
	ctx.r11.u64 = ctx.r11.u64 | 307;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339BE8;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,310
	ctx.r11.u64 = ctx.r11.u64 | 310;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339C00;
	sub_8228D1C0(ctx, base);
	// lis r11,103
	ctx.r11.s64 = 6750208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,41
	ctx.r11.u64 = ctx.r11.u64 | 41;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339C18;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,308
	ctx.r11.u64 = ctx.r11.u64 | 308;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339C30;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,309
	ctx.r11.u64 = ctx.r11.u64 | 309;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339C48;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,150
	ctx.r11.u64 = ctx.r11.u64 | 150;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339C60;
	sub_8228D1C0(ctx, base);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,311
	ctx.r11.u64 = ctx.r11.u64 | 311;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82339C78;
	sub_8228D1C0(ctx, base);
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

__attribute__((alias("__imp__sub_82339C8C"))) PPC_WEAK_FUNC(sub_82339C8C);
PPC_FUNC_IMPL(__imp__sub_82339C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82339C90"))) PPC_WEAK_FUNC(sub_82339C90);
PPC_FUNC_IMPL(__imp__sub_82339C90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82339C98;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// stw r10,380(r3)
	PPC_STORE_U32(ctx.r3.u32 + 380, ctx.r10.u32);
	// bgt cr6,0x82339cbc
	if (cr6.gt) goto loc_82339CBC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8233a154
	goto loc_8233A154;
loc_82339CBC:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r4,r10,6792
	ctx.r4.s64 = ctx.r10.s64 + 6792;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82339CD0;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82339CD8;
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
	ctx.lr = 0x82339CEC;
	sub_82448E40(ctx, base);
	// stw r3,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r3.u32);
	// bl 0x82305bc8
	ctx.lr = 0x82339CF4;
	sub_82305BC8(ctx, base);
	// bl 0x82305d78
	ctx.lr = 0x82339CF8;
	sub_82305D78(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x82339d1c
	if (cr6.eq) goto loc_82339D1C;
	// li r4,6
	ctx.r4.s64 = 6;
loc_82339D1C:
	// bctrl 
	ctx.lr = 0x82339D20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r3,252
	ctx.r3.s64 = 252;
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x82339D38;
	sub_821B0158(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82339d74
	if (cr0.eq) goto loc_82339D74;
	// bl 0x8241ddc0
	ctx.lr = 0x82339D48;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r26,0
	ctx.r26.s64 = 0;
	// stb r30,250(r3)
	PPC_STORE_U8(ctx.r3.u32 + 250, ctx.r30.u8);
	// addi r11,r11,6968
	ctx.r11.s64 = ctx.r11.s64 + 6968;
	// stb r30,251(r3)
	PPC_STORE_U8(ctx.r3.u32 + 251, ctx.r30.u8);
	// stw r26,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r26.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r26,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r26.u32);
	// stb r26,248(r3)
	PPC_STORE_U8(ctx.r3.u32 + 248, ctx.r26.u8);
	// stb r26,249(r3)
	PPC_STORE_U8(ctx.r3.u32 + 249, ctx.r26.u8);
	// b 0x82339d7c
	goto loc_82339D7C;
loc_82339D74:
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82339D7C:
	// stw r3,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,364(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// bl 0x8241a9c0
	ctx.lr = 0x82339D8C;
	sub_8241A9C0(ctx, base);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82339db0
	if (!cr0.gt) goto loc_82339DB0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82339db4
	goto loc_82339DB4;
loc_82339DB0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82339DB4:
	// lbz r4,339(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x8244c928
	ctx.lr = 0x82339DC4;
	sub_8244C928(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82339088
	ctx.lr = 0x82339DD0;
	sub_82339088(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8241ca98
	ctx.lr = 0x82339DDC;
	sub_8241CA98(ctx, base);
	// lbz r11,331(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 331);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82339df0
	if (cr0.eq) goto loc_82339DF0;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8241dcc0
	ctx.lr = 0x82339DF0;
	sub_8241DCC0(ctx, base);
loc_82339DF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82421890
	ctx.lr = 0x82339DFC;
	sub_82421890(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lbz r4,338(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 338);
	// bl 0x8233ae58
	ctx.lr = 0x82339E0C;
	sub_8233AE58(ctx, base);
	// lbz r5,330(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 330);
	// cmplwi r5,0
	cr0.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq 0x82339e24
	if (cr0.eq) goto loc_82339E24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,338(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 338);
	// bl 0x82338168
	ctx.lr = 0x82339E24;
	sub_82338168(ctx, base);
loc_82339E24:
	// lbz r11,338(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 338);
	// mulli r11,r11,244
	ctx.r11.s64 = ctx.r11.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,416
	ctx.r11.s64 = ctx.r11.s64 + 416;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82339e44
	if (cr6.lt) goto loc_82339E44;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82339E44:
	// lwz r10,364(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// ori r4,r4,63
	ctx.r4.u64 = ctx.r4.u64 | 63;
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r3,28(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x82339010
	ctx.lr = 0x82339E60;
	sub_82339010(ctx, base);
	// lbz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 332);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82339e88
	if (cr0.eq) goto loc_82339E88;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82339e88
	if (!cr0.gt) goto loc_82339E88;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r26,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r26.u8);
loc_82339E88:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82338fa8
	ctx.lr = 0x82339E94;
	sub_82338FA8(ctx, base);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r11,r11,35
	ctx.r11.u64 = ctx.r11.u64 | 35;
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// stw r3,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r3.u32);
	// stw r26,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r26.u32);
	// stw r26,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r26.u32);
	// stw r26,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r26.u32);
	// stw r26,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r26.u32);
	// stb r30,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r30.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339EEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339F08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x82339f34
	if (cr6.lt) goto loc_82339F34;
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339F2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,17
	ctx.r4.s64 = 17;
	// b 0x82339f40
	goto loc_82339F40;
loc_82339F34:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x82339f54
	if (!cr6.eq) goto loc_82339F54;
	// li r4,15
	ctx.r4.s64 = 15;
loc_82339F40:
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82339F54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82339F54:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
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
	// ble cr6,0x82339f7c
	if (!cr6.gt) goto loc_82339F7C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82339f80
	goto loc_82339F80;
loc_82339F7C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82339F80:
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244c928
	ctx.lr = 0x82339F90;
	sub_8244C928(ctx, base);
	// lbz r11,331(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 331);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233a108
	if (cr0.eq) goto loc_8233A108;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// stb r26,331(r31)
	PPC_STORE_U8(ctx.r31.u32 + 331, ctx.r26.u8);
	// lbz r10,250(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 250);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8233a100
	if (cr0.eq) goto loc_8233A100;
	// stb r26,250(r11)
	PPC_STORE_U8(ctx.r11.u32 + 250, ctx.r26.u8);
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,240(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 240);
	// mulli r27,r10,244
	ctx.r27.s64 = ctx.r10.s64 * 244;
	// lwz r9,440(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// add r24,r27,r31
	ctx.r24.u64 = ctx.r27.u64 + ctx.r31.u64;
	// lwz r10,436(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// lbz r23,476(r24)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r24.u32 + 476);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x82339ff0
	if (!cr6.gt) goto loc_82339FF0;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r25,4(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82339ff4
	goto loc_82339FF4;
loc_82339FF0:
	// mr r25,r26
	ctx.r25.u64 = ctx.r26.u64;
loc_82339FF4:
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82339FFC:
	// lwz r10,456(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 456);
	// extsh r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	// lwz r9,452(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8233a020
	if (cr6.gt) goto loc_8233A020;
loc_8233A018:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// b 0x8233a034
	goto loc_8233A034;
loc_8233A020:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8233a018
	if (cr6.lt) goto loc_8233A018;
	// lwz r10,452(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8233A034:
	// cmplw cr6,r28,r23
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r23.u32, xer);
	// bge cr6,0x8233a0e4
	if (!cr6.lt) goto loc_8233A0E4;
	// add r11,r24,r28
	ctx.r11.u64 = ctx.r24.u64 + ctx.r28.u64;
	// lbz r11,620(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 620);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// beq 0x8233a058
	if (cr0.eq) goto loc_8233A058;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// b 0x8233a05c
	goto loc_8233A05C;
loc_8233A058:
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_8233A05C:
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// lwz r10,320(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8233a090
	goto loc_8233A090;
loc_8233A070:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8233a08c
	if (!cr6.eq) goto loc_8233A08C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8233a0dc
	if (cr6.eq) goto loc_8233A0DC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8233A08C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8233A090:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8233a070
	if (!cr6.eq) goto loc_8233A070;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_8233A09C:
	// add r11,r29,r27
	ctx.r11.u64 = ctx.r29.u64 + ctx.r27.u64;
	// addi r3,r10,176
	ctx.r3.s64 = ctx.r10.s64 + 176;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,480
	ctx.r11.s64 = ctx.r11.s64 + 480;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x8233a0bc
	if (cr6.lt) goto loc_8233A0BC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8233A0BC:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A0D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// b 0x8233a0ec
	goto loc_8233A0EC;
loc_8233A0DC:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x8233a09c
	goto loc_8233A09C;
loc_8233A0E4:
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
loc_8233A0EC:
	// addi r29,r29,28
	ctx.r29.s64 = ctx.r29.s64 + 28;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi cr6,r29,140
	cr6.compare<uint32_t>(ctx.r29.u32, 140, xer);
	// blt cr6,0x82339ffc
	if (cr6.lt) goto loc_82339FFC;
loc_8233A100:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823383b0
	ctx.lr = 0x8233A108;
	sub_823383B0(ctx, base);
loc_8233A108:
	// lbz r11,333(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233a134
	if (!cr0.eq) goto loc_8233A134;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_8233A134:
	// lbz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 340);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8233a150
	if (!cr6.eq) goto loc_8233A150;
	// stb r26,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r26.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823388a0
	ctx.lr = 0x8233A150;
	sub_823388A0(ctx, base);
loc_8233A150:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8233A154:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233A15C"))) PPC_WEAK_FUNC(sub_8233A15C);
PPC_FUNC_IMPL(__imp__sub_8233A15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233A160"))) PPC_WEAK_FUNC(sub_8233A160);
PPC_FUNC_IMPL(__imp__sub_8233A160) {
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
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,1372
	ctx.r3.u64 = ctx.r3.u64 | 1372;
	// bl 0x824429c0
	ctx.lr = 0x8233A178;
	sub_824429C0(ctx, base);
	// lis r3,1280
	ctx.r3.s64 = 83886080;
	// ori r3,r3,63
	ctx.r3.u64 = ctx.r3.u64 | 63;
	// bl 0x824429c0
	ctx.lr = 0x8233A184;
	sub_824429C0(ctx, base);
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

__attribute__((alias("__imp__sub_8233A198"))) PPC_WEAK_FUNC(sub_8233A198);
PPC_FUNC_IMPL(__imp__sub_8233A198) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,6792
	ctx.r4.s64 = ctx.r10.s64 + 6792;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8233A1C4;
	sub_824446D8(ctx, base);
	// bl 0x82443c70
	ctx.lr = 0x8233A1C8;
	sub_82443C70(ctx, base);
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,5270(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5270, ctx.r11.u8);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stb r11,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r11.u8);
	// stb r11,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r11.u8);
	// beq cr6,0x8233a204
	if (cr6.eq) goto loc_8233A204;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8241dcc0
	ctx.lr = 0x8233A1F0;
	sub_8241DCC0(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lbz r11,249(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233a204
	if (cr0.eq) goto loc_8233A204;
	// li r30,1
	ctx.r30.s64 = 1;
loc_8233A204:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// clrlwi. r8,r30,24
	ctx.r8.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r10,r10,35
	ctx.r10.u64 = ctx.r10.u64 | 35;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233a2d4
	if (cr0.eq) goto loc_8233A2D4;
	// beq cr6,0x8233a24c
	if (cr6.eq) goto loc_8233A24C;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82339088
	ctx.lr = 0x8233A24C;
	sub_82339088(ctx, base);
loc_8233A24C:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A268;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A280;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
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
	ctx.lr = 0x8233A29C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,333(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233a2cc
	if (!cr0.eq) goto loc_8233A2CC;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_8233A2CC:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8233a3bc
	goto loc_8233A3BC;
loc_8233A2D4:
	// beq cr6,0x8233a2e8
	if (cr6.eq) goto loc_8233A2E8;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82339088
	ctx.lr = 0x8233A2E8;
	sub_82339088(ctx, base);
loc_8233A2E8:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A300;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A31C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A338;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,339(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x8233a34c
	if (cr6.lt) goto loc_8233A34C;
	// li r4,20
	ctx.r4.s64 = 20;
	// b 0x8233a35c
	goto loc_8233A35C;
loc_8233A34C:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// li r4,18
	ctx.r4.s64 = 18;
	// beq cr6,0x8233a35c
	if (cr6.eq) goto loc_8233A35C;
	// li r4,16
	ctx.r4.s64 = 16;
loc_8233A35C:
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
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
	ctx.lr = 0x8233A38C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,333(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233a3b8
	if (!cr0.eq) goto loc_8233A3B8;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_8233A3B8:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8233A3BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82338fa8
	ctx.lr = 0x8233A3C4;
	sub_82338FA8(ctx, base);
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

__attribute__((alias("__imp__sub_8233A3E0"))) PPC_WEAK_FUNC(sub_8233A3E0);
PPC_FUNC_IMPL(__imp__sub_8233A3E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 332);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// lwz r10,256(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r9,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// ble 0x8233a408
	if (!cr0.gt) goto loc_8233A408;
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_8233A408:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233A424"))) PPC_WEAK_FUNC(sub_8233A424);
PPC_FUNC_IMPL(__imp__sub_8233A424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233A428"))) PPC_WEAK_FUNC(sub_8233A428);
PPC_FUNC_IMPL(__imp__sub_8233A428) {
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
	ctx.lr = 0x8233A430;
	__savegprlr_19(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 332);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// li r21,0
	ctx.r21.s64 = 0;
	// li r20,1
	ctx.r20.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233a498
	if (!cr0.eq) goto loc_8233A498;
	// lwz r10,252(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r10,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8233a46c
	if (cr0.gt) goto loc_8233A46C;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x8233a474
	goto loc_8233A474;
loc_8233A46C:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_8233A474:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233a498
	if (!cr0.eq) goto loc_8233A498;
	// lbz r11,335(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 335);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233a498
	if (!cr0.eq) goto loc_8233A498;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x8233a498
	if (!cr6.gt) goto loc_8233A498;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// stb r20,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r20.u8);
loc_8233A498:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8233a4bc
	if (!cr0.gt) goto loc_8233A4BC;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r24,0(r10)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8233a4c0
	goto loc_8233A4C0;
loc_8233A4BC:
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_8233A4C0:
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
	// ble cr6,0x8233a4e4
	if (!cr6.gt) goto loc_8233A4E4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r23,4(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8233a4e8
	goto loc_8233A4E8;
loc_8233A4E4:
	// mr r23,r21
	ctx.r23.u64 = ctx.r21.u64;
loc_8233A4E8:
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// lbz r9,250(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 250);
	// mulli r29,r10,244
	ctx.r29.s64 = ctx.r10.s64 * 244;
	// add r26,r29,r31
	ctx.r26.u64 = ctx.r29.u64 + ctx.r31.u64;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lbz r22,476(r26)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r26.u32 + 476);
	// beq 0x8233a6fc
	if (cr0.eq) goto loc_8233A6FC;
	// stb r21,250(r11)
	PPC_STORE_U8(ctx.r11.u32 + 250, ctx.r21.u8);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lbz r10,249(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8233a564
	if (!cr0.eq) goto loc_8233A564;
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// addi r5,r31,5268
	ctx.r5.s64 = ctx.r31.s64 + 5268;
	// ori r4,r4,82
	ctx.r4.u64 = ctx.r4.u64 | 82;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,5268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5268, ctx.r10.u8);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mulli r11,r11,244
	ctx.r11.s64 = ctx.r11.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,475(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 475);
	// stb r11,5269(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5269, ctx.r11.u8);
	// stb r21,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r21.u8);
	// bl 0x82416ac0
	ctx.lr = 0x8233A550;
	sub_82416AC0(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mulli r29,r11,244
	ctx.r29.s64 = ctx.r11.s64 * 244;
	// add r26,r29,r31
	ctx.r26.u64 = ctx.r29.u64 + ctx.r31.u64;
	// lbz r22,476(r26)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r26.u32 + 476);
loc_8233A564:
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// lis r25,-31886
	ctx.r25.s64 = -2089680896;
loc_8233A570:
	// lwz r10,452(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// extsh r11,r27
	ctx.r11.s64 = ctx.r27.s16;
	// lwz r9,456(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8233a594
	if (cr6.gt) goto loc_8233A594;
loc_8233A58C:
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
	// b 0x8233a5a4
	goto loc_8233A5A4;
loc_8233A594:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8233a58c
	if (cr6.lt) goto loc_8233A58C;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8233A5A4:
	// cmplw cr6,r27,r22
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r22.u32, xer);
	// bge cr6,0x8233a6e0
	if (!cr6.lt) goto loc_8233A6E0;
	// add r11,r26,r27
	ctx.r11.u64 = ctx.r26.u64 + ctx.r27.u64;
	// lbz r11,620(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 620);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// beq 0x8233a5c8
	if (cr0.eq) goto loc_8233A5C8;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// b 0x8233a5cc
	goto loc_8233A5CC;
loc_8233A5C8:
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_8233A5CC:
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x8233A5E0;
	sub_821BABE8(ctx, base);
	// add r11,r26,r27
	ctx.r11.u64 = ctx.r26.u64 + ctx.r27.u64;
	// lbz r11,625(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 625);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233a638
	if (cr0.eq) goto loc_8233A638;
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// lwz r3,30720(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 30720);
	// ori r4,r4,68
	ctx.r4.u64 = ctx.r4.u64 | 68;
	// bl 0x8245cb38
	ctx.lr = 0x8233A600;
	sub_8245CB38(ctx, base);
	// add r11,r29,r28
	ctx.r11.u64 = ctx.r29.u64 + ctx.r28.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,480
	ctx.r4.s64 = ctx.r11.s64 + 480;
	// bl 0x8233af10
	ctx.lr = 0x8233A618;
	sub_8233AF10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff4e8
	ctx.lr = 0x8233A624;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x8233A634;
	sub_821BABE8(ctx, base);
	// b 0x8233a654
	goto loc_8233A654;
loc_8233A638:
	// add r11,r29,r28
	ctx.r11.u64 = ctx.r29.u64 + ctx.r28.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,480
	ctx.r4.s64 = ctx.r11.s64 + 480;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb0d8
	ctx.lr = 0x8233A654;
	sub_821BB0D8(ctx, base);
loc_8233A654:
	// lwz r10,320(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8233a684
	goto loc_8233A684;
loc_8233A664:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8233a680
	if (!cr6.eq) goto loc_8233A680;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8233a6d8
	if (cr6.eq) goto loc_8233A6D8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8233A680:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8233A684:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8233a664
	if (!cr6.eq) goto loc_8233A664;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8233A690:
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x8233a6a8
	if (!cr6.lt) goto loc_8233A6A8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_8233A6A8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A6B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x8233A6D4;
	sub_821BABE8(ctx, base);
	// b 0x8233a6ec
	goto loc_8233A6EC;
loc_8233A6D8:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8233a690
	goto loc_8233A690;
loc_8233A6E0:
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
loc_8233A6EC:
	// addi r28,r28,28
	ctx.r28.s64 = ctx.r28.s64 + 28;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r28,140
	cr6.compare<uint32_t>(ctx.r28.u32, 140, xer);
	// blt cr6,0x8233a570
	if (cr6.lt) goto loc_8233A570;
loc_8233A6FC:
	// lbz r11,334(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 334);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// beq 0x8233a76c
	if (cr0.eq) goto loc_8233A76C;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r11,249(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233A730;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 92);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233a74c
	if (cr0.eq) goto loc_8233A74C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82451498
	ctx.lr = 0x8233A748;
	sub_82451498(ctx, base);
	// b 0x8233a750
	goto loc_8233A750;
loc_8233A74C:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_8233A750:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233ad48
	if (!cr0.eq) goto loc_8233AD48;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r10,251
	ctx.r10.s64 = 251;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x8233ad4c
	goto loc_8233AD4C;
loc_8233A76C:
	// lbz r10,249(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8233a7d0
	if (cr0.eq) goto loc_8233A7D0;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8233a7d0
	if (cr6.eq) goto loc_8233A7D0;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// bl 0x82444b88
	ctx.lr = 0x8233A790;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233a7d0
	if (!cr0.eq) goto loc_8233A7D0;
	// lbz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 332);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233a7c0
	if (!cr0.eq) goto loc_8233A7C0;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8233a7c0
	if (!cr0.gt) goto loc_8233A7C0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r20,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r20.u8);
loc_8233A7C0:
	// stb r21,335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 335, ctx.r21.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8241ca98
	ctx.lr = 0x8233A7D0;
	sub_8241CA98(ctx, base);
loc_8233A7D0:
	// lbz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 340);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8233a808
	if (!cr6.eq) goto loc_8233A808;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lbz r11,249(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233a82c
	if (!cr0.eq) goto loc_8233A82C;
	// cmpwi cr6,r19,252
	cr6.compare<int32_t>(ctx.r19.s32, 252, xer);
	// bne cr6,0x8233a800
	if (!cr6.eq) goto loc_8233A800;
	// lbz r11,333(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233a82c
	if (!cr0.eq) goto loc_8233A82C;
loc_8233A800:
	// li r19,251
	ctx.r19.s64 = 251;
	// b 0x8233a82c
	goto loc_8233A82C;
loc_8233A808:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8233a82c
	if (!cr6.eq) goto loc_8233A82C;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lbz r11,249(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233a82c
	if (cr0.eq) goto loc_8233A82C;
	// cmpwi cr6,r19,251
	cr6.compare<int32_t>(ctx.r19.s32, 251, xer);
	// beq cr6,0x8233a82c
	if (cr6.eq) goto loc_8233A82C;
	// li r19,252
	ctx.r19.s64 = 252;
loc_8233A82C:
	// stb r21,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r21.u8);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lbz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 248);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233a8b4
	if (cr0.eq) goto loc_8233A8B4;
	// bl 0x82330c78
	ctx.lr = 0x8233A844;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8233A854;
	sub_82441700(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// stb r21,248(r11)
	PPC_STORE_U8(ctx.r11.u32 + 248, ctx.r21.u8);
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 240);
	// lwz r10,244(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8233a888
	if (!cr6.lt) goto loc_8233A888;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8233a8a0
	if (!cr6.eq) goto loc_8233A8A0;
	// lbz r9,339(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8233a8a0
	if (!cr6.eq) goto loc_8233A8A0;
loc_8233A888:
	// lbz r9,339(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 339);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x8233a8ac
	if (!cr6.eq) goto loc_8233A8AC;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8233a8ac
	if (!cr6.eq) goto loc_8233A8AC;
loc_8233A8A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82339658
	ctx.lr = 0x8233A8A8;
	sub_82339658(ctx, base);
	// b 0x8233a8b4
	goto loc_8233A8B4;
loc_8233A8AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82339788
	ctx.lr = 0x8233A8B4;
	sub_82339788(ctx, base);
loc_8233A8B4:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8233a8d0
	if (cr6.eq) goto loc_8233A8D0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8233a8d4
	if (cr6.eq) goto loc_8233A8D4;
	// b 0x8233a99c
	goto loc_8233A99C;
loc_8233A8D0:
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
loc_8233A8D4:
	// lwz r10,364(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,440(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 440);
	// lwz r8,436(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 436);
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8233a8f8
	if (!cr0.gt) goto loc_8233A8F8;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8233a8fc
	goto loc_8233A8FC;
loc_8233A8F8:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8233A8FC:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq 0x8233a938
	if (cr0.eq) goto loc_8233A938;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233a924
	if (cr0.eq) goto loc_8233A924;
	// li r4,12
	ctx.r4.s64 = 12;
	// bl 0x82451498
	ctx.lr = 0x8233A920;
	sub_82451498(ctx, base);
	// b 0x8233a928
	goto loc_8233A928;
loc_8233A924:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_8233A928:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233a98c
	if (cr0.eq) goto loc_8233A98C;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// b 0x8233a990
	goto loc_8233A990;
loc_8233A938:
	// lwz r11,440(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 440);
	// lwz r9,436(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 436);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8233a958
	if (!cr0.gt) goto loc_8233A958;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8233a95c
	goto loc_8233A95C;
loc_8233A958:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8233A95C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233a97c
	if (cr0.eq) goto loc_8233A97C;
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82451498
	ctx.lr = 0x8233A978;
	sub_82451498(ctx, base);
	// b 0x8233a980
	goto loc_8233A980;
loc_8233A97C:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_8233A980:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// bne 0x8233a990
	if (!cr0.eq) goto loc_8233A990;
loc_8233A98C:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8233A990:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233a99c
	if (!cr0.eq) goto loc_8233A99C;
	// stw r21,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r21.u32);
loc_8233A99C:
	// li r30,250
	ctx.r30.s64 = 250;
	// cmpwi cr6,r19,251
	cr6.compare<int32_t>(ctx.r19.s32, 251, xer);
	// bne cr6,0x8233aadc
	if (!cr6.eq) goto loc_8233AADC;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mulli r10,r10,244
	ctx.r10.s64 = ctx.r10.s64 * 244;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,472(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 472);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8233a9e8
	if (!cr0.eq) goto loc_8233A9E8;
	// bl 0x82330c78
	ctx.lr = 0x8233A9C8;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8233A9D8;
	sub_82441700(ctx, base);
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r11,250
	ctx.r11.s64 = 250;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// b 0x8233abd0
	goto loc_8233ABD0;
loc_8233A9E8:
	// lbz r11,249(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233aa14
	if (!cr0.eq) goto loc_8233AA14;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x8233aa14
	if (cr6.eq) goto loc_8233AA14;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823388a0
	ctx.lr = 0x8233AA08;
	sub_823388A0(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x8233AA0C;
	sub_82330C78(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x8233abc4
	goto loc_8233ABC4;
loc_8233AA14:
	// bl 0x82330c78
	ctx.lr = 0x8233AA18;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8233AA28;
	sub_82441700(ctx, base);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// bne cr6,0x8233aa68
	if (!cr6.eq) goto loc_8233AA68;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// addi r5,r31,5268
	ctx.r5.s64 = ctx.r31.s64 + 5268;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,83
	ctx.r4.u64 = ctx.r4.u64 | 83;
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// stb r10,5268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5268, ctx.r10.u8);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mulli r11,r11,244
	ctx.r11.s64 = ctx.r11.s64 * 244;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,475(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 475);
	// stb r20,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r20.u8);
	// stb r11,5269(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5269, ctx.r11.u8);
	// bl 0x82416ac0
	ctx.lr = 0x8233AA68;
	sub_82416AC0(ctx, base);
loc_8233AA68:
	// lbz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 328);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233aa7c
	if (cr0.eq) goto loc_8233AA7C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8233ad4c
	goto loc_8233AD4C;
loc_8233AA7C:
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r5,r31,5268
	ctx.r5.s64 = ctx.r31.s64 + 5268;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r30.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// stb r11,5268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5268, ctx.r11.u8);
	// lha r10,440(r23)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r23.u32 + 440));
	// lha r9,438(r23)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r23.u32 + 438));
	// lha r11,442(r23)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r23.u32 + 442));
	// stb r20,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r20.u8);
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r11,5269(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5269, ctx.r11.u8);
	// bl 0x82416ac0
	ctx.lr = 0x8233AABC;
	sub_82416AC0(ctx, base);
	// lbz r11,329(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 329);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233abd0
	if (cr0.eq) goto loc_8233ABD0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233AADC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233AADC:
	// cmpwi cr6,r19,252
	cr6.compare<int32_t>(ctx.r19.s32, 252, xer);
	// bne cr6,0x8233ab8c
	if (!cr6.eq) goto loc_8233AB8C;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lbz r10,249(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 249);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8233ab00
	if (cr0.eq) goto loc_8233AB00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82338d10
	ctx.lr = 0x8233AAFC;
	sub_82338D10(ctx, base);
	// b 0x8233abd0
	goto loc_8233ABD0;
loc_8233AB00:
	// lbz r10,333(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8233ab1c
	if (!cr0.eq) goto loc_8233AB1C;
	// stw r30,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r30.u32);
	// bl 0x82330c78
	ctx.lr = 0x8233AB14;
	sub_82330C78(ctx, base);
	// li r4,53
	ctx.r4.s64 = 53;
	// b 0x8233abc4
	goto loc_8233ABC4;
loc_8233AB1C:
	// lbz r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 328);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8233ab30
	if (cr0.eq) goto loc_8233AB30;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8233ad4c
	goto loc_8233AD4C;
loc_8233AB30:
	// stw r30,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r30.u32);
	// addi r5,r31,5268
	ctx.r5.s64 = ctx.r31.s64 + 5268;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// stb r11,5268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5268, ctx.r11.u8);
	// lha r10,440(r23)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r23.u32 + 440));
	// lha r8,438(r23)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r23.u32 + 438));
	// lha r9,442(r23)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r23.u32 + 442));
	// stb r21,5271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5271, ctx.r21.u8);
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stb r11,5269(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5269, ctx.r11.u8);
	// bl 0x82416ac0
	ctx.lr = 0x8233AB6C;
	sub_82416AC0(ctx, base);
	// lbz r11,329(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 329);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233abd0
	if (cr0.eq) goto loc_8233ABD0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233AB8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233AB8C:
	// cmpwi cr6,r19,253
	cr6.compare<int32_t>(ctx.r19.s32, 253, xer);
	// bne cr6,0x8233abd0
	if (!cr6.eq) goto loc_8233ABD0;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// stw r30,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r30.u32);
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x82422348
	ctx.lr = 0x8233ABB0;
	sub_82422348(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416790
	ctx.lr = 0x8233ABBC;
	sub_82416790(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x8233ABC0;
	sub_82330C78(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
loc_8233ABC4:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8233ABD0;
	sub_82441700(ctx, base);
loc_8233ABD0:
	// bl 0x822dca78
	ctx.lr = 0x8233ABD4;
	sub_822DCA78(ctx, base);
	// lbz r11,337(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 337);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233ad48
	if (cr0.eq) goto loc_8233AD48;
	// lwz r9,368(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8233ad48
	if (cr6.eq) goto loc_8233AD48;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8233ad48
	if (cr6.eq) goto loc_8233AD48;
	// lwz r10,348(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// cmplwi cr6,r10,1200
	cr6.compare<uint32_t>(ctx.r10.u32, 1200, xer);
	// ble cr6,0x8233ad48
	if (!cr6.gt) goto loc_8233AD48;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lfs f13,32(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,32460(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32460);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// cmplwi cr6,r8,19
	cr6.compare<uint32_t>(ctx.r8.u32, 19, xer);
	// lfs f0,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// bne cr6,0x8233ac30
	if (!cr6.eq) goto loc_8233AC30;
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x8233ac34
	goto loc_8233AC34;
loc_8233AC30:
	// fsubs f0,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
loc_8233AC34:
	// lwz r9,344(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x8233ac90
	if (cr6.eq) goto loc_8233AC90;
	// cmplwi cr6,r8,19
	cr6.compare<uint32_t>(ctx.r8.u32, 19, xer);
	// bne cr6,0x8233ac64
	if (!cr6.eq) goto loc_8233AC64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lfs f13,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8233acdc
	if (!cr6.gt) goto loc_8233ACDC;
	// b 0x8233ac74
	goto loc_8233AC74;
loc_8233AC64:
	// lfs f13,356(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	ctx.f13.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x8233acdc
	if (!cr6.lt) goto loc_8233ACDC;
loc_8233AC74:
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// b 0x8233acdc
	goto loc_8233ACDC;
loc_8233AC90:
	// lfs f13,352(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r8,19
	cr6.compare<uint32_t>(ctx.r8.u32, 19, xer);
	// bne cr6,0x8233acbc
	if (!cr6.eq) goto loc_8233ACBC;
	// lfs f12,356(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f12,700(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 700);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x8233acdc
	if (!cr6.gt) goto loc_8233ACDC;
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// b 0x8233accc
	goto loc_8233ACCC;
loc_8233ACBC:
	// fneg f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x8233acdc
	if (!cr6.lt) goto loc_8233ACDC;
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
loc_8233ACCC:
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// stw r21,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r21.u32);
loc_8233ACDC:
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// lfs f13,1392(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1392);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x8233ad08
	if (!cr6.gt) goto loc_8233AD08;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f0,32(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_8233AD08:
	// lfs f12,352(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r8,19
	cr6.compare<uint32_t>(ctx.r8.u32, 19, xer);
	// bne cr6,0x8233ad1c
	if (!cr6.eq) goto loc_8233AD1C;
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// b 0x8233ad20
	goto loc_8233AD20;
loc_8233AD1C:
	// fadds f0,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
loc_8233AD20:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lfs f12,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x8233ad48
	if (!cr6.gt) goto loc_8233AD48;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f0,32(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_8233AD48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8233AD4C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233AD54"))) PPC_WEAK_FUNC(sub_8233AD54);
PPC_FUNC_IMPL(__imp__sub_8233AD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233AD58"))) PPC_WEAK_FUNC(sub_8233AD58);
PPC_FUNC_IMPL(__imp__sub_8233AD58) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233AD60"))) PPC_WEAK_FUNC(sub_8233AD60);
PPC_FUNC_IMPL(__imp__sub_8233AD60) {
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
	// lwz r10,376(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r9,334(r3)
	PPC_STORE_U8(ctx.r3.u32 + 334, ctx.r9.u8);
	// addi r5,r3,5268
	ctx.r5.s64 = ctx.r3.s64 + 5268;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,240(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 240);
	// stb r10,5268(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5268, ctx.r10.u8);
	// stb r11,5270(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5270, ctx.r11.u8);
	// stb r11,5271(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5271, ctx.r11.u8);
	// bl 0x82416ac0
	ctx.lr = 0x8233ADA0;
	sub_82416AC0(ctx, base);
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,1373
	ctx.r3.u64 = ctx.r3.u64 | 1373;
	// bl 0x824429c0
	ctx.lr = 0x8233ADAC;
	sub_824429C0(ctx, base);
	// lbz r11,329(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 329);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233adcc
	if (cr0.eq) goto loc_8233ADCC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233ADCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233ADCC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233ADE0"))) PPC_WEAK_FUNC(sub_8233ADE0);
PPC_FUNC_IMPL(__imp__sub_8233ADE0) {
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
	// lwz r10,376(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r11,334(r3)
	PPC_STORE_U8(ctx.r3.u32 + 334, ctx.r11.u8);
	// addi r5,r3,5268
	ctx.r5.s64 = ctx.r3.s64 + 5268;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,240(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 240);
	// stb r10,5268(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5268, ctx.r10.u8);
	// stb r9,5270(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5270, ctx.r9.u8);
	// stb r11,5271(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5271, ctx.r11.u8);
	// bl 0x82416ac0
	ctx.lr = 0x8233AE20;
	sub_82416AC0(ctx, base);
	// lbz r11,329(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 329);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233ae40
	if (cr0.eq) goto loc_8233AE40;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233AE40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233AE40:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233AE54"))) PPC_WEAK_FUNC(sub_8233AE54);
PPC_FUNC_IMPL(__imp__sub_8233AE54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233AE58"))) PPC_WEAK_FUNC(sub_8233AE58);
PPC_FUNC_IMPL(__imp__sub_8233AE58) {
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
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r4.u32);
	// stw r5,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r5.u32);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8233ae98
	if (!cr0.gt) goto loc_8233AE98;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8233ae9c
	goto loc_8233AE9C;
loc_8233AE98:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8233AE9C:
	// bl 0x8244d280
	ctx.lr = 0x8233AEA0;
	sub_8244D280(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,250(r31)
	PPC_STORE_U8(ctx.r31.u32 + 250, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233AEBC"))) PPC_WEAK_FUNC(sub_8233AEBC);
PPC_FUNC_IMPL(__imp__sub_8233AEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233AEC0"))) PPC_WEAK_FUNC(sub_8233AEC0);
PPC_FUNC_IMPL(__imp__sub_8233AEC0) {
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
	// lbz r11,249(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 249);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233aefc
	if (!cr0.eq) goto loc_8233AEFC;
	// lwz r11,80(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// stw r11,244(r7)
	PPC_STORE_U32(ctx.r7.u32 + 244, ctx.r11.u32);
	// bl 0x82449c50
	ctx.lr = 0x8233AEEC;
	sub_82449C50(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,240(r7)
	PPC_STORE_U32(ctx.r7.u32 + 240, ctx.r3.u32);
	// stb r11,248(r7)
	PPC_STORE_U8(ctx.r7.u32 + 248, ctx.r11.u8);
	// stb r11,250(r7)
	PPC_STORE_U8(ctx.r7.u32 + 250, ctx.r11.u8);
loc_8233AEFC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233AF0C"))) PPC_WEAK_FUNC(sub_8233AF0C);
PPC_FUNC_IMPL(__imp__sub_8233AF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233AF10"))) PPC_WEAK_FUNC(sub_8233AF10);
PPC_FUNC_IMPL(__imp__sub_8233AF10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8233AF18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821babe8
	ctx.lr = 0x8233AF34;
	sub_821BABE8(ctx, base);
	// lwz r10,16(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8233AF3C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8233af3c
	if (!cr6.eq) goto loc_8233AF3C;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8233afb0
	ctx.lr = 0x8233AF64;
	sub_8233AFB0(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d1300
	ctx.lr = 0x8233AF78;
	sub_821D1300(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8233AF7C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8233af7c
	if (!cr6.eq) goto loc_8233AF7C;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x8233AFA4;
	sub_821D1210(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233AFB0"))) PPC_WEAK_FUNC(sub_8233AFB0);
PPC_FUNC_IMPL(__imp__sub_8233AFB0) {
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
	// lwz r30,16(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// bgt cr6,0x8233b00c
	if (cr6.gt) goto loc_8233B00C;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x8233b00c
	if (cr6.eq) goto loc_8233B00C;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x821bb1c0
	ctx.lr = 0x8233AFE8;
	sub_821BB1C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233b00c
	if (cr0.eq) goto loc_8233B00C;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x8233b004
	if (cr6.lt) goto loc_8233B004;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_8233B004:
	// li r11,0
	ctx.r11.s64 = 0;
	// stbx r11,r31,r30
	PPC_STORE_U8(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u8);
loc_8233B00C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233B024"))) PPC_WEAK_FUNC(sub_8233B024);
PPC_FUNC_IMPL(__imp__sub_8233B024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233B028"))) PPC_WEAK_FUNC(sub_8233B028);
PPC_FUNC_IMPL(__imp__sub_8233B028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233B030;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,116
	ctx.r3.s64 = 116;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x8233B048;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8233b098
	if (cr0.eq) goto loc_8233B098;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8236dbc0
	ctx.lr = 0x8233B060;
	sub_8236DBC0(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r28.u32);
	// addi r10,r10,15600
	ctx.r10.s64 = ctx.r10.s64 + 15600;
	// stb r30,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r30.u8);
	// li r8,16
	ctx.r8.s64 = 16;
	// stb r11,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r11.u8);
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r8,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,109(r31)
	PPC_STORE_U8(ctx.r31.u32 + 109, ctx.r11.u8);
	// stb r9,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r9.u8);
	// b 0x8233b09c
	goto loc_8233B09C;
loc_8233B098:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8233B09C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233B0A4"))) PPC_WEAK_FUNC(sub_8233B0A4);
PPC_FUNC_IMPL(__imp__sub_8233B0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233B0A8"))) PPC_WEAK_FUNC(sub_8233B0A8);
PPC_FUNC_IMPL(__imp__sub_8233B0A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233B0B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82342e60
	ctx.lr = 0x8233B0C0;
	sub_82342E60(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stb r29,321(r31)
	PPC_STORE_U8(ctx.r31.u32 + 321, ctx.r29.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,7096
	ctx.r11.s64 = ctx.r11.s64 + 7096;
	// stw r30,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r30.u32);
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r11,6
	ctx.r11.s64 = 393216;
	// stw r30,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r30,322(r31)
	PPC_STORE_U8(ctx.r31.u32 + 322, ctx.r30.u8);
	// ori r29,r11,7992
	ctx.r29.u64 = ctx.r11.u64 | 7992;
	// stb r30,323(r31)
	PPC_STORE_U8(ctx.r31.u32 + 323, ctx.r30.u8);
	// li r5,1508
	ctx.r5.s64 = 1508;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// lwz r11,32468(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8233B108;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227db50
	ctx.lr = 0x8233B110;
	sub_8227DB50(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82297598
	ctx.lr = 0x8233B118;
	sub_82297598(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82297640
	ctx.lr = 0x8233B120;
	sub_82297640(ctx, base);
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x8233B130;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// addi r9,r1,114
	ctx.r9.s64 = ctx.r1.s64 + 114;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8233B140:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8233b140
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8233B140;
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// stb r30,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r30.u8);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// stb r30,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r30.u8);
	// blt cr6,0x8233b170
	if (cr6.lt) goto loc_8233B170;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8233B170:
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r30,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r30.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r30,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r30.u8);
	// bl 0x8227de60
	ctx.lr = 0x8233B188;
	sub_8227DE60(ctx, base);
	// lwz r11,32468(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x822741a0
	ctx.lr = 0x8233B198;
	sub_822741A0(ctx, base);
	// stb r30,305(r31)
	PPC_STORE_U8(ctx.r31.u32 + 305, ctx.r30.u8);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// bl 0x82416b58
	ctx.lr = 0x8233B1AC;
	sub_82416B58(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// stb r29,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r29.u8);
	// bl 0x82415548
	ctx.lr = 0x8233B1CC;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x8233B1D0;
	sub_824155E0(ctx, base);
	// lbz r11,321(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 321);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x8233b21c
	if (cr6.lt) goto loc_8233B21C;
	// stb r29,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r29.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x8233B1EC;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233b214
	if (cr0.eq) goto loc_8233B214;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bge cr6,0x8233b214
	if (!cr6.lt) goto loc_8233B214;
	// lwz r11,32468(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// lis r9,6
	ctx.r9.s64 = 393216;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
loc_8233B214:
	// stb r30,321(r31)
	PPC_STORE_U8(ctx.r31.u32 + 321, ctx.r30.u8);
	// b 0x8233b220
	goto loc_8233B220;
loc_8233B21C:
	// stb r30,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r30.u8);
loc_8233B220:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233B22C"))) PPC_WEAK_FUNC(sub_8233B22C);
PPC_FUNC_IMPL(__imp__sub_8233B22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233B230"))) PPC_WEAK_FUNC(sub_8233B230);
PPC_FUNC_IMPL(__imp__sub_8233B230) {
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
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8904
	ctx.r10.s64 = ctx.r10.s64 + 8904;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,-32016(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32016, ctx.r11.u32);
	// bl 0x82330d28
	ctx.lr = 0x8233B268;
	sub_82330D28(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233b278
	if (cr0.eq) goto loc_8233B278;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233B278;
	sub_82A10550(ctx, base);
loc_8233B278:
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

__attribute__((alias("__imp__sub_8233B294"))) PPC_WEAK_FUNC(sub_8233B294);
PPC_FUNC_IMPL(__imp__sub_8233B294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233B298"))) PPC_WEAK_FUNC(sub_8233B298);
PPC_FUNC_IMPL(__imp__sub_8233B298) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233B2A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x821b7a98
	ctx.lr = 0x8233B2AC;
	sub_821B7A98(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82416400
	ctx.lr = 0x8233B2C0;
	sub_82416400(ctx, base);
	// lbz r11,320(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 320);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8233b2ec
	if (!cr6.eq) goto loc_8233B2EC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x8233b028
	ctx.lr = 0x8233B2DC;
	sub_8233B028(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8233b2ec
	if (cr0.eq) goto loc_8233B2EC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8233B2EC;
	sub_821B1B88(ctx, base);
loc_8233B2EC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r28,309(r29)
	PPC_STORE_U8(ctx.r29.u32 + 309, ctx.r28.u8);
	// lwz r30,32464(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// stw r10,6576(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6576, ctx.r10.u32);
	// bl 0x821b6c10
	ctx.lr = 0x8233B308;
	sub_821B6C10(ctx, base);
	// lbz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233b37c
	if (!cr0.eq) goto loc_8233B37C;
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
loc_8233B334:
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x8233b334
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8233B334;
	// bl 0x821b6c10
	ctx.lr = 0x8233B344;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b6ee0
	ctx.lr = 0x8233B34C;
	sub_821B6EE0(ctx, base);
	// bl 0x821b6c10
	ctx.lr = 0x8233B350;
	sub_821B6C10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b6c88
	ctx.lr = 0x8233B358;
	sub_821B6C88(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r31,140
	ctx.r31.s64 = 140;
	// li r4,140
	ctx.r4.s64 = 140;
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// bl 0x82274378
	ctx.lr = 0x8233B36C;
	sub_82274378(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r4,140
	ctx.r4.s64 = 140;
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// bl 0x82274378
	ctx.lr = 0x8233B37C;
	sub_82274378(ctx, base);
loc_8233B37C:
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r28,312(r29)
	PPC_STORE_U32(ctx.r29.u32 + 312, ctx.r28.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233B38C"))) PPC_WEAK_FUNC(sub_8233B38C);
PPC_FUNC_IMPL(__imp__sub_8233B38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233B390"))) PPC_WEAK_FUNC(sub_8233B390);
PPC_FUNC_IMPL(__imp__sub_8233B390) {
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
	// bl 0x821b6c10
	ctx.lr = 0x8233B3A8;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x8233B3B0;
	sub_821B7198(ctx, base);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8233b3d4
	if (cr6.eq) goto loc_8233B3D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233B3CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
loc_8233B3D4:
	// lbz r11,322(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 322);
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r10,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233b404
	if (!cr0.eq) goto loc_8233B404;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416400
	ctx.lr = 0x8233B3FC;
	sub_82416400(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x8233B400;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8233B404;
	sub_82418A00(ctx, base);
loc_8233B404:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233B418"))) PPC_WEAK_FUNC(sub_8233B418);
PPC_FUNC_IMPL(__imp__sub_8233B418) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233B420;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,312(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 312);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8233b67c
	if (cr6.eq) goto loc_8233B67C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8233b5ec
	if (cr6.eq) goto loc_8233B5EC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8233b558
	if (cr6.eq) goto loc_8233B558;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x8233b4b4
	if (cr6.eq) goto loc_8233B4B4;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x8233b6cc
	if (!cr6.eq) goto loc_8233B6CC;
	// bl 0x821b6c10
	ctx.lr = 0x8233B458;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x8233B460;
	sub_821B7198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233b6cc
	if (cr0.eq) goto loc_8233B6CC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82415aa8
	ctx.lr = 0x8233B470;
	sub_82415AA8(ctx, base);
	// lbz r11,322(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 322);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233b49c
	if (!cr0.eq) goto loc_8233B49C;
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,312(r30)
	PPC_STORE_U32(ctx.r30.u32 + 312, ctx.r11.u32);
	// bl 0x82367cd8
	ctx.lr = 0x8233B488;
	sub_82367CD8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8233b6cc
	if (cr0.eq) goto loc_8233B6CC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8233B498;
	sub_821B1B88(ctx, base);
	// b 0x8233b6cc
	goto loc_8233B6CC;
loc_8233B49C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233B4B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8233b6cc
	goto loc_8233B6CC;
loc_8233B4B4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31285(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31285);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8233b6cc
	if (cr6.eq) goto loc_8233B6CC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82419d98
	ctx.lr = 0x8233B4CC;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233b6cc
	if (!cr0.eq) goto loc_8233B6CC;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x821b0158
	ctx.lr = 0x8233B4DC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233b4f0
	if (cr0.eq) goto loc_8233B4F0;
	// bl 0x82474668
	ctx.lr = 0x8233B4E8;
	sub_82474668(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8233b4f4
	goto loc_8233B4F4;
loc_8233B4F0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8233B4F4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8233b508
	if (cr6.eq) goto loc_8233B508;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8233B508;
	sub_821B1B88(ctx, base);
loc_8233B508:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r31,316(r30)
	PPC_STORE_U32(ctx.r30.u32 + 316, ctx.r31.u32);
	// stw r11,312(r30)
	PPC_STORE_U32(ctx.r30.u32 + 312, ctx.r11.u32);
	// bl 0x82330c78
	ctx.lr = 0x8233B518;
	sub_82330C78(ctx, base);
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r11,40236
	ctx.r10.u64 = ctx.r11.u64 | 40236;
	// lwz r11,344(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// stb r9,356(r3)
	PPC_STORE_U8(ctx.r3.u32 + 356, ctx.r9.u8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8233b538
	if (cr6.eq) goto loc_8233B538;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
loc_8233B538:
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8233b548
	if (cr6.eq) goto loc_8233B548;
	// stw r11,364(r3)
	PPC_STORE_U32(ctx.r3.u32 + 364, ctx.r11.u32);
loc_8233B548:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r10,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r10.u32);
	// stw r11,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r11.u32);
	// b 0x8233b6cc
	goto loc_8233B6CC;
loc_8233B558:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r11,32464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32464);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r29,0(r10)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x821b6c10
	ctx.lr = 0x8233B574;
	sub_821B6C10(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x821b6f30
	ctx.lr = 0x8233B580;
	sub_821B6F30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233b6cc
	if (cr0.eq) goto loc_8233B6CC;
	// lbz r11,323(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 323);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233b6cc
	if (cr0.eq) goto loc_8233B6CC;
	// lwz r31,32464(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32464);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8233b5e4
	if (cr0.eq) goto loc_8233B5E4;
	// bl 0x8227a2d0
	ctx.lr = 0x8233B5A4;
	sub_8227A2D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,852(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 852);
	// bl 0x82275860
	ctx.lr = 0x8233B5BC;
	sub_82275860(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,15006(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15006, ctx.r11.u8);
	// stb r11,15158(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15158, ctx.r11.u8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,15006(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15006, ctx.r11.u8);
	// stb r11,15158(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15158, ctx.r11.u8);
	// bl 0x82276290
	ctx.lr = 0x8233B5E4;
	sub_82276290(ctx, base);
loc_8233B5E4:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x8233b674
	goto loc_8233B674;
loc_8233B5EC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x8233b6cc
	if (!cr6.gt) goto loc_8233B6CC;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8233b6cc
	if (!cr6.eq) goto loc_8233B6CC;
	// bl 0x821b3fd0
	ctx.lr = 0x8233B620;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233b650
	if (cr0.eq) goto loc_8233B650;
	// bl 0x821b3fd0
	ctx.lr = 0x8233B62C;
	sub_821B3FD0(ctx, base);
	// lbz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 56);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r10.u8);
	// bne 0x8233b650
	if (!cr0.eq) goto loc_8233B650;
	// stb r10,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r10.u8);
	// stw r10,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
	// stb r11,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r11.u8);
	// stb r11,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r11.u8);
loc_8233B650:
	// bl 0x82415548
	ctx.lr = 0x8233B654;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8233B658;
	sub_824156B0(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-31324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31324);
	// bl 0x82414358
	ctx.lr = 0x8233B668;
	sub_82414358(ctx, base);
	// lwz r3,-31324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31324);
	// bl 0x824145a0
	ctx.lr = 0x8233B670;
	sub_824145A0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_8233B674:
	// stw r11,312(r30)
	PPC_STORE_U32(ctx.r30.u32 + 312, ctx.r11.u32);
	// b 0x8233b6cc
	goto loc_8233B6CC;
loc_8233B67C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r31,0(r10)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x821b6c10
	ctx.lr = 0x8233B698;
	sub_821B6C10(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x821b6f30
	ctx.lr = 0x8233B6A4;
	sub_821B6F30(ctx, base);
	// lbz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233b6cc
	if (!cr0.eq) goto loc_8233B6CC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r30,321
	ctx.r5.s64 = ctx.r30.s64 + 321;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233B6CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233B6CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233B6D8"))) PPC_WEAK_FUNC(sub_8233B6D8);
PPC_FUNC_IMPL(__imp__sub_8233B6D8) {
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
	ctx.lr = 0x8233B6E0;
	__savegprlr_26(ctx, base);
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,312(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 312);
	// li r27,1
	ctx.r27.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bne cr6,0x8233b780
	if (!cr6.eq) goto loc_8233B780;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x8233ba8c
	if (!cr6.eq) goto loc_8233BA8C;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lwz r11,-30972(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30972);
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x8233b734
	if (!cr6.gt) goto loc_8233B734;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8233b764
	if (cr6.eq) goto loc_8233B764;
loc_8233B734:
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,214(r28)
	PPC_STORE_U8(ctx.r28.u32 + 214, ctx.r11.u8);
	// lwz r3,-30972(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30972);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// ble cr6,0x8233b778
	if (!cr6.gt) goto loc_8233B778;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82440b10
	ctx.lr = 0x8233B760;
	sub_82440B10(ctx, base);
	// b 0x8233b778
	goto loc_8233B778;
loc_8233B764:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233B778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233B778:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8233ba90
	goto loc_8233BA90;
loc_8233B780:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x8233b970
	if (!cr6.eq) goto loc_8233B970;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8233b7a4
	if (cr6.eq) goto loc_8233B7A4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8233b838
	if (cr6.eq) goto loc_8233B838;
	// b 0x8233ba88
	goto loc_8233BA88;
loc_8233B7A4:
	// lbz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 320);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8233b7b8
	if (!cr6.eq) goto loc_8233B7B8;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// stb r11,321(r28)
	PPC_STORE_U8(ctx.r28.u32 + 321, ctx.r11.u8);
loc_8233B7B8:
	// lwz r11,32464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32464);
	// li r31,140
	ctx.r31.s64 = 140;
	// li r4,140
	ctx.r4.s64 = 140;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// bl 0x82274378
	ctx.lr = 0x8233B7D0;
	sub_82274378(ctx, base);
	// lwz r11,32464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32464);
	// li r4,140
	ctx.r4.s64 = 140;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// bl 0x82274378
	ctx.lr = 0x8233B7E4;
	sub_82274378(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x8233B7F0;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r9,-1
	ctx.r9.s64 = -1;
	// beq 0x8233b800
	if (cr0.eq) goto loc_8233B800;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_8233B800:
	// lbz r10,321(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 321);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x8233b828
	if (!cr6.lt) goto loc_8233B828;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// bge cr6,0x8233b828
	if (!cr6.lt) goto loc_8233B828;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lis r8,6
	ctx.r8.s64 = 393216;
	// ori r8,r8,15492
	ctx.r8.u64 = ctx.r8.u64 | 15492;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
loc_8233B828:
	// bl 0x82343968
	ctx.lr = 0x8233B82C;
	sub_82343968(ctx, base);
	// lwz r11,312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 312);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,312(r28)
	PPC_STORE_U32(ctx.r28.u32 + 312, ctx.r11.u32);
loc_8233B838:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r27,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r27.u8);
	// bl 0x82332468
	ctx.lr = 0x8233B848;
	sub_82332468(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82415aa8
	ctx.lr = 0x8233B850;
	sub_82415AA8(ctx, base);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r31,r10,7992
	ctx.r31.u64 = ctx.r10.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8233B86C;
	sub_82A12C20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227e100
	ctx.lr = 0x8233B878;
	sub_8227E100(ctx, base);
	// lwz r10,32468(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lwz r11,32464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32464);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r26,43(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 43);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822755e0
	ctx.lr = 0x8233B890;
	sub_822755E0(ctx, base);
	// lwz r10,32468(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lwz r11,32464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32464);
	// stb r26,1585(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1585, ctx.r26.u8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r29,43(r10)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + 43);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822755e0
	ctx.lr = 0x8233B8AC;
	sub_822755E0(ctx, base);
	// stb r29,1586(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1586, ctx.r29.u8);
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x8233B8C0;
	sub_822741A0(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x8233B8C4;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8233B8C8;
	sub_824156B0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824163b8
	ctx.lr = 0x8233B8D0;
	sub_824163B8(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x8233B8D4;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8233B8D8;
	sub_82418B58(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,312(r28)
	PPC_STORE_U32(ctx.r28.u32 + 312, ctx.r11.u32);
	// lbz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233ba88
	if (!cr0.eq) goto loc_8233BA88;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8233b968
	if (!cr6.gt) goto loc_8233B968;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8233b93c
	if (cr6.eq) goto loc_8233B93C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8233b938
	if (!cr6.eq) goto loc_8233B938;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8233b968
	if (cr6.eq) goto loc_8233B968;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8233b968
	if (cr6.eq) goto loc_8233B968;
loc_8233B938:
	// bl 0x8245fea0
	ctx.lr = 0x8233B93C;
	sub_8245FEA0(ctx, base);
loc_8233B93C:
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
	// lfs f1,28416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x8233B95C;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233b968
	if (cr0.eq) goto loc_8233B968;
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
loc_8233B968:
	// stb r27,323(r28)
	PPC_STORE_U8(ctx.r28.u32 + 323, ctx.r27.u8);
	// b 0x8233ba88
	goto loc_8233BA88;
loc_8233B970:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8233b9dc
	if (!cr6.eq) goto loc_8233B9DC;
	// bl 0x82330c78
	ctx.lr = 0x8233B97C;
	sub_82330C78(ctx, base);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8233b9a0
	if (cr6.eq) goto loc_8233B9A0;
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// stw r29,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r29.u32);
	// stb r27,356(r3)
	PPC_STORE_U8(ctx.r3.u32 + 356, ctx.r27.u8);
	// ori r11,r11,40236
	ctx.r11.u64 = ctx.r11.u64 | 40236;
	// stw r11,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r11.u32);
loc_8233B9A0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824159c0
	ctx.lr = 0x8233B9A8;
	sub_824159C0(ctx, base);
	// lwz r11,312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 312);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8233b9c4
	if (cr6.eq) goto loc_8233B9C4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8233b9d0
	if (cr6.eq) goto loc_8233B9D0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x8233ba8c
	if (!cr6.eq) goto loc_8233BA8C;
loc_8233B9C4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8233b390
	ctx.lr = 0x8233B9CC;
	sub_8233B390(ctx, base);
	// b 0x8233ba8c
	goto loc_8233BA8C;
loc_8233B9D0:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,312(r28)
	PPC_STORE_U32(ctx.r28.u32 + 312, ctx.r11.u32);
	// b 0x8233ba8c
	goto loc_8233BA8C;
loc_8233B9DC:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x8233ba70
	if (!cr6.eq) goto loc_8233BA70;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x8233ba8c
	if (!cr6.eq) goto loc_8233BA8C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8233ba68
	if (!cr6.gt) goto loc_8233BA68;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8233ba3c
	if (cr6.eq) goto loc_8233BA3C;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r11,28
	ctx.r10.s64 = ctx.r11.s64 * 28;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8233ba38
	if (!cr6.eq) goto loc_8233BA38;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8233ba68
	if (cr6.eq) goto loc_8233BA68;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8233ba68
	if (cr6.eq) goto loc_8233BA68;
loc_8233BA38:
	// bl 0x8245fea0
	ctx.lr = 0x8233BA3C;
	sub_8245FEA0(ctx, base);
loc_8233BA3C:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// lfs f1,28416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x8233BA5C;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233ba68
	if (cr0.eq) goto loc_8233BA68;
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
loc_8233BA68:
	// stb r27,323(r28)
	PPC_STORE_U8(ctx.r28.u32 + 323, ctx.r27.u8);
	// b 0x8233ba8c
	goto loc_8233BA8C;
loc_8233BA70:
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,26
	ctx.r11.u64 = ctx.r11.u64 | 26;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x8233ba8c
	if (!cr6.eq) goto loc_8233BA8C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8233b390
	ctx.lr = 0x8233BA88;
	sub_8233B390(ctx, base);
loc_8233BA88:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8233BA8C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8233BA90:
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233BA98"))) PPC_WEAK_FUNC(sub_8233BA98);
PPC_FUNC_IMPL(__imp__sub_8233BA98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233BAA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-1664(r1)
	ea = -1664 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82342e60
	ctx.lr = 0x8233BAB0;
	sub_82342E60(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stb r29,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r29.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,7256
	ctx.r11.s64 = ctx.r11.s64 + 7256;
	// stw r30,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r30.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8233BAD0;
	sub_8227A2D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r30,852(r3)
	PPC_STORE_U32(ctx.r3.u32 + 852, ctx.r30.u32);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// ori r28,r9,7992
	ctx.r28.u64 = ctx.r9.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// stw r10,6576(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6576, ctx.r10.u32);
	// lwz r11,32468(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// add r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8233BB04;
	sub_82A12C20(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8227db50
	ctx.lr = 0x8233BB0C;
	sub_8227DB50(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// addi r9,r1,130
	ctx.r9.s64 = ctx.r1.s64 + 130;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8233BB1C:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8233bb1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8233BB1C;
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r30,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r30.u8);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// stb r30,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r30.u8);
	// bl 0x8227de60
	ctx.lr = 0x8233BB44;
	sub_8227DE60(ctx, base);
	// lwz r11,32468(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bl 0x822741a0
	ctx.lr = 0x8233BB54;
	sub_822741A0(ctx, base);
	// stb r30,305(r31)
	PPC_STORE_U8(ctx.r31.u32 + 305, ctx.r30.u8);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// bl 0x82416b58
	ctx.lr = 0x8233BB68;
	sub_82416B58(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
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
	// bl 0x82415548
	ctx.lr = 0x8233BB88;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x8233BB8C;
	sub_824155E0(ctx, base);
	// lbz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// lwz r5,32468(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x8233bbd0
	if (cr6.lt) goto loc_8233BBD0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x8233BBA8;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233bbcc
	if (cr0.eq) goto loc_8233BBCC;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x8233bbcc
	if (!cr6.lt) goto loc_8233BBCC;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// ori r10,r10,15492
	ctx.r10.u64 = ctx.r10.u64 | 15492;
	// lbzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
loc_8233BBCC:
	// stb r30,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r30.u8);
loc_8233BBD0:
	// li r11,5
	ctx.r11.s64 = 5;
	// addis r10,r5,6
	ctx.r10.s64 = ctx.r5.s64 + 393216;
	// addi r9,r1,94
	ctx.r9.s64 = ctx.r1.s64 + 94;
	// addi r10,r10,8012
	ctx.r10.s64 = ctx.r10.s64 + 8012;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8233BBE8:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x8233bbe8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8233BBE8;
	// bl 0x821b6c10
	ctx.lr = 0x8233BBF8;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b6ee0
	ctx.lr = 0x8233BC00;
	sub_821B6EE0(ctx, base);
	// bl 0x821b6c10
	ctx.lr = 0x8233BC04;
	sub_821B6C10(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b6c88
	ctx.lr = 0x8233BC0C;
	sub_821B6C88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,1664
	ctx.r1.s64 = ctx.r1.s64 + 1664;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233BC18"))) PPC_WEAK_FUNC(sub_8233BC18);
PPC_FUNC_IMPL(__imp__sub_8233BC18) {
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
	// bl 0x821b7a98
	ctx.lr = 0x8233BC34;
	sub_821B7A98(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416400
	ctx.lr = 0x8233BC48;
	sub_82416400(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,255
	ctx.r8.s64 = 255;
	// stb r9,309(r31)
	PPC_STORE_U8(ctx.r31.u32 + 309, ctx.r9.u8);
	// lwz r30,32464(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// stw r8,6576(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6576, ctx.r8.u32);
	// lhz r11,30(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x8233bcb8
	if (cr6.eq) goto loc_8233BCB8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233BC8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// sth r3,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r3.u16);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82274378
	ctx.lr = 0x8233BCA0;
	sub_82274378(ctx, base);
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0158
	ctx.lr = 0x8233BCA8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233bce0
	if (cr0.eq) goto loc_8233BCE0;
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x8233bccc
	goto loc_8233BCCC;
loc_8233BCB8:
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0158
	ctx.lr = 0x8233BCC0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233bce0
	if (cr0.eq) goto loc_8233BCE0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_8233BCCC:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82343c58
	ctx.lr = 0x8233BCD8;
	sub_82343C58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8233bce4
	goto loc_8233BCE4;
loc_8233BCE0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8233BCE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415960
	ctx.lr = 0x8233BCEC;
	sub_82415960(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233BD10"))) PPC_WEAK_FUNC(sub_8233BD10);
PPC_FUNC_IMPL(__imp__sub_8233BD10) {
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
	// lwz r3,316(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8233bd48
	if (cr6.eq) goto loc_8233BD48;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233BD40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
loc_8233BD48:
	// bl 0x821b6c10
	ctx.lr = 0x8233BD4C;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x8233BD54;
	sub_821B7198(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r10,-10908
	ctx.r4.s64 = ctx.r10.s64 + -10908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416400
	ctx.lr = 0x8233BD70;
	sub_82416400(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x8233BD74;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8233BD78;
	sub_82418A00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233BD8C"))) PPC_WEAK_FUNC(sub_8233BD8C);
PPC_FUNC_IMPL(__imp__sub_8233BD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233BD90"))) PPC_WEAK_FUNC(sub_8233BD90);
PPC_FUNC_IMPL(__imp__sub_8233BD90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233BD98;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,312(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 312);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8233bf98
	if (cr6.eq) goto loc_8233BF98;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x8233bf08
	if (cr6.eq) goto loc_8233BF08;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8233be00
	if (cr6.eq) goto loc_8233BE00;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x8233c040
	if (!cr6.eq) goto loc_8233C040;
	// bl 0x821b6c10
	ctx.lr = 0x8233BDC8;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x8233BDD0;
	sub_821B7198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233c040
	if (cr0.eq) goto loc_8233C040;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82415aa8
	ctx.lr = 0x8233BDE0;
	sub_82415AA8(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,312(r28)
	PPC_STORE_U32(ctx.r28.u32 + 312, ctx.r11.u32);
	// bl 0x82367cd8
	ctx.lr = 0x8233BDEC;
	sub_82367CD8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8233c040
	if (cr0.eq) goto loc_8233C040;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8233BDFC;
	sub_821B1B88(ctx, base);
	// b 0x8233c040
	goto loc_8233C040;
loc_8233BE00:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31285(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31285);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8233c040
	if (cr6.eq) goto loc_8233C040;
	// bl 0x821b3fd0
	ctx.lr = 0x8233BE14;
	sub_821B3FD0(ctx, base);
	// lbz r11,73(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 73);
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233be40
	if (cr0.eq) goto loc_8233BE40;
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,737
	ctx.r3.u64 = ctx.r3.u64 | 737;
	// bl 0x82442ad0
	ctx.lr = 0x8233BE34;
	sub_82442AD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// beq 0x8233be44
	if (cr0.eq) goto loc_8233BE44;
loc_8233BE40:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8233BE44:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233c040
	if (cr0.eq) goto loc_8233C040;
	// li r3,10616
	ctx.r3.s64 = 10616;
	// bl 0x821b0158
	ctx.lr = 0x8233BE54;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233be68
	if (cr0.eq) goto loc_8233BE68;
	// bl 0x82474de0
	ctx.lr = 0x8233BE60;
	sub_82474DE0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8233be6c
	goto loc_8233BE6C;
loc_8233BE68:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8233BE6C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8233bf00
	if (cr6.eq) goto loc_8233BF00;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8233BE80;
	sub_821B1B88(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233BE94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233BE94:
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r31,316(r28)
	PPC_STORE_U32(ctx.r28.u32 + 316, ctx.r31.u32);
	// stw r11,312(r28)
	PPC_STORE_U32(ctx.r28.u32 + 312, ctx.r11.u32);
	// bl 0x82415548
	ctx.lr = 0x8233BEA4;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8233BEA8;
	sub_824156B0(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-31324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31324);
	// bl 0x82414358
	ctx.lr = 0x8233BEB8;
	sub_82414358(ctx, base);
	// lwz r3,-31324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31324);
	// bl 0x824145a0
	ctx.lr = 0x8233BEC0;
	sub_824145A0(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x8233BEC4;
	sub_82330C78(ctx, base);
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// stb r29,356(r3)
	PPC_STORE_U8(ctx.r3.u32 + 356, ctx.r29.u8);
	// ori r10,r11,40236
	ctx.r10.u64 = ctx.r11.u64 | 40236;
	// lwz r11,344(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8233bee0
	if (cr6.eq) goto loc_8233BEE0;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
loc_8233BEE0:
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8233bef0
	if (cr6.eq) goto loc_8233BEF0;
	// stw r11,364(r3)
	PPC_STORE_U32(ctx.r3.u32 + 364, ctx.r11.u32);
loc_8233BEF0:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r10,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r10.u32);
	// stw r11,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r11.u32);
	// b 0x8233c040
	goto loc_8233C040;
loc_8233BF00:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x8233be94
	goto loc_8233BE94;
loc_8233BF08:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x8233c040
	if (!cr6.gt) goto loc_8233C040;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8233c040
	if (!cr6.eq) goto loc_8233C040;
	// bl 0x821b3fd0
	ctx.lr = 0x8233BF3C;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233bf70
	if (cr0.eq) goto loc_8233BF70;
	// bl 0x821b3fd0
	ctx.lr = 0x8233BF48;
	sub_821B3FD0(ctx, base);
	// lbz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 56);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r29,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r29.u8);
	// bne 0x8233bf70
	if (!cr0.eq) goto loc_8233BF70;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r29,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r29.u8);
	// stw r29,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r29.u32);
	// stb r30,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r30.u8);
	// stb r30,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r30.u8);
loc_8233BF70:
	// bl 0x82415548
	ctx.lr = 0x8233BF74;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8233BF78;
	sub_824156B0(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-31324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31324);
	// bl 0x82414358
	ctx.lr = 0x8233BF88;
	sub_82414358(ctx, base);
	// lwz r3,-31324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31324);
	// bl 0x824145a0
	ctx.lr = 0x8233BF90;
	sub_824145A0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8233c03c
	goto loc_8233C03C;
loc_8233BF98:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r11,32464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32464);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x821b6c10
	ctx.lr = 0x8233BFB4;
	sub_821B6C10(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x821b6f30
	ctx.lr = 0x8233BFC0;
	sub_821B6F30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233c040
	if (cr0.eq) goto loc_8233C040;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82419d98
	ctx.lr = 0x8233BFD0;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8233c040
	if (!cr0.eq) goto loc_8233C040;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b8258
	ctx.lr = 0x8233BFE8;
	sub_821B8258(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b8258
	ctx.lr = 0x8233BFF4;
	sub_821B8258(ctx, base);
	// lwz r31,32464(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32464);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8233c038
	if (cr0.eq) goto loc_8233C038;
	// bl 0x8227a2d0
	ctx.lr = 0x8233C004;
	sub_8227A2D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,852(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 852);
	// bl 0x82275860
	ctx.lr = 0x8233C01C;
	sub_82275860(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,15006(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15006, ctx.r30.u8);
	// stb r30,15158(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15158, ctx.r30.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r30,15006(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15006, ctx.r30.u8);
	// stb r30,15158(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15158, ctx.r30.u8);
loc_8233C038:
	// li r11,6
	ctx.r11.s64 = 6;
loc_8233C03C:
	// stw r11,312(r28)
	PPC_STORE_U32(ctx.r28.u32 + 312, ctx.r11.u32);
loc_8233C040:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233C04C"))) PPC_WEAK_FUNC(sub_8233C04C);
PPC_FUNC_IMPL(__imp__sub_8233C04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233C050"))) PPC_WEAK_FUNC(sub_8233C050);
PPC_FUNC_IMPL(__imp__sub_8233C050) {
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
	ctx.lr = 0x8233C058;
	__savegprlr_26(ctx, base);
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,312(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 312);
	// li r27,1
	ctx.r27.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bne cr6,0x8233c0f8
	if (!cr6.eq) goto loc_8233C0F8;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x8233c40c
	if (!cr6.eq) goto loc_8233C40C;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lwz r11,-30972(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30972);
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x8233c0ac
	if (!cr6.gt) goto loc_8233C0AC;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8233c0dc
	if (cr6.eq) goto loc_8233C0DC;
loc_8233C0AC:
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,214(r28)
	PPC_STORE_U8(ctx.r28.u32 + 214, ctx.r11.u8);
	// lwz r3,-30972(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30972);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// ble cr6,0x8233c0f0
	if (!cr6.gt) goto loc_8233C0F0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82440b10
	ctx.lr = 0x8233C0D8;
	sub_82440B10(ctx, base);
	// b 0x8233c0f0
	goto loc_8233C0F0;
loc_8233C0DC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233C0F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233C0F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8233c40c
	goto loc_8233C40C;
loc_8233C0F8:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x8233c388
	if (!cr6.eq) goto loc_8233C388;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8233c2dc
	if (cr6.eq) goto loc_8233C2DC;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8233c124
	if (cr6.eq) goto loc_8233C124;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8233c1b4
	if (cr6.eq) goto loc_8233C1B4;
	// b 0x8233c408
	goto loc_8233C408;
loc_8233C124:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x8233C130;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r9,-1
	ctx.r9.s64 = -1;
	// beq 0x8233c140
	if (cr0.eq) goto loc_8233C140;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_8233C140:
	// lbz r10,320(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 320);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x8233c168
	if (!cr6.lt) goto loc_8233C168;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// bge cr6,0x8233c168
	if (!cr6.lt) goto loc_8233C168;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lis r8,6
	ctx.r8.s64 = 393216;
	// ori r8,r8,15492
	ctx.r8.u64 = ctx.r8.u64 | 15492;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
loc_8233C168:
	// bl 0x82343968
	ctx.lr = 0x8233C16C;
	sub_82343968(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82916dc0
	ctx.lr = 0x8233C180;
	sub_82916DC0(ctx, base);
	// lwz r11,32464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32464);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r10,148(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 148);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bctrl 
	ctx.lr = 0x8233C1A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 312);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,312(r28)
	PPC_STORE_U32(ctx.r28.u32 + 312, ctx.r11.u32);
loc_8233C1B4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r27,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r27.u8);
	// bl 0x82332468
	ctx.lr = 0x8233C1C4;
	sub_82332468(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82415aa8
	ctx.lr = 0x8233C1CC;
	sub_82415AA8(ctx, base);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r31,r10,7992
	ctx.r31.u64 = ctx.r10.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8233C1E8;
	sub_82A12C20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227e100
	ctx.lr = 0x8233C1F4;
	sub_8227E100(ctx, base);
	// lwz r10,32468(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lwz r11,32464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32464);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r26,43(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 43);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822755e0
	ctx.lr = 0x8233C20C;
	sub_822755E0(ctx, base);
	// lwz r10,32468(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lwz r11,32464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32464);
	// stb r26,1585(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1585, ctx.r26.u8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r29,43(r10)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + 43);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822755e0
	ctx.lr = 0x8233C228;
	sub_822755E0(ctx, base);
	// stb r29,1586(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1586, ctx.r29.u8);
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x8233C23C;
	sub_822741A0(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x8233C240;
	sub_821B3FD0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-30972(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8233c2bc
	if (!cr6.gt) goto loc_8233C2BC;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r30,r31,12
	ctx.r30.s64 = ctx.r31.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8233c290
	if (cr6.eq) goto loc_8233C290;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8233c28c
	if (!cr6.eq) goto loc_8233C28C;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8233c2bc
	if (cr6.eq) goto loc_8233C2BC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8233c2bc
	if (cr6.eq) goto loc_8233C2BC;
loc_8233C28C:
	// bl 0x8245fea0
	ctx.lr = 0x8233C290;
	sub_8245FEA0(ctx, base);
loc_8233C290:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,28416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x8233C2B0;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233c2bc
	if (cr0.eq) goto loc_8233C2BC;
	// stw r27,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r27.u32);
loc_8233C2BC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824163b8
	ctx.lr = 0x8233C2C4;
	sub_824163B8(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x8233C2C8;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8233C2CC;
	sub_82418B58(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8233C2D4;
	sub_82C8B240(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x8233c380
	goto loc_8233C380;
loc_8233C2DC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// stb r10,320(r28)
	PPC_STORE_U8(ctx.r28.u32 + 320, ctx.r10.u8);
	// lhz r11,30(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x8233c344
	if (cr6.eq) goto loc_8233C344;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// lwz r31,32464(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233C318;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// sth r3,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r3.u16);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82274378
	ctx.lr = 0x8233C32C;
	sub_82274378(ctx, base);
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0158
	ctx.lr = 0x8233C334;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233c36c
	if (cr0.eq) goto loc_8233C36C;
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x8233c358
	goto loc_8233C358;
loc_8233C344:
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0158
	ctx.lr = 0x8233C34C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233c36c
	if (cr0.eq) goto loc_8233C36C;
	// li r5,0
	ctx.r5.s64 = 0;
loc_8233C358:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82343c58
	ctx.lr = 0x8233C364;
	sub_82343C58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8233c370
	goto loc_8233C370;
loc_8233C36C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8233C370:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82415960
	ctx.lr = 0x8233C378;
	sub_82415960(ctx, base);
	// lwz r11,312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 312);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_8233C380:
	// stw r11,312(r28)
	PPC_STORE_U32(ctx.r28.u32 + 312, ctx.r11.u32);
	// b 0x8233c408
	goto loc_8233C408;
loc_8233C388:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8233c3f0
	if (!cr6.eq) goto loc_8233C3F0;
	// bl 0x82330c78
	ctx.lr = 0x8233C394;
	sub_82330C78(ctx, base);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8233c3b8
	if (cr6.eq) goto loc_8233C3B8;
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// stb r27,356(r3)
	PPC_STORE_U8(ctx.r3.u32 + 356, ctx.r27.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,40236
	ctx.r11.u64 = ctx.r11.u64 | 40236;
	// stw r10,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r10.u32);
	// stw r11,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r11.u32);
loc_8233C3B8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824159c0
	ctx.lr = 0x8233C3C0;
	sub_824159C0(ctx, base);
	// lwz r11,312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 312);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8233c400
	if (cr6.eq) goto loc_8233C400;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8233c400
	if (cr6.eq) goto loc_8233C400;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8233c3e8
	if (cr6.eq) goto loc_8233C3E8;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x8233c408
	if (!cr6.eq) goto loc_8233C408;
	// b 0x8233c400
	goto loc_8233C400;
loc_8233C3E8:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x8233c380
	goto loc_8233C380;
loc_8233C3F0:
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,26
	ctx.r11.u64 = ctx.r11.u64 | 26;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x8233c40c
	if (!cr6.eq) goto loc_8233C40C;
loc_8233C400:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8233bd10
	ctx.lr = 0x8233C408;
	sub_8233BD10(ctx, base);
loc_8233C408:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8233C40C:
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233C414"))) PPC_WEAK_FUNC(sub_8233C414);
PPC_FUNC_IMPL(__imp__sub_8233C414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233C418"))) PPC_WEAK_FUNC(sub_8233C418);
PPC_FUNC_IMPL(__imp__sub_8233C418) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8233C420;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r29,r8,1268
	ctx.r29.s64 = ctx.r8.s64 + 1268;
	// addi r31,r11,22792
	ctx.r31.s64 = ctx.r11.s64 + 22792;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r31,-128
	ctx.r10.s64 = ctx.r31.s64 + -128;
	// addi r9,r31,-64
	ctx.r9.s64 = ctx.r31.s64 + -64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r7,-31951
	ctx.r7.s64 = -2093940736;
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// stw r9,1268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1268, ctx.r9.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r8,r7,-19304
	ctx.r8.s64 = ctx.r7.s64 + -19304;
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,14(r29)
	PPC_STORE_U8(ctx.r29.u32 + 14, ctx.r11.u8);
	// stb r11,12(r29)
	PPC_STORE_U8(ctx.r29.u32 + 12, ctx.r11.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,13(r29)
	PPC_STORE_U8(ctx.r29.u32 + 13, ctx.r11.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stb r10,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r10.u8);
	// stb r11,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r11.u8);
	// bl 0x824178c0
	ctx.lr = 0x8233C490;
	sub_824178C0(ctx, base);
	// lbz r11,14(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 14);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r8,r11,2
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// ori r10,r10,12
	ctx.r10.u64 = ctx.r10.u64 | 12;
	// stb r11,14(r29)
	PPC_STORE_U8(ctx.r29.u32 + 14, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stwx r10,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r8,8(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r9,12(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// stw r9,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r9.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// stw r8,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233C4E0"))) PPC_WEAK_FUNC(sub_8233C4E0);
PPC_FUNC_IMPL(__imp__sub_8233C4E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8233C4E8;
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
	// bl 0x82415c28
	ctx.lr = 0x8233C4FC;
	sub_82415C28(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r29,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r29.u32);
	// addi r9,r10,7568
	ctx.r9.s64 = ctx.r10.s64 + 7568;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stb r11,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r11.u8);
	// stb r11,279(r31)
	PPC_STORE_U8(ctx.r31.u32 + 279, ctx.r11.u8);
	// stb r11,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r11.u8);
	// stb r11,281(r31)
	PPC_STORE_U8(ctx.r31.u32 + 281, ctx.r11.u8);
	// bge cr6,0x8233c538
	if (!cr6.lt) goto loc_8233C538;
	// stb r10,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r10.u8);
loc_8233C538:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge cr6,0x8233c544
	if (!cr6.lt) goto loc_8233C544;
	// stb r10,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r10.u8);
loc_8233C544:
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r30.s32, xer);
	// bge cr6,0x8233c550
	if (!cr6.lt) goto loc_8233C550;
	// stb r10,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r10.u8);
loc_8233C550:
	// cmplwi cr6,r29,10
	cr6.compare<uint32_t>(ctx.r29.u32, 10, xer);
	// ble cr6,0x8233c55c
	if (!cr6.gt) goto loc_8233C55C;
	// stb r10,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r10.u8);
loc_8233C55C:
	// subf r10,r30,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r30.s64;
	// li r9,10
	ctx.r9.s64 = 10;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r8,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r8.u32);
	// addi r8,r31,268
	ctx.r8.s64 = ctx.r31.s64 + 268;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8233C578:
	// stbx r11,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8233c578
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8233C578;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233C5AC"))) PPC_WEAK_FUNC(sub_8233C5AC);
PPC_FUNC_IMPL(__imp__sub_8233C5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233C5B0"))) PPC_WEAK_FUNC(sub_8233C5B0);
PPC_FUNC_IMPL(__imp__sub_8233C5B0) {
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
	// addi r11,r11,7568
	ctx.r11.s64 = ctx.r11.s64 + 7568;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x8233C5DC;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233c5ec
	if (cr0.eq) goto loc_8233C5EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233C5EC;
	sub_82A10550(ctx, base);
loc_8233C5EC:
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

__attribute__((alias("__imp__sub_8233C608"))) PPC_WEAK_FUNC(sub_8233C608);
PPC_FUNC_IMPL(__imp__sub_8233C608) {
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
	// lbz r11,278(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 278);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233c670
	if (!cr0.eq) goto loc_8233C670;
	// bl 0x8233c6c0
	ctx.lr = 0x8233C62C;
	sub_8233C6C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233c6a8
	if (cr0.eq) goto loc_8233C6A8;
	// lbz r11,281(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 281);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r10.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r9,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r9.u8);
	// beq 0x8233c6a8
	if (cr0.eq) goto loc_8233C6A8;
	// bl 0x82452048
	ctx.lr = 0x8233C654;
	sub_82452048(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f1,6484(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6484);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82452170
	ctx.lr = 0x8233C668;
	sub_82452170(ctx, base);
	// stw r3,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r3.u32);
	// b 0x8233c6a8
	goto loc_8233C6A8;
loc_8233C670:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8233c694
	if (!cr6.eq) goto loc_8233C694;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233c7f0
	ctx.lr = 0x8233C680;
	sub_8233C7F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233c6a8
	if (cr0.eq) goto loc_8233C6A8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r11.u8);
	// b 0x8233c6a8
	goto loc_8233C6A8;
loc_8233C694:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233C6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8233C6A8:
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

__attribute__((alias("__imp__sub_8233C6C0"))) PPC_WEAK_FUNC(sub_8233C6C0);
PPC_FUNC_IMPL(__imp__sub_8233C6C0) {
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
	// lbz r7,280(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 280);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// lwz r9,264(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// add r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 + ctx.r7.u64;
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, xer);
	// bge cr6,0x8233c7d8
	if (!cr6.lt) goto loc_8233C7D8;
	// lbz r11,279(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233c748
	if (!cr0.eq) goto loc_8233C748;
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-19176
	ctx.r9.s64 = ctx.r11.s64 + -19176;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// stb r11,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r11.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stb r8,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r8.u8);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x824160a8
	ctx.lr = 0x8233C738;
	sub_824160A8(ctx, base);
	// lbz r11,279(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 279);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,279(r31)
	PPC_STORE_U8(ctx.r31.u32 + 279, ctx.r11.u8);
	// b 0x8233c7d0
	goto loc_8233C7D0;
loc_8233C748:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8233c7d0
	if (!cr6.eq) goto loc_8233C7D0;
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-19176
	ctx.r11.s64 = ctx.r11.s64 + -19176;
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82442a60
	ctx.lr = 0x8233C768;
	sub_82442A60(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x8233c7d0
	if (!cr6.eq) goto loc_8233C7D0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82442a10
	ctx.lr = 0x8233C778;
	sub_82442A10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233c7b4
	if (cr0.eq) goto loc_8233C7B4;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// add r10,r7,r31
	ctx.r10.u64 = ctx.r7.u64 + ctx.r31.u64;
	// lwz r9,112(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// stb r11,268(r10)
	PPC_STORE_U8(ctx.r10.u32 + 268, ctx.r11.u8);
	// lbz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,268(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 268);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233c7b4
	if (cr0.eq) goto loc_8233C7B4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,281(r31)
	PPC_STORE_U8(ctx.r31.u32 + 281, ctx.r11.u8);
loc_8233C7B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824162a0
	ctx.lr = 0x8233C7BC;
	sub_824162A0(ctx, base);
	// lbz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,279(r31)
	PPC_STORE_U8(ctx.r31.u32 + 279, ctx.r10.u8);
	// stb r11,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r11.u8);
loc_8233C7D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8233c7dc
	goto loc_8233C7DC;
loc_8233C7D8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8233C7DC:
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

__attribute__((alias("__imp__sub_8233C7F0"))) PPC_WEAK_FUNC(sub_8233C7F0);
PPC_FUNC_IMPL(__imp__sub_8233C7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233C7F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r8,280(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 280);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r10,264(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// bge cr6,0x8233c8b0
	if (!cr6.lt) goto loc_8233C8B0;
	// lbz r11,279(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233c8a8
	if (!cr0.eq) goto loc_8233C8A8;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x8233c854
	if (!cr6.gt) goto loc_8233C854;
	// rotlwi r7,r10,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r9,r3,268
	ctx.r9.s64 = ctx.r3.s64 + 268;
loc_8233C834:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// add r30,r10,r30
	ctx.r30.u64 = ctx.r10.u64 + ctx.r30.u64;
	// bge cr6,0x8233c848
	if (!cr6.lt) goto loc_8233C848;
	// add r28,r10,r28
	ctx.r28.u64 = ctx.r10.u64 + ctx.r28.u64;
loc_8233C848:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// blt cr6,0x8233c834
	if (cr6.lt) goto loc_8233C834;
loc_8233C854:
	// lwz r11,256(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 256);
	// li r3,288
	ctx.r3.s64 = 288;
	// add r31,r11,r8
	ctx.r31.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x821b0158
	ctx.lr = 0x8233C864;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233c888
	if (cr0.eq) goto loc_8233C888;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8233c940
	ctx.lr = 0x8233C880;
	sub_8233C940(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8233c88c
	goto loc_8233C88C;
loc_8233C888:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8233C88C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8233c89c
	if (cr6.eq) goto loc_8233C89C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8233C89C;
	sub_821B1B88(ctx, base);
loc_8233C89C:
	// lbz r11,279(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 279);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,279(r29)
	PPC_STORE_U8(ctx.r29.u32 + 279, ctx.r11.u8);
loc_8233C8A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8233c8b4
	goto loc_8233C8B4;
loc_8233C8B0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8233C8B4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233C8BC"))) PPC_WEAK_FUNC(sub_8233C8BC);
PPC_FUNC_IMPL(__imp__sub_8233C8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233C8C0"))) PPC_WEAK_FUNC(sub_8233C8C0);
PPC_FUNC_IMPL(__imp__sub_8233C8C0) {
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
	// lwz r31,252(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8233c8f8
	if (cr6.eq) goto loc_8233C8F8;
	// bl 0x82452048
	ctx.lr = 0x8233C8E8;
	sub_82452048(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82452220
	ctx.lr = 0x8233C8F0;
	sub_82452220(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r11.u32);
loc_8233C8F8:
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

__attribute__((alias("__imp__sub_8233C914"))) PPC_WEAK_FUNC(sub_8233C914);
PPC_FUNC_IMPL(__imp__sub_8233C914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233C918"))) PPC_WEAK_FUNC(sub_8233C918);
PPC_FUNC_IMPL(__imp__sub_8233C918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x8233c934
	if (!cr6.eq) goto loc_8233C934;
	// lbz r11,280(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 280);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,279(r3)
	PPC_STORE_U8(ctx.r3.u32 + 279, ctx.r10.u8);
	// stb r11,280(r3)
	PPC_STORE_U8(ctx.r3.u32 + 280, ctx.r11.u8);
loc_8233C934:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233C93C"))) PPC_WEAK_FUNC(sub_8233C93C);
PPC_FUNC_IMPL(__imp__sub_8233C93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233C940"))) PPC_WEAK_FUNC(sub_8233C940);
PPC_FUNC_IMPL(__imp__sub_8233C940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8233C948;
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
	// bl 0x82415c28
	ctx.lr = 0x8233C964;
	sub_82415C28(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// stw r27,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r27.u32);
	// rlwinm r9,r30,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// stw r28,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r28.u32);
	// subfc r8,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r30.s64 - ctx.r11.s64;
	// stw r29,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r29.u32);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r10,10
	ctx.r10.s64 = 10;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// xoris r9,r10,32768
	ctx.r9.u64 = ctx.r10.u64 ^ 2147483648;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addc r10,r10,r9
	temp.u8 = ctx.r10.u32 + ctx.r9.u32 < ctx.r10.u32;
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	xer.ca = temp.u8;
	// addi r9,r8,7432
	ctx.r9.s64 = ctx.r8.s64 + 7432;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// lis r8,3840
	ctx.r8.s64 = 251658240;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// and r9,r10,r27
	ctx.r9.u64 = ctx.r10.u64 & ctx.r27.u64;
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
	// ori r8,r8,1776
	ctx.r8.u64 = ctx.r8.u64 | 1776;
	// li r10,10
	ctx.r10.s64 = 10;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x8233c9e4
	if (!cr6.eq) goto loc_8233C9E4;
	// lis r8,3840
	ctx.r8.s64 = 251658240;
	// li r10,81
	ctx.r10.s64 = 81;
	// ori r8,r8,1786
	ctx.r8.u64 = ctx.r8.u64 | 1786;
	// b 0x8233ca00
	goto loc_8233CA00;
loc_8233C9E4:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x8233c9fc
	if (!cr6.eq) goto loc_8233C9FC;
	// lis r8,3840
	ctx.r8.s64 = 251658240;
	// li r10,51
	ctx.r10.s64 = 51;
	// ori r8,r8,1736
	ctx.r8.u64 = ctx.r8.u64 | 1736;
	// b 0x8233ca00
	goto loc_8233CA00;
loc_8233C9FC:
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_8233CA00:
	// lis r27,-31954
	ctx.r27.s64 = -2094137344;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// blt cr6,0x8233ca14
	if (cr6.lt) goto loc_8233CA14;
	// lwz r10,-12188(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + -12188);
	// b 0x8233ca18
	goto loc_8233CA18;
loc_8233CA14:
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
loc_8233CA18:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// stw r10,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r10.u32);
	// lis r11,200
	ctx.r11.s64 = 13107200;
	// blt cr6,0x8233ca30
	if (cr6.lt) goto loc_8233CA30;
	// ori r11,r11,246
	ctx.r11.u64 = ctx.r11.u64 | 246;
	// b 0x8233ca34
	goto loc_8233CA34;
loc_8233CA30:
	// ori r11,r11,247
	ctx.r11.u64 = ctx.r11.u64 | 247;
loc_8233CA34:
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,256(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// bl 0x82416b58
	ctx.lr = 0x8233CA44;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,-12188(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + -12188);
	// bl 0x82416b58
	ctx.lr = 0x8233CA50;
	sub_82416B58(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// cmpw cr6,r28,r29
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r29.s32, xer);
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
	// ble cr6,0x8233ca94
	if (!cr6.gt) goto loc_8233CA94;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_8233CA94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233CAA0"))) PPC_WEAK_FUNC(sub_8233CAA0);
PPC_FUNC_IMPL(__imp__sub_8233CAA0) {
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
	// addi r11,r11,7432
	ctx.r11.s64 = ctx.r11.s64 + 7432;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x8233CACC;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233cadc
	if (cr0.eq) goto loc_8233CADC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233CADC;
	sub_82A10550(ctx, base);
loc_8233CADC:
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

__attribute__((alias("__imp__sub_8233CAF8"))) PPC_WEAK_FUNC(sub_8233CAF8);
PPC_FUNC_IMPL(__imp__sub_8233CAF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r3,256(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// bl 0x82442a10
	ctx.lr = 0x8233CB14;
	sub_82442A10(ctx, base);
	// addi r11,r3,112
	ctx.r11.s64 = ctx.r3.s64 + 112;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// bgt 0x8233cb4c
	if (cr0.gt) goto loc_8233CB4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233CB44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8233cb74
	goto loc_8233CB74;
loc_8233CB4C:
	// bl 0x82452048
	ctx.lr = 0x8233CB50;
	sub_82452048(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f1,6484(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6484);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82452170
	ctx.lr = 0x8233CB64;
	sub_82452170(ctx, base);
	// stw r3,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233cb88
	ctx.lr = 0x8233CB70;
	sub_8233CB88(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8233CB74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8233CB88"))) PPC_WEAK_FUNC(sub_8233CB88);
PPC_FUNC_IMPL(__imp__sub_8233CB88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8233CB90;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,200
	ctx.r25.s64 = 13107200;
	// lwz r26,268(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,256(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// ori r25,r25,247
	ctx.r25.u64 = ctx.r25.u64 | 247;
	// bl 0x82442a10
	ctx.lr = 0x8233CBAC;
	sub_82442A10(ctx, base);
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// rlwinm r10,r26,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8233cc08
	if (cr6.eq) goto loc_8233CC08;
	// addic. r4,r11,4
	xer.ca = ctx.r11.u32 > 4294967291;
	ctx.r4.s64 = ctx.r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8233cc08
	if (cr0.eq) goto loc_8233CC08;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x8233CBD0;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r4,r11,-5380
	ctx.r4.s64 = ctx.r11.s64 + -5380;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8233cf70
	ctx.lr = 0x8233CBE8;
	sub_8233CF70(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x8233cbf8
	if (cr6.eq) goto loc_8233CBF8;
	// lis r25,200
	ctx.r25.s64 = 13107200;
	// ori r25,r25,246
	ctx.r25.u64 = ctx.r25.u64 | 246;
loc_8233CBF8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x8233CC08;
	sub_821BABE8(ctx, base);
loc_8233CC08:
	// lwz r10,284(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	// li r3,340
	ctx.r3.s64 = 340;
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// lwz r29,280(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// lwz r28,256(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821b0158
	ctx.lr = 0x8233CC24;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8233cc7c
	if (cr0.eq) goto loc_8233CC7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x8233CC34;
	sub_82421468(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r11,r11,7704
	ctx.r11.s64 = ctx.r11.s64 + 7704;
	// stw r28,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r28.u32);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r26,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r26.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r25,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r25.u32);
	// stw r27,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r27.u32);
	// stw r29,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r29.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// b 0x8233cc80
	goto loc_8233CC80;
loc_8233CC7C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8233CC80:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8233cc90
	if (cr6.eq) goto loc_8233CC90;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8233CC90;
	sub_821B1B88(ctx, base);
loc_8233CC90:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233CC98"))) PPC_WEAK_FUNC(sub_8233CC98);
PPC_FUNC_IMPL(__imp__sub_8233CC98) {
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
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x8233ccdc
	if (!cr6.eq) goto loc_8233CCDC;
	// lwz r11,268(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	// lwz r10,264(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,268(r3)
	PPC_STORE_U32(ctx.r3.u32 + 268, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x8233ccd8
	if (cr6.lt) goto loc_8233CCD8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233CCD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8233ccdc
	goto loc_8233CCDC;
loc_8233CCD8:
	// bl 0x8233cb88
	ctx.lr = 0x8233CCDC;
	sub_8233CB88(ctx, base);
loc_8233CCDC:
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

__attribute__((alias("__imp__sub_8233CCF0"))) PPC_WEAK_FUNC(sub_8233CCF0);
PPC_FUNC_IMPL(__imp__sub_8233CCF0) {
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
	// addi r11,r11,7704
	ctx.r11.s64 = ctx.r11.s64 + 7704;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8233CD1C;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233cd2c
	if (cr0.eq) goto loc_8233CD2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233CD2C;
	sub_82A10550(ctx, base);
loc_8233CD2C:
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

__attribute__((alias("__imp__sub_8233CD48"))) PPC_WEAK_FUNC(sub_8233CD48);
PPC_FUNC_IMPL(__imp__sub_8233CD48) {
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
	ctx.lr = 0x8233CD50;
	__savegprlr_26(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// bl 0x82442a10
	ctx.lr = 0x8233CD60;
	sub_82442A10(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r4,r10,7416
	ctx.r4.s64 = ctx.r10.s64 + 7416;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8233CD78;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8233CD80;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448f08
	ctx.lr = 0x8233CD94;
	sub_82448F08(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,240
	ctx.r3.s64 = 240;
	// lwz r11,432(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 432);
	// lwz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821b0158
	ctx.lr = 0x8233CDA8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233cdbc
	if (cr0.eq) goto loc_8233CDBC;
	// bl 0x8241ddc0
	ctx.lr = 0x8233CDB4;
	sub_8241DDC0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x8233cdc0
	goto loc_8233CDC0;
loc_8233CDBC:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8233CDC0:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x8233CDD0;
	sub_8241A9C0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421890
	ctx.lr = 0x8233CDDC;
	sub_82421890(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r10,112(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 112);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8233ce04
	if (cr6.eq) goto loc_8233CE04;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443b90
	ctx.lr = 0x8233CE04;
	sub_82443B90(ctx, base);
loc_8233CE04:
	// lwz r9,320(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x8233ce34
	goto loc_8233CE34;
loc_8233CE14:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8233ce30
	if (!cr6.eq) goto loc_8233CE30;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x8233ce40
	if (cr6.eq) goto loc_8233CE40;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8233CE30:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8233CE34:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8233ce14
	if (!cr6.eq) goto loc_8233CE14;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8233CE40:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233CE58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r10,124(r29)
	PPC_STORE_U8(ctx.r29.u32 + 124, ctx.r10.u8);
	// stw r9,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r9.u32);
	// lfs f12,40(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,6480(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6480);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lfs f13,1392(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1392);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x8233cea0
	if (!cr6.gt) goto loc_8233CEA0;
	// lwz r11,48(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 48);
	// stfs f0,40(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 40, temp.u32);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,48(r26)
	PPC_STORE_U32(ctx.r26.u32 + 48, ctx.r11.u32);
loc_8233CEA0:
	// lwz r6,336(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r26,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r26.u32);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// bgt cr6,0x8233ced0
	if (cr6.gt) goto loc_8233CED0;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x8233cf3c
	goto loc_8233CF3C;
loc_8233CED0:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r5,332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,7424
	ctx.r4.s64 = ctx.r11.s64 + 7424;
	// bl 0x82a10960
	ctx.lr = 0x8233CEE4;
	sub_82A10960(ctx, base);
	// lwz r10,320(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8233cf14
	goto loc_8233CF14;
loc_8233CEF4:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8233cf10
	if (!cr6.eq) goto loc_8233CF10;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8233cf68
	if (cr6.eq) goto loc_8233CF68;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8233CF10:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8233CF14:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8233cef4
	if (!cr6.eq) goto loc_8233CEF4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8233CF20:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233CF38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,5
	ctx.r4.s64 = 5;
loc_8233CF3C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233CF54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82418978
	ctx.lr = 0x8233CF58;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8233CF5C;
	sub_82418A00(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_8233CF68:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8233cf20
	goto loc_8233CF20;
}

__attribute__((alias("__imp__sub_8233CF70"))) PPC_WEAK_FUNC(sub_8233CF70);
PPC_FUNC_IMPL(__imp__sub_8233CF70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8233CF78;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x8233cfa4
	if (!cr6.eq) goto loc_8233CFA4;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8233cfa4
	if (cr6.gt) goto loc_8233CFA4;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// b 0x8233d02c
	goto loc_8233D02C;
loc_8233CFA4:
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bge cr6,0x8233d028
	if (!cr6.lt) goto loc_8233D028;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8233d028
	if (cr6.gt) goto loc_8233D028;
	// lwz r10,20(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// subf r11,r26,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r26.s64;
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x8233cfd8
	if (cr6.lt) goto loc_8233CFD8;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x8233cfdc
	goto loc_8233CFDC;
loc_8233CFD8:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8233CFDC:
	// add r30,r11,r5
	ctx.r30.u64 = ctx.r11.u64 + ctx.r5.u64;
	// b 0x8233d00c
	goto loc_8233D00C;
loc_8233CFE4:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222c850
	ctx.lr = 0x8233CFF4;
	sub_8222C850(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8233d034
	if (cr0.eq) goto loc_8233D034;
	// subf r11,r31,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r31.s64;
	// addi r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 1;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
loc_8233D00C:
	// lbz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// extsb r4,r10
	ctx.r4.s64 = ctx.r10.s8;
	// bl 0x82f2fad0
	ctx.lr = 0x8233D020;
	sub_82F2FAD0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x8233cfe4
	if (!cr0.eq) goto loc_8233CFE4;
loc_8233D028:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8233D02C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_8233D034:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x8233d048
	if (cr6.lt) goto loc_8233D048;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x8233d04c
	goto loc_8233D04C;
loc_8233D048:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8233D04C:
	// subf r3,r11,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r11.s64;
	// b 0x8233d02c
	goto loc_8233D02C;
}

__attribute__((alias("__imp__sub_8233D054"))) PPC_WEAK_FUNC(sub_8233D054);
PPC_FUNC_IMPL(__imp__sub_8233D054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233D058"))) PPC_WEAK_FUNC(sub_8233D058);
PPC_FUNC_IMPL(__imp__sub_8233D058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8233D060;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82415c28
	ctx.lr = 0x8233D070;
	sub_82415C28(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,7864
	ctx.r11.s64 = ctx.r11.s64 + 7864;
	// stw r29,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r29.u32);
	// addi r7,r31,264
	ctx.r7.s64 = ctx.r31.s64 + 264;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stb r29,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r29.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r29,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r29.u32);
	// addi r6,r11,9364
	ctx.r6.s64 = ctx.r11.s64 + 9364;
	// stw r29,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r29.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82fb0410
	ctx.lr = 0x8233D0B8;
	sub_82FB0410(ctx, base);
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// bl 0x821b0158
	ctx.lr = 0x8233D0C0;
	sub_821B0158(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r3.u32);
	// addi r30,r11,21276
	ctx.r30.s64 = ctx.r11.s64 + 21276;
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233d0e0
	if (cr0.eq) goto loc_8233D0E0;
	// lwz r3,28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// bl 0x82a38570
	ctx.lr = 0x8233D0E0;
	sub_82A38570(ctx, base);
loc_8233D0E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8233D0F0;
	sub_82A0FBE0(ctx, base);
	// stw r29,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r29.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r29.u32);
	// addi r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 + 28;
	// stb r29,36(r30)
	PPC_STORE_U8(ctx.r30.u32 + 36, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D114"))) PPC_WEAK_FUNC(sub_8233D114);
PPC_FUNC_IMPL(__imp__sub_8233D114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233D118"))) PPC_WEAK_FUNC(sub_8233D118);
PPC_FUNC_IMPL(__imp__sub_8233D118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233D120;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,268(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r11,r11,7864
	ctx.r11.s64 = ctx.r11.s64 + 7864;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// beq cr6,0x8233d150
	if (cr6.eq) goto loc_8233D150;
	// bl 0x82a10550
	ctx.lr = 0x8233D14C;
	sub_82A10550(ctx, base);
	// stw r29,268(r30)
	PPC_STORE_U32(ctx.r30.u32 + 268, ctx.r29.u32);
loc_8233D150:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,21276
	ctx.r31.s64 = ctx.r11.s64 + 21276;
	// lbz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233d16c
	if (cr0.eq) goto loc_8233D16C;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82a38570
	ctx.lr = 0x8233D16C;
	sub_82A38570(ctx, base);
loc_8233D16C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8233D17C;
	sub_82A0FBE0(ctx, base);
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r29.u32);
	// addi r8,r10,7824
	ctx.r8.s64 = ctx.r10.s64 + 7824;
	// stw r29,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r29.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r29.u8);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stb r11,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r11.u8);
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// bl 0x82415d30
	ctx.lr = 0x8233D1AC;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233d1bc
	if (cr0.eq) goto loc_8233D1BC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8233D1BC;
	sub_82A10550(ctx, base);
loc_8233D1BC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D1C8"))) PPC_WEAK_FUNC(sub_8233D1C8);
PPC_FUNC_IMPL(__imp__sub_8233D1C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8233D1D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r9,r11,7824
	ctx.r9.s64 = ctx.r11.s64 + 7824;
	// addi r31,r10,21276
	ctx.r31.s64 = ctx.r10.s64 + 21276;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,28
	ctx.r5.s64 = 28;
	// stb r29,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, ctx.r29.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8233D204;
	sub_82A0FBE0(ctx, base);
	// stw r29,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r29.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// bl 0x82a393d8
	ctx.lr = 0x8233D220;
	sub_82A393D8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// stb r10,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r10.u8);
	// stb r29,260(r30)
	PPC_STORE_U8(ctx.r30.u32 + 260, ctx.r29.u8);
	// bl 0x82307640
	ctx.lr = 0x8233D248;
	sub_82307640(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// addi r6,r11,9364
	ctx.r6.s64 = ctx.r11.s64 + 9364;
	// lwz r8,268(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// addi r7,r30,264
	ctx.r7.s64 = ctx.r30.s64 + 264;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82fb0410
	ctx.lr = 0x8233D26C;
	sub_82FB0410(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233d27c
	if (cr0.eq) goto loc_8233D27C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r11.u32);
loc_8233D27C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D288"))) PPC_WEAK_FUNC(sub_8233D288);
PPC_FUNC_IMPL(__imp__sub_8233D288) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8233D290;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8233d3c8
	if (cr6.lt) goto loc_8233D3C8;
	// beq cr6,0x8233d2fc
	if (cr6.eq) goto loc_8233D2FC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8233d2bc
	if (cr6.lt) goto loc_8233D2BC;
	// bne cr6,0x8233d3ec
	if (!cr6.eq) goto loc_8233D3EC;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x8233d2c0
	goto loc_8233D2C0;
loc_8233D2BC:
	// li r4,3
	ctx.r4.s64 = 3;
loc_8233D2C0:
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,7824
	ctx.r10.s64 = ctx.r10.s64 + 7824;
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r11.u8);
	// stw r9,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r9.u32);
	// bl 0x82416ac0
	ctx.lr = 0x8233D2E4;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233D2F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8233d3ec
	goto loc_8233D3EC;
loc_8233D2FC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r29,2
	ctx.r29.s64 = 2;
	// addi r31,r11,21276
	ctx.r31.s64 = ctx.r11.s64 + 21276;
	// lbz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233d360
	if (cr0.eq) goto loc_8233D360;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x8233d360
	if (cr6.eq) goto loc_8233D360;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a39598
	ctx.lr = 0x8233D328;
	sub_82A39598(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8233d344
	if (!cr0.eq) goto loc_8233D344;
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8233d348
	if (!cr6.eq) goto loc_8233D348;
	// stb r11,260(r30)
	PPC_STORE_U8(ctx.r30.u32 + 260, ctx.r11.u8);
	// b 0x8233d348
	goto loc_8233D348;
loc_8233D344:
	// stw r29,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r29.u32);
loc_8233D348:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// bl 0x82a38570
	ctx.lr = 0x8233D358;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
loc_8233D360:
	// lbz r11,260(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 260);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8233d3ec
	if (cr0.eq) goto loc_8233D3EC;
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8233d38c
	if (!cr6.eq) goto loc_8233D38C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8233d390
	goto loc_8233D390;
loc_8233D38C:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_8233D390:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8233d3b4
	if (cr6.lt) goto loc_8233D3B4;
	// beq cr6,0x8233d3ac
	if (cr6.eq) goto loc_8233D3AC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x8233d3b8
	if (!cr6.lt) goto loc_8233D3B8;
	// li r10,4
	ctx.r10.s64 = 4;
	// b 0x8233d3b8
	goto loc_8233D3B8;
loc_8233D3AC:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8233d3b8
	goto loc_8233D3B8;
loc_8233D3B4:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_8233D3B8:
	// lwz r11,252(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r29,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r29.u32);
	// b 0x8233d3ec
	goto loc_8233D3EC;
loc_8233D3C8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233D3DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233d3ec
	if (cr0.eq) goto loc_8233D3EC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r11.u32);
loc_8233D3EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D3F4"))) PPC_WEAK_FUNC(sub_8233D3F4);
PPC_FUNC_IMPL(__imp__sub_8233D3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233D3F8"))) PPC_WEAK_FUNC(sub_8233D3F8);
PPC_FUNC_IMPL(__imp__sub_8233D3F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233D400;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,400
	ctx.r3.s64 = 400;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x8233D414;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8233d4ac
	if (cr0.eq) goto loc_8233D4AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x8233D424;
	sub_82421468(ctx, base);
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x82359d00
	ctx.lr = 0x8233D42C;
	sub_82359D00(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stb r29,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r29.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,10112
	ctx.r11.s64 = ctx.r11.s64 + 10112;
	// addi r10,r10,10284
	ctx.r10.s64 = ctx.r10.s64 + 10284;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// li r8,255
	ctx.r8.s64 = 255;
	// stb r30,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r30.u8);
	// stb r30,395(r31)
	PPC_STORE_U8(ctx.r31.u32 + 395, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// stb r8,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r8.u8);
	// bl 0x8235a8b0
	ctx.lr = 0x8233D468;
	sub_8235A8B0(ctx, base);
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,-18436(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18436);
	// bl 0x82416b58
	ctx.lr = 0x8233D478;
	sub_82416B58(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8234a798
	ctx.lr = 0x8233D484;
	sub_8234A798(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,396
	ctx.r9.s64 = ctx.r31.s64 + 396;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8233D494:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8233d494
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8233D494;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// b 0x8233d4b0
	goto loc_8233D4B0;
loc_8233D4AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8233D4B0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D4B8"))) PPC_WEAK_FUNC(sub_8233D4B8);
PPC_FUNC_IMPL(__imp__sub_8233D4B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8233D4C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,408
	ctx.r3.s64 = 408;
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
	// bl 0x821b0158
	ctx.lr = 0x8233D4E8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233d514
	if (cr0.eq) goto loc_8233D514;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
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
	// bl 0x8234c388
	ctx.lr = 0x8233D510;
	sub_8234C388(ctx, base);
	// b 0x8233d518
	goto loc_8233D518;
loc_8233D514:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8233D518:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D520"))) PPC_WEAK_FUNC(sub_8233D520);
PPC_FUNC_IMPL(__imp__sub_8233D520) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8233D528;
	__savegprlr_28(ctx, base);
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82342e60
	ctx.lr = 0x8233D538;
	sub_82342E60(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stb r30,335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 335, ctx.r30.u8);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// addi r10,r10,8000
	ctx.r10.s64 = ctx.r10.s64 + 8000;
	// sth r30,312(r31)
	PPC_STORE_U16(ctx.r31.u32 + 312, ctx.r30.u16);
	// stb r30,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stb r30,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r30.u8);
	// stb r30,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r30.u8);
	// stb r30,338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 338, ctx.r30.u8);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// stb r30,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r30.u8);
	// stb r30,349(r31)
	PPC_STORE_U8(ctx.r31.u32 + 349, ctx.r30.u8);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// bl 0x821b7a98
	ctx.lr = 0x8233D588;
	sub_821B7A98(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416400
	ctx.lr = 0x8233D59C;
	sub_82416400(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x8233D5A0;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8233D5A4;
	sub_82418A00(ctx, base);
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r29,r11,7992
	ctx.r29.u64 = ctx.r11.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// lwz r11,32468(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8233D5C4;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227da60
	ctx.lr = 0x8233D5CC;
	sub_8227DA60(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// addi r9,r1,114
	ctx.r9.s64 = ctx.r1.s64 + 114;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8233D5DC:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8233d5dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8233D5DC;
	// li r11,100
	ctx.r11.s64 = 100;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// bl 0x8227de60
	ctx.lr = 0x8233D600;
	sub_8227DE60(ctx, base);
	// lwz r11,32468(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x822741a0
	ctx.lr = 0x8233D610;
	sub_822741A0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31324);
	// lbz r11,99(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 99);
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D650"))) PPC_WEAK_FUNC(sub_8233D650);
PPC_FUNC_IMPL(__imp__sub_8233D650) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-31328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8233d698
	if (cr6.eq) goto loc_8233D698;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,93(r11)
	PPC_STORE_U8(ctx.r11.u32 + 93, ctx.r9.u8);
	// lwz r11,-31328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31328);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8233d698
	if (cr6.eq) goto loc_8233D698;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lbz r4,93(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 93);
	// bl 0x82443878
	ctx.lr = 0x8233D698;
	sub_82443878(ctx, base);
loc_8233D698:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82342ef0
	ctx.lr = 0x8233D6A0;
	sub_82342EF0(ctx, base);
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

__attribute__((alias("__imp__sub_8233D6B8"))) PPC_WEAK_FUNC(sub_8233D6B8);
PPC_FUNC_IMPL(__imp__sub_8233D6B8) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r11,237(r3)
	PPC_STORE_U8(ctx.r3.u32 + 237, ctx.r11.u8);
	// stb r10,214(r3)
	PPC_STORE_U8(ctx.r3.u32 + 214, ctx.r10.u8);
	// b 0x821b1d90
	sub_821B1D90(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D6CC"))) PPC_WEAK_FUNC(sub_8233D6CC);
PPC_FUNC_IMPL(__imp__sub_8233D6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233D6D0"))) PPC_WEAK_FUNC(sub_8233D6D0);
PPC_FUNC_IMPL(__imp__sub_8233D6D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8233D6D8;
	__savegprlr_26(ctx, base);
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233D6F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 312);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r31,320
	ctx.r29.s64 = ctx.r31.s64 + 320;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// sth r11,312(r31)
	PPC_STORE_U16(ctx.r31.u32 + 312, ctx.r11.u16);
loc_8233D708:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233D720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// rlwinm r10,r30,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0x3FC;
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// stwu r4,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r4.u32);
	ctx.r29.u32 = ea;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// bl 0x82274378
	ctx.lr = 0x8233D73C;
	sub_82274378(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82343420
	ctx.lr = 0x8233D748;
	sub_82343420(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x8233d708
	if (cr6.lt) goto loc_8233D708;
	// bl 0x8227a2d0
	ctx.lr = 0x8233D758;
	sub_8227A2D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,32464(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,852(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 852);
	// bl 0x82275860
	ctx.lr = 0x8233D770;
	sub_82275860(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823436e0
	ctx.lr = 0x8233D778;
	sub_823436E0(ctx, base);
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8233d790
	if (cr6.eq) goto loc_8233D790;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,288(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// bl 0x8234bf58
	ctx.lr = 0x8233D790;
	sub_8234BF58(ctx, base);
loc_8233D790:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// lwz r29,32468(r26)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
	// addi r27,r29,8
	ctx.r27.s64 = ctx.r29.s64 + 8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233D7B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// lwz r11,32468(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r30,r10,7992
	ctx.r30.u64 = ctx.r10.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// add r4,r11,r30
	ctx.r4.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r11,23(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 23);
	// stb r11,333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 333, ctx.r11.u8);
	// lbz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 24);
	// stb r11,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8233D7DC;
	sub_82A12C20(ctx, base);
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// lbz r29,333(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822755e0
	ctx.lr = 0x8233D7F0;
	sub_822755E0(ctx, base);
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// stb r29,1585(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1585, ctx.r29.u8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r31,334(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 334);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822755e0
	ctx.lr = 0x8233D808;
	sub_822755E0(ctx, base);
	// stb r31,1586(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1586, ctx.r31.u8);
	// lwz r11,32468(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822741a0
	ctx.lr = 0x8233D81C;
	sub_822741A0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233D828"))) PPC_WEAK_FUNC(sub_8233D828);
PPC_FUNC_IMPL(__imp__sub_8233D828) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x821b31b8
	ctx.lr = 0x8233D844;
	sub_821B31B8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r6,255
	ctx.r6.s64 = 255;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r9,r10,-2
	ctx.r9.s64 = ctx.r10.s64 + -2;
	// lwz r11,32468(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// lwz r10,32464(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32464);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addi r11,r11,8012
	ctx.r11.s64 = ctx.r11.s64 + 8012;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// stw r6,6576(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6576, ctx.r6.u32);
loc_8233D878:
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x8233d878
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8233D878;
	// bl 0x821b6c10
	ctx.lr = 0x8233D888;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b6ee0
	ctx.lr = 0x8233D890;
	sub_821B6EE0(ctx, base);
	// bl 0x821b6c10
	ctx.lr = 0x8233D894;
	sub_821B6C10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b6c88
	ctx.lr = 0x8233D89C;
	sub_821B6C88(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233D8B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_8233D8CC"))) PPC_WEAK_FUNC(sub_8233D8CC);
PPC_FUNC_IMPL(__imp__sub_8233D8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233D8D0"))) PPC_WEAK_FUNC(sub_8233D8D0);
PPC_FUNC_IMPL(__imp__sub_8233D8D0) {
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
	ctx.lr = 0x8233D8D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233D8F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r27,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r27.u8);
	// bl 0x82332468
	ctx.lr = 0x8233D904;
	sub_82332468(ctx, base);
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lbz r11,-26189(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -26189);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233d928
	if (!cr0.eq) goto loc_8233D928;
	// bl 0x82330cd0
	ctx.lr = 0x8233D918;
	sub_82330CD0(ctx, base);
	// stb r27,292(r3)
	PPC_STORE_U8(ctx.r3.u32 + 292, ctx.r27.u8);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31324);
	// bl 0x82413e38
	ctx.lr = 0x8233D928;
	sub_82413E38(ctx, base);
loc_8233D928:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-31328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8233d95c
	if (cr6.eq) goto loc_8233D95C;
	// stb r27,93(r11)
	PPC_STORE_U8(ctx.r11.u32 + 93, ctx.r27.u8);
	// lwz r11,-31328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31328);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8233d95c
	if (cr6.eq) goto loc_8233D95C;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lbz r4,93(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 93);
	// bl 0x82443878
	ctx.lr = 0x8233D958;
	sub_82443878(ctx, base);
	// lwz r11,-31328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31328);
loc_8233D95C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r29,-30972(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30972);
	// lwz r10,40(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x8233d9dc
	if (!cr6.gt) goto loc_8233D9DC;
	// lwz r10,20(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r31,r29,12
	ctx.r31.s64 = ctx.r29.s64 + 12;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x8233d9ac
	if (cr6.eq) goto loc_8233D9AC;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r8,r10,28
	ctx.r8.s64 = ctx.r10.s64 * 28;
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8233d9a8
	if (!cr6.eq) goto loc_8233D9A8;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x8233d9dc
	if (cr6.eq) goto loc_8233D9DC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x8233d9dc
	if (cr6.eq) goto loc_8233D9DC;
loc_8233D9A8:
	// bl 0x8245fea0
	ctx.lr = 0x8233D9AC;
	sub_8245FEA0(ctx, base);
loc_8233D9AC:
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
	ctx.lr = 0x8233D9CC;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8233d9d8
	if (cr0.eq) goto loc_8233D9D8;
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
loc_8233D9D8:
	// lwz r11,-31328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31328);
loc_8233D9DC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8233da04
	if (cr6.eq) goto loc_8233DA04;
	// stb r27,95(r11)
	PPC_STORE_U8(ctx.r11.u32 + 95, ctx.r27.u8);
	// lwz r11,-31328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31328);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8233da04
	if (cr6.eq) goto loc_8233DA04;
	// li r4,1
	ctx.r4.s64 = 1;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x8240def8
	ctx.lr = 0x8233DA04;
	sub_8240DEF8(ctx, base);
loc_8233DA04:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8233DA0C;
	sub_82C8B240(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r31,344(r28)
	PPC_STORE_U32(ctx.r28.u32 + 344, ctx.r31.u32);
	// bl 0x82415aa8
	ctx.lr = 0x8233DA1C;
	sub_82415AA8(ctx, base);
	// lwz r3,288(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8233da3c
	if (cr6.eq) goto loc_8233DA3C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8233DA38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,288(r28)
	PPC_STORE_U32(ctx.r28.u32 + 288, ctx.r31.u32);
loc_8233DA3C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824163b8
	ctx.lr = 0x8233DA44;
	sub_824163B8(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x8233DA48;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8233DA4C;
	sub_82418B58(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r31,r11,7992
	ctx.r31.u64 = ctx.r11.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8233DA6C;
	sub_82A12C20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227e100
	ctx.lr = 0x8233DA78;
	sub_8227E100(ctx, base);
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x8233DA88;
	sub_822741A0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// sth r11,312(r28)
	PPC_STORE_U16(ctx.r28.u32 + 312, ctx.r11.u16);
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233DA98"))) PPC_WEAK_FUNC(sub_8233DA98);
PPC_FUNC_IMPL(__imp__sub_8233DA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8233DAA0;
	__savegprlr_29(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5616(r1)
	ea = -5616 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r11,-32035(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -32035);
	// lwz r30,32468(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8233db60
	if (!cr0.eq) goto loc_8233DB60;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, xer);
	// beq cr6,0x8233daec
	if (cr6.eq) goto loc_8233DAEC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bne cr6,0x8233db60
	if (!cr6.eq) goto loc_8233DB60;
loc_8233DAEC:
	// addis r31,r30,6
	ctx.r31.s64 = ctx.r30.s64 + 393216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r31,7992
	ctx.r31.s64 = ctx.r31.s64 + 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8233DB04;
	sub_82A12C20(ctx, base);
	// lbz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x8233db60
	if (!cr6.eq) goto loc_8233DB60;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8227e670
	ctx.lr = 0x8233DB1C;
	sub_8227E670(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8233db60
	if (cr0.eq) goto loc_8233DB60;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227e7a8
	ctx.lr = 0x8233DB34;
	sub_8227E7A8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,86(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 86);
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r11,20(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x8233db50
	if (cr6.lt) goto loc_8233DB50;
	// li r3,15
	ctx.r3.s64 = 15;
loc_8233DB50:
	// stb r3,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r3.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x8233DB60;
	sub_822741A0(ctx, base);
loc_8233DB60:
	// lbz r11,335(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 335);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8233db94
	if (!cr6.eq) goto loc_8233DB94;
	// addi r4,r30,20384
	ctx.r4.s64 = ctx.r30.s64 + 20384;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x8233DB7C;
	sub_82A12C20(ctx, base);
	// lhz r11,4586(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 4586);
	// addi r4,r1,1600
	ctx.r4.s64 = ctx.r1.s64 + 1600;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// sth r11,4586(r1)
	PPC_STORE_U16(ctx.r1.u32 + 4586, ctx.r11.u16);
	// bl 0x82277438
	ctx.lr = 0x8233DB94;
	sub_82277438(ctx, base);
loc_8233DB94:
	// addi r1,r1,5616
	ctx.r1.s64 = ctx.r1.s64 + 5616;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8233DB9C"))) PPC_WEAK_FUNC(sub_8233DB9C);
PPC_FUNC_IMPL(__imp__sub_8233DB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8233DBA0"))) PPC_WEAK_FUNC(sub_8233DBA0);
PPC_FUNC_IMPL(__imp__sub_8233DBA0) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8233d3f8
	sub_8233D3F8(ctx, base);
	return;
}

