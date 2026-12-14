#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831DD328"))) PPC_WEAK_FUNC(sub_831DD328);
PPC_FUNC_IMPL(__imp__sub_831DD328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831DD330;
	__savegprlr_29(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r4,300(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// bl 0x82fd4400
	ctx.lr = 0x831DD350;
	sub_82FD4400(ctx, base);
	// lhz r11,2(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// sth r11,98(r31)
	PPC_STORE_U16(ctx.r31.u32 + 98, ctx.r11.u16);
	// bl 0x82fcc210
	ctx.lr = 0x831DD364;
	sub_82FCC210(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83031870
	ctx.lr = 0x831DD370;
	sub_83031870(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd384
	if (cr6.lt) goto loc_831DD384;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_831DD384:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_831DD388:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831dd388
	if (!cr6.eq) goto loc_831DD388;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,100
	ctx.r3.s64 = ctx.r31.s64 + 100;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DD3AC;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x831DD3BC;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82fe0b00
	ctx.lr = 0x831DD3CC;
	sub_82FE0B00(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd3e0
	if (cr6.lt) goto loc_831DD3E0;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_831DD3E0:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_831DD3E4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831dd3e4
	if (!cr6.eq) goto loc_831DD3E4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DD408;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x831DD418;
	sub_821BABE8(ctx, base);
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,-29368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29368);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x831dd440
	if (!cr0.eq) goto loc_831DD440;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,8,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x831dd444
	if (cr0.eq) goto loc_831DD444;
loc_831DD440:
	// li r11,0
	ctx.r11.s64 = 0;
loc_831DD444:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831dd4b8
	if (!cr0.eq) goto loc_831DD4B8;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82fb5818
	ctx.lr = 0x831DD468;
	sub_82FB5818(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd47c
	if (cr6.lt) goto loc_831DD47C;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_831DD47C:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_831DD480:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831dd480
	if (!cr6.eq) goto loc_831DD480;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,156
	ctx.r3.s64 = ctx.r31.s64 + 156;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DD4A4;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x831DD4B4;
	sub_821BABE8(ctx, base);
	// b 0x831dd4cc
	goto loc_831DD4CC;
loc_831DD4B8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,156
	ctx.r3.s64 = ctx.r31.s64 + 156;
	// bl 0x821bb018
	ctx.lr = 0x831DD4CC;
	sub_821BB018(ctx, base);
loc_831DD4CC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DD4D4"))) PPC_WEAK_FUNC(sub_831DD4D4);
PPC_FUNC_IMPL(__imp__sub_831DD4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DD4D8"))) PPC_WEAK_FUNC(sub_831DD4D8);
PPC_FUNC_IMPL(__imp__sub_831DD4D8) {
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
	ctx.lr = 0x831DD4E0;
	__savegprlr_22(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,296(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// lis r22,-31941
	ctx.r22.s64 = -2093285376;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r4,r11,-29392
	ctx.r4.s64 = ctx.r11.s64 + -29392;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,-3540(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -3540);
	// lwz r10,24(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// lwz r25,124(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x831DD510;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r23,1
	ctx.r23.s64 = 1;
	// lwz r4,296(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// li r24,0
	ctx.r24.s64 = 0;
	// stw r23,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r23.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r24,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fcba70
	ctx.lr = 0x831DD53C;
	sub_82FCBA70(ctx, base);
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lhz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// addi r11,r11,-29500
	ctx.r11.s64 = ctx.r11.s64 + -29500;
	// stw r24,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r24.u32);
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x831dd56c
	if (!cr6.eq) goto loc_831DD56C;
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// lhz r10,98(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// beq cr6,0x831dd570
	if (cr6.eq) goto loc_831DD570;
loc_831DD56C:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_831DD570:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831dd5c4
	if (!cr0.eq) goto loc_831DD5C4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// bl 0x82fcc210
	ctx.lr = 0x831DD584;
	sub_82FCC210(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82fcc210
	ctx.lr = 0x831DD59C;
	sub_82FCC210(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lwz r4,304(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82fba0f0
	ctx.lr = 0x831DD5BC;
	sub_82FBA0F0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
loc_831DD5C4:
	// addi r5,r1,108
	ctx.r5.s64 = ctx.r1.s64 + 108;
	// lwz r4,300(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82fd5920
	ctx.lr = 0x831DD5D4;
	sub_82FD5920(ctx, base);
	// lis r30,-31957
	ctx.r30.s64 = -2094333952;
	// lwz r11,-29368(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -29368);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x831dd604
	if (cr6.eq) goto loc_831DD604;
	// addi r5,r1,108
	ctx.r5.s64 = ctx.r1.s64 + 108;
	// lwz r4,300(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82fd4400
	ctx.lr = 0x831DD5FC;
	sub_82FD4400(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_831DD604:
	// lhz r11,98(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r4,296(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// sth r11,98(r31)
	PPC_STORE_U16(ctx.r31.u32 + 98, ctx.r11.u16);
	// bl 0x82fcfde8
	ctx.lr = 0x831DD61C;
	sub_82FCFDE8(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd630
	if (cr6.lt) goto loc_831DD630;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_831DD630:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_831DD634:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831dd634
	if (!cr6.eq) goto loc_831DD634;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r26,r31,100
	ctx.r26.s64 = ctx.r31.s64 + 100;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DD65C;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x831DD66C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82fbd468
	ctx.lr = 0x831DD67C;
	sub_82FBD468(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd690
	if (cr6.lt) goto loc_831DD690;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_831DD690:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_831DD694:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831dd694
	if (!cr6.eq) goto loc_831DD694;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r28,r31,128
	ctx.r28.s64 = ctx.r31.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DD6BC;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x831DD6CC;
	sub_821BABE8(ctx, base);
	// lwz r11,-29368(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -29368);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x831dd6f0
	if (!cr0.eq) goto loc_831DD6F0;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,8,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// beq 0x831dd6f4
	if (cr0.eq) goto loc_831DD6F4;
loc_831DD6F0:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_831DD6F4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831dd75c
	if (!cr0.eq) goto loc_831DD75C;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82fb61c0
	ctx.lr = 0x831DD710;
	sub_82FB61C0(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd724
	if (cr6.lt) goto loc_831DD724;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_831DD724:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_831DD728:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831dd728
	if (!cr6.eq) goto loc_831DD728;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,156
	ctx.r3.s64 = ctx.r31.s64 + 156;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DD74C;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x831DD75C;
	sub_821BABE8(ctx, base);
loc_831DD75C:
	// lwz r3,300(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// bl 0x82fd3f40
	ctx.lr = 0x831DD764;
	sub_82FD3F40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82411f50
	ctx.lr = 0x831DD774;
	sub_82411F50(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd788
	if (cr6.lt) goto loc_831DD788;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_831DD788:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_831DD78C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831dd78c
	if (!cr6.eq) goto loc_831DD78C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r29,r31,184
	ctx.r29.s64 = ctx.r31.s64 + 184;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DD7B4;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x831DD7C4;
	sub_821BABE8(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x83040140
	ctx.lr = 0x831DD7D0;
	sub_83040140(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd7e4
	if (cr6.lt) goto loc_831DD7E4;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_831DD7E4:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_831DD7E8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831dd7e8
	if (!cr6.eq) goto loc_831DD7E8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r30,r31,212
	ctx.r30.s64 = ctx.r31.s64 + 212;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DD810;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x831DD820;
	sub_821BABE8(ctx, base);
	// lwz r11,304(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 304);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x831dd83c
	if (cr6.lt) goto loc_831DD83C;
	// bne cr6,0x831dd84c
	if (!cr6.eq) goto loc_831DD84C;
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,79
	ctx.r4.u64 = ctx.r4.u64 | 79;
	// b 0x831dd844
	goto loc_831DD844;
loc_831DD83C:
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,83
	ctx.r4.u64 = ctx.r4.u64 | 83;
loc_831DD844:
	// addi r3,r31,268
	ctx.r3.s64 = ctx.r31.s64 + 268;
	// bl 0x82441428
	ctx.lr = 0x831DD84C;
	sub_82441428(ctx, base);
loc_831DD84C:
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd85c
	if (cr6.lt) goto loc_831DD85C;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_831DD85C:
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// addi r11,r31,268
	ctx.r11.s64 = ctx.r31.s64 + 268;
	// lwz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831dd874
	if (cr6.lt) goto loc_831DD874;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_831DD874:
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// sth r10,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r10.u16);
	// lwz r11,20(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd894
	if (cr6.lt) goto loc_831DD894;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x831dd898
	goto loc_831DD898;
loc_831DD894:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_831DD898:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd8b0
	if (cr6.lt) goto loc_831DD8B0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x831dd8b4
	goto loc_831DD8B4;
loc_831DD8B0:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_831DD8B4:
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// addi r11,r31,156
	ctx.r11.s64 = ctx.r31.s64 + 156;
	// lwz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831dd8cc
	if (cr6.lt) goto loc_831DD8CC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_831DD8CC:
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r11,276(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 276);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x831dd908
	if (!cr6.eq) goto loc_831DD908;
	// lwz r11,236(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 236);
	// addi r11,r11,-21
	ctx.r11.s64 = ctx.r11.s64 + -21;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r11.u8);
	// lwz r11,236(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 236);
	// addi r11,r11,-16
	ctx.r11.s64 = ctx.r11.s64 + -16;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r11.u8);
	// b 0x831dd910
	goto loc_831DD910;
loc_831DD908:
	// stb r24,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r24.u8);
	// stb r24,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r24.u8);
loc_831DD910:
	// lbz r11,338(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 338);
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// lbz r11,220(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 220);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x831dd92c
	if (cr0.eq) goto loc_831DD92C;
	// stb r23,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r23.u8);
	// b 0x831dd930
	goto loc_831DD930;
loc_831DD92C:
	// stb r24,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r24.u8);
loc_831DD930:
	// lbz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x831dd98c
	if (cr0.eq) goto loc_831DD98C;
	// li r10,7
	ctx.r10.s64 = 7;
	// lwz r11,-3540(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -3540);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r30,108(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fc6488
	ctx.lr = 0x831DD958;
	sub_82FC6488(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831dd978
	if (cr0.eq) goto loc_831DD978;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fc6998
	ctx.lr = 0x831DD968;
	sub_82FC6998(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x831dd97c
	goto loc_831DD97C;
loc_831DD978:
	// li r5,2
	ctx.r5.s64 = 2;
loc_831DD97C:
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ori r4,r4,369
	ctx.r4.u64 = ctx.r4.u64 | 369;
	// bl 0x82441428
	ctx.lr = 0x831DD98C;
	sub_82441428(ctx, base);
loc_831DD98C:
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dd9a0
	if (cr6.lt) goto loc_831DD9A0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x831dd9a4
	goto loc_831DD9A4;
loc_831DD9A0:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_831DD9A4:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r11,r31,240
	ctx.r11.s64 = ctx.r31.s64 + 240;
	// lwz r10,260(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831dd9bc
	if (cr6.lt) goto loc_831DD9BC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_831DD9BC:
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lwz r11,-3540(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -3540);
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// lwz r11,-3540(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -3540);
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lbz r11,105(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 105);
	// stb r11,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r11.u8);
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DD9E4"))) PPC_WEAK_FUNC(sub_831DD9E4);
PPC_FUNC_IMPL(__imp__sub_831DD9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DD9E8"))) PPC_WEAK_FUNC(sub_831DD9E8);
PPC_FUNC_IMPL(__imp__sub_831DD9E8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,300(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// bl 0x82fd28d0
	ctx.lr = 0x831DDA08;
	sub_82FD28D0(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lwz r4,296(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// bl 0x82fcba70
	ctx.lr = 0x831DDA30;
	sub_82FCBA70(ctx, base);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,300(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// bl 0x82fd5920
	ctx.lr = 0x831DDA40;
	sub_82FD5920(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r4,304(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// addi r6,r11,188
	ctx.r6.s64 = ctx.r11.s64 + 188;
	// addi r5,r11,184
	ctx.r5.s64 = ctx.r11.s64 + 184;
	// bl 0x82fba0f0
	ctx.lr = 0x831DDA60;
	sub_82FBA0F0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x831dda74
	if (!cr6.eq) goto loc_831DDA74;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_831DDA74:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// bl 0x82fb9d80
	ctx.lr = 0x831DDA80;
	sub_82FB9D80(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x831ddb88
	if (cr0.eq) goto loc_831DDB88;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831dd328
	ctx.lr = 0x831DDA98;
	sub_831DD328(ctx, base);
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// bl 0x82fba038
	ctx.lr = 0x831DDAA0;
	sub_82FBA038(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831ddae0
	if (cr0.eq) goto loc_831DDAE0;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,191
	ctx.r3.u64 = ctx.r3.u64 | 191;
	// bl 0x82441378
	ctx.lr = 0x831DDAB4;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_831DDABC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831ddabc
	if (!cr6.eq) goto loc_831DDABC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,156
	ctx.r3.s64 = ctx.r31.s64 + 156;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DDAE0;
	sub_821BB018(ctx, base);
loc_831DDAE0:
	// lwz r3,300(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// addi r30,r31,184
	ctx.r30.s64 = ctx.r31.s64 + 184;
	// bl 0x82fd2330
	ctx.lr = 0x831DDAEC;
	sub_82FD2330(ctx, base);
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82441428
	ctx.lr = 0x831DDB00;
	sub_82441428(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82fb6998
	ctx.lr = 0x831DDB08;
	sub_82FB6998(ctx, base);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// stb r3,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r3.u8);
	// addi r11,r31,100
	ctx.r11.s64 = ctx.r31.s64 + 100;
	// sth r10,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r10.u16);
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831ddb2c
	if (cr6.lt) goto loc_831DDB2C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x831ddb30
	goto loc_831DDB30;
loc_831DDB2C:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_831DDB30:
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// lwz r10,148(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831ddb4c
	if (cr6.lt) goto loc_831DDB4C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x831ddb50
	goto loc_831DDB50;
loc_831DDB4C:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_831DDB50:
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// addi r11,r31,156
	ctx.r11.s64 = ctx.r31.s64 + 156;
	// lwz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831ddb68
	if (cr6.lt) goto loc_831DDB68;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_831DDB68:
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831ddb80
	if (cr6.lt) goto loc_831DDB80;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x831ddb84
	goto loc_831DDB84;
loc_831DDB80:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_831DDB84:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_831DDB88:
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

__attribute__((alias("__imp__sub_831DDBA0"))) PPC_WEAK_FUNC(sub_831DDBA0);
PPC_FUNC_IMPL(__imp__sub_831DDBA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x831DDBA8;
	__savegprlr_27(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,300(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r29,124(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// bl 0x82fd28d0
	ctx.lr = 0x831DDBC4;
	sub_82FD28D0(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r4,296(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fcba70
	ctx.lr = 0x831DDBEC;
	sub_82FCBA70(ctx, base);
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,300(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// bl 0x82fd5920
	ctx.lr = 0x831DDBFC;
	sub_82FD5920(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// bl 0x82fb9d80
	ctx.lr = 0x831DDC08;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x831ddc54
	if (!cr0.eq) goto loc_831DDC54;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,304(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// addi r9,r11,48
	ctx.r9.s64 = ctx.r11.s64 + 48;
	// lwz r11,84(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x831ddc50
	if (!cr6.eq) goto loc_831DDC50;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831dde60
	if (cr0.eq) goto loc_831DDE60;
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_831DDC50:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_831DDC54:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x831ddcd0
	if (!cr6.eq) goto loc_831DDCD0;
	// li r30,2
	ctx.r30.s64 = 2;
loc_831DDC64:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x831ddc74
	if (!cr6.eq) goto loc_831DDC74;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x831ddc7c
	goto loc_831DDC7C;
loc_831DDC74:
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
	// lbz r11,119(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 119);
loc_831DDC7C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831ddcc4
	if (cr0.eq) goto loc_831DDCC4;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r4,300(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// bl 0x82fd5920
	ctx.lr = 0x831DDC98;
	sub_82FD5920(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82fb9d80
	ctx.lr = 0x831DDCB0;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831ddcc4
	if (cr0.eq) goto loc_831DDCC4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x831ddcd0
	if (!cr6.eq) goto loc_831DDCD0;
loc_831DDCC4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,33
	cr6.compare<uint32_t>(ctx.r30.u32, 33, xer);
	// ble cr6,0x831ddc64
	if (!cr6.gt) goto loc_831DDC64;
loc_831DDCD0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831dde60
	if (cr6.eq) goto loc_831DDE60;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831dd328
	ctx.lr = 0x831DDCEC;
	sub_831DD328(ctx, base);
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// bl 0x82fba038
	ctx.lr = 0x831DDCF4;
	sub_82FBA038(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831ddd34
	if (cr0.eq) goto loc_831DDD34;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,191
	ctx.r3.u64 = ctx.r3.u64 | 191;
	// bl 0x82441378
	ctx.lr = 0x831DDD08;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_831DDD10:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831ddd10
	if (!cr6.eq) goto loc_831DDD10;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,156
	ctx.r3.s64 = ctx.r31.s64 + 156;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831DDD34;
	sub_821BB018(ctx, base);
loc_831DDD34:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823602a8
	ctx.lr = 0x831DDD44;
	sub_823602A8(ctx, base);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// lwz r11,116(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// ori r3,r3,8
	ctx.r3.u64 = ctx.r3.u64 | 8;
	// lwz r30,112(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 112);
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82441378
	ctx.lr = 0x831DDD5C;
	sub_82441378(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,9
	ctx.r3.u64 = ctx.r3.u64 | 9;
	// bl 0x82441378
	ctx.lr = 0x831DDD6C;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823628a0
	ctx.lr = 0x831DDD78;
	sub_823628A0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r27,r11,-10908
	ctx.r27.s64 = ctx.r11.s64 + -10908;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823628a0
	ctx.lr = 0x831DDD88;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8239b7f8
	ctx.lr = 0x831DDD90;
	sub_8239B7F8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,11972
	ctx.r4.s64 = ctx.r11.s64 + 11972;
	// bl 0x823628a0
	ctx.lr = 0x831DDD9C;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x831DDDA4;
	sub_823628A0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823628a0
	ctx.lr = 0x831DDDAC;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8235fe30
	ctx.lr = 0x831DDDB4;
	sub_8235FE30(ctx, base);
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82360e18
	ctx.lr = 0x831DDDC0;
	sub_82360E18(ctx, base);
	// addi r30,r31,212
	ctx.r30.s64 = ctx.r31.s64 + 212;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ff4e8
	ctx.lr = 0x831DDDD0;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x831DDDE0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb6998
	ctx.lr = 0x831DDDE8;
	sub_82FB6998(ctx, base);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// stb r3,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r3.u8);
	// addi r11,r31,100
	ctx.r11.s64 = ctx.r31.s64 + 100;
	// sth r10,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r10.u16);
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831dde08
	if (cr6.lt) goto loc_831DDE08;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_831DDE08:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r10,r31,128
	ctx.r10.s64 = ctx.r31.s64 + 128;
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dde20
	if (cr6.lt) goto loc_831DDE20;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_831DDE20:
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// addi r11,r31,156
	ctx.r11.s64 = ctx.r31.s64 + 156;
	// lwz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831dde38
	if (cr6.lt) goto loc_831DDE38;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_831DDE38:
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x831dde50
	if (cr6.lt) goto loc_831DDE50;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x831dde54
	goto loc_831DDE54;
loc_831DDE50:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_831DDE54:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8235fda0
	ctx.lr = 0x831DDE60;
	sub_8235FDA0(ctx, base);
loc_831DDE60:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DDE68"))) PPC_WEAK_FUNC(sub_831DDE68);
PPC_FUNC_IMPL(__imp__sub_831DDE68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// beq cr6,0x831ddeac
	if (cr6.eq) goto loc_831DDEAC;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x831ddea8
	if (cr6.eq) goto loc_831DDEA8;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// beq cr6,0x831ddeac
	if (cr6.eq) goto loc_831DDEAC;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// ble cr6,0x831ddeac
	if (!cr6.gt) goto loc_831DDEAC;
	// cmpwi cr6,r4,9
	cr6.compare<int32_t>(ctx.r4.s32, 9, xer);
	// ble cr6,0x831ddea4
	if (!cr6.gt) goto loc_831DDEA4;
	// cmpwi cr6,r4,39
	cr6.compare<int32_t>(ctx.r4.s32, 39, xer);
	// beq cr6,0x831ddea4
	if (cr6.eq) goto loc_831DDEA4;
	// cmpwi cr6,r4,40
	cr6.compare<int32_t>(ctx.r4.s32, 40, xer);
	// bne cr6,0x831ddeac
	if (!cr6.eq) goto loc_831DDEAC;
	// b 0x831dd9e8
	sub_831DD9E8(ctx, base);
	return;
loc_831DDEA4:
	// b 0x831ddba0
	sub_831DDBA0(ctx, base);
	return;
loc_831DDEA8:
	// b 0x831dd4d8
	sub_831DD4D8(ctx, base);
	return;
loc_831DDEAC:
	// b 0x831dd4d8
	sub_831DD4D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DDEB0"))) PPC_WEAK_FUNC(sub_831DDEB0);
PPC_FUNC_IMPL(__imp__sub_831DDEB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831DDEB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r29,19
	ctx.r29.s64 = 19;
	// addi r11,r11,-14352
	ctx.r11.s64 = ctx.r11.s64 + -14352;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r11,32
	ctx.r31.s64 = ctx.r11.s64 + 32;
loc_831DDED0:
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r31,-32
	ctx.r3.s64 = ctx.r31.s64 + -32;
	// bl 0x83253eac
	ctx.lr = 0x831DDEDC;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// stw r30,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r30.u32);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// addi r31,r31,44
	ctx.r31.s64 = ctx.r31.s64 + 44;
	// bge 0x831dded0
	if (!cr0.lt) goto loc_831DDED0;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19160
	ctx.r3.s64 = ctx.r11.s64 + 19160;
	// bl 0x82a10528
	ctx.lr = 0x831DDF04;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DDF0C"))) PPC_WEAK_FUNC(sub_831DDF0C);
PPC_FUNC_IMPL(__imp__sub_831DDF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DDF10"))) PPC_WEAK_FUNC(sub_831DDF10);
PPC_FUNC_IMPL(__imp__sub_831DDF10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,7824
	ctx.r11.s64 = ctx.r11.s64 + 7824;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,19304
	ctx.r3.s64 = ctx.r9.s64 + 19304;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DDF34"))) PPC_WEAK_FUNC(sub_831DDF34);
PPC_FUNC_IMPL(__imp__sub_831DDF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DDF38"))) PPC_WEAK_FUNC(sub_831DDF38);
PPC_FUNC_IMPL(__imp__sub_831DDF38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-13472
	ctx.r7.s64 = ctx.r8.s64 + -13472;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-13472(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -13472);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-13472(r8)
	PPC_STORE_U32(ctx.r8.u32 + -13472, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DDF60"))) PPC_WEAK_FUNC(sub_831DDF60);
PPC_FUNC_IMPL(__imp__sub_831DDF60) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r31,r11,-13464
	ctx.r31.s64 = ctx.r11.s64 + -13464;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x831DDF88;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,556(r31)
	PPC_STORE_U8(ctx.r31.u32 + 556, ctx.r11.u8);
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x82a0fbe0
	ctx.lr = 0x831DDFA0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19312
	ctx.r3.s64 = ctx.r11.s64 + 19312;
	// bl 0x82a10528
	ctx.lr = 0x831DDFAC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DDFC0"))) PPC_WEAK_FUNC(sub_831DDFC0);
PPC_FUNC_IMPL(__imp__sub_831DDFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-12904
	ctx.r7.s64 = ctx.r8.s64 + -12904;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-12904(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -12904);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-12904(r8)
	PPC_STORE_U32(ctx.r8.u32 + -12904, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DDFE8"))) PPC_WEAK_FUNC(sub_831DDFE8);
PPC_FUNC_IMPL(__imp__sub_831DDFE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-12900
	ctx.r7.s64 = ctx.r8.s64 + -12900;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-12900(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -12900);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-12900(r8)
	PPC_STORE_U32(ctx.r8.u32 + -12900, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE010"))) PPC_WEAK_FUNC(sub_831DE010);
PPC_FUNC_IMPL(__imp__sub_831DE010) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-12896
	ctx.r7.s64 = ctx.r8.s64 + -12896;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-12896(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -12896);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-12896(r8)
	PPC_STORE_U32(ctx.r8.u32 + -12896, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE038"))) PPC_WEAK_FUNC(sub_831DE038);
PPC_FUNC_IMPL(__imp__sub_831DE038) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19320
	ctx.r3.s64 = ctx.r11.s64 + 19320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE044"))) PPC_WEAK_FUNC(sub_831DE044);
PPC_FUNC_IMPL(__imp__sub_831DE044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE048"))) PPC_WEAK_FUNC(sub_831DE048);
PPC_FUNC_IMPL(__imp__sub_831DE048) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19344
	ctx.r3.s64 = ctx.r11.s64 + 19344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE054"))) PPC_WEAK_FUNC(sub_831DE054);
PPC_FUNC_IMPL(__imp__sub_831DE054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE058"))) PPC_WEAK_FUNC(sub_831DE058);
PPC_FUNC_IMPL(__imp__sub_831DE058) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19368
	ctx.r3.s64 = ctx.r11.s64 + 19368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE064"))) PPC_WEAK_FUNC(sub_831DE064);
PPC_FUNC_IMPL(__imp__sub_831DE064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE068"))) PPC_WEAK_FUNC(sub_831DE068);
PPC_FUNC_IMPL(__imp__sub_831DE068) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE07C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de0b4
	if (cr0.eq) goto loc_831DE0B4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,19392
	ctx.r3.s64 = ctx.r9.s64 + 19392;
	// stw r11,-12892(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12892, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12892(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12892);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE0A4;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE0B4:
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
	ctx.lr = 0x831DE0D0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE0D0"))) PPC_WEAK_FUNC(sub_831DE0D0);
PPC_FUNC_IMPL(__imp__sub_831DE0D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-12880
	ctx.r7.s64 = ctx.r8.s64 + -12880;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-12880(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -12880);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-12880(r8)
	PPC_STORE_U32(ctx.r8.u32 + -12880, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE0F8"))) PPC_WEAK_FUNC(sub_831DE0F8);
PPC_FUNC_IMPL(__imp__sub_831DE0F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-12876
	ctx.r7.s64 = ctx.r8.s64 + -12876;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-12876(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -12876);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-12876(r8)
	PPC_STORE_U32(ctx.r8.u32 + -12876, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE120"))) PPC_WEAK_FUNC(sub_831DE120);
PPC_FUNC_IMPL(__imp__sub_831DE120) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19632
	ctx.r3.s64 = ctx.r11.s64 + 19632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE12C"))) PPC_WEAK_FUNC(sub_831DE12C);
PPC_FUNC_IMPL(__imp__sub_831DE12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE130"))) PPC_WEAK_FUNC(sub_831DE130);
PPC_FUNC_IMPL(__imp__sub_831DE130) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-12856
	ctx.r7.s64 = ctx.r8.s64 + -12856;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-12856(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -12856);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-12856(r8)
	PPC_STORE_U32(ctx.r8.u32 + -12856, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE158"))) PPC_WEAK_FUNC(sub_831DE158);
PPC_FUNC_IMPL(__imp__sub_831DE158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19720
	ctx.r3.s64 = ctx.r11.s64 + 19720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE164"))) PPC_WEAK_FUNC(sub_831DE164);
PPC_FUNC_IMPL(__imp__sub_831DE164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE168"))) PPC_WEAK_FUNC(sub_831DE168);
PPC_FUNC_IMPL(__imp__sub_831DE168) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-12852
	ctx.r7.s64 = ctx.r8.s64 + -12852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-12852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -12852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-12852(r8)
	PPC_STORE_U32(ctx.r8.u32 + -12852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE190"))) PPC_WEAK_FUNC(sub_831DE190);
PPC_FUNC_IMPL(__imp__sub_831DE190) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-12848
	ctx.r7.s64 = ctx.r8.s64 + -12848;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-12848(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -12848);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-12848(r8)
	PPC_STORE_U32(ctx.r8.u32 + -12848, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE1B8"))) PPC_WEAK_FUNC(sub_831DE1B8);
PPC_FUNC_IMPL(__imp__sub_831DE1B8) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r31,r11,8048
	ctx.r31.s64 = ctx.r11.s64 + 8048;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,9
	ctx.r3.s64 = ctx.r31.s64 + 9;
	// bl 0x82a0fbe0
	ctx.lr = 0x831DE1E0;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
	// addi r10,r31,16
	ctx.r10.s64 = ctx.r31.s64 + 16;
	// stb r11,18(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18, ctx.r11.u8);
	// stb r11,19(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19, ctx.r11.u8);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r31,17
	ctx.r11.s64 = ctx.r31.s64 + 17;
	// stfs f0,56(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// addi r11,r31,20
	ctx.r11.s64 = ctx.r31.s64 + 20;
	// stfs f0,52(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// stfs f0,48(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f0,28(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f0,92(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f0,76(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// stfs f0,128(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// stfs f0,124(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// stfs f0,120(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 120, temp.u32);
	// stfs f0,116(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 116, temp.u32);
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// stfs f0,108(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// stfs f0,104(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// stfs f0,100(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// stfs f0,96(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE28C"))) PPC_WEAK_FUNC(sub_831DE28C);
PPC_FUNC_IMPL(__imp__sub_831DE28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE290"))) PPC_WEAK_FUNC(sub_831DE290);
PPC_FUNC_IMPL(__imp__sub_831DE290) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19728
	ctx.r3.s64 = ctx.r11.s64 + 19728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE29C"))) PPC_WEAK_FUNC(sub_831DE29C);
PPC_FUNC_IMPL(__imp__sub_831DE29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE2A0"))) PPC_WEAK_FUNC(sub_831DE2A0);
PPC_FUNC_IMPL(__imp__sub_831DE2A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19816
	ctx.r3.s64 = ctx.r11.s64 + 19816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE2AC"))) PPC_WEAK_FUNC(sub_831DE2AC);
PPC_FUNC_IMPL(__imp__sub_831DE2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE2B0"))) PPC_WEAK_FUNC(sub_831DE2B0);
PPC_FUNC_IMPL(__imp__sub_831DE2B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19824
	ctx.r3.s64 = ctx.r11.s64 + 19824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE2BC"))) PPC_WEAK_FUNC(sub_831DE2BC);
PPC_FUNC_IMPL(__imp__sub_831DE2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE2C0"))) PPC_WEAK_FUNC(sub_831DE2C0);
PPC_FUNC_IMPL(__imp__sub_831DE2C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,19912
	ctx.r3.s64 = ctx.r11.s64 + 19912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE2CC"))) PPC_WEAK_FUNC(sub_831DE2CC);
PPC_FUNC_IMPL(__imp__sub_831DE2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE2D0"))) PPC_WEAK_FUNC(sub_831DE2D0);
PPC_FUNC_IMPL(__imp__sub_831DE2D0) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE2E4;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de31c
	if (cr0.eq) goto loc_831DE31C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,20000
	ctx.r3.s64 = ctx.r9.s64 + 20000;
	// stw r11,-12796(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12796, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12796(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12796);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE30C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE31C:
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
	ctx.lr = 0x831DE338;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE338"))) PPC_WEAK_FUNC(sub_831DE338);
PPC_FUNC_IMPL(__imp__sub_831DE338) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20136
	ctx.r3.s64 = ctx.r11.s64 + 20136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE344"))) PPC_WEAK_FUNC(sub_831DE344);
PPC_FUNC_IMPL(__imp__sub_831DE344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE348"))) PPC_WEAK_FUNC(sub_831DE348);
PPC_FUNC_IMPL(__imp__sub_831DE348) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE35C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de394
	if (cr0.eq) goto loc_831DE394;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,20144
	ctx.r3.s64 = ctx.r9.s64 + 20144;
	// stw r11,-12784(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12784, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12784);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE384;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE394:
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
	ctx.lr = 0x831DE3B0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE3B0"))) PPC_WEAK_FUNC(sub_831DE3B0);
PPC_FUNC_IMPL(__imp__sub_831DE3B0) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE3C4;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de3fc
	if (cr0.eq) goto loc_831DE3FC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,20280
	ctx.r3.s64 = ctx.r9.s64 + 20280;
	// stw r11,-12772(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12772, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12772(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12772);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE3EC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE3FC:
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
	ctx.lr = 0x831DE418;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE418"))) PPC_WEAK_FUNC(sub_831DE418);
PPC_FUNC_IMPL(__imp__sub_831DE418) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE42C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de464
	if (cr0.eq) goto loc_831DE464;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,20416
	ctx.r3.s64 = ctx.r9.s64 + 20416;
	// stw r11,-12760(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12760, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12760(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12760);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE454;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE464:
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
	ctx.lr = 0x831DE480;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE480"))) PPC_WEAK_FUNC(sub_831DE480);
PPC_FUNC_IMPL(__imp__sub_831DE480) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20552
	ctx.r3.s64 = ctx.r11.s64 + 20552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE48C"))) PPC_WEAK_FUNC(sub_831DE48C);
PPC_FUNC_IMPL(__imp__sub_831DE48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE490"))) PPC_WEAK_FUNC(sub_831DE490);
PPC_FUNC_IMPL(__imp__sub_831DE490) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20560
	ctx.r3.s64 = ctx.r11.s64 + 20560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE49C"))) PPC_WEAK_FUNC(sub_831DE49C);
PPC_FUNC_IMPL(__imp__sub_831DE49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE4A0"))) PPC_WEAK_FUNC(sub_831DE4A0);
PPC_FUNC_IMPL(__imp__sub_831DE4A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20568
	ctx.r3.s64 = ctx.r11.s64 + 20568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE4AC"))) PPC_WEAK_FUNC(sub_831DE4AC);
PPC_FUNC_IMPL(__imp__sub_831DE4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE4B0"))) PPC_WEAK_FUNC(sub_831DE4B0);
PPC_FUNC_IMPL(__imp__sub_831DE4B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20576
	ctx.r3.s64 = ctx.r11.s64 + 20576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE4BC"))) PPC_WEAK_FUNC(sub_831DE4BC);
PPC_FUNC_IMPL(__imp__sub_831DE4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE4C0"))) PPC_WEAK_FUNC(sub_831DE4C0);
PPC_FUNC_IMPL(__imp__sub_831DE4C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20584
	ctx.r3.s64 = ctx.r11.s64 + 20584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE4CC"))) PPC_WEAK_FUNC(sub_831DE4CC);
PPC_FUNC_IMPL(__imp__sub_831DE4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE4D0"))) PPC_WEAK_FUNC(sub_831DE4D0);
PPC_FUNC_IMPL(__imp__sub_831DE4D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20592
	ctx.r3.s64 = ctx.r11.s64 + 20592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE4DC"))) PPC_WEAK_FUNC(sub_831DE4DC);
PPC_FUNC_IMPL(__imp__sub_831DE4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE4E0"))) PPC_WEAK_FUNC(sub_831DE4E0);
PPC_FUNC_IMPL(__imp__sub_831DE4E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20600
	ctx.r3.s64 = ctx.r11.s64 + 20600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE4EC"))) PPC_WEAK_FUNC(sub_831DE4EC);
PPC_FUNC_IMPL(__imp__sub_831DE4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE4F0"))) PPC_WEAK_FUNC(sub_831DE4F0);
PPC_FUNC_IMPL(__imp__sub_831DE4F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20608
	ctx.r3.s64 = ctx.r11.s64 + 20608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE4FC"))) PPC_WEAK_FUNC(sub_831DE4FC);
PPC_FUNC_IMPL(__imp__sub_831DE4FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE500"))) PPC_WEAK_FUNC(sub_831DE500);
PPC_FUNC_IMPL(__imp__sub_831DE500) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// addi r8,r11,-12292
	ctx.r8.s64 = ctx.r11.s64 + -12292;
	// lis r11,3328
	ctx.r11.s64 = 218103808;
	// addi r7,r10,19456
	ctx.r7.s64 = ctx.r10.s64 + 19456;
	// ori r9,r11,140
	ctx.r9.u64 = ctx.r11.u64 | 140;
	// lis r6,3328
	ctx.r6.s64 = 218103808;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lis r5,3328
	ctx.r5.s64 = 218103808;
	// lis r4,3328
	ctx.r4.s64 = 218103808;
	// lwz r10,8(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// lwz r9,12(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// lwz r8,16(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	// ori r6,r6,58
	ctx.r6.u64 = ctx.r6.u64 | 58;
	// stw r11,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r11.u32);
	// ori r5,r5,162
	ctx.r5.u64 = ctx.r5.u64 | 162;
	// ori r11,r4,24
	ctx.r11.u64 = ctx.r4.u64 | 24;
	// subf r10,r10,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r10.s64;
	// subf r9,r9,r5
	ctx.r9.s64 = ctx.r5.s64 - ctx.r9.s64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// stw r10,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r10.u32);
	// stw r9,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r9.u32);
	// stw r11,16(r7)
	PPC_STORE_U32(ctx.r7.u32 + 16, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE564"))) PPC_WEAK_FUNC(sub_831DE564);
PPC_FUNC_IMPL(__imp__sub_831DE564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE568"))) PPC_WEAK_FUNC(sub_831DE568);
PPC_FUNC_IMPL(__imp__sub_831DE568) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,20616
	ctx.r3.s64 = ctx.r11.s64 + 20616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831DE574"))) PPC_WEAK_FUNC(sub_831DE574);
PPC_FUNC_IMPL(__imp__sub_831DE574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831DE578"))) PPC_WEAK_FUNC(sub_831DE578);
PPC_FUNC_IMPL(__imp__sub_831DE578) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE58C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de5c4
	if (cr0.eq) goto loc_831DE5C4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,20624
	ctx.r3.s64 = ctx.r9.s64 + 20624;
	// stw r11,-12748(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12748, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12748(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12748);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE5B4;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE5C4:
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
	ctx.lr = 0x831DE5E0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE5E0"))) PPC_WEAK_FUNC(sub_831DE5E0);
PPC_FUNC_IMPL(__imp__sub_831DE5E0) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,14840
	ctx.r3.s64 = ctx.r11.s64 + 14840;
	// bl 0x822c87c0
	ctx.lr = 0x831DE5F8;
	sub_822C87C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// std r3,-12728(r11)
	PPC_STORE_U64(ctx.r11.u32 + -12728, ctx.r3.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE610"))) PPC_WEAK_FUNC(sub_831DE610);
PPC_FUNC_IMPL(__imp__sub_831DE610) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,14856
	ctx.r3.s64 = ctx.r11.s64 + 14856;
	// bl 0x822c87c0
	ctx.lr = 0x831DE628;
	sub_822C87C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// std r3,-12712(r11)
	PPC_STORE_U64(ctx.r11.u32 + -12712, ctx.r3.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE640"))) PPC_WEAK_FUNC(sub_831DE640);
PPC_FUNC_IMPL(__imp__sub_831DE640) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,14872
	ctx.r3.s64 = ctx.r11.s64 + 14872;
	// bl 0x822c87c0
	ctx.lr = 0x831DE658;
	sub_822C87C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// std r3,-12736(r11)
	PPC_STORE_U64(ctx.r11.u32 + -12736, ctx.r3.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE670"))) PPC_WEAK_FUNC(sub_831DE670);
PPC_FUNC_IMPL(__imp__sub_831DE670) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,14888
	ctx.r3.s64 = ctx.r11.s64 + 14888;
	// bl 0x822c87c0
	ctx.lr = 0x831DE688;
	sub_822C87C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// std r3,-12688(r11)
	PPC_STORE_U64(ctx.r11.u32 + -12688, ctx.r3.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE6A0"))) PPC_WEAK_FUNC(sub_831DE6A0);
PPC_FUNC_IMPL(__imp__sub_831DE6A0) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,14904
	ctx.r3.s64 = ctx.r11.s64 + 14904;
	// bl 0x822c87c0
	ctx.lr = 0x831DE6B8;
	sub_822C87C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// std r3,-12696(r11)
	PPC_STORE_U64(ctx.r11.u32 + -12696, ctx.r3.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE6D0"))) PPC_WEAK_FUNC(sub_831DE6D0);
PPC_FUNC_IMPL(__imp__sub_831DE6D0) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,14916
	ctx.r3.s64 = ctx.r11.s64 + 14916;
	// bl 0x822c87c0
	ctx.lr = 0x831DE6E8;
	sub_822C87C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// std r3,-12720(r11)
	PPC_STORE_U64(ctx.r11.u32 + -12720, ctx.r3.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE700"))) PPC_WEAK_FUNC(sub_831DE700);
PPC_FUNC_IMPL(__imp__sub_831DE700) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,14928
	ctx.r3.s64 = ctx.r11.s64 + 14928;
	// bl 0x822c87c0
	ctx.lr = 0x831DE718;
	sub_822C87C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// std r3,-12704(r11)
	PPC_STORE_U64(ctx.r11.u32 + -12704, ctx.r3.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831DE730"))) PPC_WEAK_FUNC(sub_831DE730);
PPC_FUNC_IMPL(__imp__sub_831DE730) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE744;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de77c
	if (cr0.eq) goto loc_831DE77C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,20760
	ctx.r3.s64 = ctx.r9.s64 + 20760;
	// stw r11,-12680(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12680, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12680(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12680);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE76C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE77C:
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
	ctx.lr = 0x831DE798;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE798"))) PPC_WEAK_FUNC(sub_831DE798);
PPC_FUNC_IMPL(__imp__sub_831DE798) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE7AC;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de7e4
	if (cr0.eq) goto loc_831DE7E4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,20896
	ctx.r3.s64 = ctx.r9.s64 + 20896;
	// stw r11,-12668(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12668, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12668(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12668);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE7D4;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE7E4:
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
	ctx.lr = 0x831DE800;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE800"))) PPC_WEAK_FUNC(sub_831DE800);
PPC_FUNC_IMPL(__imp__sub_831DE800) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE814;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de84c
	if (cr0.eq) goto loc_831DE84C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,21032
	ctx.r3.s64 = ctx.r9.s64 + 21032;
	// stw r11,-12656(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12656, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12656(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12656);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE83C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE84C:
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
	ctx.lr = 0x831DE868;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE868"))) PPC_WEAK_FUNC(sub_831DE868);
PPC_FUNC_IMPL(__imp__sub_831DE868) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE87C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de8b4
	if (cr0.eq) goto loc_831DE8B4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,21168
	ctx.r3.s64 = ctx.r9.s64 + 21168;
	// stw r11,-12644(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12644, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12644(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12644);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE8A4;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE8B4:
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
	ctx.lr = 0x831DE8D0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE8D0"))) PPC_WEAK_FUNC(sub_831DE8D0);
PPC_FUNC_IMPL(__imp__sub_831DE8D0) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE8E4;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de91c
	if (cr0.eq) goto loc_831DE91C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,21304
	ctx.r3.s64 = ctx.r9.s64 + 21304;
	// stw r11,-12632(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12632, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12632(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12632);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE90C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE91C:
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
	ctx.lr = 0x831DE938;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE938"))) PPC_WEAK_FUNC(sub_831DE938);
PPC_FUNC_IMPL(__imp__sub_831DE938) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE94C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de984
	if (cr0.eq) goto loc_831DE984;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,21440
	ctx.r3.s64 = ctx.r9.s64 + 21440;
	// stw r11,-12620(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12620, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12620(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12620);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE974;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE984:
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
	ctx.lr = 0x831DE9A0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DE9A0"))) PPC_WEAK_FUNC(sub_831DE9A0);
PPC_FUNC_IMPL(__imp__sub_831DE9A0) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DE9B4;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831de9ec
	if (cr0.eq) goto loc_831DE9EC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,21576
	ctx.r3.s64 = ctx.r9.s64 + 21576;
	// stw r11,-12608(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12608, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12608(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12608);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DE9DC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DE9EC:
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
	ctx.lr = 0x831DEA08;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DEA08"))) PPC_WEAK_FUNC(sub_831DEA08);
PPC_FUNC_IMPL(__imp__sub_831DEA08) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DEA1C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831dea54
	if (cr0.eq) goto loc_831DEA54;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,21712
	ctx.r3.s64 = ctx.r9.s64 + 21712;
	// stw r11,-12596(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12596, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12596(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12596);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DEA44;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DEA54:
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
	ctx.lr = 0x831DEA70;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DEA70"))) PPC_WEAK_FUNC(sub_831DEA70);
PPC_FUNC_IMPL(__imp__sub_831DEA70) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831DEA84;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831deabc
	if (cr0.eq) goto loc_831DEABC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,21848
	ctx.r3.s64 = ctx.r9.s64 + 21848;
	// stw r11,-12584(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12584, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12584(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12584);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831DEAAC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831DEABC:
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
	ctx.lr = 0x831DEAD8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831DEAD8"))) PPC_WEAK_FUNC(sub_831DEAD8);
PPC_FUNC_IMPL(__imp__sub_831DEAD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a15890
	ctx.lr = 0x831DEAE8;
	__savefpr_14(ctx, base);
	// stwu r1,-1408(r1)
	ea = -1408 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,10272
	ctx.r11.s64 = ctx.r11.s64 + 10272;
	// addi r9,r10,-5728
	ctx.r9.s64 = ctx.r10.s64 + -5728;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r11,854
	ctx.r10.s64 = ctx.r11.s64 + 854;
	// sth r8,854(r11)
	PPC_STORE_U16(ctx.r11.u32 + 854, ctx.r8.u16);
	// lfs f30,8396(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8396);
	ctx.f30.f64 = double(temp.f32);
	// lfs f8,1816(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1816);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8436(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8436);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8464(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8464);
	ctx.f6.f64 = double(temp.f32);
	// lfs f0,8400(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8400);
	ctx.f0.f64 = double(temp.f32);
	// stfs f30,540(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 540, temp.u32);
	// stfs f8,92(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f30,860(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 860, temp.u32);
	// stfs f8,896(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 896, temp.u32);
	// lfs f11,8428(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8428);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,8432(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8432);
	ctx.f12.f64 = double(temp.f32);
	// lfs f5,8392(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8392);
	ctx.f5.f64 = double(temp.f32);
	// lfs f1,8404(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8404);
	ctx.f1.f64 = double(temp.f32);
	// lfs f3,8412(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8412);
	ctx.f3.f64 = double(temp.f32);
	// lfs f31,8416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f28,8420(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8420);
	ctx.f28.f64 = double(temp.f32);
	// lfs f13,8448(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8448);
	ctx.f13.f64 = double(temp.f32);
	// lfs f4,8456(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8456);
	ctx.f4.f64 = double(temp.f32);
	// lfs f9,8472(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8472);
	ctx.f9.f64 = double(temp.f32);
	// lfs f2,8408(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8408);
	ctx.f2.f64 = double(temp.f32);
	// lfs f20,8424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8424);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,8440(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8440);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,5000(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5000);
	ctx.f18.f64 = double(temp.f32);
	// lfs f27,8444(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8444);
	ctx.f27.f64 = double(temp.f32);
	// lfs f10,8452(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8452);
	ctx.f10.f64 = double(temp.f32);
	// lfs f26,8460(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8460);
	ctx.f26.f64 = double(temp.f32);
	// lfs f29,8468(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8468);
	ctx.f29.f64 = double(temp.f32);
	// lfs f8,8476(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8476);
	ctx.f8.f64 = double(temp.f32);
	// lfs f25,8480(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8480);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,8484(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8484);
	ctx.f24.f64 = double(temp.f32);
	// lfs f30,8488(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8488);
	ctx.f30.f64 = double(temp.f32);
	// stfs f7,1164(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1164, temp.u32);
	// stfs f6,224(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f7,904(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 904, temp.u32);
	// stfs f6,944(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 944, temp.u32);
	// stfs f0,524(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 524, temp.u32);
	// stfs f0,864(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 864, temp.u32);
	// lfs f6,8536(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8536);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,8492(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8492);
	ctx.f7.f64 = double(temp.f32);
	// lfs f23,8496(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8496);
	ctx.f23.f64 = double(temp.f32);
	// lfs f0,8508(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8508);
	ctx.f0.f64 = double(temp.f32);
	// stfs f5,616(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 616, temp.u32);
	// stfs f1,492(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 492, temp.u32);
	// stfs f3,464(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 464, temp.u32);
	// stfs f31,476(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 476, temp.u32);
	// stfs f28,692(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 692, temp.u32);
	// stfs f13,788(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 788, temp.u32);
	// stfs f4,568(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 568, temp.u32);
	// stfs f9,704(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 704, temp.u32);
	// stfs f5,856(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 856, temp.u32);
	// stfs f1,868(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 868, temp.u32);
	// stfs f2,872(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 872, temp.u32);
	// stfs f3,876(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 876, temp.u32);
	// stfs f31,880(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 880, temp.u32);
	// stfs f28,884(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 884, temp.u32);
	// stfs f20,888(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 888, temp.u32);
	// stfs f11,892(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 892, temp.u32);
	// stfs f12,900(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 900, temp.u32);
	// stfs f19,908(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 908, temp.u32);
	// stfs f18,912(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 912, temp.u32);
	// stfs f11,916(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 916, temp.u32);
	// stfs f27,920(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 920, temp.u32);
	// stfs f12,924(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 924, temp.u32);
	// stfs f13,928(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 928, temp.u32);
	// stfs f10,932(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 932, temp.u32);
	// stfs f4,936(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 936, temp.u32);
	// stfs f26,940(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 940, temp.u32);
	// stfs f29,948(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 948, temp.u32);
	// stfs f9,952(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 952, temp.u32);
	// stfs f8,696(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 696, temp.u32);
	// stfs f25,436(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 436, temp.u32);
	// stfs f24,396(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 396, temp.u32);
	// stfs f30,472(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 472, temp.u32);
	// stfs f23,848(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 848, temp.u32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stfs f13,1064(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1064, temp.u32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lfs f28,8516(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8516);
	ctx.f28.f64 = double(temp.f32);
	// addi r7,r10,-14348
	ctx.r7.s64 = ctx.r10.s64 + -14348;
	// lfs f13,436(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 436);
	ctx.f13.f64 = double(temp.f32);
	// stfs f28,316(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 316, temp.u32);
	// stfs f28,1012(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1012, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f15,8520(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8520);
	ctx.f15.f64 = double(temp.f32);
	// lfs f28,396(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	ctx.f28.f64 = double(temp.f32);
	// stfs f15,1224(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1224, temp.u32);
	// stfs f15,1020(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1020, temp.u32);
	// stfs f28,84(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f9,8528(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8528);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,452(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 452, temp.u32);
	// stfs f9,912(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 912, temp.u32);
	// lfs f14,8556(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8556);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,232(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// lfs f17,8504(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8504);
	ctx.f17.f64 = double(temp.f32);
	// lfs f22,8532(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8532);
	ctx.f22.f64 = double(temp.f32);
	// stfd f27,656(r1)
	PPC_STORE_U64(ctx.r1.u32 + 656, ctx.f27.u64);
	// lfs f15,848(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 848);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,80(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfd f18,944(r1)
	PPC_STORE_U64(ctx.r1.u32 + 944, ctx.f18.u64);
	// lfs f16,8512(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8512);
	ctx.f16.f64 = double(temp.f32);
	// lfs f23,4516(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4516);
	ctx.f23.f64 = double(temp.f32);
	// lfs f24,8524(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8524);
	ctx.f24.f64 = double(temp.f32);
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,960(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 960, temp.u32);
	// lfs f21,8540(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8540);
	ctx.f21.f64 = double(temp.f32);
	// lfs f0,8500(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8500);
	ctx.f0.f64 = double(temp.f32);
	// stfd f19,272(r1)
	PPC_STORE_U64(ctx.r1.u32 + 272, ctx.f19.u64);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,964(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 964, temp.u32);
	// lfs f27,452(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	ctx.f27.f64 = double(temp.f32);
	// lfs f18,912(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 912);
	ctx.f18.f64 = double(temp.f32);
	// stfd f29,1240(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1240, ctx.f29.u64);
	// stfd f3,1192(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1192, ctx.f3.u64);
	// stfd f26,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f26.u64);
	// stfs f17,140(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f22,1032(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1032, temp.u32);
	// stfs f1,996(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 996, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f17,1000(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1000, temp.u32);
	// stfs f22,1040(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1040, temp.u32);
	// lfs f25,8544(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8544);
	ctx.f25.f64 = double(temp.f32);
	// lfs f9,8548(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8548);
	ctx.f9.f64 = double(temp.f32);
	// lfs f2,8552(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8552);
	ctx.f2.f64 = double(temp.f32);
	// lfs f19,1808(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1808);
	ctx.f19.f64 = double(temp.f32);
	// lfs f13,8560(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8560);
	ctx.f13.f64 = double(temp.f32);
	// lfs f29,8564(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8564);
	ctx.f29.f64 = double(temp.f32);
	// lfs f3,8568(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8568);
	ctx.f3.f64 = double(temp.f32);
	// lfs f26,8576(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8576);
	ctx.f26.f64 = double(temp.f32);
	// lfs f15,8580(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8580);
	ctx.f15.f64 = double(temp.f32);
	// lfs f28,19028(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 19028);
	ctx.f28.f64 = double(temp.f32);
	// lfs f17,8572(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8572);
	ctx.f17.f64 = double(temp.f32);
	// lfs f1,8584(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8584);
	ctx.f1.f64 = double(temp.f32);
	// lfs f22,8588(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8588);
	ctx.f22.f64 = double(temp.f32);
	// stfs f16,196(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f23,1228(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1228, temp.u32);
	// stfs f24,444(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 444, temp.u32);
	// stfs f21,880(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 880, temp.u32);
	// stfs f8,956(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 956, temp.u32);
	// stfs f30,968(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 968, temp.u32);
	// stfs f8,972(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 972, temp.u32);
	// stfs f31,976(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 976, temp.u32);
	// stfs f7,980(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 980, temp.u32);
	// stfs f14,984(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 984, temp.u32);
	// stfs f0,988(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 988, temp.u32);
	// stfs f5,992(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 992, temp.u32);
	// stfs f27,1004(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1004, temp.u32);
	// stfs f16,1008(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1008, temp.u32);
	// stfs f23,1016(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1016, temp.u32);
	// stfs f20,1024(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1024, temp.u32);
	// stfs f24,1028(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1028, temp.u32);
	// stfs f18,1032(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1032, temp.u32);
	// stfs f12,1036(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1036, temp.u32);
	// stfs f6,1044(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1044, temp.u32);
	// stfs f21,1048(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1048, temp.u32);
	// stfs f29,380(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// lfs f29,8624(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8624);
	ctx.f29.f64 = double(temp.f32);
	// stfs f3,328(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 328, temp.u32);
	// stfs f29,100(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmr f29,f19
	ctx.f29.f64 = ctx.f19.f64;
	// stfs f26,320(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 320, temp.u32);
	// lfs f8,9972(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9972);
	ctx.f8.f64 = double(temp.f32);
	// lfs f5,8592(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8592);
	ctx.f5.f64 = double(temp.f32);
	// lfs f31,8600(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8600);
	ctx.f31.f64 = double(temp.f32);
	// lfs f16,8608(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8608);
	ctx.f16.f64 = double(temp.f32);
	// lfs f14,8612(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8612);
	ctx.f14.f64 = double(temp.f32);
	// lfs f3,8616(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8616);
	ctx.f3.f64 = double(temp.f32);
	// stfs f8,688(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 688, temp.u32);
	// stfs f5,1120(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1120, temp.u32);
	// stfs f31,784(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 784, temp.u32);
	// stfs f16,176(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f14,220(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// stfs f3,792(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 792, temp.u32);
	// stfd f24,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f24.u64);
	// lfs f8,8604(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8604);
	ctx.f8.f64 = double(temp.f32);
	// lfs f24,8640(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8640);
	ctx.f24.f64 = double(temp.f32);
	// stfs f22,1200(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1200, temp.u32);
	// stfs f22,1128(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1128, temp.u32);
	// stfs f24,84(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f8,304(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// stfs f8,1152(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1152, temp.u32);
	// stfs f2,1068(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1068, temp.u32);
	// stfd f2,1208(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1208, ctx.f2.u64);
	// lfs f22,320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	ctx.f22.f64 = double(temp.f32);
	// lfs f24,5612(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5612);
	ctx.f24.f64 = double(temp.f32);
	// lfs f8,8648(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8648);
	ctx.f8.f64 = double(temp.f32);
	// lfs f2,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f2.f64 = double(temp.f32);
	// lfs f14,3384(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3384);
	ctx.f14.f64 = double(temp.f32);
	// lfs f3,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f3.f64 = double(temp.f32);
	// lfs f27,380(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f26.f64 = double(temp.f32);
	// stfs f6,1052(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1052, temp.u32);
	// stfs f25,1056(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1056, temp.u32);
	// stfs f9,1060(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1060, temp.u32);
	// stfs f19,516(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 516, temp.u32);
	// stfs f13,252(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// stfd f25,576(r1)
	PPC_STORE_U64(ctx.r1.u32 + 576, ctx.f25.u64);
	// stfd f6,1216(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1216, ctx.f6.u64);
	// stfd f20,920(r1)
	PPC_STORE_U64(ctx.r1.u32 + 920, ctx.f20.u64);
	// stfd f12,240(r1)
	PPC_STORE_U64(ctx.r1.u32 + 240, ctx.f12.u64);
	// stfd f9,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.f9.u64);
	// stfd f23,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.f23.u64);
	// stfd f0,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.f0.u64);
	// stfd f10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f10.u64);
	// stfs f24,80(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f22,100(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f13,1080(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1080, temp.u32);
	// stfd f8,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f8.u64);
	// lfs f31,8596(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8596);
	ctx.f31.f64 = double(temp.f32);
	// lfs f16,6684(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 6684);
	ctx.f16.f64 = double(temp.f32);
	// lfs f5,8620(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8620);
	ctx.f5.f64 = double(temp.f32);
	// lfs f19,8660(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8660);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,688(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 688);
	ctx.f18.f64 = double(temp.f32);
	// lfs f25,1120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1120);
	ctx.f25.f64 = double(temp.f32);
	// lfs f6,784(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 784);
	ctx.f6.f64 = double(temp.f32);
	// lfs f20,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f20.f64 = double(temp.f32);
	// lfs f12,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,792(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 792);
	ctx.f9.f64 = double(temp.f32);
	// lfs f23,8676(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8676);
	ctx.f23.f64 = double(temp.f32);
	// lfs f0,8632(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8632);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,8636(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8636);
	ctx.f10.f64 = double(temp.f32);
	// lfs f24,8644(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8644);
	ctx.f24.f64 = double(temp.f32);
	// lfs f22,8652(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8652);
	ctx.f22.f64 = double(temp.f32);
	// lfs f13,8628(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8628);
	ctx.f13.f64 = double(temp.f32);
	// lfs f8,8292(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8292);
	ctx.f8.f64 = double(temp.f32);
	// stfs f15,332(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 332, temp.u32);
	// stfs f28,200(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f14,120(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f3,1072(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1072, temp.u32);
	// stfs f29,1076(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1076, temp.u32);
	// stfs f27,1084(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1084, temp.u32);
	// stfs f28,1088(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1088, temp.u32);
	// stfs f7,1092(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1092, temp.u32);
	// stfs f26,1096(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1096, temp.u32);
	// stfs f7,1100(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1100, temp.u32);
	// stfs f30,1104(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1104, temp.u32);
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1112(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1112, temp.u32);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,460(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 460, temp.u32);
	// stfs f12,1160(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1160, temp.u32);
	// stfs f9,1168(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1168, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// lfs f12,8668(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8668);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,8680(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8680);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f14,480(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 480, temp.u32);
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f6,1148(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1148, temp.u32);
	// stfs f10,300(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 300, temp.u32);
	// stfs f9,864(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 864, temp.u32);
	// lfs f14,8656(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8656);
	ctx.f14.f64 = double(temp.f32);
	// lfs f0,8664(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8664);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,8672(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8672);
	ctx.f10.f64 = double(temp.f32);
	// lfs f6,8684(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8684);
	ctx.f6.f64 = double(temp.f32);
	// stfs f24,364(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 364, temp.u32);
	// stfs f8,668(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 668, temp.u32);
	// stfs f14,1080(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1080, temp.u32);
	// stfs f0,400(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 400, temp.u32);
	// stfs f10,256(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// stfs f6,404(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 404, temp.u32);
	// lfd f24,104(r1)
	ctx.f24.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// stfs f4,1120(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1120, temp.u32);
	// stfs f4,1256(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1256, temp.u32);
	// fmr f4,f19
	ctx.f4.f64 = ctx.f19.f64;
	// stfs f24,1276(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1276, temp.u32);
	// fmr f4,f23
	ctx.f4.f64 = ctx.f23.f64;
	// stfs f15,1116(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1116, temp.u32);
	// stfs f1,1124(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1124, temp.u32);
	// lfs f26,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f26.f64 = double(temp.f32);
	// stfs f18,1132(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1132, temp.u32);
	// stfs f25,1140(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1140, temp.u32);
	// lfs f24,864(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 864);
	ctx.f24.f64 = double(temp.f32);
	// stfs f20,1156(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1156, temp.u32);
	// stfs f2,1176(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1176, temp.u32);
	// stfs f11,1180(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1180, temp.u32);
	// stfs f19,428(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 428, temp.u32);
	// stfs f23,532(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 532, temp.u32);
	// stfs f19,1268(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1268, temp.u32);
	// stfs f19,1284(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1284, temp.u32);
	// stfs f24,84(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfd f7,776(r1)
	PPC_STORE_U64(ctx.r1.u32 + 776, ctx.f7.u64);
	// stfd f11,280(r1)
	PPC_STORE_U64(ctx.r1.u32 + 280, ctx.f11.u64);
	// stfd f1,936(r1)
	PPC_STORE_U64(ctx.r1.u32 + 936, ctx.f1.u64);
	// stfs f15,1228(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1228, temp.u32);
	// stfs f30,1240(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1240, temp.u32);
	// stfs f4,1292(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1292, temp.u32);
	// stfs f4,1300(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1300, temp.u32);
	// lfs f14,8688(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8688);
	ctx.f14.f64 = double(temp.f32);
	// lfs f0,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,460(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 460);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,480(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,364(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 364);
	ctx.f6.f64 = double(temp.f32);
	// lfs f3,320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,668(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 668);
	ctx.f2.f64 = double(temp.f32);
	// lfs f29,1080(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1080);
	ctx.f29.f64 = double(temp.f32);
	// lfs f27,400(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	ctx.f27.f64 = double(temp.f32);
	// lfs f25,256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,404(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	ctx.f23.f64 = double(temp.f32);
	// lfs f24,8724(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8724);
	ctx.f24.f64 = double(temp.f32);
	// lfs f20,1832(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1832);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,8704(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8704);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,8708(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8708);
	ctx.f18.f64 = double(temp.f32);
	// lfs f7,8712(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8712);
	ctx.f7.f64 = double(temp.f32);
	// lfs f11,8716(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8716);
	ctx.f11.f64 = double(temp.f32);
	// lfs f1,8720(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8720);
	ctx.f1.f64 = double(temp.f32);
	// lfs f4,8696(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8696);
	ctx.f4.f64 = double(temp.f32);
	// lfs f15,8692(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8692);
	ctx.f15.f64 = double(temp.f32);
	// lfs f30,8700(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8700);
	ctx.f30.f64 = double(temp.f32);
	// stfs f17,1108(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1108, temp.u32);
	// stfs f21,1136(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1136, temp.u32);
	// stfs f31,1144(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1144, temp.u32);
	// stfs f16,1164(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1164, temp.u32);
	// stfs f5,1172(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1172, temp.u32);
	// stfs f22,88(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f10,100(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f14,204(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f7,536(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 536, temp.u32);
	// stfs f12,1200(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1200, temp.u32);
	// stfs f9,1216(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1216, temp.u32);
	// lfs f12,8736(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8736);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,8744(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8744);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,8748(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8748);
	ctx.f7.f64 = double(temp.f32);
	// stfs f12,216(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// stfs f9,484(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 484, temp.u32);
	// fmr f9,f19
	ctx.f9.f64 = ctx.f19.f64;
	// stfs f7,1008(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1008, temp.u32);
	// fmr f7,f18
	ctx.f7.f64 = ctx.f18.f64;
	// stfd f16,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f16.u64);
	// lfs f16,8728(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8728);
	ctx.f16.f64 = double(temp.f32);
	// stfs f8,1220(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1220, temp.u32);
	// stfs f0,1184(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1184, temp.u32);
	// lfd f10,112(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f8,184(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// lfd f0,168(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// stfs f2,1260(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1260, temp.u32);
	// fmr f2,f1
	ctx.f2.f64 = ctx.f1.f64;
	// stfs f19,292(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// fmr f19,f16
	ctx.f19.f64 = ctx.f16.f64;
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f26,100(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f14,1208(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1208, temp.u32);
	// lfd f26,128(r1)
	ctx.f26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// lfs f12,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f12.f64 = double(temp.f32);
	// stfs f5,1188(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1188, temp.u32);
	// stfs f13,1196(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1196, temp.u32);
	// stfs f10,1204(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1204, temp.u32);
	// stfs f26,1212(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1212, temp.u32);
	// stfs f6,1232(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1232, temp.u32);
	// stfs f8,1244(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1244, temp.u32);
	// stfs f3,1248(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1248, temp.u32);
	// stfs f29,1264(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1264, temp.u32);
	// stfs f27,1272(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1272, temp.u32);
	// stfs f25,1288(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1288, temp.u32);
	// stfs f23,1304(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1304, temp.u32);
	// stfs f10,1308(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1308, temp.u32);
	// stfs f20,600(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 600, temp.u32);
	// stfs f18,752(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + 752, temp.u32);
	// stfs f1,448(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 448, temp.u32);
	// fmr f1,f12
	ctx.f1.f64 = ctx.f12.f64;
	// stfs f16,228(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1280(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1280, temp.u32);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f11,100(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f14,1296(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1296, temp.u32);
	// lfs f14,8732(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8732);
	ctx.f14.f64 = double(temp.f32);
	// lfs f11,8740(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8740);
	ctx.f11.f64 = double(temp.f32);
	// stfs f14,412(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 412, temp.u32);
	// stfs f11,260(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// fmr f11,f20
	ctx.f11.f64 = ctx.f20.f64;
	// stfd f5,1152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1152, ctx.f5.u64);
	// stfd f10,1056(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1056, ctx.f10.u64);
	// stfd f13,648(r1)
	PPC_STORE_U64(ctx.r1.u32 + 648, ctx.f13.u64);
	// stfd f8,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.f8.u64);
	// stfd f26,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f26.u64);
	// lfs f14,8752(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8752);
	ctx.f14.f64 = double(temp.f32);
	// lfs f6,536(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 536);
	ctx.f6.f64 = double(temp.f32);
	// lfs f29,8760(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8760);
	ctx.f29.f64 = double(temp.f32);
	// lfs f27,8764(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8764);
	ctx.f27.f64 = double(temp.f32);
	// lfs f25,8768(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8768);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,8772(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8772);
	ctx.f23.f64 = double(temp.f32);
	// lfs f20,8780(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8780);
	ctx.f20.f64 = double(temp.f32);
	// lfs f16,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f16.f64 = double(temp.f32);
	// lfs f10,484(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	ctx.f10.f64 = double(temp.f32);
	// lfs f3,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f3.f64 = double(temp.f32);
	// lfs f13,1008(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1008);
	ctx.f13.f64 = double(temp.f32);
	// lfs f8,8784(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8784);
	ctx.f8.f64 = double(temp.f32);
	// lfs f26,8788(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8788);
	ctx.f26.f64 = double(temp.f32);
	// lfs f18,412(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 412);
	ctx.f18.f64 = double(temp.f32);
	// lfs f5,260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f5.f64 = double(temp.f32);
	// stfs f31,1192(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1192, temp.u32);
	// stfs f28,1224(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1224, temp.u32);
	// stfs f0,1236(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1236, temp.u32);
	// stfs f22,1252(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1252, temp.u32);
	// stfs f24,312(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// stfs f3,100(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f14,736(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 736, temp.u32);
	// stfs f2,84(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f23,80(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfd f28,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f28.u64);
	// lfs f28,8792(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8792);
	ctx.f28.f64 = double(temp.f32);
	// stfs f28,96(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfd f23,160(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 160);
	// stfs f23,1384(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1384, temp.u32);
	// lfs f23,8776(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8776);
	ctx.f23.f64 = double(temp.f32);
	// stfs f13,1432(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1432, temp.u32);
	// lfd f3,1192(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1192);
	// lfs f13,8800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8800);
	ctx.f13.f64 = double(temp.f32);
	// stfd f23,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f23.u64);
	// stfs f12,1312(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1312, temp.u32);
	// stfs f12,1400(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1400, temp.u32);
	// fmr f12,f29
	ctx.f12.f64 = ctx.f29.f64;
	// lfs f28,4988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4988);
	ctx.f28.f64 = double(temp.f32);
	// lfs f23,8796(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8796);
	ctx.f23.f64 = double(temp.f32);
	// lfd f2,1208(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1208);
	// stfs f24,1364(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1364, temp.u32);
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f16,100(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f14,1352(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1352, temp.u32);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1360(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1360, temp.u32);
	// lfd f16,104(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// stfs f24,1372(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1372, temp.u32);
	// stfs f3,1412(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1412, temp.u32);
	// stfs f3,1420(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1420, temp.u32);
	// stfs f3,1436(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1436, temp.u32);
	// stfs f11,1320(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1320, temp.u32);
	// stfs f9,1336(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1336, temp.u32);
	// stfs f7,1344(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1344, temp.u32);
	// stfs f6,1348(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1348, temp.u32);
	// fmr f6,f25
	ctx.f6.f64 = ctx.f25.f64;
	// stfs f5,1416(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1416, temp.u32);
	// stfs f10,1424(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1424, temp.u32);
	// fmr f10,f27
	ctx.f10.f64 = ctx.f27.f64;
	// stfs f29,136(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmr f29,f20
	ctx.f29.f64 = ctx.f20.f64;
	// stfs f8,1160(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1160, temp.u32);
	// stfs f13,992(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 992, temp.u32);
	// lfs f24,8756(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8756);
	ctx.f24.f64 = double(temp.f32);
	// lfs f3,8308(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8308);
	ctx.f3.f64 = double(temp.f32);
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1408(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1408, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1064(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1064, temp.u32);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,152(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lfs f14,412(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 412);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,496(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 496, temp.u32);
	// lfs f14,736(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 736);
	ctx.f14.f64 = double(temp.f32);
	// lfs f13,436(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 436);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,448(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 448);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,476(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 476);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,484(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	ctx.f5.f64 = double(temp.f32);
	// stfs f15,1316(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1316, temp.u32);
	// stfs f4,1324(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1324, temp.u32);
	// stfs f30,1328(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1328, temp.u32);
	// stfs f4,1332(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1332, temp.u32);
	// stfs f2,1340(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1340, temp.u32);
	// stfs f0,1356(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1356, temp.u32);
	// stfs f21,1368(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1368, temp.u32);
	// stfs f31,1376(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1376, temp.u32);
	// lfs f1,1064(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1064);
	ctx.f1.f64 = double(temp.f32);
	// stfs f17,1380(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1380, temp.u32);
	// stfs f19,1388(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1388, temp.u32);
	// stfs f18,1392(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1392, temp.u32);
	// stfs f22,1396(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1396, temp.u32);
	// stfs f16,1404(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1404, temp.u32);
	// stfs f16,1428(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1428, temp.u32);
	// stfs f27,100(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f25,440(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 440, temp.u32);
	// stfs f20,552(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 552, temp.u32);
	// stfs f26,500(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 500, temp.u32);
	// stfs f28,1016(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1016, temp.u32);
	// stfs f23,408(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 408, temp.u32);
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmr f27,f26
	ctx.f27.f64 = ctx.f26.f64;
	// stfs f14,1440(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1440, temp.u32);
	// lfs f28,1160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1160);
	ctx.f28.f64 = double(temp.f32);
	// stfs f28,84(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f26,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f26.f64 = double(temp.f32);
	// stfs f26,80(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f23,784(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 784);
	ctx.f23.f64 = double(temp.f32);
	// stfd f21,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f21.u64);
	// lfs f21,2512(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2512);
	ctx.f21.f64 = double(temp.f32);
	// stfs f21,96(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f21,8828(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8828);
	ctx.f21.f64 = double(temp.f32);
	// stfs f21,160(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f21,496(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 496);
	ctx.f21.f64 = double(temp.f32);
	// stfd f17,1168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1168, ctx.f17.u64);
	// stfd f30,1176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1176, ctx.f30.u64);
	// stfd f0,1144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1144, ctx.f0.u64);
	// lfd f28,112(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f8,168(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// lfs f25,1016(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1016);
	ctx.f25.f64 = double(temp.f32);
	// lfs f20,408(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 408);
	ctx.f20.f64 = double(temp.f32);
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f14,1504(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1504, temp.u32);
	// lfs f19,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,8804(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8804);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,8808(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8808);
	ctx.f17.f64 = double(temp.f32);
	// lfs f30,1824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1824);
	ctx.f30.f64 = double(temp.f32);
	// lfs f0,1828(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1828);
	ctx.f0.f64 = double(temp.f32);
	// lfd f26,128(r1)
	ctx.f26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// lfd f1,936(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + 936);
	// stfd f16,904(r1)
	PPC_STORE_U64(ctx.r1.u32 + 904, ctx.f16.u64);
	// stfd f15,960(r1)
	PPC_STORE_U64(ctx.r1.u32 + 960, ctx.f15.u64);
	// stfd f4,544(r1)
	PPC_STORE_U64(ctx.r1.u32 + 544, ctx.f4.u64);
	// stfs f21,1192(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1192, temp.u32);
	// lfs f16,8812(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8812);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,8816(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8816);
	ctx.f15.f64 = double(temp.f32);
	// lfs f4,8820(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8820);
	ctx.f4.f64 = double(temp.f32);
	// lfs f21,992(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 992);
	ctx.f21.f64 = double(temp.f32);
	// stfs f2,1444(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1444, temp.u32);
	// stfs f28,1448(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1448, temp.u32);
	// stfs f24,1452(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1452, temp.u32);
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f23,100(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f14,1532(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1532, temp.u32);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1548(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1548, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1556(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1556, temp.u32);
	// lfd f23,184(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// stfs f13,1456(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1456, temp.u32);
	// stfs f2,1460(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1460, temp.u32);
	// stfs f12,1464(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1464, temp.u32);
	// stfs f2,1468(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1468, temp.u32);
	// stfs f3,1472(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1472, temp.u32);
	// stfs f2,1476(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1476, temp.u32);
	// stfs f11,1480(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1480, temp.u32);
	// stfs f26,1484(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1484, temp.u32);
	// stfs f10,1488(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1488, temp.u32);
	// stfs f22,1492(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1492, temp.u32);
	// stfs f9,1496(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1496, temp.u32);
	// stfs f8,1500(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1500, temp.u32);
	// stfs f8,1508(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1508, temp.u32);
	// lfs f14,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f14.f64 = double(temp.f32);
	// stfs f31,1512(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1512, temp.u32);
	// stfs f1,1516(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1516, temp.u32);
	// stfs f7,1520(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1520, temp.u32);
	// stfs f6,1524(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1524, temp.u32);
	// stfs f5,1528(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1528, temp.u32);
	// stfs f28,1536(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1536, temp.u32);
	// stfs f23,1540(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1540, temp.u32);
	// stfs f29,1544(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1544, temp.u32);
	// stfs f27,1552(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1552, temp.u32);
	// stfs f25,1560(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1560, temp.u32);
	// stfs f14,1564(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1564, temp.u32);
	// stfs f20,1568(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1568, temp.u32);
	// stfs f19,392(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 392, temp.u32);
	// stfs f18,336(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// stfs f17,768(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 768, temp.u32);
	// stfs f30,468(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 468, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f13,300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
	// lfs f7,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// fmr f12,f18
	ctx.f12.f64 = ctx.f18.f64;
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// fmr f11,f17
	ctx.f11.f64 = ctx.f17.f64;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmr f10,f30
	ctx.f10.f64 = ctx.f30.f64;
	// stfs f14,208(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fmr f5,f16
	ctx.f5.f64 = ctx.f16.f64;
	// lfs f14,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f14.f64 = double(temp.f32);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f14,288(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// stfs f4,100(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmr f4,f15
	ctx.f4.f64 = ctx.f15.f64;
	// stfd f26,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f26.u64);
	// lfs f26,8864(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8864);
	ctx.f26.f64 = double(temp.f32);
	// stfs f26,96(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f26,8868(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8868);
	ctx.f26.f64 = double(temp.f32);
	// lfs f14,1192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1192);
	ctx.f14.f64 = double(temp.f32);
	// stfs f26,160(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f26,5476(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5476);
	ctx.f26.f64 = double(temp.f32);
	// stfs f14,1572(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1572, temp.u32);
	// lfs f14,328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f14.f64 = double(temp.f32);
	// stfs f26,1208(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1208, temp.u32);
	// lfs f26,8872(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8872);
	ctx.f26.f64 = double(temp.f32);
	// stfs f21,1576(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1576, temp.u32);
	// stfs f14,1592(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1592, temp.u32);
	// lfs f21,256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f21.f64 = double(temp.f32);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f22,1652(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1652, temp.u32);
	// fmr f22,f19
	ctx.f22.f64 = ctx.f19.f64;
	// stfs f26,936(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 936, temp.u32);
	// lfd f9,144(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// lfs f26,8876(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8876);
	ctx.f26.f64 = double(temp.f32);
	// stfs f14,1616(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1616, temp.u32);
	// stfs f21,84(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfd f13,648(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 648);
	// lfd f12,240(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 240);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// lfd f21,104(r1)
	ctx.f21.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// stfs f16,676(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 676, temp.u32);
	// stfs f15,632(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 632, temp.u32);
	// stfs f9,1580(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1580, temp.u32);
	// stfd f23,1024(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1024, ctx.f23.u64);
	// stfd f9,984(r1)
	PPC_STORE_U64(ctx.r1.u32 + 984, ctx.f9.u64);
	// stfd f2,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.f2.u64);
	// stfd f8,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f8.u64);
	// stfs f26,144(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f22,1676(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1676, temp.u32);
	// stfs f22,1684(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1684, temp.u32);
	// lfs f6,668(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 668);
	ctx.f6.f64 = double(temp.f32);
	// lfs f30,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f29.f64 = double(temp.f32);
	// lfs f27,208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f27.f64 = double(temp.f32);
	// lfs f25,692(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 692);
	ctx.f25.f64 = double(temp.f32);
	// lfs f20,428(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 428);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,288(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,8832(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8832);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,8836(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8836);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,8844(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8844);
	ctx.f15.f64 = double(temp.f32);
	// lfs f23,8848(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8848);
	ctx.f23.f64 = double(temp.f32);
	// lfs f9,8852(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8852);
	ctx.f9.f64 = double(temp.f32);
	// lfs f2,8856(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8856);
	ctx.f2.f64 = double(temp.f32);
	// lfs f8,8860(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8860);
	ctx.f8.f64 = double(temp.f32);
	// lfs f26,616(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 616);
	ctx.f26.f64 = double(temp.f32);
	// lfs f22,8840(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8840);
	ctx.f22.f64 = double(temp.f32);
	// stfs f28,1584(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1584, temp.u32);
	// stfs f12,1588(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1588, temp.u32);
	// stfs f13,1596(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1596, temp.u32);
	// stfs f0,1600(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1600, temp.u32);
	// stfs f13,1604(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1604, temp.u32);
	// stfs f3,1608(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1608, temp.u32);
	// stfs f13,1612(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1612, temp.u32);
	// stfs f24,1620(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1620, temp.u32);
	// stfs f14,1624(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1624, temp.u32);
	// stfs f11,1628(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1628, temp.u32);
	// stfs f10,1632(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1632, temp.u32);
	// stfs f1,1636(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1636, temp.u32);
	// stfs f21,1640(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1640, temp.u32);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// fmr f0,f27
	ctx.f0.f64 = ctx.f27.f64;
	// stfs f14,1696(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1696, temp.u32);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,512(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 512, temp.u32);
	// lfs f14,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,368(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 368, temp.u32);
	// lfs f14,1208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1208);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,796(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 796, temp.u32);
	// lfs f14,936(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 936);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,340(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// stfs f9,1232(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1232, temp.u32);
	// fmr f9,f17
	ctx.f9.f64 = ctx.f17.f64;
	// stfs f2,1136(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1136, temp.u32);
	// fmr f2,f23
	ctx.f2.f64 = ctx.f23.f64;
	// stfs f8,216(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// fmr f8,f16
	ctx.f8.f64 = ctx.f16.f64;
	// stfs f28,1720(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1720, temp.u32);
	// lfs f28,8880(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8880);
	ctx.f28.f64 = double(temp.f32);
	// lfs f14,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = double(temp.f32);
	// stfs f28,520(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 520, temp.u32);
	// fmr f28,f19
	ctx.f28.f64 = ctx.f19.f64;
	// stfs f4,1668(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1668, temp.u32);
	// fmr f28,f20
	ctx.f28.f64 = ctx.f20.f64;
	// stfs f14,800(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 800, temp.u32);
	// lfd f11,280(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 280);
	// lfd f4,544(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 544);
	// lfs f14,8884(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8884);
	ctx.f14.f64 = double(temp.f32);
	// stfs f5,1664(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1664, temp.u32);
	// fmr f5,f15
	ctx.f5.f64 = ctx.f15.f64;
	// stfs f1,1644(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1644, temp.u32);
	// stfs f31,1648(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1648, temp.u32);
	// stfs f7,1656(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1656, temp.u32);
	// stfs f6,1660(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1660, temp.u32);
	// stfs f30,1672(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1672, temp.u32);
	// stfs f29,1680(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1680, temp.u32);
	// stfs f27,1688(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1688, temp.u32);
	// stfs f25,1692(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1692, temp.u32);
	// stfs f20,1700(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1700, temp.u32);
	// stfs f19,1704(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1704, temp.u32);
	// stfs f18,1708(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1708, temp.u32);
	// stfs f17,416(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 416, temp.u32);
	// stfs f16,1192(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1192, temp.u32);
	// stfs f15,832(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 832, temp.u32);
	// stfs f23,976(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 976, temp.u32);
	// stfs f26,1712(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1712, temp.u32);
	// stfs f11,1716(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1716, temp.u32);
	// stfs f4,1724(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1724, temp.u32);
	// stfs f14,344(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// stfs f19,1752(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1752, temp.u32);
	// stfs f21,1776(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1776, temp.u32);
	// stfs f19,1800(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1800, temp.u32);
	// stfs f28,80(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfd f1,728(r1)
	PPC_STORE_U64(ctx.r1.u32 + 728, ctx.f1.u64);
	// stfd f11,1000(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1000, ctx.f11.u64);
	// stfd f31,816(r1)
	PPC_STORE_U64(ctx.r1.u32 + 816, ctx.f31.u64);
	// stfd f12,928(r1)
	PPC_STORE_U64(ctx.r1.u32 + 928, ctx.f12.u64);
	// stfd f4,1184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1184, ctx.f4.u64);
	// lfs f14,328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f14.f64 = double(temp.f32);
	// lfs f10,516(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 516);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,448(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 448);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,396(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	ctx.f6.f64 = double(temp.f32);
	// lfs f30,480(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,1232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1232);
	ctx.f29.f64 = double(temp.f32);
	// lfs f21,1136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1136);
	ctx.f21.f64 = double(temp.f32);
	// lfs f27,436(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 436);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,512(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,540(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 540);
	ctx.f23.f64 = double(temp.f32);
	// lfs f20,368(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,492(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 492);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,796(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 796);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,8888(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8888);
	ctx.f16.f64 = double(temp.f32);
	// lfs f28,8892(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8892);
	ctx.f28.f64 = double(temp.f32);
	// lfs f15,8896(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8896);
	ctx.f15.f64 = double(temp.f32);
	// lfs f1,8900(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8900);
	ctx.f1.f64 = double(temp.f32);
	// lfs f11,8332(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8332);
	ctx.f11.f64 = double(temp.f32);
	// lfs f31,8904(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8904);
	ctx.f31.f64 = double(temp.f32);
	// lfs f12,8908(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8908);
	ctx.f12.f64 = double(temp.f32);
	// lfs f4,8912(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8912);
	ctx.f4.f64 = double(temp.f32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f14,1728(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1728, temp.u32);
	// stfd f3,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f3.u64);
	// lfs f3,8920(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8920);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,96(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f3,800(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,160(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f3,520(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 520);
	ctx.f3.f64 = double(temp.f32);
	// stfd f13,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f13.u64);
	// stfs f3,936(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 936, temp.u32);
	// lfs f13,8916(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8916);
	ctx.f13.f64 = double(temp.f32);
	// stfs f11,1012(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1012, temp.u32);
	// stfs f4,144(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// stfs f13,504(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 504, temp.u32);
	// stfs f9,1744(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1744, temp.u32);
	// fmr f9,f5
	ctx.f9.f64 = ctx.f5.f64;
	// stfs f8,1760(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1760, temp.u32);
	// stfs f6,1772(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1772, temp.u32);
	// fmr f6,f1
	ctx.f6.f64 = ctx.f1.f64;
	// lfd f10,1056(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1056);
	// lfd f8,128(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// stfs f7,1768(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1768, temp.u32);
	// fmr f7,f15
	ctx.f7.f64 = ctx.f15.f64;
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f26,84(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f14,1740(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1740, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1812(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1812, temp.u32);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmr f12,f16
	ctx.f12.f64 = ctx.f16.f64;
	// lfd f26,112(r1)
	ctx.f26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// stfs f5,1784(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1784, temp.u32);
	// stfs f2,1792(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1792, temp.u32);
	// stfs f30,1796(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1796, temp.u32);
	// stfs f29,1804(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1804, temp.u32);
	// stfs f21,1808(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1808, temp.u32);
	// stfs f27,1816(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1816, temp.u32);
	// stfs f25,1824(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1824, temp.u32);
	// stfs f23,1828(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1828, temp.u32);
	// stfs f20,1832(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1832, temp.u32);
	// stfs f1,896(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 896, temp.u32);
	// stfs f21,1904(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1904, temp.u32);
	// stfs f21,1944(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1944, temp.u32);
	// lfs f3,344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f3.f64 = double(temp.f32);
	// lfs f13,864(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 864);
	ctx.f13.f64 = double(temp.f32);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1820(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1820, temp.u32);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,456(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 456, temp.u32);
	// lfs f14,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1848(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1848, temp.u32);
	// lfs f14,936(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 936);
	ctx.f14.f64 = double(temp.f32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f14,1852(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1852, temp.u32);
	// lfs f14,552(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 552);
	ctx.f14.f64 = double(temp.f32);
	// lfs f11,364(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 364);
	ctx.f11.f64 = double(temp.f32);
	// lfs f5,1012(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1012);
	ctx.f5.f64 = double(temp.f32);
	// lfs f2,288(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// lfs f31,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,504(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 504);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,484(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	ctx.f29.f64 = double(temp.f32);
	// lfs f27,784(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 784);
	ctx.f27.f64 = double(temp.f32);
	// lfs f25,408(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 408);
	ctx.f25.f64 = double(temp.f32);
	// lfs f21,800(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	ctx.f21.f64 = double(temp.f32);
	// lfs f20,8924(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8924);
	ctx.f20.f64 = double(temp.f32);
	// stfs f10,1732(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1732, temp.u32);
	// stfs f0,1736(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1736, temp.u32);
	// lfs f23,456(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 456);
	ctx.f23.f64 = double(temp.f32);
	// stfs f26,1748(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1748, temp.u32);
	// stfs f26,1756(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1756, temp.u32);
	// stfs f24,1764(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1764, temp.u32);
	// stfs f22,1780(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1780, temp.u32);
	// stfs f8,1788(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1788, temp.u32);
	// stfs f19,1836(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1836, temp.u32);
	// stfs f18,1840(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1840, temp.u32);
	// stfs f17,1844(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1844, temp.u32);
	// stfs f16,124(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f28,1208(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1208, temp.u32);
	// stfs f15,372(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 372, temp.u32);
	// stfs f5,84(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f29,96(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f14,1864(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1864, temp.u32);
	// stfs f21,160(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f16,8940(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8940);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,8944(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8944);
	ctx.f15.f64 = double(temp.f32);
	// stfd f22,1048(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1048, ctx.f22.u64);
	// stfs f15,144(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f22,8956(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8956);
	ctx.f22.f64 = double(temp.f32);
	// stfs f22,240(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// lfs f22,8960(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8960);
	ctx.f22.f64 = double(temp.f32);
	// stfs f22,648(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 648, temp.u32);
	// lfs f22,8964(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8964);
	ctx.f22.f64 = double(temp.f32);
	// stfs f22,280(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// lfs f22,8968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8968);
	ctx.f22.f64 = double(temp.f32);
	// stfs f22,544(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 544, temp.u32);
	// lfs f22,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f22.f64 = double(temp.f32);
	// lfd f29,1240(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1240);
	// stfd f8,712(r1)
	PPC_STORE_U64(ctx.r1.u32 + 712, ctx.f8.u64);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1932(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1932, temp.u32);
	// stfs f20,84(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f16,80(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f14,1948(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1948, temp.u32);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1968(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1968, temp.u32);
	// lfs f14,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1984(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1984, temp.u32);
	// stfs f3,1856(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1856, temp.u32);
	// lfd f3,104(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// lfs f19,8928(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8928);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,8932(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8932);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,8936(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8936);
	ctx.f17.f64 = double(temp.f32);
	// lfs f8,8948(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8948);
	ctx.f8.f64 = double(temp.f32);
	// lfs f21,8952(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8952);
	ctx.f21.f64 = double(temp.f32);
	// lfd f15,960(r1)
	ctx.f15.u64 = PPC_LOAD_U64(ctx.r1.u32 + 960);
	// lfd f2,168(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// lfd f5,1152(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1152);
	// lfd f20,920(r1)
	ctx.f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 920);
	// lfd f16,904(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 904);
	// lfs f14,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,248(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1056(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1056, temp.u32);
	// lfs f14,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = double(temp.f32);
	// stfs f22,192(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f14,1240(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1240, temp.u32);
	// lfs f22,800(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	ctx.f22.f64 = double(temp.f32);
	// lfs f14,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f14.f64 = double(temp.f32);
	// stfs f15,1860(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1860, temp.u32);
	// stfs f24,1868(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1868, temp.u32);
	// stfs f0,1872(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1872, temp.u32);
	// stfs f2,1876(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1876, temp.u32);
	// stfs f3,1880(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1880, temp.u32);
	// stfs f10,1884(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1884, temp.u32);
	// stfs f13,1888(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1888, temp.u32);
	// stfs f26,1892(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1892, temp.u32);
	// stfs f12,1896(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1896, temp.u32);
	// stfs f5,1900(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1900, temp.u32);
	// stfs f28,1908(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1908, temp.u32);
	// stfs f11,1912(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1912, temp.u32);
	// stfs f29,1916(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1916, temp.u32);
	// stfs f9,1920(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1920, temp.u32);
	// stfs f7,1924(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1924, temp.u32);
	// stfs f6,1928(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1928, temp.u32);
	// stfs f20,1936(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1936, temp.u32);
	// stfs f4,1940(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1940, temp.u32);
	// stfs f1,1952(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1952, temp.u32);
	// stfs f16,1956(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1956, temp.u32);
	// stfs f31,1960(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1960, temp.u32);
	// stfs f30,1964(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1964, temp.u32);
	// stfs f27,1972(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1972, temp.u32);
	// stfs f25,1976(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1976, temp.u32);
	// stfs f23,1980(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1980, temp.u32);
	// stfs f19,324(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 324, temp.u32);
	// stfs f18,84(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f17,936(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 936, temp.u32);
	// stfs f8,720(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 720, temp.u32);
	// stfs f21,104(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f14,672(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 672, temp.u32);
	// fmr f11,f19
	ctx.f11.f64 = ctx.f19.f64;
	// lfs f14,648(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 648);
	ctx.f14.f64 = double(temp.f32);
	// fmr f9,f18
	ctx.f9.f64 = ctx.f18.f64;
	// stfs f14,664(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 664, temp.u32);
	// fmr f31,f17
	ctx.f31.f64 = ctx.f17.f64;
	// lfs f14,280(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,296(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// lfs f14,544(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,508(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 508, temp.u32);
	// stfd f2,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f2.u64);
	// lfs f2,8984(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8984);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,96(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f2,8988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8988);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,160(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f2,8992(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8992);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,144(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f2,8996(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8996);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,240(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// lfs f2,9000(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9000);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,648(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 648, temp.u32);
	// lfs f2,9004(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9004);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,280(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// lfs f6,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f6.f64 = double(temp.f32);
	// lfs f2,9008(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9008);
	ctx.f2.f64 = double(temp.f32);
	// fmr f19,f6
	ctx.f19.f64 = ctx.f6.f64;
	// lfs f14,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f14.f64 = double(temp.f32);
	// lfs f4,440(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 440);
	ctx.f4.f64 = double(temp.f32);
	// stfs f2,544(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 544, temp.u32);
	// lfd f13,184(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// lfs f2,448(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 448);
	ctx.f2.f64 = double(temp.f32);
	// stfs f14,1988(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1988, temp.u32);
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f14,400(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	ctx.f14.f64 = double(temp.f32);
	// lfs f0,512(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,248(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// lfs f8,344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,552(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 552);
	ctx.f7.f64 = double(temp.f32);
	// lfd f4,1184(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1184);
	// lfd f6,1216(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1216);
	// stfs f22,1992(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1992, temp.u32);
	// stfs f13,1996(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1996, temp.u32);
	// stfd f13,808(r1)
	PPC_STORE_U64(ctx.r1.u32 + 808, ctx.f13.u64);
	// stfd f20,760(r1)
	PPC_STORE_U64(ctx.r1.u32 + 760, ctx.f20.u64);
	// stfd f3,352(r1)
	PPC_STORE_U64(ctx.r1.u32 + 352, ctx.f3.u64);
	// stfd f10,1096(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1096, ctx.f10.u64);
	// stfd f5,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f5.u64);
	// stfd f26,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.f26.u64);
	// stfd f16,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f16.u64);
	// stfs f2,192(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// lfs f1,320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	ctx.f1.f64 = double(temp.f32);
	// lfs f30,848(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 848);
	ctx.f30.f64 = double(temp.f32);
	// lfs f27,1056(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1056);
	ctx.f27.f64 = double(temp.f32);
	// lfs f25,1240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1240);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,720(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 720);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,288(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f22.f64 = double(temp.f32);
	// lfs f18,428(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 428);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,672(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 672);
	ctx.f17.f64 = double(temp.f32);
	// lfs f13,520(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 520);
	ctx.f13.f64 = double(temp.f32);
	// lfs f20,664(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	ctx.f20.f64 = double(temp.f32);
	// lfs f3,296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f3.f64 = double(temp.f32);
	// lfs f10,508(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 508);
	ctx.f10.f64 = double(temp.f32);
	// lfs f5,8972(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8972);
	ctx.f5.f64 = double(temp.f32);
	// lfs f26,8976(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8976);
	ctx.f26.f64 = double(temp.f32);
	// lfs f16,8980(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8980);
	ctx.f16.f64 = double(temp.f32);
	// lfs f2,472(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 472);
	ctx.f2.f64 = double(temp.f32);
	// stfs f14,2000(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2000, temp.u32);
	// stfs f24,2004(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2004, temp.u32);
	// stfs f0,2008(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2008, temp.u32);
	// stfs f4,2012(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2012, temp.u32);
	// stfs f12,2016(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2016, temp.u32);
	// stfs f24,2020(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2020, temp.u32);
	// stfs f11,2024(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2024, temp.u32);
	// stfs f15,2028(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2028, temp.u32);
	// stfs f9,2032(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2032, temp.u32);
	// stfs f6,2036(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2036, temp.u32);
	// stfs f8,2040(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2040, temp.u32);
	// stfs f28,2044(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2044, temp.u32);
	// stfs f7,2048(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2048, temp.u32);
	// stfs f29,2052(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2052, temp.u32);
	// fmr f14,f19
	ctx.f14.f64 = ctx.f19.f64;
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2060(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2060, temp.u32);
	// fmr f0,f5
	ctx.f0.f64 = ctx.f5.f64;
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// fmr f11,f26
	ctx.f11.f64 = ctx.f26.f64;
	// stfs f14,420(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 420, temp.u32);
	// fmr f8,f5
	ctx.f8.f64 = ctx.f5.f64;
	// lfs f14,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,904(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 904, temp.u32);
	// lfs f14,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1216(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1216, temp.u32);
	// lfs f14,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,80(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f14,648(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 648);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,376(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 376, temp.u32);
	// lfs f14,280(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,920(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 920, temp.u32);
	// lfs f14,544(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,264(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// stfs f19,2056(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2056, temp.u32);
	// stfs f19,2096(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2096, temp.u32);
	// lfd f12,928(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 928);
	// lfd f19,272(r1)
	ctx.f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 272);
	// lfd f9,984(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 984);
	// lfs f14,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f14.f64 = double(temp.f32);
	// stfs f20,2112(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2112, temp.u32);
	// fmr f20,f17
	ctx.f20.f64 = ctx.f17.f64;
	// stfs f10,2120(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2120, temp.u32);
	// fmr f10,f16
	ctx.f10.f64 = ctx.f16.f64;
	// stfd f4,344(r1)
	PPC_STORE_U64(ctx.r1.u32 + 344, ctx.f4.u64);
	// lfs f4,9024(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9024);
	ctx.f4.f64 = double(temp.f32);
	// stfs f1,2064(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2064, temp.u32);
	// stfs f31,2068(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2068, temp.u32);
	// stfs f30,2072(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2072, temp.u32);
	// stfs f27,2076(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2076, temp.u32);
	// stfs f25,2080(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2080, temp.u32);
	// stfs f23,2084(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2084, temp.u32);
	// stfs f22,2092(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2092, temp.u32);
	// stfs f18,2100(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2100, temp.u32);
	// stfs f17,2104(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2104, temp.u32);
	// stfs f13,2108(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2108, temp.u32);
	// stfs f3,2116(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2116, temp.u32);
	// stfs f5,424(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 424, temp.u32);
	// stfs f26,84(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f16,488(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 488, temp.u32);
	// stfs f12,2124(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2124, temp.u32);
	// stfs f14,2128(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2128, temp.u32);
	// stfs f19,2132(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2132, temp.u32);
	// stfs f9,2140(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2140, temp.u32);
	// stfd f19,744(r1)
	PPC_STORE_U64(ctx.r1.u32 + 744, ctx.f19.u64);
	// stfd f24,1128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1128, ctx.f24.u64);
	// stfd f12,1112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1112, ctx.f12.u64);
	// stfd f15,968(r1)
	PPC_STORE_U64(ctx.r1.u32 + 968, ctx.f15.u64);
	// stfd f6,952(r1)
	PPC_STORE_U64(ctx.r1.u32 + 952, ctx.f6.u64);
	// stfd f9,928(r1)
	PPC_STORE_U64(ctx.r1.u32 + 928, ctx.f9.u64);
	// lfs f14,416(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	ctx.f14.f64 = double(temp.f32);
	// lfs f13,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// lfs f7,696(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 696);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,420(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,372(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,904(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 904);
	ctx.f1.f64 = double(temp.f32);
	// lfs f31,1216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1216);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f30.f64 = double(temp.f32);
	// lfs f27,340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,376(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 376);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,492(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 492);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,920(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 920);
	ctx.f22.f64 = double(temp.f32);
	// lfs f18,664(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,288(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,792(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 792);
	ctx.f16.f64 = double(temp.f32);
	// lfs f19,264(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f19.f64 = double(temp.f32);
	// lfs f24,1240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1240);
	ctx.f24.f64 = double(temp.f32);
	// lfs f12,1844(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1844);
	ctx.f12.f64 = double(temp.f32);
	// lfs f15,9012(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9012);
	ctx.f15.f64 = double(temp.f32);
	// lfs f6,9016(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9016);
	ctx.f6.f64 = double(temp.f32);
	// lfs f9,9020(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9020);
	ctx.f9.f64 = double(temp.f32);
	// stfs f21,2088(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2088, temp.u32);
	// stfs f21,2136(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2136, temp.u32);
	// stfs f4,96(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,80(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f4,9028(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9028);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,160(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f4,7892(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7892);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,144(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f4,9032(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9032);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,240(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// lfs f4,296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,648(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 648, temp.u32);
	// fmr f4,f19
	ctx.f4.f64 = ctx.f19.f64;
	// fmr f4,f2
	ctx.f4.f64 = ctx.f2.f64;
	// stfs f14,960(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 960, temp.u32);
	// fmr f4,f14
	ctx.f4.f64 = ctx.f14.f64;
	// stfs f14,2152(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2152, temp.u32);
	// stfs f2,192(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fmr f4,f8
	ctx.f4.f64 = ctx.f8.f64;
	// lfd f0,1144(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1144);
	// stfs f2,2144(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2144, temp.u32);
	// stfs f13,2160(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2160, temp.u32);
	// lfd f2,112(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f31,816(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + 816);
	// lfs f13,9044(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9044);
	ctx.f13.f64 = double(temp.f32);
	// stfs f19,280(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// stfs f2,2148(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2148, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f16,80(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f14,2212(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2212, temp.u32);
	// lfd f16,128(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// stfs f8,2156(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2156, temp.u32);
	// stfs f28,2164(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2164, temp.u32);
	// stfs f11,2168(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2168, temp.u32);
	// stfs f29,2172(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2172, temp.u32);
	// stfs f10,2176(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2176, temp.u32);
	// stfs f8,2180(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2180, temp.u32);
	// stfs f21,2184(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2184, temp.u32);
	// stfs f7,2188(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2188, temp.u32);
	// stfs f31,2192(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2192, temp.u32);
	// stfs f0,2196(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2196, temp.u32);
	// stfs f5,2200(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2200, temp.u32);
	// stfs f3,2204(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2204, temp.u32);
	// stfs f1,2208(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2208, temp.u32);
	// stfs f30,2216(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2216, temp.u32);
	// stfs f27,2220(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2220, temp.u32);
	// stfs f26,2224(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2224, temp.u32);
	// stfs f25,2228(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2228, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2256(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2256, temp.u32);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,400(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 400, temp.u32);
	// lfs f14,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,984(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 984, temp.u32);
	// lfs f14,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,528(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 528, temp.u32);
	// lfs f14,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,1144(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1144, temp.u32);
	// lfs f14,648(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 648);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2268(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2268, temp.u32);
	// fmr f14,f19
	ctx.f14.f64 = ctx.f19.f64;
	// lfs f14,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2280(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2280, temp.u32);
	// lfs f14,960(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 960);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2288(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2288, temp.u32);
	// lfs f14,9040(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9040);
	ctx.f14.f64 = double(temp.f32);
	// stfs f23,2232(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2232, temp.u32);
	// stfs f22,2236(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2236, temp.u32);
	// stfs f20,2240(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2240, temp.u32);
	// stfs f16,2244(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2244, temp.u32);
	// stfs f18,2248(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2248, temp.u32);
	// stfs f17,2252(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2252, temp.u32);
	// stfs f19,2260(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2260, temp.u32);
	// stfs f24,2264(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2264, temp.u32);
	// stfs f12,472(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 472, temp.u32);
	// stfs f15,80(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f6,544(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 544, temp.u32);
	// stfs f9,1184(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1184, temp.u32);
	// stfs f21,2272(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2272, temp.u32);
	// stfs f19,2276(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2276, temp.u32);
	// stfs f2,2284(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2284, temp.u32);
	// stfs f14,212(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f13,1152(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1152, temp.u32);
	// stfs f21,2320(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2320, temp.u32);
	// lfs f30,412(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 412);
	ctx.f30.f64 = double(temp.f32);
	// fmr f9,f5
	ctx.f9.f64 = ctx.f5.f64;
	// stfs f30,80(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmr f11,f6
	ctx.f11.f64 = ctx.f6.f64;
	// lfs f26,528(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 528);
	ctx.f26.f64 = double(temp.f32);
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
	// stfs f26,96(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmr f7,f1
	ctx.f7.f64 = ctx.f1.f64;
	// stfd f16,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f16.u64);
	// fmr f12,f15
	ctx.f12.f64 = ctx.f15.f64;
	// lfs f16,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f16.f64 = double(temp.f32);
	// lfs f14,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f14.f64 = double(temp.f32);
	// stfs f16,160(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f16,1032(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1032);
	ctx.f16.f64 = double(temp.f32);
	// stfs f21,2360(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2360, temp.u32);
	// stfs f14,2296(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2296, temp.u32);
	// lfs f21,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f21.f64 = double(temp.f32);
	// lfs f5,400(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	ctx.f5.f64 = double(temp.f32);
	// stfs f16,144(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f16,1152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1152);
	ctx.f16.f64 = double(temp.f32);
	// stfs f21,2372(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2372, temp.u32);
	// stfs f21,2388(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2388, temp.u32);
	// stfs f11,2324(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2324, temp.u32);
	// stfs f5,2352(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2352, temp.u32);
	// lfs f10,380(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,480(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	ctx.f8.f64 = double(temp.f32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2376(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2376, temp.u32);
	// lfs f6,1184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1184);
	ctx.f6.f64 = double(temp.f32);
	// lfs f3,984(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 984);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,452(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	ctx.f1.f64 = double(temp.f32);
	// lfs f27,496(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 496);
	ctx.f27.f64 = double(temp.f32);
	// lfs f25,912(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 912);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,468(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	ctx.f24.f64 = double(temp.f32);
	// lfs f23,1144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1144);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,376(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 376);
	ctx.f22.f64 = double(temp.f32);
	// lfs f21,9036(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9036);
	ctx.f21.f64 = double(temp.f32);
	// lfs f20,9048(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9048);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,9052(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9052);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,6908(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 6908);
	ctx.f18.f64 = double(temp.f32);
	// lfd f26,168(r1)
	ctx.f26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// lfd f30,1176(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1176);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// lfd f5,184(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// lfd f11,1000(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1000);
	// stfd f2,960(r1)
	PPC_STORE_U64(ctx.r1.u32 + 960, ctx.f2.u64);
	// stfd f0,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f0.u64);
	// stfs f16,240(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f4,2292(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2292, temp.u32);
	// lfs f17,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f17.f64 = double(temp.f32);
	// lfs f15,796(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 796);
	ctx.f15.f64 = double(temp.f32);
	// lfs f2,396(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	ctx.f2.f64 = double(temp.f32);
	// lfs f0,336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	ctx.f0.f64 = double(temp.f32);
	// lfs f16,524(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 524);
	ctx.f16.f64 = double(temp.f32);
	// lfd f4,344(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 344);
	// stfs f28,2300(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2300, temp.u32);
	// stfs f13,2304(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2304, temp.u32);
	// stfs f29,2308(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2308, temp.u32);
	// stfs f12,2312(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2312, temp.u32);
	// stfs f26,2316(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2316, temp.u32);
	// stfs f31,2328(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2328, temp.u32);
	// stfs f10,2332(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2332, temp.u32);
	// stfs f9,2336(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2336, temp.u32);
	// stfs f8,2340(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2340, temp.u32);
	// stfs f7,2344(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2344, temp.u32);
	// stfs f6,2348(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2348, temp.u32);
	// stfs f3,2356(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2356, temp.u32);
	// stfs f1,2364(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2364, temp.u32);
	// stfs f30,2368(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2368, temp.u32);
	// stfs f27,2380(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2380, temp.u32);
	// stfs f14,2384(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2384, temp.u32);
	// stfs f25,2392(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2392, temp.u32);
	// stfs f5,2396(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2396, temp.u32);
	// stfs f24,2400(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2400, temp.u32);
	// stfs f23,2404(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2404, temp.u32);
	// stfs f22,2408(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2408, temp.u32);
	// stfs f20,216(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// stfs f19,360(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 360, temp.u32);
	// stfs f18,272(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// stfs f11,2412(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2412, temp.u32);
	// stfs f21,2416(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2416, temp.u32);
	// stfs f0,2440(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2440, temp.u32);
	// fmr f7,f19
	ctx.f7.f64 = ctx.f19.f64;
	// lfs f0,9060(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9060);
	ctx.f0.f64 = double(temp.f32);
	// fmr f3,f18
	ctx.f3.f64 = ctx.f18.f64;
	// lfs f13,1796(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1796);
	ctx.f13.f64 = double(temp.f32);
	// fmr f10,f6
	ctx.f10.f64 = ctx.f6.f64;
	// stfs f0,432(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 432, temp.u32);
	// fmr f8,f20
	ctx.f8.f64 = ctx.f20.f64;
	// stfs f13,192(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// lfs f14,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2444(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2444, temp.u32);
	// lfs f14,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2448(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2448, temp.u32);
	// lfs f14,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2452(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2452, temp.u32);
	// lfs f14,9056(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9056);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,380(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// fmr f18,f14
	ctx.f18.f64 = ctx.f14.f64;
	// lfs f14,704(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 704);
	ctx.f14.f64 = double(temp.f32);
	// stfs f16,2456(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2456, temp.u32);
	// lfs f9,848(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 848);
	ctx.f9.f64 = double(temp.f32);
	// lfs f16,404(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	ctx.f16.f64 = double(temp.f32);
	// stfs f14,160(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f0,312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	ctx.f0.f64 = double(temp.f32);
	// lfs f1,304(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	ctx.f1.f64 = double(temp.f32);
	// lfs f14,340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f14.f64 = double(temp.f32);
	// stfs f2,2436(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2436, temp.u32);
	// stfs f10,2476(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2476, temp.u32);
	// stfs f9,2480(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2480, temp.u32);
	// stfs f16,80(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f13,440(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 440);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,896(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 896);
	ctx.f12.f64 = double(temp.f32);
	// lfs f6,464(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	ctx.f6.f64 = double(temp.f32);
	// lfs f2,720(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 720);
	ctx.f2.f64 = double(temp.f32);
	// lfs f27,288(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f27.f64 = double(temp.f32);
	// lfs f25,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,444(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 444);
	ctx.f24.f64 = double(temp.f32);
	// lfs f23,252(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,488(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 488);
	ctx.f22.f64 = double(temp.f32);
	// lfd f16,112(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f10,1096(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1096);
	// lfd f9,928(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 928);
	// stfs f4,2420(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2420, temp.u32);
	// stfs f17,2424(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2424, temp.u32);
	// stfs f26,2428(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2428, temp.u32);
	// stfs f15,2432(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2432, temp.u32);
	// stfd f26,592(r1)
	PPC_STORE_U64(ctx.r1.u32 + 592, ctx.f26.u64);
	// stfd f21,1072(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1072, ctx.f21.u64);
	// stfd f29,816(r1)
	PPC_STORE_U64(ctx.r1.u32 + 816, ctx.f29.u64);
	// fmr f29,f0
	ctx.f29.f64 = ctx.f0.f64;
	// stfd f11,304(r1)
	PPC_STORE_U64(ctx.r1.u32 + 304, ctx.f11.u64);
	// stfd f4,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f4.u64);
	// fmr f4,f7
	ctx.f4.f64 = ctx.f7.f64;
	// stfd f14,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.f14.u64);
	// fmr f14,f3
	ctx.f14.f64 = ctx.f3.f64;
	// lfs f20,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,9064(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9064);
	ctx.f19.f64 = double(temp.f32);
	// lfs f17,536(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 536);
	ctx.f17.f64 = double(temp.f32);
	// lfs f15,432(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	ctx.f15.f64 = double(temp.f32);
	// lfs f26,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f26.f64 = double(temp.f32);
	// lfs f21,320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	ctx.f21.f64 = double(temp.f32);
	// lfs f11,412(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 412);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,2460(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2460, temp.u32);
	// stfs f31,2464(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2464, temp.u32);
	// stfs f13,2468(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2468, temp.u32);
	// stfs f12,2472(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2472, temp.u32);
	// stfs f8,2484(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2484, temp.u32);
	// stfs f7,2488(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2488, temp.u32);
	// stfs f6,2492(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2492, temp.u32);
	// stfs f3,2496(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2496, temp.u32);
	// stfs f2,2500(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2500, temp.u32);
	// stfs f30,2504(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2504, temp.u32);
	// stfs f16,2508(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2508, temp.u32);
	// stfs f1,2512(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2512, temp.u32);
	// stfs f27,2516(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2516, temp.u32);
	// stfs f25,2520(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2520, temp.u32);
	// stfs f24,2524(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2524, temp.u32);
	// stfs f23,2528(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2528, temp.u32);
	// stfs f10,2532(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2532, temp.u32);
	// stfs f22,2536(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2536, temp.u32);
	// stfs f9,2540(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2540, temp.u32);
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fmr f8,f23
	ctx.f8.f64 = ctx.f23.f64;
	// stfs f14,80(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmr f4,f20
	ctx.f4.f64 = ctx.f20.f64;
	// stfs f15,96(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f28,2596(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2596, temp.u32);
	// stfs f28,2604(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2604, temp.u32);
	// lfd f6,952(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 952);
	// lfs f28,9076(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9076);
	ctx.f28.f64 = double(temp.f32);
	// stfs f28,952(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 952, temp.u32);
	// stfs f11,2616(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2616, temp.u32);
	// lfs f11,1820(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1820);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,1176(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1176, temp.u32);
	// lfs f12,9068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9068);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,928(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 928, temp.u32);
	// fmr f12,f19
	ctx.f12.f64 = ctx.f19.f64;
	// stfs f7,2624(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2624, temp.u32);
	// fmr f7,f22
	ctx.f7.f64 = ctx.f22.f64;
	// stfs f0,2576(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2576, temp.u32);
	// stfs f17,2572(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2572, temp.u32);
	// lfd f15,968(r1)
	ctx.f15.u64 = PPC_LOAD_U64(ctx.r1.u32 + 968);
	// lfs f28,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f28.f64 = double(temp.f32);
	// stfs f18,2568(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2568, temp.u32);
	// stfs f26,2588(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2588, temp.u32);
	// fmr f26,f21
	ctx.f26.f64 = ctx.f21.f64;
	// lfd f3,352(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 352);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,2632(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2632, temp.u32);
	// lfs f13,9080(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9080);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,344(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// lfs f0,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2580(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2580, temp.u32);
	// lfs f0,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2584(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2584, temp.u32);
	// lfd f0,128(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// lfs f23,952(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 952);
	ctx.f23.f64 = double(temp.f32);
	// stfs f0,2620(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2620, temp.u32);
	// stfd f0,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f0.u64);
	// fmr f0,f23
	ctx.f0.f64 = ctx.f23.f64;
	// lfs f0,1176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1176);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmr f0,f7
	ctx.f0.f64 = ctx.f7.f64;
	// lfd f18,944(r1)
	ctx.f18.u64 = PPC_LOAD_U64(ctx.r1.u32 + 944);
	// lfd f27,656(r1)
	ctx.f27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 656);
	// lfd f14,168(r1)
	ctx.f14.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// stfs f20,2544(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2544, temp.u32);
	// stfs f19,648(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 648, temp.u32);
	// stfs f15,2564(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2564, temp.u32);
	// stfs f21,2608(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2608, temp.u32);
	// stfs f29,2612(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2612, temp.u32);
	// stfs f28,2636(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2636, temp.u32);
	// lfs f17,344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f17.f64 = double(temp.f32);
	// stfs f28,2644(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2644, temp.u32);
	// stfd f16,872(r1)
	PPC_STORE_U64(ctx.r1.u32 + 872, ctx.f16.u64);
	// stfd f15,560(r1)
	PPC_STORE_U64(ctx.r1.u32 + 560, ctx.f15.u64);
	// fmr f15,f17
	ctx.f15.f64 = ctx.f17.f64;
	// stfd f10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f10.u64);
	// lfs f13,672(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 672);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,316(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	ctx.f11.f64 = double(temp.f32);
	// lfs f2,380(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,736(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 736);
	ctx.f1.f64 = double(temp.f32);
	// lfs f28,9072(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9072);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f29.f64 = double(temp.f32);
	// lfs f25,412(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 412);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,360(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 360);
	ctx.f24.f64 = double(temp.f32);
	// lfs f22,272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f22.f64 = double(temp.f32);
	// lfs f21,928(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 928);
	ctx.f21.f64 = double(temp.f32);
	// lfs f20,1120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1120);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f19.f64 = double(temp.f32);
	// lfs f16,484(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	ctx.f16.f64 = double(temp.f32);
	// lfs f10,408(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 408);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,264(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f0.f64 = double(temp.f32);
	// stfs f6,2548(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2548, temp.u32);
	// stfs f31,2552(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2552, temp.u32);
	// stfs f5,2556(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2556, temp.u32);
	// stfs f3,2560(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2560, temp.u32);
	// stfs f18,2592(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2592, temp.u32);
	// stfs f27,2600(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2600, temp.u32);
	// stfs f14,2628(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2628, temp.u32);
	// stfs f23,160(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f7,240(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,2648(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2648, temp.u32);
	// stfs f0,280(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// fmr f0,f4
	ctx.f0.f64 = ctx.f4.f64;
	// stfs f7,2672(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2672, temp.u32);
	// stfs f7,2808(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2808, temp.u32);
	// stfs f1,2712(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2712, temp.u32);
	// stfs f14,2652(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2652, temp.u32);
	// stfs f11,2660(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2660, temp.u32);
	// stfs f10,2792(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2792, temp.u32);
	// stfs f25,2752(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2752, temp.u32);
	// lfs f14,8312(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8312);
	ctx.f14.f64 = double(temp.f32);
	// lfs f11,9088(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9088);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,9092(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9092);
	ctx.f10.f64 = double(temp.f32);
	// stfs f12,2656(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2656, temp.u32);
	// stfs f8,2664(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2664, temp.u32);
	// stfs f4,2680(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2680, temp.u32);
	// stfs f17,96(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfd f4,184(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// lfd f2,960(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 960);
	// lfd f12,1112(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1112);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// stfs f22,80(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,2704(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2704, temp.u32);
	// lfd f22,1048(r1)
	ctx.f22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1048);
	// lfd f17,1168(r1)
	ctx.f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1168);
	// lfd f8,712(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 712);
	// stfs f29,2716(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2716, temp.u32);
	// stfs f26,2744(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2744, temp.u32);
	// stfs f24,2760(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2760, temp.u32);
	// stfs f14,352(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 352, temp.u32);
	// stfs f11,944(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 944, temp.u32);
	// stfs f10,656(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 656, temp.u32);
	// lfs f14,300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f14.f64 = double(temp.f32);
	// lfs f11,704(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 704);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,9100(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9100);
	ctx.f10.f64 = double(temp.f32);
	// lfs f29,440(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 440);
	ctx.f29.f64 = double(temp.f32);
	// stfs f30,2640(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2640, temp.u32);
	// stfs f2,2668(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2668, temp.u32);
	// stfs f12,2676(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2676, temp.u32);
	// stfs f6,2684(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2684, temp.u32);
	// stfs f31,2688(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2688, temp.u32);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,2768(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2768, temp.u32);
	// fmr f13,f15
	ctx.f13.f64 = ctx.f15.f64;
	// fmr f13,f23
	ctx.f13.f64 = ctx.f23.f64;
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,2800(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2800, temp.u32);
	// fmr f13,f7
	ctx.f13.f64 = ctx.f7.f64;
	// lfs f13,280(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,2812(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2812, temp.u32);
	// lfs f13,9084(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9084);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,344(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// fmr f13,f1
	ctx.f13.f64 = ctx.f1.f64;
	// lfs f7,9096(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9096);
	ctx.f7.f64 = double(temp.f32);
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// lfs f25,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f25.f64 = double(temp.f32);
	// stfs f7,316(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 316, temp.u32);
	// fmr f7,f26
	ctx.f7.f64 = ctx.f26.f64;
	// lfs f26,1164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1164);
	ctx.f26.f64 = double(temp.f32);
	// fmr f24,f25
	ctx.f24.f64 = ctx.f25.f64;
	// stfs f5,2692(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2692, temp.u32);
	// stfs f3,2696(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2696, temp.u32);
	// stfs f9,2700(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2700, temp.u32);
	// stfs f4,2708(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2708, temp.u32);
	// stfs f21,2720(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2720, temp.u32);
	// stfs f22,2724(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2724, temp.u32);
	// stfs f18,2728(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2728, temp.u32);
	// stfs f28,2732(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2732, temp.u32);
	// stfs f27,2736(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2736, temp.u32);
	// stfs f22,2740(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2740, temp.u32);
	// stfs f17,2748(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2748, temp.u32);
	// stfs f8,2756(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2756, temp.u32);
	// stfs f23,2764(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2764, temp.u32);
	// stfs f20,2772(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2772, temp.u32);
	// stfs f19,2776(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2776, temp.u32);
	// stfs f15,2780(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2780, temp.u32);
	// stfs f16,2784(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2784, temp.u32);
	// stfs f15,2788(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2788, temp.u32);
	// stfs f23,2796(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2796, temp.u32);
	// stfs f4,2804(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2804, temp.u32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f14,2840(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2840, temp.u32);
	// stfs f1,96(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f19,324(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	ctx.f19.f64 = double(temp.f32);
	// stfd f4,712(r1)
	PPC_STORE_U64(ctx.r1.u32 + 712, ctx.f4.u64);
	// lfs f15,352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	ctx.f15.f64 = double(temp.f32);
	// lfs f20,288(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f20.f64 = double(temp.f32);
	// lfs f4,316(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	ctx.f4.f64 = double(temp.f32);
	// stfd f30,384(r1)
	PPC_STORE_U64(ctx.r1.u32 + 384, ctx.f30.u64);
	// stfd f9,704(r1)
	PPC_STORE_U64(ctx.r1.u32 + 704, ctx.f9.u64);
	// stfd f17,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f17.u64);
	// stfd f6,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.f6.u64);
	// stfd f22,1048(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1048, ctx.f22.u64);
	// stfs f0,2816(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2816, temp.u32);
	// stfs f10,968(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 968, temp.u32);
	// stfs f19,2928(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2928, temp.u32);
	// lfd f11,304(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 304);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f19,744(r1)
	ctx.f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 744);
	// lfs f23,520(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 520);
	ctx.f23.f64 = double(temp.f32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f29,80(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f14,2856(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2856, temp.u32);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2888(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2888, temp.u32);
	// lfs f21,248(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f21.f64 = double(temp.f32);
	// lfs f16,452(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	ctx.f16.f64 = double(temp.f32);
	// lfs f30,344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f30.f64 = double(temp.f32);
	// lfs f9,944(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 944);
	ctx.f9.f64 = double(temp.f32);
	// lfs f17,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f17.f64 = double(temp.f32);
	// lfs f6,656(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	ctx.f6.f64 = double(temp.f32);
	// lfs f22,416(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	ctx.f22.f64 = double(temp.f32);
	// lfd f24,1128(r1)
	ctx.f24.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1128);
	// lfd f1,728(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + 728);
	// lfd f29,816(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 816);
	// lfd f10,128(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// stfd f28,1112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1112, ctx.f28.u64);
	// fmr f28,f15
	ctx.f28.f64 = ctx.f15.f64;
	// stfd f12,1168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1168, ctx.f12.u64);
	// stfs f4,144(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f20,2924(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2924, temp.u32);
	// lfs f12,296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f12.f64 = double(temp.f32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2892(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2892, temp.u32);
	// fmr f14,f25
	ctx.f14.f64 = ctx.f25.f64;
	// lfs f4,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f4.f64 = double(temp.f32);
	// lfd f20,760(r1)
	ctx.f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 760);
	// stfs f11,2820(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2820, temp.u32);
	// stfs f31,2824(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2824, temp.u32);
	// stfs f11,2828(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2828, temp.u32);
	// stfs f3,2832(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2832, temp.u32);
	// stfs f5,2836(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2836, temp.u32);
	// stfs f25,160(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f24,2844(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2844, temp.u32);
	// stfs f13,2848(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2848, temp.u32);
	// stfs f1,2852(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2852, temp.u32);
	// stfs f0,2860(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2860, temp.u32);
	// stfs f18,2864(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2864, temp.u32);
	// stfs f29,2868(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2868, temp.u32);
	// stfs f27,2872(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2872, temp.u32);
	// stfs f0,2876(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2876, temp.u32);
	// stfs f7,2880(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2880, temp.u32);
	// stfs f8,2884(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2884, temp.u32);
	// stfs f26,2896(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2896, temp.u32);
	// stfs f25,2900(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2900, temp.u32);
	// stfs f30,2904(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2904, temp.u32);
	// stfs f25,2908(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2908, temp.u32);
	// stfs f15,2912(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2912, temp.u32);
	// stfs f23,2916(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2916, temp.u32);
	// stfs f21,2920(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2920, temp.u32);
	// stfs f16,2932(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2932, temp.u32);
	// stfs f9,2936(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2936, temp.u32);
	// stfs f19,2940(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2940, temp.u32);
	// stfs f17,2944(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2944, temp.u32);
	// stfs f19,2948(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2948, temp.u32);
	// stfs f18,2952(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2952, temp.u32);
	// stfs f6,2956(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2956, temp.u32);
	// stfs f15,2960(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2960, temp.u32);
	// stfs f10,2964(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2964, temp.u32);
	// stfs f22,2968(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2968, temp.u32);
	// stfs f2,2972(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2972, temp.u32);
	// lfs f13,9108(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9108);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-32241
	ctx.r8.s64 = -2112946176;
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f14,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,2984(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2984, temp.u32);
	// lfs f14,9104(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9104);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,960(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 960, temp.u32);
	// stfs f12,2980(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2980, temp.u32);
	// fmr f12,f15
	ctx.f12.f64 = ctx.f15.f64;
	// lfd f7,776(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 776);
	// stfd f19,776(r1)
	PPC_STORE_U64(ctx.r1.u32 + 776, ctx.f19.u64);
	// stfd f3,1128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1128, ctx.f3.u64);
	// lfs f6,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f6.f64 = double(temp.f32);
	// lfs f19,292(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	ctx.f19.f64 = double(temp.f32);
	// lfs f16,952(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 952);
	ctx.f16.f64 = double(temp.f32);
	// stfs f4,2992(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2992, temp.u32);
	// stfd f24,1040(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1040, ctx.f24.u64);
	// stfd f1,824(r1)
	PPC_STORE_U64(ctx.r1.u32 + 824, ctx.f1.u64);
	// lfs f14,1208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1208);
	ctx.f14.f64 = double(temp.f32);
	// lfs f13,968(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 968);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,976(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 976);
	ctx.f9.f64 = double(temp.f32);
	// lfs f4,312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	ctx.f4.f64 = double(temp.f32);
	// lfs f30,468(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	ctx.f30.f64 = double(temp.f32);
	// lfs f3,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f3.f64 = double(temp.f32);
	// stfs f19,80(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmr f19,f6
	ctx.f19.f64 = ctx.f6.f64;
	// lfs f19,1200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1200);
	ctx.f19.f64 = double(temp.f32);
	// stfs f19,160(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmr f19,f16
	ctx.f19.f64 = ctx.f16.f64;
	// lfs f28,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f28.f64 = double(temp.f32);
	// lfs f26,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,688(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 688);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,464(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	ctx.f22.f64 = double(temp.f32);
	// lfs f21,368(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f21.f64 = double(temp.f32);
	// lfs f17,340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f17.f64 = double(temp.f32);
	// lfs f15,992(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 992);
	ctx.f15.f64 = double(temp.f32);
	// lfs f24,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f24.f64 = double(temp.f32);
	// lfs f1,960(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 960);
	ctx.f1.f64 = double(temp.f32);
	// stfs f20,2976(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2976, temp.u32);
	// stfd f20,624(r1)
	PPC_STORE_U64(ctx.r1.u32 + 624, ctx.f20.u64);
	// stfd f31,304(r1)
	PPC_STORE_U64(ctx.r1.u32 + 304, ctx.f31.u64);
	// stfd f10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f10.u64);
	// stfd f2,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f2.u64);
	// stfd f27,744(r1)
	PPC_STORE_U64(ctx.r1.u32 + 744, ctx.f27.u64);
	// stfd f8,760(r1)
	PPC_STORE_U64(ctx.r1.u32 + 760, ctx.f8.u64);
	// fmr f8,f12
	ctx.f8.f64 = ctx.f12.f64;
	// lfs f20,512(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	ctx.f20.f64 = double(temp.f32);
	// lfs f31,256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f31.f64 = double(temp.f32);
	// lfs f10,664(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	ctx.f10.f64 = double(temp.f32);
	// lfs f2,656(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	ctx.f2.f64 = double(temp.f32);
	// lfs f27,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f27.f64 = double(temp.f32);
	// lfs f19,9112(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9112);
	ctx.f19.f64 = double(temp.f32);
	// stfs f7,2988(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2988, temp.u32);
	// stfs f6,96(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f16,144(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f14,2996(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2996, temp.u32);
	// stfs f18,3000(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3000, temp.u32);
	// stfs f13,3004(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3004, temp.u32);
	// stfs f12,3008(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3008, temp.u32);
	// stfs f7,3012(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3012, temp.u32);
	// stfs f9,3016(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3016, temp.u32);
	// stfs f7,3020(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3020, temp.u32);
	// stfs f6,3024(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3024, temp.u32);
	// stfs f4,3028(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3028, temp.u32);
	// stfs f30,3032(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3032, temp.u32);
	// stfs f28,3036(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3036, temp.u32);
	// stfs f26,3040(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3040, temp.u32);
	// stfs f25,3044(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3044, temp.u32);
	// stfs f23,3048(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3048, temp.u32);
	// stfs f22,3052(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3052, temp.u32);
	// stfs f21,3056(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3056, temp.u32);
	// stfs f17,3060(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3060, temp.u32);
	// stfs f1,3064(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3064, temp.u32);
	// stfs f16,3068(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3068, temp.u32);
	// stfs f15,3072(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3072, temp.u32);
	// stfs f5,3076(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3076, temp.u32);
	// stfs f24,3080(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3080, temp.u32);
	// stfs f11,3084(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3084, temp.u32);
	// stfs f18,3088(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3088, temp.u32);
	// stfs f11,3092(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3092, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// addi r6,r8,5700
	ctx.r6.s64 = ctx.r8.s64 + 5700;
	// stfs f14,3152(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3152, temp.u32);
	// fmr f14,f6
	ctx.f14.f64 = ctx.f6.f64;
	// lfs f14,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3168(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3168, temp.u32);
	// fmr f14,f16
	ctx.f14.f64 = ctx.f16.f64;
	// lfs f14,9116(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9116);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,80(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,3112(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3112, temp.u32);
	// lfs f13,9120(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9120);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,9124(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9124);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,9128(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9128);
	ctx.f9.f64 = double(temp.f32);
	// lfs f14,22324(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 22324);
	ctx.f14.f64 = double(temp.f32);
	// stfs f13,1096(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1096, temp.u32);
	// fmr f13,f19
	ctx.f13.f64 = ctx.f19.f64;
	// stfs f10,1000(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1000, temp.u32);
	// stfs f9,260(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// stfs f14,160(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfd f12,1168(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1168);
	// lfs f23,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f23.f64 = double(temp.f32);
	// stfs f12,3108(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3108, temp.u32);
	// stfd f12,728(r1)
	PPC_STORE_U64(ctx.r1.u32 + 728, ctx.f12.u64);
	// lfd f4,712(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 712);
	// lfd f22,1048(r1)
	ctx.f22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1048);
	// lfd f28,1112(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1112);
	// lfs f12,9140(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9140);
	ctx.f12.f64 = double(temp.f32);
	// stfs f3,3120(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3120, temp.u32);
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// stfs f23,96(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f14,272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f14.f64 = double(temp.f32);
	// lfs f10,208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f10.f64 = double(temp.f32);
	// lfd f23,1024(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1024);
	// stfs f20,3096(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3096, temp.u32);
	// stfs f4,3100(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3100, temp.u32);
	// stfs f31,3104(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3104, temp.u32);
	// stfs f2,3116(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3116, temp.u32);
	// stfs f22,3132(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3132, temp.u32);
	// stfs f28,3140(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3140, temp.u32);
	// stfs f8,3144(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3144, temp.u32);
	// stfs f6,3160(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3160, temp.u32);
	// stfs f7,3164(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3164, temp.u32);
	// stfs f16,3172(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3172, temp.u32);
	// stfs f19,240(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfd f7,1088(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1088, ctx.f7.u64);
	// stfd f4,1112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1112, ctx.f4.u64);
	// stfd f5,1048(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1048, ctx.f5.u64);
	// stfd f22,1168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1168, ctx.f22.u64);
	// stfd f28,712(r1)
	PPC_STORE_U64(ctx.r1.u32 + 712, ctx.f28.u64);
	// stfs f12,280(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// lfs f9,528(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 528);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,404(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,1164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1164);
	ctx.f6.f64 = double(temp.f32);
	// lfs f2,352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f1.f64 = double(temp.f32);
	// lfs f31,796(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 796);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,444(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 444);
	ctx.f30.f64 = double(temp.f32);
	// lfs f26,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,292(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f24.f64 = double(temp.f32);
	// lfs f21,1096(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1096);
	ctx.f21.f64 = double(temp.f32);
	// lfs f20,1000(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1000);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f19.f64 = double(temp.f32);
	// lfs f17,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,508(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 508);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,1224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1224);
	ctx.f15.f64 = double(temp.f32);
	// lfs f7,260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f7.f64 = double(temp.f32);
	// lfs f4,504(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 504);
	ctx.f4.f64 = double(temp.f32);
	// lfs f5,9132(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9132);
	ctx.f5.f64 = double(temp.f32);
	// lfs f22,9136(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9136);
	ctx.f22.f64 = double(temp.f32);
	// lfs f28,4040(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4040);
	ctx.f28.f64 = double(temp.f32);
	// lfs f12,9144(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9144);
	ctx.f12.f64 = double(temp.f32);
	// stfs f29,3124(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3124, temp.u32);
	// stfs f27,3128(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3128, temp.u32);
	// stfs f18,3136(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3136, temp.u32);
	// stfs f0,3148(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3148, temp.u32);
	// stfs f0,3156(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3156, temp.u32);
	// stfs f14,3176(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3176, temp.u32);
	// stfs f13,3180(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3180, temp.u32);
	// stfs f10,3184(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3184, temp.u32);
	// stfs f23,3188(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3188, temp.u32);
	// stfs f6,80(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f15,144(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f12,200(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// lfs f10,9156(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9156);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,9152(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9152);
	ctx.f13.f64 = double(temp.f32);
	// stfs f8,3208(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3208, temp.u32);
	// stfs f3,3224(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3224, temp.u32);
	// fmr f3,f22
	ctx.f3.f64 = ctx.f22.f64;
	// stfs f1,3240(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3240, temp.u32);
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stfs f17,3256(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3256, temp.u32);
	// stfs f25,3288(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3288, temp.u32);
	// stfs f10,256(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// fmr f10,f5
	ctx.f10.f64 = ctx.f5.f64;
	// lfd f6,168(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// lfd f8,760(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 760);
	// lfd f15,560(r1)
	ctx.f15.u64 = PPC_LOAD_U64(ctx.r1.u32 + 560);
	// lfd f17,184(r1)
	ctx.f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// lfd f25,576(r1)
	ctx.f25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 576);
	// stfs f24,3192(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3192, temp.u32);
	// stfs f21,3196(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3196, temp.u32);
	// stfs f9,3200(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3200, temp.u32);
	// stfs f20,3204(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3204, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f19,80(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f14,3216(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3216, temp.u32);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3292(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3292, temp.u32);
	// lfd f19,776(r1)
	ctx.f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 776);
	// stfs f2,3232(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3232, temp.u32);
	// stfs f31,3248(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3248, temp.u32);
	// stfs f30,3252(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3252, temp.u32);
	// stfs f27,3264(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3264, temp.u32);
	// stfs f18,3272(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3272, temp.u32);
	// stfs f26,3280(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3280, temp.u32);
	// stfs f16,3304(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3304, temp.u32);
	// stfs f7,3312(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3312, temp.u32);
	// stfs f4,3316(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3316, temp.u32);
	// stfs f22,208(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f28,816(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 816, temp.u32);
	// stfs f13,352(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 352, temp.u32);
	// stfd f18,584(r1)
	PPC_STORE_U64(ctx.r1.u32 + 584, ctx.f18.u64);
	// lfs f13,368(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,428(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 428);
	ctx.f12.f64 = double(temp.f32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3296(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3296, temp.u32);
	// lfs f14,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3308(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3308, temp.u32);
	// lfs f14,280(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,324(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 324, temp.u32);
	// lfs f14,9148(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9148);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,204(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f5,80(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f14,464(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	ctx.f14.f64 = double(temp.f32);
	// lfs f9,532(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 532);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,460(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 460);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,424(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 424);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,944(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 944);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,656(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	ctx.f2.f64 = double(temp.f32);
	// lfs f31,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f30.f64 = double(temp.f32);
	// lfs f27,968(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 968);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,1228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1228);
	ctx.f26.f64 = double(temp.f32);
	// lfs f24,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f24.f64 = double(temp.f32);
	// lfs f21,752(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 752);
	ctx.f21.f64 = double(temp.f32);
	// lfs f20,332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f20.f64 = double(temp.f32);
	// lfs f16,360(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 360);
	ctx.f16.f64 = double(temp.f32);
	// lfs f18,492(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 492);
	ctx.f18.f64 = double(temp.f32);
	// stfs f6,3212(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3212, temp.u32);
	// lfs f28,324(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	ctx.f28.f64 = double(temp.f32);
	// stfs f11,3220(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3220, temp.u32);
	// lfs f22,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f22.f64 = double(temp.f32);
	// stfs f19,3228(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3228, temp.u32);
	// stfs f15,3236(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3236, temp.u32);
	// stfs f6,3244(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3244, temp.u32);
	// stfs f8,3260(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3260, temp.u32);
	// stfs f17,3268(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3268, temp.u32);
	// stfs f29,3276(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3276, temp.u32);
	// stfs f8,3284(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3284, temp.u32);
	// stfs f0,3300(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3300, temp.u32);
	// stfs f25,3320(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3320, temp.u32);
	// stfd f11,576(r1)
	PPC_STORE_U64(ctx.r1.u32 + 576, ctx.f11.u64);
	// stfs f27,80(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f11,9176(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9176);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfd f8,760(r1)
	PPC_STORE_U64(ctx.r1.u32 + 760, ctx.f8.u64);
	// lfs f8,9164(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9164);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f14,3324(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3324, temp.u32);
	// stfd f6,856(r1)
	PPC_STORE_U64(ctx.r1.u32 + 856, ctx.f6.u64);
	// stfd f19,840(r1)
	PPC_STORE_U64(ctx.r1.u32 + 840, ctx.f19.u64);
	// stfs f9,3340(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3340, temp.u32);
	// lfs f6,256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f6.f64 = double(temp.f32);
	// lfs f19,9160(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9160);
	ctx.f19.f64 = double(temp.f32);
	// lfs f11,9180(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9180);
	ctx.f11.f64 = double(temp.f32);
	// fmr f8,f19
	ctx.f8.f64 = ctx.f19.f64;
	// lfd f9,704(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 704);
	// stfd f17,608(r1)
	PPC_STORE_U64(ctx.r1.u32 + 608, ctx.f17.u64);
	// stfd f25,888(r1)
	PPC_STORE_U64(ctx.r1.u32 + 888, ctx.f25.u64);
	// stfd f23,1104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1104, ctx.f23.u64);
	// stfd f29,1024(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1024, ctx.f29.u64);
	// stfd f15,560(r1)
	PPC_STORE_U64(ctx.r1.u32 + 560, ctx.f15.u64);
	// stfs f12,3332(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3332, temp.u32);
	// lfs f14,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3412(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3412, temp.u32);
	// lfs f14,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f14.f64 = double(temp.f32);
	// stfs f10,3336(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3336, temp.u32);
	// stfs f7,3344(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3344, temp.u32);
	// fmr f7,f4
	ctx.f7.f64 = ctx.f4.f64;
	// stfs f3,3360(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3360, temp.u32);
	// stfs f2,3364(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3364, temp.u32);
	// stfs f31,3392(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3392, temp.u32);
	// stfs f28,3400(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3400, temp.u32);
	// lfd f28,712(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 712);
	// lfs f17,352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	ctx.f17.f64 = double(temp.f32);
	// lfs f25,984(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 984);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f23.f64 = double(temp.f32);
	// lfs f29,9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9168);
	ctx.f29.f64 = double(temp.f32);
	// lfs f15,9172(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9172);
	ctx.f15.f64 = double(temp.f32);
	// lfd f27,744(r1)
	ctx.f27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 744);
	// lfd f12,728(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 728);
	// lfd f3,1128(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1128);
	// lfd f2,112(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f10,128(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// lfd f31,304(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + 304);
	// stfs f13,3328(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3328, temp.u32);
	// stfs f5,3348(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3348, temp.u32);
	// stfs f4,3352(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3352, temp.u32);
	// stfs f6,3464(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3464, temp.u32);
	// stfs f14,704(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 704, temp.u32);
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f14,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f14.f64 = double(temp.f32);
	// lfs f13,408(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 408);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,504(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 504);
	ctx.f11.f64 = double(temp.f32);
	// lfs f6,208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f4.f64 = double(temp.f32);
	// stfs f9,3356(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3356, temp.u32);
	// stfs f27,3368(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3368, temp.u32);
	// stfs f12,3372(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3372, temp.u32);
	// stfs f3,3376(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3376, temp.u32);
	// stfs f2,3380(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3380, temp.u32);
	// stfs f1,3384(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3384, temp.u32);
	// stfs f10,3388(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3388, temp.u32);
	// stfs f30,3396(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3396, temp.u32);
	// stfs f28,3404(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3404, temp.u32);
	// stfs f24,3408(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3408, temp.u32);
	// stfs f22,3416(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3416, temp.u32);
	// stfs f28,3420(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3420, temp.u32);
	// stfs f26,3424(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3424, temp.u32);
	// stfs f0,3428(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3428, temp.u32);
	// stfs f21,3432(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3432, temp.u32);
	// stfs f20,3436(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3436, temp.u32);
	// stfs f16,3440(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3440, temp.u32);
	// stfs f18,3444(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3444, temp.u32);
	// stfs f17,3448(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3448, temp.u32);
	// stfs f25,3452(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3452, temp.u32);
	// stfs f31,3456(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3456, temp.u32);
	// stfs f23,3460(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3460, temp.u32);
	// stfs f19,124(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f29,80(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f15,144(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f22,788(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 788);
	ctx.f22.f64 = double(temp.f32);
	// fmr f26,f15
	ctx.f26.f64 = ctx.f15.f64;
	// stfs f22,144(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmr f24,f6
	ctx.f24.f64 = ctx.f6.f64;
	// lfs f15,512(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,280(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// stfd f28,776(r1)
	PPC_STORE_U64(ctx.r1.u32 + 776, ctx.f28.u64);
	// fmr f28,f8
	ctx.f28.f64 = ctx.f8.f64;
	// lfs f28,9184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9184);
	ctx.f28.f64 = double(temp.f32);
	// stfs f28,124(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f28,9188(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9188);
	ctx.f28.f64 = double(temp.f32);
	// stfs f28,272(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// lfs f28,9192(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9192);
	ctx.f28.f64 = double(temp.f32);
	// stfs f28,176(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// lfs f28,9196(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9196);
	ctx.f28.f64 = double(temp.f32);
	// stfs f14,3468(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3468, temp.u32);
	// stfs f28,120(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lfs f28,9200(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9200);
	ctx.f28.f64 = double(temp.f32);
	// stfd f9,640(r1)
	PPC_STORE_U64(ctx.r1.u32 + 640, ctx.f9.u64);
	// stfd f0,712(r1)
	PPC_STORE_U64(ctx.r1.u32 + 712, ctx.f0.u64);
	// stfd f3,1128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1128, ctx.f3.u64);
	// stfs f13,3472(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3472, temp.u32);
	// stfs f11,3476(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3476, temp.u32);
	// stfs f1,3520(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3520, temp.u32);
	// lfs f14,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = double(temp.f32);
	// stfs f29,3528(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3528, temp.u32);
	// stfs f14,3560(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3560, temp.u32);
	// lfs f30,536(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 536);
	ctx.f30.f64 = double(temp.f32);
	// lfs f25,324(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,396(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	ctx.f23.f64 = double(temp.f32);
	// lfs f21,704(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 704);
	ctx.f21.f64 = double(temp.f32);
	// lfs f20,372(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,792(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 792);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f18.f64 = double(temp.f32);
	// lfs f16,1096(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1096);
	ctx.f16.f64 = double(temp.f32);
	// lfs f9,452(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,752(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 752);
	ctx.f0.f64 = double(temp.f32);
	// lfs f3,984(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 984);
	ctx.f3.f64 = double(temp.f32);
	// lfd f13,808(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 808);
	// lfd f11,576(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 576);
	// lfd f15,560(r1)
	ctx.f15.u64 = PPC_LOAD_U64(ctx.r1.u32 + 560);
	// lfd f22,1168(r1)
	ctx.f22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1168);
	// lfd f29,1024(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1024);
	// lfd f1,824(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + 824);
	// lfs f14,280(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f14.f64 = double(temp.f32);
	// stfd f31,728(r1)
	PPC_STORE_U64(ctx.r1.u32 + 728, ctx.f31.u64);
	// stfd f12,744(r1)
	PPC_STORE_U64(ctx.r1.u32 + 744, ctx.f12.u64);
	// stfs f28,184(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fmr f28,f7
	ctx.f28.f64 = ctx.f7.f64;
	// lfs f31,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f31.f64 = double(temp.f32);
	// lfs f12,456(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 456);
	ctx.f12.f64 = double(temp.f32);
	// stfs f8,304(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// stfs f8,3480(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3480, temp.u32);
	// stfs f10,3484(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3484, temp.u32);
	// stfs f7,3488(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3488, temp.u32);
	// stfs f13,3492(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3492, temp.u32);
	// stfs f6,3496(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3496, temp.u32);
	// stfs f11,3500(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3500, temp.u32);
	// stfs f5,3504(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3504, temp.u32);
	// stfs f15,3508(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3508, temp.u32);
	// stfs f4,3512(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3512, temp.u32);
	// stfs f2,3516(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3516, temp.u32);
	// stfs f30,3524(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3524, temp.u32);
	// stfs f26,3532(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3532, temp.u32);
	// stfs f25,3536(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3536, temp.u32);
	// stfs f22,3540(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3540, temp.u32);
	// stfs f6,3544(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3544, temp.u32);
	// stfs f23,3548(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3548, temp.u32);
	// stfs f27,3552(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3552, temp.u32);
	// stfs f29,3556(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3556, temp.u32);
	// stfs f1,3564(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3564, temp.u32);
	// stfs f21,3568(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3568, temp.u32);
	// stfs f20,3572(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3572, temp.u32);
	// stfs f19,3576(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3576, temp.u32);
	// stfs f18,3580(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3580, temp.u32);
	// stfs f17,3584(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3584, temp.u32);
	// stfs f16,3588(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3588, temp.u32);
	// stfs f14,3592(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3592, temp.u32);
	// stfs f9,3596(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3596, temp.u32);
	// stfs f0,3600(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3600, temp.u32);
	// stfs f3,3604(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3604, temp.u32);
	// fmr f14,f8
	ctx.f14.f64 = ctx.f8.f64;
	// lfs f14,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,124(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// lfs f14,272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f14.f64 = double(temp.f32);
	// fmr f4,f28
	ctx.f4.f64 = ctx.f28.f64;
	// stfs f14,144(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f14,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,272(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// lfs f14,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,304(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// lfs f14,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,280(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// lfd f5,1048(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1048);
	// stfd f22,824(r1)
	PPC_STORE_U64(ctx.r1.u32 + 824, ctx.f22.u64);
	// stfs f5,3628(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3628, temp.u32);
	// stfd f5,1048(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1048, ctx.f5.u64);
	// lfs f22,9216(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9216);
	ctx.f22.f64 = double(temp.f32);
	// lfs f5,252(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	ctx.f5.f64 = double(temp.f32);
	// stfs f22,252(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// lfs f22,9220(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9220);
	ctx.f22.f64 = double(temp.f32);
	// lfs f24,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f24.f64 = double(temp.f32);
	// stfs f22,152(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lfs f22,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f22.f64 = double(temp.f32);
	// stfs f22,120(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,3608(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3608, temp.u32);
	// lfs f31,420(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	ctx.f31.f64 = double(temp.f32);
	// lfs f22,516(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 516);
	ctx.f22.f64 = double(temp.f32);
	// stfs f22,168(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fmr f22,f31
	ctx.f22.f64 = ctx.f31.f64;
	// stfs f12,3612(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3612, temp.u32);
	// lfs f12,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// lfs f21,920(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 920);
	ctx.f21.f64 = double(temp.f32);
	// fmr f18,f12
	ctx.f18.f64 = ctx.f12.f64;
	// lfs f22,424(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 424);
	ctx.f22.f64 = double(temp.f32);
	// stfs f8,3616(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3616, temp.u32);
	// fmr f8,f30
	ctx.f8.f64 = ctx.f30.f64;
	// stfs f7,3624(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3624, temp.u32);
	// stfs f21,124(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f4,184(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// lfs f14,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f14.f64 = double(temp.f32);
	// lfs f0,296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f0.f64 = double(temp.f32);
	// lfs f9,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,472(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 472);
	ctx.f7.f64 = double(temp.f32);
	// lfd f21,1072(r1)
	ctx.f21.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1072);
	// lfd f4,1112(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1112);
	// stfs f13,3620(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3620, temp.u32);
	// stfd f11,680(r1)
	PPC_STORE_U64(ctx.r1.u32 + 680, ctx.f11.u64);
	// stfd f2,1168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1168, ctx.f2.u64);
	// stfd f13,1024(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1024, ctx.f13.u64);
	// stfd f10,560(r1)
	PPC_STORE_U64(ctx.r1.u32 + 560, ctx.f10.u64);
	// stfd f1,576(r1)
	PPC_STORE_U64(ctx.r1.u32 + 576, ctx.f1.u64);
	// stfd f29,808(r1)
	PPC_STORE_U64(ctx.r1.u32 + 808, ctx.f29.u64);
	// stfs f22,112(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f6,272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f6.f64 = double(temp.f32);
	// lfs f30,668(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 668);
	ctx.f30.f64 = double(temp.f32);
	// lfs f28,568(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 568);
	ctx.f28.f64 = double(temp.f32);
	// lfs f26,1216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1216);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,360(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 360);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,304(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	ctx.f23.f64 = double(temp.f32);
	// lfs f20,280(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,532(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 532);
	ctx.f19.f64 = double(temp.f32);
	// lfs f17,444(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 444);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f16.f64 = double(temp.f32);
	// lfs f11,692(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 692);
	ctx.f11.f64 = double(temp.f32);
	// lfs f2,1200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1200);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,376(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 376);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,9204(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9204);
	ctx.f10.f64 = double(temp.f32);
	// lfs f1,9208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9208);
	ctx.f1.f64 = double(temp.f32);
	// lfs f29,9212(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9212);
	ctx.f29.f64 = double(temp.f32);
	// lfs f22,904(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 904);
	ctx.f22.f64 = double(temp.f32);
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f14,3632(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3632, temp.u32);
	// stfs f0,3636(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3636, temp.u32);
	// stfs f21,3640(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3640, temp.u32);
	// stfs f15,3644(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3644, temp.u32);
	// stfs f12,3648(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3648, temp.u32);
	// stfs f4,3652(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3652, temp.u32);
	// stfs f9,3656(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3656, temp.u32);
	// stfs f8,3660(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3660, temp.u32);
	// stfs f7,3664(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3664, temp.u32);
	// lfs f14,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f14.f64 = double(temp.f32);
	// stfs f28,184(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f14,3672(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3672, temp.u32);
	// lfs f0,9224(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9224);
	ctx.f0.f64 = double(temp.f32);
	// stfs f1,200(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// stfs f12,3736(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3736, temp.u32);
	// lfd f28,776(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 776);
	// lfd f8,760(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 760);
	// lfs f12,376(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 376);
	ctx.f12.f64 = double(temp.f32);
	// stfs f6,3668(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3668, temp.u32);
	// stfs f19,3732(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3732, temp.u32);
	// stfs f13,3768(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3768, temp.u32);
	// fmr f13,f2
	ctx.f13.f64 = ctx.f2.f64;
	// lfd f7,1088(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1088);
	// lfd f6,856(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 856);
	// lfd f19,840(r1)
	ctx.f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 840);
	// stfs f3,3680(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3680, temp.u32);
	// stfs f28,3684(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3684, temp.u32);
	// stfs f31,3696(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3696, temp.u32);
	// stfs f30,3700(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3700, temp.u32);
	// stfs f26,3708(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3708, temp.u32);
	// stfs f25,3712(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3712, temp.u32);
	// lfs f14,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3704(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3704, temp.u32);
	// lfs f14,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3724(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3724, temp.u32);
	// lfs f14,252(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,176(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// lfs f14,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,252(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// lfs f14,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3776(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3776, temp.u32);
	// lfs f14,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3780(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3780, temp.u32);
	// fmr f14,f31
	ctx.f14.f64 = ctx.f31.f64;
	// lfs f14,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3788(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3788, temp.u32);
	// lfs f14,9228(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9228);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,124(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmr f0,f10
	ctx.f0.f64 = ctx.f10.f64;
	// stfs f24,3716(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3716, temp.u32);
	// stfs f23,3720(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3720, temp.u32);
	// stfs f20,3728(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3728, temp.u32);
	// fmr f20,f12
	ctx.f20.f64 = ctx.f12.f64;
	// stfs f17,3740(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3740, temp.u32);
	// stfs f16,3744(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3744, temp.u32);
	// stfs f11,3748(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3748, temp.u32);
	// stfs f5,3752(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3752, temp.u32);
	// stfs f2,3760(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3760, temp.u32);
	// stfs f10,184(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f15,3772(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3772, temp.u32);
	// stfs f31,3784(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3784, temp.u32);
	// stfd f15,760(r1)
	PPC_STORE_U64(ctx.r1.u32 + 760, ctx.f15.u64);
	// stfd f28,776(r1)
	PPC_STORE_U64(ctx.r1.u32 + 776, ctx.f28.u64);
	// lfs f14,968(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 968);
	ctx.f14.f64 = double(temp.f32);
	// lfs f11,312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,476(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 476);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,1016(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1016);
	ctx.f9.f64 = double(temp.f32);
	// lfs f5,480(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,508(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 508);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,456(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 456);
	ctx.f2.f64 = double(temp.f32);
	// lfs f31,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,920(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 920);
	ctx.f30.f64 = double(temp.f32);
	// lfs f26,464(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,252(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	ctx.f24.f64 = double(temp.f32);
	// lfs f23,656(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	ctx.f23.f64 = double(temp.f32);
	// lfs f18,292(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,9232(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9232);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,568(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 568);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f15.f64 = double(temp.f32);
	// lfs f28,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f28.f64 = double(temp.f32);
	// stfs f7,3676(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3676, temp.u32);
	// stfs f27,3688(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3688, temp.u32);
	// stfs f8,3692(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3692, temp.u32);
	// stfs f19,3756(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3756, temp.u32);
	// stfs f6,3764(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3764, temp.u32);
	// stfs f29,272(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// stfd f6,1088(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1088, ctx.f6.u64);
	// stfs f1,112(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmr f6,f13
	ctx.f6.f64 = ctx.f13.f64;
	// stfs f14,3796(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3796, temp.u32);
	// stfs f29,128(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f16,168(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfd f21,856(r1)
	PPC_STORE_U64(ctx.r1.u32 + 856, ctx.f21.u64);
	// fmr f21,f10
	ctx.f21.f64 = ctx.f10.f64;
	// stfs f10,184(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// lfs f21,440(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 440);
	ctx.f21.f64 = double(temp.f32);
	// stfs f21,304(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// stfd f4,840(r1)
	PPC_STORE_U64(ctx.r1.u32 + 840, ctx.f4.u64);
	// fmr f4,f12
	ctx.f4.f64 = ctx.f12.f64;
	// stfs f22,3792(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3792, temp.u32);
	// stfs f12,3816(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3816, temp.u32);
	// stfs f10,3832(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3832, temp.u32);
	// stfs f26,3884(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3884, temp.u32);
	// stfs f25,3888(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3888, temp.u32);
	// stfs f12,3904(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3904, temp.u32);
	// lfd f1,576(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + 576);
	// lfs f21,256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f21.f64 = double(temp.f32);
	// lfd f22,824(r1)
	ctx.f22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 824);
	// lfd f29,808(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 808);
	// lfd f16,872(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 872);
	// lfs f14,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f14.f64 = double(temp.f32);
	// stfs f23,112(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f14,3856(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3856, temp.u32);
	// lfs f14,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3880(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3880, temp.u32);
	// lfd f23,1104(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1104);
	// lfd f12,744(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 744);
	// lfd f25,888(r1)
	ctx.f25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 888);
	// lfd f10,560(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 560);
	// lfd f26,592(r1)
	ctx.f26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 592);
	// stfs f0,3800(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3800, temp.u32);
	// lfs f0,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// stfs f8,3804(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3804, temp.u32);
	// stfs f13,3808(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3808, temp.u32);
	// stfs f22,3812(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3812, temp.u32);
	// stfs f11,3820(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3820, temp.u32);
	// stfs f27,3824(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3824, temp.u32);
	// stfs f29,3828(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3828, temp.u32);
	// stfs f1,3836(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3836, temp.u32);
	// stfs f9,3840(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3840, temp.u32);
	// stfs f5,3844(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3844, temp.u32);
	// lfs f14,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3900(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3900, temp.u32);
	// lfs f14,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3928(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3928, temp.u32);
	// lfs f14,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3968(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3968, temp.u32);
	// lfs f14,304(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,3972(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3972, temp.u32);
	// lfs f14,1792(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1792);
	ctx.f14.f64 = double(temp.f32);
	// stfs f17,112(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfd f17,608(r1)
	ctx.f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + 608);
	// stfs f14,920(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 920, temp.u32);
	// lfs f14,1012(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1012);
	ctx.f14.f64 = double(temp.f32);
	// stfs f3,3848(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3848, temp.u32);
	// stfs f2,3852(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3852, temp.u32);
	// stfs f23,3860(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3860, temp.u32);
	// stfs f27,3864(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3864, temp.u32);
	// stfs f16,3868(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3868, temp.u32);
	// stfs f31,3872(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3872, temp.u32);
	// stfs f30,3876(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3876, temp.u32);
	// stfs f19,3892(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3892, temp.u32);
	// stfs f24,3896(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3896, temp.u32);
	// stfs f12,3908(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3908, temp.u32);
	// stfs f25,3912(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3912, temp.u32);
	// stfs f10,3916(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3916, temp.u32);
	// stfs f18,3920(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3920, temp.u32);
	// stfs f26,3924(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3924, temp.u32);
	// stfs f15,3932(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3932, temp.u32);
	// stfs f28,3936(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3936, temp.u32);
	// stfs f1,3940(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3940, temp.u32);
	// stfs f13,3944(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3944, temp.u32);
	// stfs f7,3948(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3948, temp.u32);
	// stfs f4,3952(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3952, temp.u32);
	// stfs f17,3956(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3956, temp.u32);
	// stfs f27,3960(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3960, temp.u32);
	// stfs f8,3964(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3964, temp.u32);
	// stfs f21,3976(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3976, temp.u32);
	// stfd f17,1072(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1072, ctx.f17.u64);
	// lfs f21,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f21.f64 = double(temp.f32);
	// lfs f17,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f17.f64 = double(temp.f32);
	// stfs f21,88(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f20,372(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f20.f64 = double(temp.f32);
	// stfs f20,92(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfd f19,608(r1)
	PPC_STORE_U64(ctx.r1.u32 + 608, ctx.f19.u64);
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f19,260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f19.f64 = double(temp.f32);
	// stfs f19,112(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f19,1096(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1096);
	ctx.f19.f64 = double(temp.f32);
	// stfs f19,128(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f19,552(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 552);
	ctx.f19.f64 = double(temp.f32);
	// stfs f19,168(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lfs f19,492(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 492);
	ctx.f19.f64 = double(temp.f32);
	// stfs f19,184(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// lfs f31,324(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	ctx.f31.f64 = double(temp.f32);
	// lfs f19,692(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 692);
	ctx.f19.f64 = double(temp.f32);
	// lfs f4,1008(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1008);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,460(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 460);
	ctx.f3.f64 = double(temp.f32);
	// stfs f19,124(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f14,3980(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3980, temp.u32);
	// stfd f16,1112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1112, ctx.f16.u64);
	// fmr f16,f31
	ctx.f16.f64 = ctx.f31.f64;
	// stfd f12,1104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1104, ctx.f12.u64);
	// lfs f24,264(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f24.f64 = double(temp.f32);
	// lfs f19,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f19.f64 = double(temp.f32);
	// lfs f14,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f14.f64 = double(temp.f32);
	// lfs f12,476(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 476);
	ctx.f12.f64 = double(temp.f32);
	// stfs f4,4016(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4016, temp.u32);
	// stfs f3,4024(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4024, temp.u32);
	// stfs f31,4032(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4032, temp.u32);
	// lfs f13,528(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 528);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,952(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 952);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,484(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,1160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1160);
	ctx.f5.f64 = double(temp.f32);
	// lfs f2,656(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	ctx.f2.f64 = double(temp.f32);
	// lfs f30,296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f30.f64 = double(temp.f32);
	// lfs f28,524(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 524);
	ctx.f28.f64 = double(temp.f32);
	// lfd f21,856(r1)
	ctx.f21.u64 = PPC_LOAD_U64(ctx.r1.u32 + 856);
	// lfd f31,728(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + 728);
	// lfd f4,840(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 840);
	// lfd f3,1128(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1128);
	// lfd f20,624(r1)
	ctx.f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 624);
	// stfd f25,1200(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1200, ctx.f25.u64);
	// stfd f29,744(r1)
	PPC_STORE_U64(ctx.r1.u32 + 744, ctx.f29.u64);
	// stfd f22,576(r1)
	PPC_STORE_U64(ctx.r1.u32 + 576, ctx.f22.u64);
	// stfd f8,872(r1)
	PPC_STORE_U64(ctx.r1.u32 + 872, ctx.f8.u64);
	// stfd f1,888(r1)
	PPC_STORE_U64(ctx.r1.u32 + 888, ctx.f1.u64);
	// stfd f7,592(r1)
	PPC_STORE_U64(ctx.r1.u32 + 592, ctx.f7.u64);
	// stfs f19,476(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 476, temp.u32);
	// fmr f19,f24
	ctx.f19.f64 = ctx.f24.f64;
	// stfs f14,4072(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4072, temp.u32);
	// lfs f18,9236(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9236);
	ctx.f18.f64 = double(temp.f32);
	// lfs f15,9240(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9240);
	ctx.f15.f64 = double(temp.f32);
	// lfs f25,9244(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9244);
	ctx.f25.f64 = double(temp.f32);
	// lfs f29,920(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 920);
	ctx.f29.f64 = double(temp.f32);
	// lfs f22,332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f22.f64 = double(temp.f32);
	// lfs f8,632(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 632);
	ctx.f8.f64 = double(temp.f32);
	// lfs f1,412(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 412);
	ctx.f1.f64 = double(temp.f32);
	// lfs f7,1184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1184);
	ctx.f7.f64 = double(temp.f32);
	// lfs f14,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f14.f64 = double(temp.f32);
	// stfs f0,3984(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3984, temp.u32);
	// stfs f13,3988(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3988, temp.u32);
	// stfs f11,3992(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3992, temp.u32);
	// stfs f9,3996(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3996, temp.u32);
	// stfs f21,4000(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4000, temp.u32);
	// stfs f23,4004(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4004, temp.u32);
	// stfs f6,4008(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4008, temp.u32);
	// stfs f5,4012(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4012, temp.u32);
	// stfs f23,4020(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4020, temp.u32);
	// stfs f2,4028(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4028, temp.u32);
	// stfs f30,4036(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4036, temp.u32);
	// stfs f28,4040(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4040, temp.u32);
	// stfs f24,4044(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4044, temp.u32);
	// stfs f31,4048(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4048, temp.u32);
	// stfs f4,4052(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4052, temp.u32);
	// stfs f3,4056(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4056, temp.u32);
	// stfs f10,4060(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4060, temp.u32);
	// stfs f20,4064(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4064, temp.u32);
	// stfs f26,4068(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4068, temp.u32);
	// stfs f14,4076(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4076, temp.u32);
	// lfs f14,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4120(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4120, temp.u32);
	// lfs f14,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4124(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4124, temp.u32);
	// lfs f14,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4128(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4128, temp.u32);
	// lfs f14,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4132(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4132, temp.u32);
	// lfs f14,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4140(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4140, temp.u32);
	// lfs f14,476(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 476);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4144(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4144, temp.u32);
	// lfs f14,9248(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9248);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,88(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f13,9252(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9252);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmr f13,f18
	ctx.f13.f64 = ctx.f18.f64;
	// stfs f12,4104(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4104, temp.u32);
	// fmr f12,f15
	ctx.f12.f64 = ctx.f15.f64;
	// stfd f20,624(r1)
	PPC_STORE_U64(ctx.r1.u32 + 624, ctx.f20.u64);
	// lfs f9,292(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	ctx.f9.f64 = double(temp.f32);
	// lfd f0,712(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 712);
	// fmr f28,f9
	ctx.f28.f64 = ctx.f9.f64;
	// lfs f20,328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f20.f64 = double(temp.f32);
	// stfs f17,4100(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4100, temp.u32);
	// stfs f20,128(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f8,4108(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4108, temp.u32);
	// stfd f31,712(r1)
	PPC_STORE_U64(ctx.r1.u32 + 712, ctx.f31.u64);
	// lfs f14,816(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 816);
	ctx.f14.f64 = double(temp.f32);
	// lfs f31,392(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 392);
	ctx.f31.f64 = double(temp.f32);
	// lfs f20,420(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	ctx.f20.f64 = double(temp.f32);
	// lfs f8,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// stfs f1,4112(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4112, temp.u32);
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// stfs f19,4148(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4148, temp.u32);
	// lfd f19,608(r1)
	ctx.f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 608);
	// stfs f18,904(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + 904, temp.u32);
	// lfs f17,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f17.f64 = double(temp.f32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfd f9,640(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 640);
	// stfs f15,304(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// stfs f25,152(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f16,4080(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4080, temp.u32);
	// stfs f29,4088(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4088, temp.u32);
	// stfs f22,4092(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4092, temp.u32);
	// stfs f27,4096(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4096, temp.u32);
	// stfs f7,4116(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4116, temp.u32);
	// stfs f21,4136(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4136, temp.u32);
	// stfd f26,1128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1128, ctx.f26.u64);
	// fmr f26,f14
	ctx.f26.f64 = ctx.f14.f64;
	// stfd f21,560(r1)
	PPC_STORE_U64(ctx.r1.u32 + 560, ctx.f21.u64);
	// fmr f21,f31
	ctx.f21.f64 = ctx.f31.f64;
	// stfd f27,808(r1)
	PPC_STORE_U64(ctx.r1.u32 + 808, ctx.f27.u64);
	// stfd f3,824(r1)
	PPC_STORE_U64(ctx.r1.u32 + 824, ctx.f3.u64);
	// stfd f4,840(r1)
	PPC_STORE_U64(ctx.r1.u32 + 840, ctx.f4.u64);
	// fmr f4,f12
	ctx.f4.f64 = ctx.f12.f64;
	// stfd f23,856(r1)
	PPC_STORE_U64(ctx.r1.u32 + 856, ctx.f23.u64);
	// fmr f23,f31
	ctx.f23.f64 = ctx.f31.f64;
	// stfs f20,168(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fmr f20,f8
	ctx.f20.f64 = ctx.f8.f64;
	// lfs f11,364(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 364);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,380(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,1152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1152);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,472(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 472);
	ctx.f5.f64 = double(temp.f32);
	// lfs f2,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f2.f64 = double(temp.f32);
	// lfs f30,432(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,880(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 880);
	ctx.f29.f64 = double(temp.f32);
	// lfs f25,704(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 704);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,928(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 928);
	ctx.f24.f64 = double(temp.f32);
	// lfs f22,1000(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1000);
	ctx.f22.f64 = double(temp.f32);
	// lfs f18,496(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 496);
	ctx.f18.f64 = double(temp.f32);
	// lfs f16,540(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 540);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f15.f64 = double(temp.f32);
	// lfs f27,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f27.f64 = double(temp.f32);
	// lfs f3,444(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 444);
	ctx.f3.f64 = double(temp.f32);
	// stfs f0,4084(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4084, temp.u32);
	// stfs f14,4152(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4152, temp.u32);
	// stfs f9,4156(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4156, temp.u32);
	// stfs f13,4160(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4160, temp.u32);
	// stfs f19,4164(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4164, temp.u32);
	// stfs f6,92(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmr f14,f28
	ctx.f14.f64 = ctx.f28.f64;
	// stfs f30,112(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f13,9256(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9256);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,4176(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4176, temp.u32);
	// lfs f11,9260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9260);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,4168(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4168, temp.u32);
	// stfs f8,4196(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4196, temp.u32);
	// stfs f7,4200(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4200, temp.u32);
	// stfs f1,4216(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4216, temp.u32);
	// stfs f29,4224(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4224, temp.u32);
	// fmr f29,f25
	ctx.f29.f64 = ctx.f25.f64;
	// stfs f24,4256(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4256, temp.u32);
	// fmr f24,f15
	ctx.f24.f64 = ctx.f15.f64;
	// stfs f3,4300(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4300, temp.u32);
	// fmr f3,f2
	ctx.f3.f64 = ctx.f2.f64;
	// stfs f12,4304(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4304, temp.u32);
	// lfd f30,384(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + 384);
	// lfd f6,1088(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1088);
	// lfd f7,592(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 592);
	// lfd f1,888(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + 888);
	// lfd f8,872(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 872);
	// lfd f12,1104(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1104);
	// lfs f14,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4204(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4204, temp.u32);
	// lfs f14,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4220(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4220, temp.u32);
	// lfs f14,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4312(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4312, temp.u32);
	// lfs f14,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,4328(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4328, temp.u32);
	// lfs f14,9264(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9264);
	ctx.f14.f64 = double(temp.f32);
	// stfs f28,4192(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4192, temp.u32);
	// stfs f5,4208(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4208, temp.u32);
	// stfs f2,4212(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4212, temp.u32);
	// stfs f28,4240(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4240, temp.u32);
	// stfs f25,4248(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4248, temp.u32);
	// stfs f22,4260(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4260, temp.u32);
	// stfs f17,4264(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4264, temp.u32);
	// stfs f18,4268(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4268, temp.u32);
	// stfs f16,4276(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4276, temp.u32);
	// stfs f15,4280(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4280, temp.u32);
	// stfs f31,4284(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4284, temp.u32);
	// stfs f26,4288(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4288, temp.u32);
	// stfs f31,4292(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4292, temp.u32);
	// stfs f27,4296(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4296, temp.u32);
	// stfs f31,4308(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4308, temp.u32);
	// stfs f14,1152(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1152, temp.u32);
	// stfs f11,92(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f14,968(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 968);
	ctx.f14.f64 = double(temp.f32);
	// lfs f13,516(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 516);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	ctx.f11.f64 = double(temp.f32);
	// lfs f5,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,896(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 896);
	ctx.f2.f64 = double(temp.f32);
	// lfs f31,768(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 768);
	ctx.f31.f64 = double(temp.f32);
	// lfs f28,800(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	ctx.f28.f64 = double(temp.f32);
	// lfs f27,960(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 960);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,436(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 436);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,720(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 720);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,692(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 692);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f22.f64 = double(temp.f32);
	// lfs f21,1144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1144);
	ctx.f21.f64 = double(temp.f32);
	// lfs f18,508(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 508);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,392(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 392);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,1032(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1032);
	ctx.f15.f64 = double(temp.f32);
	// stfs f6,4172(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4172, temp.u32);
	// stfs f9,4180(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4180, temp.u32);
	// stfs f30,4184(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4184, temp.u32);
	// stfs f10,4188(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4188, temp.u32);
	// stfs f7,4228(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4228, temp.u32);
	// stfs f30,4232(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4232, temp.u32);
	// stfs f0,4236(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4236, temp.u32);
	// stfs f1,4244(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4244, temp.u32);
	// stfs f8,4252(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4252, temp.u32);
	// stfs f30,4272(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4272, temp.u32);
	// stfs f12,4316(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4316, temp.u32);
	// stfs f30,4320(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4320, temp.u32);
	// stfs f10,4324(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4324, temp.u32);
	// stfs f17,88(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfd f8,384(r1)
	PPC_STORE_U64(ctx.r1.u32 + 384, ctx.f8.u64);
	// fmr f8,f5
	ctx.f8.f64 = ctx.f5.f64;
	// stfs f13,4340(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4340, temp.u32);
	// fmr f8,f4
	ctx.f8.f64 = ctx.f4.f64;
	// lfs f8,420(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	ctx.f8.f64 = double(temp.f32);
	// stfd f9,640(r1)
	PPC_STORE_U64(ctx.r1.u32 + 640, ctx.f9.u64);
	// lfs f9,1152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1152);
	ctx.f9.f64 = double(temp.f32);
	// stfd f12,1104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1104, ctx.f12.u64);
	// stfd f6,592(r1)
	PPC_STORE_U64(ctx.r1.u32 + 592, ctx.f6.u64);
	// stfd f7,608(r1)
	PPC_STORE_U64(ctx.r1.u32 + 608, ctx.f7.u64);
	// lfs f7,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f7.f64 = double(temp.f32);
	// lfs f12,296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f12.f64 = double(temp.f32);
	// lfs f6,292(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	ctx.f6.f64 = double(temp.f32);
	// stfd f19,888(r1)
	PPC_STORE_U64(ctx.r1.u32 + 888, ctx.f19.u64);
	// stfs f20,4332(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4332, temp.u32);
	// stfs f18,4432(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4432, temp.u32);
	// lfd f20,624(r1)
	ctx.f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 624);
	// lfs f19,264(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f19.f64 = double(temp.f32);
	// lfd f17,1072(r1)
	ctx.f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1072);
	// lfd f18,584(r1)
	ctx.f18.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// stfs f5,92(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,4404(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4404, temp.u32);
	// fmr f13,f5
	ctx.f13.f64 = ctx.f5.f64;
	// fmr f13,f4
	ctx.f13.f64 = ctx.f4.f64;
	// lfd f8,384(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 384);
	// stfs f4,112(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f11,4344(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4344, temp.u32);
	// stfs f5,4352(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4352, temp.u32);
	// stfs f4,4360(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4360, temp.u32);
	// stfs f3,4372(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4372, temp.u32);
	// stfs f12,4444(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4444, temp.u32);
	// fmr f12,f29
	ctx.f12.f64 = ctx.f29.f64;
	// stfs f6,4464(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4464, temp.u32);
	// stfs f7,4480(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4480, temp.u32);
	// stfs f9,4484(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4484, temp.u32);
	// stfs f5,4488(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4488, temp.u32);
	// stfs f4,4496(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4496, temp.u32);
	// lfs f11,480(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,452(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,540(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 540);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,248(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f3.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4512(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4512, temp.u32);
	// fmr f13,f9
	ctx.f13.f64 = ctx.f9.f64;
	// lfs f9,460(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 460);
	ctx.f9.f64 = double(temp.f32);
	// stfs f20,4336(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4336, temp.u32);
	// stfs f1,4348(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4348, temp.u32);
	// stfs f0,4356(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4356, temp.u32);
	// stfs f17,4364(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4364, temp.u32);
	// stfs f30,4368(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4368, temp.u32);
	// stfs f2,4376(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4376, temp.u32);
	// stfs f31,4380(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4380, temp.u32);
	// stfs f29,4384(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4384, temp.u32);
	// stfs f1,4388(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4388, temp.u32);
	// stfs f28,4392(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4392, temp.u32);
	// stfs f27,4396(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4396, temp.u32);
	// stfs f26,4400(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4400, temp.u32);
	// stfs f30,4408(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4408, temp.u32);
	// stfs f25,4412(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4412, temp.u32);
	// stfs f24,4416(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4416, temp.u32);
	// stfs f23,4420(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4420, temp.u32);
	// stfs f22,4424(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4424, temp.u32);
	// stfs f21,4428(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4428, temp.u32);
	// stfs f16,4436(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4436, temp.u32);
	// stfs f15,4440(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4440, temp.u32);
	// stfs f18,4448(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4448, temp.u32);
	// stfs f19,4452(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4452, temp.u32);
	// stfs f30,4456(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4456, temp.u32);
	// stfs f10,4460(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4460, temp.u32);
	// stfs f14,4468(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4468, temp.u32);
	// stfs f20,4472(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4472, temp.u32);
	// stfs f14,4476(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4476, temp.u32);
	// stfs f1,4492(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4492, temp.u32);
	// stfs f8,4500(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4500, temp.u32);
	// stfs f30,4504(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4504, temp.u32);
	// stfs f1,4508(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4508, temp.u32);
	// lfs f25,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f25.f64 = double(temp.f32);
	// fmr f2,f21
	ctx.f2.f64 = ctx.f21.f64;
	// lfs f23,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f23.f64 = double(temp.f32);
	// fmr f24,f19
	ctx.f24.f64 = ctx.f19.f64;
	// stfs f23,104(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmr f22,f3
	ctx.f22.f64 = ctx.f3.f64;
	// lfs f14,332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f14.f64 = double(temp.f32);
	// stfs f14,88(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfd f17,584(r1)
	PPC_STORE_U64(ctx.r1.u32 + 584, ctx.f17.u64);
	// fmr f17,f5
	ctx.f17.f64 = ctx.f5.f64;
	// stfs f12,4520(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4520, temp.u32);
	// fmr f17,f3
	ctx.f17.f64 = ctx.f3.f64;
	// lfs f28,316(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	ctx.f28.f64 = double(temp.f32);
	// fmr f17,f4
	ctx.f17.f64 = ctx.f4.f64;
	// stfd f8,1088(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1088, ctx.f8.u64);
	// fmr f8,f9
	ctx.f8.f64 = ctx.f9.f64;
	// lfs f31,272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f31.f64 = double(temp.f32);
	// stfd f1,728(r1)
	PPC_STORE_U64(ctx.r1.u32 + 728, ctx.f1.u64);
	// fmr f17,f31
	ctx.f17.f64 = ctx.f31.f64;
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f4,128(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,4516(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4516, temp.u32);
	// stfs f9,4528(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4528, temp.u32);
	// stfs f4,4548(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4548, temp.u32);
	// stfs f3,4552(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4552, temp.u32);
	// stfs f2,4556(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4556, temp.u32);
	// stfs f28,4568(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4568, temp.u32);
	// stfs f3,4600(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4600, temp.u32);
	// lfs f29,296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f29.f64 = double(temp.f32);
	// lfs f27,696(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 696);
	ctx.f27.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,4592(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4592, temp.u32);
	// lfs f26,252(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	ctx.f26.f64 = double(temp.f32);
	// lfs f21,864(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 864);
	ctx.f21.f64 = double(temp.f32);
	// lfs f19,904(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 904);
	ctx.f19.f64 = double(temp.f32);
	// lfs f16,1232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1232);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,1080(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1080);
	ctx.f15.f64 = double(temp.f32);
	// lfs f1,328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f1.f64 = double(temp.f32);
	// lfs f14,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f14.f64 = double(temp.f32);
	// lfd f23,856(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 856);
	// lfd f13,1024(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1024);
	// lfd f9,640(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 640);
	// lfd f4,840(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 840);
	// lfd f2,1168(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1168);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfd f28,776(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 776);
	// lfd f3,824(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 824);
	// stfd f0,1072(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1072, ctx.f0.u64);
	// stfd f10,872(r1)
	PPC_STORE_U64(ctx.r1.u32 + 872, ctx.f10.u64);
	// stfd f20,624(r1)
	PPC_STORE_U64(ctx.r1.u32 + 624, ctx.f20.u64);
	// fmr f20,f6
	ctx.f20.f64 = ctx.f6.f64;
	// stfd f18,384(r1)
	PPC_STORE_U64(ctx.r1.u32 + 384, ctx.f18.u64);
	// lfs f0,568(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 568);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,1096(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1096);
	ctx.f10.f64 = double(temp.f32);
	// lfs f18,456(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 456);
	ctx.f18.f64 = double(temp.f32);
	// stfs f5,92(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f11,4524(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4524, temp.u32);
	// stfs f7,4532(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4532, temp.u32);
	// stfs f6,4536(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4536, temp.u32);
	// stfs f23,4540(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4540, temp.u32);
	// stfs f5,4544(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4544, temp.u32);
	// stfs f31,4560(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4560, temp.u32);
	// stfs f29,4564(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4564, temp.u32);
	// stfs f27,4572(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4572, temp.u32);
	// stfs f26,4576(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4576, temp.u32);
	// stfs f13,4580(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4580, temp.u32);
	// stfs f25,4584(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4584, temp.u32);
	// stfs f24,4588(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4588, temp.u32);
	// stfs f9,4596(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4596, temp.u32);
	// stfs f4,4604(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4604, temp.u32);
	// stfs f21,4608(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4608, temp.u32);
	// stfs f2,4612(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4612, temp.u32);
	// stfs f19,4616(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4616, temp.u32);
	// stfs f16,4620(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4620, temp.u32);
	// stfs f15,4624(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4624, temp.u32);
	// stfs f12,4628(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4628, temp.u32);
	// stfs f1,4632(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4632, temp.u32);
	// stfs f28,4636(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4636, temp.u32);
	// stfs f30,4640(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4640, temp.u32);
	// stfs f14,4644(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4644, temp.u32);
	// stfs f3,4648(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4648, temp.u32);
	// stfs f0,4656(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4656, temp.u32);
	// fmr f0,f5
	ctx.f0.f64 = ctx.f5.f64;
	// fmr f0,f22
	ctx.f0.f64 = ctx.f22.f64;
	// lfs f0,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4692(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4692, temp.u32);
	// fmr f25,f20
	ctx.f25.f64 = ctx.f20.f64;
	// lfs f0,9268(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9268);
	ctx.f0.f64 = double(temp.f32);
	// fmr f24,f18
	ctx.f24.f64 = ctx.f18.f64;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f5,4680(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4680, temp.u32);
	// fmr f5,f21
	ctx.f5.f64 = ctx.f21.f64;
	// lfs f2,6556(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 6556);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,344(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// lfs f2,1056(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1056);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,9272(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9272);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,1492(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1492);
	ctx.f11.f64 = double(temp.f32);
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,336(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// stfs f12,192(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// lfs f0,428(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 428);
	ctx.f0.f64 = double(temp.f32);
	// stfd f9,640(r1)
	PPC_STORE_U64(ctx.r1.u32 + 640, ctx.f9.u64);
	// lfs f11,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// lfd f27,808(r1)
	ctx.f27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 808);
	// fmr f16,f11
	ctx.f16.f64 = ctx.f11.f64;
	// lfs f9,1840(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1840);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,4700(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4700, temp.u32);
	// stfs f27,4816(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4816, temp.u32);
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f10,4668(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4668, temp.u32);
	// stfs f6,4672(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4672, temp.u32);
	// fmr f6,f22
	ctx.f6.f64 = ctx.f22.f64;
	// lfs f21,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f21.f64 = double(temp.f32);
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfd f7,608(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 608);
	// lfs f12,316(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,524(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 524);
	ctx.f10.f64 = double(temp.f32);
	// fmr f17,f12
	ctx.f17.f64 = ctx.f12.f64;
	// lfs f27,568(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 568);
	ctx.f27.f64 = double(temp.f32);
	// fmr f15,f10
	ctx.f15.f64 = ctx.f10.f64;
	// lfs f9,9280(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9280);
	ctx.f9.f64 = double(temp.f32);
	// stfs f8,4664(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4664, temp.u32);
	// stfs f22,4688(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4688, temp.u32);
	// stfs f11,4712(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4712, temp.u32);
	// lfd f5,1048(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1048);
	// lfs f8,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f8.f64 = double(temp.f32);
	// lfs f22,344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f22.f64 = double(temp.f32);
	// lfd f11,680(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 680);
	// stfs f7,4660(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4660, temp.u32);
	// stfs f18,4676(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4676, temp.u32);
	// stfs f31,4696(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4696, temp.u32);
	// stfs f27,92(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfd f7,856(r1)
	PPC_STORE_U64(ctx.r1.u32 + 856, ctx.f7.u64);
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f1,928(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 928);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4744(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4744, temp.u32);
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f31.f64 = double(temp.f32);
	// lfs f29,436(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 436);
	ctx.f29.f64 = double(temp.f32);
	// lfs f26,528(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 528);
	ctx.f26.f64 = double(temp.f32);
	// lfs f20,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,1000(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1000);
	ctx.f18.f64 = double(temp.f32);
	// lfs f27,492(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 492);
	ctx.f27.f64 = double(temp.f32);
	// lfs f2,544(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	ctx.f2.f64 = double(temp.f32);
	// lfs f7,9276(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9276);
	ctx.f7.f64 = double(temp.f32);
	// lfs f9,9284(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9284);
	ctx.f9.f64 = double(temp.f32);
	// stfs f28,4652(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4652, temp.u32);
	// stfs f23,4684(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4684, temp.u32);
	// stfs f12,4704(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4704, temp.u32);
	// stfs f28,4708(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4708, temp.u32);
	// stfs f5,4716(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4716, temp.u32);
	// stfs f10,4720(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4720, temp.u32);
	// stfs f11,4724(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4724, temp.u32);
	// stfs f8,4728(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4728, temp.u32);
	// stfs f5,4732(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4732, temp.u32);
	// stfs f6,4736(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4736, temp.u32);
	// stfs f13,4740(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4740, temp.u32);
	// stfs f4,4748(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4748, temp.u32);
	// stfs f22,4752(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4752, temp.u32);
	// stfs f0,4756(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4756, temp.u32);
	// lfs f0,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4792(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4792, temp.u32);
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
	// lfs f0,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f0,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f9,544(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 544, temp.u32);
	// fmr f9,f7
	ctx.f9.f64 = ctx.f7.f64;
	// stfs f30,4776(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4776, temp.u32);
	// fmr f30,f8
	ctx.f30.f64 = ctx.f8.f64;
	// stfs f2,4844(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4844, temp.u32);
	// fmr f8,f1
	ctx.f8.f64 = ctx.f1.f64;
	// stfd f2,680(r1)
	PPC_STORE_U64(ctx.r1.u32 + 680, ctx.f2.u64);
	// lfs f2,1216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1216);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,112(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f2,468(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	ctx.f2.f64 = double(temp.f32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f19,4824(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4824, temp.u32);
	// stfs f2,128(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,4840(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4840, temp.u32);
	// lfd f22,576(r1)
	ctx.f22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 576);
	// lfd f19,888(r1)
	ctx.f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 888);
	// lfd f17,584(r1)
	ctx.f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// lfd f6,592(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 592);
	// lfs f2,880(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 880);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f12.f64 = double(temp.f32);
	// stfs f1,4760(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4760, temp.u32);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// stfs f24,4820(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4820, temp.u32);
	// stfs f18,4832(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4832, temp.u32);
	// lfs f24,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f24.f64 = double(temp.f32);
	// lfs f18,720(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 720);
	ctx.f18.f64 = double(temp.f32);
	// stfs f31,4764(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4764, temp.u32);
	// stfs f29,4768(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4768, temp.u32);
	// stfs f22,4772(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4772, temp.u32);
	// stfs f14,4780(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4780, temp.u32);
	// stfs f3,4784(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4784, temp.u32);
	// stfs f22,4788(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4788, temp.u32);
	// stfs f21,4800(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4800, temp.u32);
	// stfs f26,4804(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4804, temp.u32);
	// stfs f25,4808(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4808, temp.u32);
	// stfs f20,4812(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4812, temp.u32);
	// fmr f20,f30
	ctx.f20.f64 = ctx.f30.f64;
	// stfs f23,4828(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4828, temp.u32);
	// stfs f27,4836(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4836, temp.u32);
	// stfs f16,4848(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4848, temp.u32);
	// stfs f10,4856(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4856, temp.u32);
	// stfs f19,4860(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4860, temp.u32);
	// stfs f7,104(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfd f5,1024(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1024, ctx.f5.u64);
	// stfd f19,576(r1)
	PPC_STORE_U64(ctx.r1.u32 + 576, ctx.f19.u64);
	// stfd f14,824(r1)
	PPC_STORE_U64(ctx.r1.u32 + 824, ctx.f14.u64);
	// stfd f23,840(r1)
	PPC_STORE_U64(ctx.r1.u32 + 840, ctx.f23.u64);
	// stfd f28,888(r1)
	PPC_STORE_U64(ctx.r1.u32 + 888, ctx.f28.u64);
	// stfd f3,592(r1)
	PPC_STORE_U64(ctx.r1.u32 + 592, ctx.f3.u64);
	// stfd f27,608(r1)
	PPC_STORE_U64(ctx.r1.u32 + 608, ctx.f27.u64);
	// fmr f27,f12
	ctx.f27.f64 = ctx.f12.f64;
	// stfd f22,584(r1)
	PPC_STORE_U64(ctx.r1.u32 + 584, ctx.f22.u64);
	// stfs f2,168(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lfs f0,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,768(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 768);
	ctx.f7.f64 = double(temp.f32);
	// lfs f31,312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	ctx.f31.f64 = double(temp.f32);
	// lfs f29,976(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 976);
	ctx.f29.f64 = double(temp.f32);
	// lfs f26,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f25.f64 = double(temp.f32);
	// lfs f21,444(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 444);
	ctx.f21.f64 = double(temp.f32);
	// lfs f16,336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,496(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 496);
	ctx.f15.f64 = double(temp.f32);
	// lfs f5,1000(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1000);
	ctx.f5.f64 = double(temp.f32);
	// lfs f19,984(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 984);
	ctx.f19.f64 = double(temp.f32);
	// lfs f14,736(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 736);
	ctx.f14.f64 = double(temp.f32);
	// lfs f23,544(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	ctx.f23.f64 = double(temp.f32);
	// lfs f28,1164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1164);
	ctx.f28.f64 = double(temp.f32);
	// lfs f3,248(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f3.f64 = double(temp.f32);
	// lfs f22,1176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1176);
	ctx.f22.f64 = double(temp.f32);
	// stfs f17,4796(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4796, temp.u32);
	// stfs f6,4852(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4852, temp.u32);
	// stfs f18,92(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f30,4864(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4864, temp.u32);
	// lfd f18,384(r1)
	ctx.f18.u64 = PPC_LOAD_U64(ctx.r1.u32 + 384);
	// stfs f18,4992(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4992, temp.u32);
	// lfs f18,9288(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9288);
	ctx.f18.f64 = double(temp.f32);
	// stfs f10,4888(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4888, temp.u32);
	// stfs f29,4920(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4920, temp.u32);
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f2,4952(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4952, temp.u32);
	// stfs f15,4964(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4964, temp.u32);
	// stfs f22,5024(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5024, temp.u32);
	// lfd f9,640(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 640);
	// lfd f20,624(r1)
	ctx.f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 624);
	// lfd f10,872(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 872);
	// lfd f15,760(r1)
	ctx.f15.u64 = PPC_LOAD_U64(ctx.r1.u32 + 760);
	// lfd f29,744(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 744);
	// lfd f22,584(r1)
	ctx.f22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// stfd f18,384(r1)
	PPC_STORE_U64(ctx.r1.u32 + 384, ctx.f18.u64);
	// stfs f0,4872(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4872, temp.u32);
	// stfs f12,4880(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4880, temp.u32);
	// lfs f30,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f30.f64 = double(temp.f32);
	// stfs f21,104(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f30,4892(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4892, temp.u32);
	// lfd f21,560(r1)
	ctx.f21.u64 = PPC_LOAD_U64(ctx.r1.u32 + 560);
	// stfs f8,4896(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4896, temp.u32);
	// stfs f7,4900(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4900, temp.u32);
	// stfs f1,4904(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4904, temp.u32);
	// stfs f5,4968(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4968, temp.u32);
	// stfs f3,5008(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5008, temp.u32);
	// stfs f12,5016(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5016, temp.u32);
	// lfs f18,896(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 896);
	ctx.f18.f64 = double(temp.f32);
	// lfs f0,432(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f12.f64 = double(temp.f32);
	// lfs f8,332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,400(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,444(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 444);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,600(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 600);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,512(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	ctx.f1.f64 = double(temp.f32);
	// stfs f6,4868(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4868, temp.u32);
	// stfs f9,4876(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4876, temp.u32);
	// stfs f4,4884(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4884, temp.u32);
	// lfs f30,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f30.f64 = double(temp.f32);
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f30,4948(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4948, temp.u32);
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// lfs f30,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f30.f64 = double(temp.f32);
	// stfs f30,4956(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4956, temp.u32);
	// lfs f30,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f30.f64 = double(temp.f32);
	// stfs f30,5028(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5028, temp.u32);
	// lfs f30,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f30.f64 = double(temp.f32);
	// stfs f30,5032(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5032, temp.u32);
	// lfs f30,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f30.f64 = double(temp.f32);
	// stfs f30,5040(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5040, temp.u32);
	// lfd f2,680(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 680);
	// stfs f17,4908(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4908, temp.u32);
	// stfs f21,4912(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4912, temp.u32);
	// stfs f31,4916(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4916, temp.u32);
	// stfs f17,4924(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4924, temp.u32);
	// stfs f20,4928(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4928, temp.u32);
	// stfs f26,4932(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4932, temp.u32);
	// stfs f25,4936(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4936, temp.u32);
	// stfs f11,4940(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4940, temp.u32);
	// stfs f24,4944(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4944, temp.u32);
	// lfs f30,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f30.f64 = double(temp.f32);
	// stfs f30,5048(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5048, temp.u32);
	// lfs f30,9292(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9292);
	ctx.f30.f64 = double(temp.f32);
	// stfs f16,4960(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4960, temp.u32);
	// stfs f19,4972(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4972, temp.u32);
	// stfs f14,4976(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4976, temp.u32);
	// stfs f23,4980(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4980, temp.u32);
	// stfs f28,4984(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4984, temp.u32);
	// stfs f10,4988(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4988, temp.u32);
	// stfs f15,4996(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4996, temp.u32);
	// stfs f21,5000(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5000, temp.u32);
	// stfs f13,5004(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5004, temp.u32);
	// stfs f13,5012(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5012, temp.u32);
	// stfs f9,5020(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5020, temp.u32);
	// stfs f29,5036(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5036, temp.u32);
	// stfs f2,5044(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5044, temp.u32);
	// stfs f22,5052(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5052, temp.u32);
	// stfs f30,104(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfd f4,680(r1)
	PPC_STORE_U64(ctx.r1.u32 + 680, ctx.f4.u64);
	// lfs f4,688(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 688);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,92(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f4,500(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 500);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,112(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f4,1120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1120);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,128(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f4,752(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 752);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,168(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lfs f30,256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f30.f64 = double(temp.f32);
	// lfs f4,408(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 408);
	ctx.f4.f64 = double(temp.f32);
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f4,184(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// lfs f27,528(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 528);
	ctx.f27.f64 = double(temp.f32);
	// lfs f4,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f4.f64 = double(temp.f32);
	// stfs f27,104(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfd f10,808(r1)
	PPC_STORE_U64(ctx.r1.u32 + 808, ctx.f10.u64);
	// fmr f10,f0
	ctx.f10.f64 = ctx.f0.f64;
	// stfs f0,5060(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5060, temp.u32);
	// stfd f20,744(r1)
	PPC_STORE_U64(ctx.r1.u32 + 744, ctx.f20.u64);
	// stfd f22,760(r1)
	PPC_STORE_U64(ctx.r1.u32 + 760, ctx.f22.u64);
	// stfd f6,776(r1)
	PPC_STORE_U64(ctx.r1.u32 + 776, ctx.f6.u64);
	// stfd f2,560(r1)
	PPC_STORE_U64(ctx.r1.u32 + 560, ctx.f2.u64);
	// stfs f18,5056(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5056, temp.u32);
	// stfs f12,5064(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5064, temp.u32);
	// stfs f8,5068(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5068, temp.u32);
	// stfs f7,5072(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5072, temp.u32);
	// lfd f12,1104(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1104);
	// lfs f31,452(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	ctx.f31.f64 = double(temp.f32);
	// lfs f28,1096(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1096);
	ctx.f28.f64 = double(temp.f32);
	// lfs f26,404(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,536(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 536);
	ctx.f25.f64 = double(temp.f32);
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,5096(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5096, temp.u32);
	// lfs f24,1136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1136);
	ctx.f24.f64 = double(temp.f32);
	// lfs f23,328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f23.f64 = double(temp.f32);
	// lfs f19,832(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 832);
	ctx.f19.f64 = double(temp.f32);
	// lfs f16,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f16.f64 = double(temp.f32);
	// lfs f14,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f14.f64 = double(temp.f32);
	// lfs f20,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f20.f64 = double(temp.f32);
	// lfs f22,632(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 632);
	ctx.f22.f64 = double(temp.f32);
	// lfs f6,468(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	ctx.f6.f64 = double(temp.f32);
	// lfs f2,880(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 880);
	ctx.f2.f64 = double(temp.f32);
	// lfd f27,608(r1)
	ctx.f27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 608);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// lfd f18,384(r1)
	ctx.f18.u64 = PPC_LOAD_U64(ctx.r1.u32 + 384);
	// lfd f8,1088(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1088);
	// lfd f7,856(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 856);
	// stfd f17,872(r1)
	PPC_STORE_U64(ctx.r1.u32 + 872, ctx.f17.u64);
	// stfd f29,624(r1)
	PPC_STORE_U64(ctx.r1.u32 + 624, ctx.f29.u64);
	// stfd f11,640(r1)
	PPC_STORE_U64(ctx.r1.u32 + 640, ctx.f11.u64);
	// lfs f17,788(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 788);
	ctx.f17.f64 = double(temp.f32);
	// lfs f30,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,616(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 616);
	ctx.f29.f64 = double(temp.f32);
	// lfs f11,552(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 552);
	ctx.f11.f64 = double(temp.f32);
	// stfs f5,5076(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5076, temp.u32);
	// stfs f3,5080(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5080, temp.u32);
	// stfs f27,5084(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5084, temp.u32);
	// stfs f1,5088(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5088, temp.u32);
	// stfs f31,5092(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5092, temp.u32);
	// stfs f28,5100(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5100, temp.u32);
	// stfs f0,5104(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5104, temp.u32);
	// stfs f18,5108(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5108, temp.u32);
	// stfs f26,5112(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5112, temp.u32);
	// stfs f25,5116(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5116, temp.u32);
	// stfs f24,5120(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5120, temp.u32);
	// stfs f15,5124(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5124, temp.u32);
	// stfs f23,5128(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5128, temp.u32);
	// stfs f12,5132(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5132, temp.u32);
	// stfs f19,5136(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5136, temp.u32);
	// stfs f12,5140(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5140, temp.u32);
	// stfs f16,5144(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5144, temp.u32);
	// stfs f9,5148(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5148, temp.u32);
	// stfs f14,5152(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5152, temp.u32);
	// stfs f13,5156(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5156, temp.u32);
	// stfs f20,5160(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5160, temp.u32);
	// stfs f22,5164(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5164, temp.u32);
	// stfs f6,5168(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5168, temp.u32);
	// stfs f8,5172(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5172, temp.u32);
	// stfs f2,5176(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5176, temp.u32);
	// stfs f7,5180(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5180, temp.u32);
	// lfd f1,728(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + 728);
	// fmr f6,f23
	ctx.f6.f64 = ctx.f23.f64;
	// stfs f1,5204(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5204, temp.u32);
	// fmr f5,f19
	ctx.f5.f64 = ctx.f19.f64;
	// lfs f1,9296(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9296);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f14
	ctx.f2.f64 = ctx.f14.f64;
	// stfs f1,500(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 500, temp.u32);
	// fmr f26,f17
	ctx.f26.f64 = ctx.f17.f64;
	// lfs f1,460(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 460);
	ctx.f1.f64 = double(temp.f32);
	// stfs f30,5200(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5200, temp.u32);
	// stfs f30,5336(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5336, temp.u32);
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f30,468(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	ctx.f30.f64 = double(temp.f32);
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,5216(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5216, temp.u32);
	// lfs f11,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,5220(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5220, temp.u32);
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,5224(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5224, temp.u32);
	// lfs f11,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,5228(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5228, temp.u32);
	// lfs f11,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,5232(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5232, temp.u32);
	// lfs f11,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f11.f64 = double(temp.f32);
	// lfs f30,1240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1240);
	ctx.f30.f64 = double(temp.f32);
	// stfs f11,5236(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5236, temp.u32);
	// lfs f11,912(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 912);
	ctx.f11.f64 = double(temp.f32);
	// stfd f30,584(r1)
	PPC_STORE_U64(ctx.r1.u32 + 584, ctx.f30.u64);
	// lfs f30,568(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 568);
	ctx.f30.f64 = double(temp.f32);
	// stfs f11,5248(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5248, temp.u32);
	// stfs f30,92(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// lfd f16,1112(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1112);
	// lfs f30,332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f30.f64 = double(temp.f32);
	// stfs f10,5188(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5188, temp.u32);
	// fmr f10,f24
	ctx.f10.f64 = ctx.f24.f64;
	// stfs f29,5208(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5208, temp.u32);
	// stfs f4,5240(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5240, temp.u32);
	// stfs f11,5296(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5296, temp.u32);
	// lfd f0,1072(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1072);
	// lfs f3,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f3.f64 = double(temp.f32);
	// lfs f31,1064(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1064);
	ctx.f31.f64 = double(temp.f32);
	// lfs f29,768(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 768);
	ctx.f29.f64 = double(temp.f32);
	// lfd f4,680(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 680);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// stfs f17,5192(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5192, temp.u32);
	// stfs f16,5212(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5212, temp.u32);
	// stfs f15,5260(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5260, temp.u32);
	// stfd f7,1104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1104, ctx.f7.u64);
	// stfd f16,384(r1)
	PPC_STORE_U64(ctx.r1.u32 + 384, ctx.f16.u64);
	// stfs f30,112(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f15,920(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 920);
	ctx.f15.f64 = double(temp.f32);
	// lfs f28,880(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 880);
	ctx.f28.f64 = double(temp.f32);
	// lfs f25,9300(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9300);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,9304(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9304);
	ctx.f24.f64 = double(temp.f32);
	// lfs f1,372(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f1.f64 = double(temp.f32);
	// lfs f23,944(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 944);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,532(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 532);
	ctx.f22.f64 = double(temp.f32);
	// lfs f20,464(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	ctx.f20.f64 = double(temp.f32);
	// lfs f19,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f19.f64 = double(temp.f32);
	// lfs f17,272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f17.f64 = double(temp.f32);
	// lfs f14,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f14.f64 = double(temp.f32);
	// lfs f7,500(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 500);
	ctx.f7.f64 = double(temp.f32);
	// lfs f16,516(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 516);
	ctx.f16.f64 = double(temp.f32);
	// lfs f30,1176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1176);
	ctx.f30.f64 = double(temp.f32);
	// stfs f21,5184(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5184, temp.u32);
	// stfs f0,5196(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5196, temp.u32);
	// stfs f18,5244(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5244, temp.u32);
	// stfs f4,5252(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5252, temp.u32);
	// stfs f10,5256(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5256, temp.u32);
	// stfs f6,5264(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5264, temp.u32);
	// stfs f12,5268(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5268, temp.u32);
	// stfs f5,5272(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5272, temp.u32);
	// stfs f12,5276(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5276, temp.u32);
	// stfs f3,5280(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5280, temp.u32);
	// stfs f9,5284(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5284, temp.u32);
	// stfs f2,5288(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5288, temp.u32);
	// stfs f13,5292(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5292, temp.u32);
	// stfs f31,5300(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5300, temp.u32);
	// stfs f11,5304(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5304, temp.u32);
	// stfs f29,5308(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5308, temp.u32);
	// stfs f4,5396(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5396, temp.u32);
	// lfs f4,1804(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1804);
	ctx.f4.f64 = double(temp.f32);
	// stfs f30,104(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f25,616(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 616, temp.u32);
	// stfs f4,600(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 600, temp.u32);
	// stfs f24,1056(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1056, temp.u32);
	// lfs f10,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// lfd f24,1040(r1)
	ctx.f24.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1040);
	// lfs f2,632(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 632);
	ctx.f2.f64 = double(temp.f32);
	// stfs f13,5412(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5412, temp.u32);
	// stfs f10,5424(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5424, temp.u32);
	// stfd f13,1040(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1040, ctx.f13.u64);
	// fmr f13,f2
	ctx.f13.f64 = ctx.f2.f64;
	// lfs f10,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,368(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f13.f64 = double(temp.f32);
	// stfs f10,5428(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5428, temp.u32);
	// stfs f28,5312(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5312, temp.u32);
	// stfs f20,5364(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5364, temp.u32);
	// lfd f11,640(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 640);
	// lfd f30,584(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// lfd f28,888(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 888);
	// lfs f20,656(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	ctx.f20.f64 = double(temp.f32);
	// stfs f22,5348(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5348, temp.u32);
	// fmr f22,f19
	ctx.f22.f64 = ctx.f19.f64;
	// lfs f10,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// lfs f5,616(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 616);
	ctx.f5.f64 = double(temp.f32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfd f25,1200(r1)
	ctx.f25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1200);
	// lfd f3,592(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 592);
	// lfs f13,600(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 600);
	ctx.f13.f64 = double(temp.f32);
	// stfs f21,5320(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5320, temp.u32);
	// stfs f26,5328(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5328, temp.u32);
	// stfs f8,5332(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5332, temp.u32);
	// stfs f1,5340(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5340, temp.u32);
	// stfs f23,5344(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5344, temp.u32);
	// stfs f27,5356(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5356, temp.u32);
	// stfs f19,5368(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5368, temp.u32);
	// stfs f17,5376(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5376, temp.u32);
	// stfs f14,5380(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5380, temp.u32);
	// fmr f14,f20
	ctx.f14.f64 = ctx.f20.f64;
	// stfs f7,5384(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5384, temp.u32);
	// stfs f16,5388(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5388, temp.u32);
	// stfs f11,5404(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5404, temp.u32);
	// stfs f10,5432(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5432, temp.u32);
	// stfs f1,5436(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5436, temp.u32);
	// stfd f18,1088(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1088, ctx.f18.u64);
	// stfd f9,856(r1)
	PPC_STORE_U64(ctx.r1.u32 + 856, ctx.f9.u64);
	// stfd f11,888(r1)
	PPC_STORE_U64(ctx.r1.u32 + 888, ctx.f11.u64);
	// stfd f27,608(r1)
	PPC_STORE_U64(ctx.r1.u32 + 608, ctx.f27.u64);
	// stfd f21,584(r1)
	PPC_STORE_U64(ctx.r1.u32 + 584, ctx.f21.u64);
	// stfd f8,680(r1)
	PPC_STORE_U64(ctx.r1.u32 + 680, ctx.f8.u64);
	// fmr f8,f5
	ctx.f8.f64 = ctx.f5.f64;
	// lfs f1,280(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f1.f64 = double(temp.f32);
	// lfs f4,9308(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9308);
	ctx.f4.f64 = double(temp.f32);
	// lfs f10,448(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 448);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,524(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 524);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,432(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	ctx.f6.f64 = double(temp.f32);
	// lfs f31,484(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	ctx.f31.f64 = double(temp.f32);
	// lfs f29,1056(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1056);
	ctx.f29.f64 = double(temp.f32);
	// lfs f26,400(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	ctx.f26.f64 = double(temp.f32);
	// lfs f23,784(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 784);
	ctx.f23.f64 = double(temp.f32);
	// lfs f19,648(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 648);
	ctx.f19.f64 = double(temp.f32);
	// lfs f17,500(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 500);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f16.f64 = double(temp.f32);
	// lfs f18,696(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 696);
	ctx.f18.f64 = double(temp.f32);
	// lfs f9,848(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 848);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,1176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1176);
	ctx.f11.f64 = double(temp.f32);
	// lfs f27,668(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 668);
	ctx.f27.f64 = double(temp.f32);
	// lfs f21,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f21.f64 = double(temp.f32);
	// stfs f0,5316(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5316, temp.u32);
	// stfs f0,5324(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5324, temp.u32);
	// stfs f15,5352(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5352, temp.u32);
	// stfs f25,5360(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5360, temp.u32);
	// stfs f24,5372(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5372, temp.u32);
	// stfs f30,5392(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5392, temp.u32);
	// stfs f15,5400(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5400, temp.u32);
	// stfs f25,5408(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5408, temp.u32);
	// stfs f3,5416(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5416, temp.u32);
	// stfs f28,5420(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5420, temp.u32);
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f13,344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f13,504(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 504);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f16,140(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f13,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,168(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f11,5568(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5568, temp.u32);
	// fmr f11,f2
	ctx.f11.f64 = ctx.f2.f64;
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,5608(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5608, temp.u32);
	// lfs f11,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,5612(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5612, temp.u32);
	// stfs f10,5440(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5440, temp.u32);
	// stfs f15,5488(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5488, temp.u32);
	// lfs f15,9312(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9312);
	ctx.f15.f64 = double(temp.f32);
	// stfs f29,5476(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5476, temp.u32);
	// stfs f23,5492(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5492, temp.u32);
	// stfs f17,5520(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5520, temp.u32);
	// lfd f16,384(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 384);
	// lfd f23,840(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 840);
	// lfd f29,624(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 624);
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,5616(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5616, temp.u32);
	// lfs f11,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,5536(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5536, temp.u32);
	// stfs f11,5620(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5620, temp.u32);
	// lfs f11,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f11.f64 = double(temp.f32);
	// lfd f10,808(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 808);
	// stfs f11,5628(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5628, temp.u32);
	// stfs f10,5660(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5660, temp.u32);
	// lfs f11,9316(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9316);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,532(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 532);
	ctx.f10.f64 = double(temp.f32);
	// lfd f14,824(r1)
	ctx.f14.u64 = PPC_LOAD_U64(ctx.r1.u32 + 824);
	// lfd f17,872(r1)
	ctx.f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + 872);
	// stfs f9,5560(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5560, temp.u32);
	// stfs f15,140(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f11,240(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f13,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f13.f64 = double(temp.f32);
	// lfs f15,456(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 456);
	ctx.f15.f64 = double(temp.f32);
	// lfs f11,368(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f8.f64 = double(temp.f32);
	// lfs f10,264(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f10.f64 = double(temp.f32);
	// stfs f0,5444(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5444, temp.u32);
	// stfs f7,5448(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5448, temp.u32);
	// stfs f28,5452(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5452, temp.u32);
	// stfs f1,5456(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5456, temp.u32);
	// stfs f6,5460(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5460, temp.u32);
	// stfs f5,5464(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5464, temp.u32);
	// stfs f2,5468(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5468, temp.u32);
	// stfs f31,5472(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5472, temp.u32);
	// stfs f26,5480(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5480, temp.u32);
	// stfs f16,5484(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5484, temp.u32);
	// stfs f25,5496(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5496, temp.u32);
	// stfs f23,5500(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5500, temp.u32);
	// stfs f22,5504(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5504, temp.u32);
	// stfs f20,5508(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5508, temp.u32);
	// stfs f19,5512(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5512, temp.u32);
	// stfs f12,5516(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5516, temp.u32);
	// stfs f24,5524(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5524, temp.u32);
	// stfs f30,5528(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5528, temp.u32);
	// stfs f24,5532(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5532, temp.u32);
	// stfs f20,5540(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5540, temp.u32);
	// stfs f25,5544(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5544, temp.u32);
	// stfs f12,5548(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5548, temp.u32);
	// stfs f3,5552(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5552, temp.u32);
	// stfs f18,5556(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5556, temp.u32);
	// stfs f29,5564(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5564, temp.u32);
	// stfs f27,5572(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5572, temp.u32);
	// stfs f30,5576(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5576, temp.u32);
	// stfs f21,5580(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5580, temp.u32);
	// stfs f4,5584(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5584, temp.u32);
	// stfs f14,5588(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5588, temp.u32);
	// stfs f1,5592(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5592, temp.u32);
	// stfs f17,5596(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5596, temp.u32);
	// stfs f5,5600(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5600, temp.u32);
	// stfs f2,5604(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5604, temp.u32);
	// stfs f4,5624(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5624, temp.u32);
	// lfs f2,372(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f2.f64 = double(temp.f32);
	// fmr f5,f8
	ctx.f5.f64 = ctx.f8.f64;
	// lfs f18,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f18.f64 = double(temp.f32);
	// stfs f15,5636(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5636, temp.u32);
	// stfs f2,140(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f15,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f15.f64 = double(temp.f32);
	// lfs f19,260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f19.f64 = double(temp.f32);
	// stfs f19,104(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfd f3,384(r1)
	PPC_STORE_U64(ctx.r1.u32 + 384, ctx.f3.u64);
	// lfs f3,488(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 488);
	ctx.f3.f64 = double(temp.f32);
	// stfs f15,5644(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5644, temp.u32);
	// lfs f21,404(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	ctx.f21.f64 = double(temp.f32);
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f26,936(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 936);
	ctx.f26.f64 = double(temp.f32);
	// lfs f3,9320(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9320);
	ctx.f3.f64 = double(temp.f32);
	// stfd f17,728(r1)
	PPC_STORE_U64(ctx.r1.u32 + 728, ctx.f17.u64);
	// stfd f12,840(r1)
	PPC_STORE_U64(ctx.r1.u32 + 840, ctx.f12.u64);
	// stfd f14,872(r1)
	PPC_STORE_U64(ctx.r1.u32 + 872, ctx.f14.u64);
	// stfd f23,592(r1)
	PPC_STORE_U64(ctx.r1.u32 + 592, ctx.f23.u64);
	// stfd f28,624(r1)
	PPC_STORE_U64(ctx.r1.u32 + 624, ctx.f28.u64);
	// stfd f29,640(r1)
	PPC_STORE_U64(ctx.r1.u32 + 640, ctx.f29.u64);
	// stfs f13,5632(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5632, temp.u32);
	// stfs f8,5656(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5656, temp.u32);
	// stfs f8,5704(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5704, temp.u32);
	// lfs f15,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,5708(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5708, temp.u32);
	// stfs f21,5752(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5752, temp.u32);
	// lfd f13,1040(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1040);
	// lfs f7,416(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f6.f64 = double(temp.f32);
	// lfs f31,920(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 920);
	ctx.f31.f64 = double(temp.f32);
	// lfs f27,432(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	ctx.f27.f64 = double(temp.f32);
	// lfs f22,1016(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1016);
	ctx.f22.f64 = double(temp.f32);
	// lfs f20,392(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 392);
	ctx.f20.f64 = double(temp.f32);
	// lfs f17,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f17.f64 = double(temp.f32);
	// lfs f12,288(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// lfs f14,672(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 672);
	ctx.f14.f64 = double(temp.f32);
	// lfs f23,1144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1144);
	ctx.f23.f64 = double(temp.f32);
	// lfs f28,1000(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1000);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,1176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1176);
	ctx.f29.f64 = double(temp.f32);
	// lfd f19,576(r1)
	ctx.f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 576);
	// lfd f2,560(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 560);
	// lfd f8,680(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 680);
	// lfs f15,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f15.f64 = double(temp.f32);
	// lfd f21,584(r1)
	ctx.f21.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// stfs f3,92(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f26,5740(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5740, temp.u32);
	// lfs f3,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f3.f64 = double(temp.f32);
	// lfd f26,1128(r1)
	ctx.f26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1128);
	// stfs f11,5640(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5640, temp.u32);
	// stfs f9,5648(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5648, temp.u32);
	// stfs f13,5652(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5652, temp.u32);
	// stfs f30,5664(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5664, temp.u32);
	// stfs f24,5668(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5668, temp.u32);
	// stfs f4,5672(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5672, temp.u32);
	// stfs f19,5676(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5676, temp.u32);
	// stfs f25,5680(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5680, temp.u32);
	// stfs f10,5684(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5684, temp.u32);
	// stfs f7,5688(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5688, temp.u32);
	// stfs f2,5692(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5692, temp.u32);
	// stfs f6,5696(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5696, temp.u32);
	// stfs f0,5700(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5700, temp.u32);
	// stfs f30,5712(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5712, temp.u32);
	// stfs f8,5716(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5716, temp.u32);
	// stfs f31,5720(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5720, temp.u32);
	// stfs f27,5724(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5724, temp.u32);
	// stfs f1,5728(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5728, temp.u32);
	// stfs f0,5732(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5732, temp.u32);
	// stfs f18,5736(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5736, temp.u32);
	// stfs f22,5744(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5744, temp.u32);
	// stfs f17,5748(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5748, temp.u32);
	// stfs f20,5756(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5756, temp.u32);
	// stfs f15,5760(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5760, temp.u32);
	// stfs f12,5764(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5764, temp.u32);
	// stfs f21,5768(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5768, temp.u32);
	// stfs f16,5772(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5772, temp.u32);
	// stfs f14,5776(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5776, temp.u32);
	// stfs f23,5780(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5780, temp.u32);
	// stfs f28,5784(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5784, temp.u32);
	// stfs f13,5788(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5788, temp.u32);
	// stfs f29,5792(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5792, temp.u32);
	// lfs f15,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,5800(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5800, temp.u32);
	// lfs f15,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,140(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfd f29,640(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 640);
	// stfs f24,5932(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5932, temp.u32);
	// stfs f29,6004(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6004, temp.u32);
	// lfs f29,440(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 440);
	ctx.f29.f64 = double(temp.f32);
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f7,396(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	ctx.f7.f64 = double(temp.f32);
	// lfs f27,1216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1216);
	ctx.f27.f64 = double(temp.f32);
	// stfs f27,88(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfd f27,608(r1)
	ctx.f27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 608);
	// stfs f27,5900(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5900, temp.u32);
	// lfs f27,9324(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9324);
	ctx.f27.f64 = double(temp.f32);
	// lfs f28,676(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 676);
	ctx.f28.f64 = double(temp.f32);
	// stfd f27,1040(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1040, ctx.f27.u64);
	// lfs f15,664(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	ctx.f15.f64 = double(temp.f32);
	// stfs f19,5940(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5940, temp.u32);
	// stfs f13,5820(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5820, temp.u32);
	// stfd f13,640(r1)
	PPC_STORE_U64(ctx.r1.u32 + 640, ctx.f13.u64);
	// fmr f13,f28
	ctx.f13.f64 = ctx.f28.f64;
	// lfd f5,1024(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1024);
	// lfd f6,776(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 776);
	// lfs f24,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f24.f64 = double(temp.f32);
	// stfs f29,140(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f29,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f29.f64 = double(temp.f32);
	// stfs f7,224(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// lfd f3,384(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 384);
	// lfs f27,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f27.f64 = double(temp.f32);
	// lfs f9,364(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 364);
	ctx.f9.f64 = double(temp.f32);
	// lfs f19,464(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	ctx.f19.f64 = double(temp.f32);
	// stfs f15,5832(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5832, temp.u32);
	// stfs f28,104(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f8,1032(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1032);
	ctx.f8.f64 = double(temp.f32);
	// lfs f12,792(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 792);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,968(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 968);
	ctx.f11.f64 = double(temp.f32);
	// lfd f28,624(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 624);
	// lfd f7,1104(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1104);
	// stfs f26,5796(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5796, temp.u32);
	// stfs f5,5804(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5804, temp.u32);
	// stfs f6,5812(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5812, temp.u32);
	// stfs f3,5824(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5824, temp.u32);
	// stfs f24,92(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f19,112(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfd f16,560(r1)
	PPC_STORE_U64(ctx.r1.u32 + 560, ctx.f16.u64);
	// stfd f0,576(r1)
	PPC_STORE_U64(ctx.r1.u32 + 576, ctx.f0.u64);
	// lfs f15,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f15.f64 = double(temp.f32);
	// stfd f10,808(r1)
	PPC_STORE_U64(ctx.r1.u32 + 808, ctx.f10.u64);
	// stfd f5,824(r1)
	PPC_STORE_U64(ctx.r1.u32 + 824, ctx.f5.u64);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// stfd f6,1072(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1072, ctx.f6.u64);
	// stfd f3,680(r1)
	PPC_STORE_U64(ctx.r1.u32 + 680, ctx.f3.u64);
	// stfs f26,5964(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5964, temp.u32);
	// lfs f30,320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	ctx.f31.f64 = double(temp.f32);
	// lfs f23,520(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 520);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f22.f64 = double(temp.f32);
	// lfs f20,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f20.f64 = double(temp.f32);
	// lfs f18,408(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 408);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,1144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1144);
	ctx.f17.f64 = double(temp.f32);
	// lfs f14,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f14.f64 = double(temp.f32);
	// lfs f24,448(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 448);
	ctx.f24.f64 = double(temp.f32);
	// lfs f19,416(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	ctx.f19.f64 = double(temp.f32);
	// lfs f16,816(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 816);
	ctx.f16.f64 = double(temp.f32);
	// lfs f0,912(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 912);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,544(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	ctx.f10.f64 = double(temp.f32);
	// lfs f6,480(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	ctx.f6.f64 = double(temp.f32);
	// lfs f3,1184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1184);
	ctx.f3.f64 = double(temp.f32);
	// lfs f26,540(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 540);
	ctx.f26.f64 = double(temp.f32);
	// stfs f4,5808(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5808, temp.u32);
	// stfs f25,5816(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5816, temp.u32);
	// stfs f27,5828(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5828, temp.u32);
	// stfs f28,5836(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5836, temp.u32);
	// stfs f12,5840(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5840, temp.u32);
	// stfs f7,5844(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5844, temp.u32);
	// stfs f8,5848(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5848, temp.u32);
	// stfs f11,5852(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5852, temp.u32);
	// stfs f9,5856(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5856, temp.u32);
	// stfs f15,5860(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5860, temp.u32);
	// stfs f1,5864(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5864, temp.u32);
	// lfs f15,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f15.f64 = double(temp.f32);
	// stfs f23,5892(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5892, temp.u32);
	// lfd f23,592(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 592);
	// stfs f15,5876(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5876, temp.u32);
	// fmr f15,f13
	ctx.f15.f64 = ctx.f13.f64;
	// stfs f23,5908(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5908, temp.u32);
	// stfd f23,584(r1)
	PPC_STORE_U64(ctx.r1.u32 + 584, ctx.f23.u64);
	// lfs f15,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f15.f64 = double(temp.f32);
	// lfd f11,888(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 888);
	// lfs f23,1160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1160);
	ctx.f23.f64 = double(temp.f32);
	// stfs f15,5884(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5884, temp.u32);
	// stfs f11,5948(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5948, temp.u32);
	// stfs f11,6084(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6084, temp.u32);
	// stfs f23,88(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f15,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f15.f64 = double(temp.f32);
	// lfs f11,9328(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9328);
	ctx.f11.f64 = double(temp.f32);
	// lfs f23,368(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f23.f64 = double(temp.f32);
	// stfs f15,5888(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5888, temp.u32);
	// stfs f14,5928(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5928, temp.u32);
	// stfs f11,6200(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6200, temp.u32);
	// stfs f23,92(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f15,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f15.f64 = double(temp.f32);
	// lfd f14,872(r1)
	ctx.f14.u64 = PPC_LOAD_U64(ctx.r1.u32 + 872);
	// lfs f11,504(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 504);
	ctx.f11.f64 = double(temp.f32);
	// lfs f23,1008(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1008);
	ctx.f23.f64 = double(temp.f32);
	// lfd f9,856(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 856);
	// stfs f31,5868(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5868, temp.u32);
	// stfs f13,5880(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5880, temp.u32);
	// stfs f22,5896(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5896, temp.u32);
	// stfs f20,5912(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5912, temp.u32);
	// stfs f15,5916(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5916, temp.u32);
	// stfs f18,5920(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5920, temp.u32);
	// stfs f17,5924(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5924, temp.u32);
	// stfs f19,5960(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5960, temp.u32);
	// stfs f16,5968(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5968, temp.u32);
	// stfs f14,5972(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5972, temp.u32);
	// stfs f0,5976(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5976, temp.u32);
	// stfs f28,5980(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5980, temp.u32);
	// stfs f10,5988(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5988, temp.u32);
	// stfs f5,5992(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5992, temp.u32);
	// stfs f6,6012(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6012, temp.u32);
	// stfs f13,6016(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6016, temp.u32);
	// stfs f3,6020(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6020, temp.u32);
	// stfs f28,6132(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6132, temp.u32);
	// stfd f19,592(r1)
	PPC_STORE_U64(ctx.r1.u32 + 592, ctx.f19.u64);
	// stfd f7,608(r1)
	PPC_STORE_U64(ctx.r1.u32 + 608, ctx.f7.u64);
	// stfd f14,624(r1)
	PPC_STORE_U64(ctx.r1.u32 + 624, ctx.f14.u64);
	// stfs f23,112(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f11,224(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// lfs f15,208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f15.f64 = double(temp.f32);
	// lfs f0,496(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 496);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,984(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 984);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,1224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1224);
	ctx.f10.f64 = double(temp.f32);
	// lfs f6,656(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,424(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 424);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f3.f64 = double(temp.f32);
	// lfs f31,968(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 968);
	ctx.f31.f64 = double(temp.f32);
	// lfs f28,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f28.f64 = double(temp.f32);
	// lfs f27,364(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 364);
	ctx.f27.f64 = double(temp.f32);
	// lfs f22,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f22.f64 = double(temp.f32);
	// lfs f20,1064(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1064);
	ctx.f20.f64 = double(temp.f32);
	// lfs f18,676(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 676);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,600(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 600);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,316(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	ctx.f16.f64 = double(temp.f32);
	// lfs f19,520(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 520);
	ctx.f19.f64 = double(temp.f32);
	// lfs f7,1080(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1080);
	ctx.f7.f64 = double(temp.f32);
	// lfs f14,340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f14.f64 = double(temp.f32);
	// lfs f23,904(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 904);
	ctx.f23.f64 = double(temp.f32);
	// lfs f11,1208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1208);
	ctx.f11.f64 = double(temp.f32);
	// stfs f30,5872(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5872, temp.u32);
	// stfs f21,5904(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5904, temp.u32);
	// stfs f24,5936(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5936, temp.u32);
	// stfs f4,5944(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5944, temp.u32);
	// stfs f25,5952(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5952, temp.u32);
	// stfs f9,5956(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5956, temp.u32);
	// stfs f8,5984(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5984, temp.u32);
	// stfs f2,5996(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 5996, temp.u32);
	// stfs f1,6000(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6000, temp.u32);
	// stfs f30,6008(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6008, temp.u32);
	// stfs f29,6024(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6024, temp.u32);
	// stfs f28,140(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lis r6,-31947
	ctx.r6.s64 = -2093678592;
	// lfs f28,352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	ctx.f28.f64 = double(temp.f32);
	// stfd f28,384(r1)
	PPC_STORE_U64(ctx.r1.u32 + 384, ctx.f28.u64);
	// lfs f28,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f28.f64 = double(temp.f32);
	// stfs f12,196(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f15,6032(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6032, temp.u32);
	// stfs f18,104(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfd f12,840(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 840);
	// stfs f13,6044(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6044, temp.u32);
	// stfs f6,6076(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6076, temp.u32);
	// stfs f22,6140(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6140, temp.u32);
	// lfd f18,1088(r1)
	ctx.f18.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1088);
	// lfd f22,760(r1)
	ctx.f22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 760);
	// lfd f13,640(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 640);
	// lfd f6,1072(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1072);
	// stfs f12,6068(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6068, temp.u32);
	// stfs f8,6120(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6120, temp.u32);
	// lfs f8,9332(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9332);
	ctx.f8.f64 = double(temp.f32);
	// lfs f12,9336(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9336);
	ctx.f12.f64 = double(temp.f32);
	// stfs f26,6028(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6028, temp.u32);
	// stfs f0,6036(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6036, temp.u32);
	// stfs f21,6040(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6040, temp.u32);
	// stfs f18,6056(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6056, temp.u32);
	// stfs f10,6060(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6060, temp.u32);
	// lfs f15,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f15.f64 = double(temp.f32);
	// stfs f3,196(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f15,6048(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6048, temp.u32);
	// lfs f15,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f15.f64 = double(temp.f32);
	// stfs f27,224(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f15,6052(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6052, temp.u32);
	// lfd f27,1040(r1)
	ctx.f27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1040);
	// lfd f3,680(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 680);
	// stfs f27,6064(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6064, temp.u32);
	// stfs f24,6072(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6072, temp.u32);
	// stfs f4,6080(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6080, temp.u32);
	// stfs f25,6088(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6088, temp.u32);
	// stfs f9,6092(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6092, temp.u32);
	// stfs f3,6096(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6096, temp.u32);
	// stfs f5,6100(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6100, temp.u32);
	// stfs f2,6108(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6108, temp.u32);
	// stfs f29,6112(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6112, temp.u32);
	// stfs f31,6116(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6116, temp.u32);
	// stfs f1,6136(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6136, temp.u32);
	// stfs f30,6144(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6144, temp.u32);
	// stfs f20,6148(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6148, temp.u32);
	// lfs f15,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f15.f64 = double(temp.f32);
	// stfs f23,196(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f15,6104(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6104, temp.u32);
	// lfs f15,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,6124(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6124, temp.u32);
	// lfs f15,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,6128(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6128, temp.u32);
	// lfs f15,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,6152(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6152, temp.u32);
	// lfs f15,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,6180(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6180, temp.u32);
	// lfs f15,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,6184(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6184, temp.u32);
	// lfs f15,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f15.f64 = double(temp.f32);
	// stfs f15,6192(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6192, temp.u32);
	// lfd f23,584(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// stfs f17,6156(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6156, temp.u32);
	// stfs f16,6160(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6160, temp.u32);
	// stfs f19,6164(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6164, temp.u32);
	// stfs f7,6168(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6168, temp.u32);
	// stfs f14,6172(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6172, temp.u32);
	// lfs f15,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f15.f64 = double(temp.f32);
	// stfs f28,196(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f15,6208(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6208, temp.u32);
	// lfd f28,384(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + 384);
	// lfs f15,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f15.f64 = double(temp.f32);
	// stfs f25,6176(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6176, temp.u32);
	// stfs f23,6188(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6188, temp.u32);
	// stfs f23,6196(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6196, temp.u32);
	// stfs f22,6204(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6204, temp.u32);
	// stfs f11,6212(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6212, temp.u32);
	// stfs f28,6216(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6216, temp.u32);
	// stfs f13,6220(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6220, temp.u32);
	// stfs f15,6224(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6224, temp.u32);
	// stfs f6,6228(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6228, temp.u32);
	// lfs f10,260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f10.f64 = double(temp.f32);
	// lis r5,-31964
	ctx.r5.s64 = -2094792704;
	// stfs f10,196(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// lis r4,-31956
	ctx.r4.s64 = -2094268416;
	// lfs f7,256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f7.f64 = double(temp.f32);
	// addi r3,r5,21984
	ctx.r3.s64 = ctx.r5.s64 + 21984;
	// stfs f7,224(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// lfs f5,396(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,140(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f24,1192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1192);
	ctx.f24.f64 = double(temp.f32);
	// stfs f24,6248(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6248, temp.u32);
	// lfd f31,712(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + 712);
	// lfs f27,688(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 688);
	ctx.f27.f64 = double(temp.f32);
	// lfs f20,508(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 508);
	ctx.f20.f64 = double(temp.f32);
	// stfs f3,6232(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6232, temp.u32);
	// stfs f8,6264(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6264, temp.u32);
	// stfs f31,6312(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6312, temp.u32);
	// lfs f1,360(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 360);
	ctx.f1.f64 = double(temp.f32);
	// lfs f3,1228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1228);
	ctx.f3.f64 = double(temp.f32);
	// lfs f8,9340(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9340);
	ctx.f8.f64 = double(temp.f32);
	// lfs f31,952(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 952);
	ctx.f31.f64 = double(temp.f32);
	// stfs f11,6276(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6276, temp.u32);
	// stfs f27,6308(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6308, temp.u32);
	// stfs f27,6316(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6316, temp.u32);
	// lfs f24,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f24.f64 = double(temp.f32);
	// stfs f24,6304(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6304, temp.u32);
	// lfs f24,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f24.f64 = double(temp.f32);
	// stfs f20,104(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f24,6320(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6320, temp.u32);
	// lfs f4,272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f4.f64 = double(temp.f32);
	// lfd f5,824(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 824);
	// lfd f10,808(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 808);
	// lfs f25,312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	ctx.f25.f64 = double(temp.f32);
	// lfs f11,9344(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9344);
	ctx.f11.f64 = double(temp.f32);
	// lfs f23,1056(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1056);
	ctx.f23.f64 = double(temp.f32);
	// lfs f15,1012(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 1012);
	ctx.f15.f64 = double(temp.f32);
	// lfs f0,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// lfs f27,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f27.f64 = double(temp.f32);
	// lfd f14,624(r1)
	ctx.f14.u64 = PPC_LOAD_U64(ctx.r1.u32 + 624);
	// lfd f20,744(r1)
	ctx.f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 744);
	// lfd f7,608(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 608);
	// lfs f24,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f24.f64 = double(temp.f32);
	// lfd f19,592(r1)
	ctx.f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 592);
	// stfs f1,6256(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6256, temp.u32);
	// stfs f1,6344(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6344, temp.u32);
	// stfs f3,6280(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6280, temp.u32);
	// stfs f31,6324(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6324, temp.u32);
	// stfs f31,6332(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6332, temp.u32);
	// stfs f8,6336(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6336, temp.u32);
	// stfs f13,6356(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6356, temp.u32);
	// stfs f3,6416(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6416, temp.u32);
	// stfs f8,6432(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6432, temp.u32);
	// lfs f30,9348(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9348);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,9352(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9352);
	ctx.f29.f64 = double(temp.f32);
	// lfs f1,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f1.f64 = double(temp.f32);
	// lfs f8,9356(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9356);
	ctx.f8.f64 = double(temp.f32);
	// lfs f3,9360(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9360);
	ctx.f3.f64 = double(temp.f32);
	// lfs f31,8284(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8284);
	ctx.f31.f64 = double(temp.f32);
	// lfs f13,-15176(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -15176);
	ctx.f13.f64 = double(temp.f32);
	// stfs f5,6236(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6236, temp.u32);
	// stfs f4,6240(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6240, temp.u32);
	// stfs f10,6244(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6244, temp.u32);
	// stfs f23,6252(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6252, temp.u32);
	// stfs f15,6260(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6260, temp.u32);
	// stfs f25,6268(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6268, temp.u32);
	// stfs f12,6272(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6272, temp.u32);
	// stfs f14,6284(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6284, temp.u32);
	// stfs f20,6288(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6288, temp.u32);
	// stfs f7,6292(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6292, temp.u32);
	// stfs f0,6296(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6296, temp.u32);
	// stfs f26,6300(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6300, temp.u32);
	// stfs f18,6328(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6328, temp.u32);
	// stfs f22,6340(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6340, temp.u32);
	// stfs f24,6348(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6348, temp.u32);
	// stfs f11,6352(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6352, temp.u32);
	// stfs f27,6360(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6360, temp.u32);
	// stfs f6,6364(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6364, temp.u32);
	// stfs f19,6368(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6368, temp.u32);
	// stfs f5,6372(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6372, temp.u32);
	// stfs f4,6376(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6376, temp.u32);
	// stfs f10,6380(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6380, temp.u32);
	// stfs f6,6500(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6500, temp.u32);
	// lfd f0,576(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 576);
	// lfs f24,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f24.f64 = double(temp.f32);
	// lfd f16,560(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 560);
	// lfs f6,9384(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9384);
	ctx.f6.f64 = double(temp.f32);
	// lfs f17,788(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 788);
	ctx.f17.f64 = double(temp.f32);
	// stfs f30,6384(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6384, temp.u32);
	// stfs f24,6392(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6392, temp.u32);
	// stfs f29,6396(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6396, temp.u32);
	// stfs f28,6400(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6400, temp.u32);
	// stfs f0,6404(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6404, temp.u32);
	// stfs f12,6408(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6408, temp.u32);
	// stfs f2,6412(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6412, temp.u32);
	// stfs f25,6420(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6420, temp.u32);
	// stfs f0,6428(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6428, temp.u32);
	// stfs f16,6436(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6436, temp.u32);
	// stfs f12,6544(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6544, temp.u32);
	// stfs f0,6564(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6564, temp.u32);
	// stfd f6,1040(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1040, ctx.f6.u64);
	// stfs f17,6552(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6552, temp.u32);
	// lfs f0,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// lfs f30,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f30.f64 = double(temp.f32);
	// lfs f2,3060(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 3060);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,5700(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 5700);
	ctx.f12.f64 = double(temp.f32);
	// lfs f29,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f28.f64 = double(temp.f32);
	// lfs f26,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,992(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 992);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,696(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 696);
	ctx.f24.f64 = double(temp.f32);
	// lfs f23,248(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f23.f64 = double(temp.f32);
	// lfs f19,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f19.f64 = double(temp.f32);
	// lfs f18,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f18.f64 = double(temp.f32);
	// lfs f16,404(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f15.f64 = double(temp.f32);
	// lfs f14,332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f14.f64 = double(temp.f32);
	// lfs f6,796(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 796);
	ctx.f6.f64 = double(temp.f32);
	// lfd f17,728(r1)
	ctx.f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + 728);
	// stfs f11,6440(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6440, temp.u32);
	// stfs f8,6460(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6460, temp.u32);
	// stfs f11,6488(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6488, temp.u32);
	// stfs f9,6492(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6492, temp.u32);
	// stfs f10,6516(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6516, temp.u32);
	// stfs f7,6548(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6548, temp.u32);
	// lfs f11,9364(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9364);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,9368(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9368);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,9372(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9372);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,9376(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9376);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,9380(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9380);
	ctx.f7.f64 = double(temp.f32);
	// stfs f1,6388(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6388, temp.u32);
	// stfs f20,6424(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6424, temp.u32);
	// stfs f30,6444(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6444, temp.u32);
	// stfs f21,6448(r11)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6448, temp.u32);
	// stfs f30,6452(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6452, temp.u32);
	// stfs f29,6456(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6456, temp.u32);
	// stfs f3,6464(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6464, temp.u32);
	// stfs f28,6468(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6468, temp.u32);
	// stfs f26,6472(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6472, temp.u32);
	// stfs f22,6476(r11)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6476, temp.u32);
	// stfs f25,6480(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6480, temp.u32);
	// stfs f24,6484(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6484, temp.u32);
	// stfs f27,6496(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6496, temp.u32);
	// stfs f23,6504(r11)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6504, temp.u32);
	// stfs f5,6508(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6508, temp.u32);
	// stfs f4,6512(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6512, temp.u32);
	// stfs f19,6520(r11)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6520, temp.u32);
	// stfs f18,6524(r11)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6524, temp.u32);
	// stfs f16,6528(r11)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6528, temp.u32);
	// stfs f1,6532(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6532, temp.u32);
	// stfs f15,6536(r11)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6536, temp.u32);
	// stfs f14,6540(r11)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6540, temp.u32);
	// stfs f17,6556(r11)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6556, temp.u32);
	// stfs f20,6560(r11)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6560, temp.u32);
	// stfs f6,6568(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6568, temp.u32);
	// stfs f13,6572(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6572, temp.u32);
	// stfs f2,6576(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6576, temp.u32);
	// stfs f31,6580(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6580, temp.u32);
	// stfs f12,6584(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6584, temp.u32);
	// stfs f0,6588(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6588, temp.u32);
	// stfs f0,6592(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6592, temp.u32);
	// stfs f0,6596(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6596, temp.u32);
	// stfs f0,6600(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6600, temp.u32);
	// lfd f6,1040(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1040);
	// stfs f11,6604(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6604, temp.u32);
	// stfs f10,6608(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6608, temp.u32);
	// stfs f9,6612(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6612, temp.u32);
	// stfs f8,6616(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6616, temp.u32);
	// stfs f7,6620(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6620, temp.u32);
	// stfs f6,6624(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6624, temp.u32);
	// stfs f13,6628(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6628, temp.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E2400;
	sub_82A10528(ctx, base);
	// addi r1,r1,1408
	ctx.r1.s64 = ctx.r1.s64 + 1408;
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a158dc
	ctx.lr = 0x831E240C;
	__restfpr_14(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2418"))) PPC_WEAK_FUNC(sub_831E2418);
PPC_FUNC_IMPL(__imp__sub_831E2418) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831E242C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e2464
	if (cr0.eq) goto loc_831E2464;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,21992
	ctx.r3.s64 = ctx.r9.s64 + 21992;
	// stw r11,-12572(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12572, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12572(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12572);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E2454;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E2464:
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
	ctx.lr = 0x831E2480;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E2480"))) PPC_WEAK_FUNC(sub_831E2480);
PPC_FUNC_IMPL(__imp__sub_831E2480) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831E2494;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e24cc
	if (cr0.eq) goto loc_831E24CC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,22128
	ctx.r3.s64 = ctx.r9.s64 + 22128;
	// stw r11,-12560(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12560, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12560(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12560);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E24BC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E24CC:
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
	ctx.lr = 0x831E24E8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E24E8"))) PPC_WEAK_FUNC(sub_831E24E8);
PPC_FUNC_IMPL(__imp__sub_831E24E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22264
	ctx.r3.s64 = ctx.r11.s64 + 22264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E24F4"))) PPC_WEAK_FUNC(sub_831E24F4);
PPC_FUNC_IMPL(__imp__sub_831E24F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E24F8"))) PPC_WEAK_FUNC(sub_831E24F8);
PPC_FUNC_IMPL(__imp__sub_831E24F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22272
	ctx.r3.s64 = ctx.r11.s64 + 22272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E2504"))) PPC_WEAK_FUNC(sub_831E2504);
PPC_FUNC_IMPL(__imp__sub_831E2504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2508"))) PPC_WEAK_FUNC(sub_831E2508);
PPC_FUNC_IMPL(__imp__sub_831E2508) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22280
	ctx.r3.s64 = ctx.r11.s64 + 22280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E2514"))) PPC_WEAK_FUNC(sub_831E2514);
PPC_FUNC_IMPL(__imp__sub_831E2514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2518"))) PPC_WEAK_FUNC(sub_831E2518);
PPC_FUNC_IMPL(__imp__sub_831E2518) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22288
	ctx.r3.s64 = ctx.r11.s64 + 22288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E2524"))) PPC_WEAK_FUNC(sub_831E2524);
PPC_FUNC_IMPL(__imp__sub_831E2524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2528"))) PPC_WEAK_FUNC(sub_831E2528);
PPC_FUNC_IMPL(__imp__sub_831E2528) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22296
	ctx.r3.s64 = ctx.r11.s64 + 22296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E2534"))) PPC_WEAK_FUNC(sub_831E2534);
PPC_FUNC_IMPL(__imp__sub_831E2534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2538"))) PPC_WEAK_FUNC(sub_831E2538);
PPC_FUNC_IMPL(__imp__sub_831E2538) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22304
	ctx.r3.s64 = ctx.r11.s64 + 22304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E2544"))) PPC_WEAK_FUNC(sub_831E2544);
PPC_FUNC_IMPL(__imp__sub_831E2544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2548"))) PPC_WEAK_FUNC(sub_831E2548);
PPC_FUNC_IMPL(__imp__sub_831E2548) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22312
	ctx.r3.s64 = ctx.r11.s64 + 22312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E2554"))) PPC_WEAK_FUNC(sub_831E2554);
PPC_FUNC_IMPL(__imp__sub_831E2554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2558"))) PPC_WEAK_FUNC(sub_831E2558);
PPC_FUNC_IMPL(__imp__sub_831E2558) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831E256C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e25a4
	if (cr0.eq) goto loc_831E25A4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,22320
	ctx.r3.s64 = ctx.r9.s64 + 22320;
	// stw r11,-12548(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12548, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12548(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12548);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E2594;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E25A4:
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
	ctx.lr = 0x831E25C0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E25C0"))) PPC_WEAK_FUNC(sub_831E25C0);
PPC_FUNC_IMPL(__imp__sub_831E25C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x831E25D4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x831e263c
	if (cr0.eq) goto loc_831E263C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r6,-31964
	ctx.r6.s64 = -2094792704;
	// ld r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// addi r5,r11,-12536
	ctx.r5.s64 = ctx.r11.s64 + -12536;
	// stw r3,-12536(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12536, ctx.r3.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// std r7,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r7.u64);
	// addi r3,r6,22456
	ctx.r3.s64 = ctx.r6.s64 + 22456;
	// lwz r11,-12536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12536);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// stw r5,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r10,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r10.u32);
	// stw r10,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r10.u32);
	// stw r10,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r10.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E262C;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E263C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x831E2654;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E2654"))) PPC_WEAK_FUNC(sub_831E2654);
PPC_FUNC_IMPL(__imp__sub_831E2654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2658"))) PPC_WEAK_FUNC(sub_831E2658);
PPC_FUNC_IMPL(__imp__sub_831E2658) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,4
	ctx.r31.s64 = 4;
	// addi r30,r11,-12512
	ctx.r30.s64 = ctx.r11.s64 + -12512;
loc_831E2678:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822423f0
	ctx.lr = 0x831E2680;
	sub_822423F0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,56
	ctx.r30.s64 = ctx.r30.s64 + 56;
	// bge 0x831e2678
	if (!cr0.lt) goto loc_831E2678;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22472
	ctx.r3.s64 = ctx.r11.s64 + 22472;
	// bl 0x82a10528
	ctx.lr = 0x831E2698;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E26B0"))) PPC_WEAK_FUNC(sub_831E26B0);
PPC_FUNC_IMPL(__imp__sub_831E26B0) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r31,r11,20904
	ctx.r31.s64 = ctx.r11.s64 + 20904;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83253eac
	ctx.lr = 0x831E26D4;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// li r10,9000
	ctx.r10.s64 = 9000;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r31,31
	ctx.r11.s64 = ctx.r31.s64 + 31;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831E26E4:
	// stbu r9,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x831e26e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831E26E4;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22552
	ctx.r3.s64 = ctx.r11.s64 + 22552;
	// bl 0x82a10528
	ctx.lr = 0x831E26F8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E270C"))) PPC_WEAK_FUNC(sub_831E270C);
PPC_FUNC_IMPL(__imp__sub_831E270C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2710"))) PPC_WEAK_FUNC(sub_831E2710);
PPC_FUNC_IMPL(__imp__sub_831E2710) {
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
	// lis r31,-31950
	ctx.r31.s64 = -2093875200;
	// addi r30,r31,29936
	ctx.r30.s64 = ctx.r31.s64 + 29936;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224bf48
	ctx.lr = 0x831E2734;
	sub_8224BF48(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r7,r11,5040
	ctx.r7.s64 = ctx.r11.s64 + 5040;
	// addi r8,r10,-5728
	ctx.r8.s64 = ctx.r10.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lfs f10,5040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5040);
	ctx.f10.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f10,216(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 216, temp.u32);
	// addi r10,r10,-1368
	ctx.r10.s64 = ctx.r10.s64 + -1368;
	// lfs f11,-19388(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -19388);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,1092(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1092);
	ctx.f13.f64 = double(temp.f32);
	// stb r11,192(r30)
	PPC_STORE_U8(ctx.r30.u32 + 192, ctx.r11.u8);
	// lfs f0,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,29936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29936, ctx.r10.u32);
	// lfs f12,992(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 992);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// stfs f13,196(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 196, temp.u32);
	// stfs f12,200(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 200, temp.u32);
	// addi r3,r11,22584
	ctx.r3.s64 = ctx.r11.s64 + 22584;
	// stfs f0,204(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 204, temp.u32);
	// stfs f0,208(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 208, temp.u32);
	// stfs f11,212(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + 212, temp.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E2794;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E27AC"))) PPC_WEAK_FUNC(sub_831E27AC);
PPC_FUNC_IMPL(__imp__sub_831E27AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E27B0"))) PPC_WEAK_FUNC(sub_831E27B0);
PPC_FUNC_IMPL(__imp__sub_831E27B0) {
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
	// lis r31,-31950
	ctx.r31.s64 = -2093875200;
	// addi r30,r31,30160
	ctx.r30.s64 = ctx.r31.s64 + 30160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224bf48
	ctx.lr = 0x831E27D4;
	sub_8224BF48(ctx, base);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,17108
	ctx.r10.s64 = ctx.r10.s64 + 17108;
	// stw r11,192(r30)
	PPC_STORE_U32(ctx.r30.u32 + 192, ctx.r11.u32);
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stb r11,208(r30)
	PPC_STORE_U8(ctx.r30.u32 + 208, ctx.r11.u8);
	// stfs f0,200(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 200, temp.u32);
	// stw r9,196(r30)
	PPC_STORE_U32(ctx.r30.u32 + 196, ctx.r9.u32);
	// stfs f0,204(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 204, temp.u32);
	// stw r10,30160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 30160, ctx.r10.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22608
	ctx.r3.s64 = ctx.r11.s64 + 22608;
	// bl 0x82a10528
	ctx.lr = 0x831E2810;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2828"))) PPC_WEAK_FUNC(sub_831E2828);
PPC_FUNC_IMPL(__imp__sub_831E2828) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22624
	ctx.r3.s64 = ctx.r11.s64 + 22624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E2834"))) PPC_WEAK_FUNC(sub_831E2834);
PPC_FUNC_IMPL(__imp__sub_831E2834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2838"))) PPC_WEAK_FUNC(sub_831E2838);
PPC_FUNC_IMPL(__imp__sub_831E2838) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831E284C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e2884
	if (cr0.eq) goto loc_831E2884;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,22712
	ctx.r3.s64 = ctx.r9.s64 + 22712;
	// stw r11,-12192(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12192, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-12192(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12192);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E2874;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E2884:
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
	ctx.lr = 0x831E28A0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E28A0"))) PPC_WEAK_FUNC(sub_831E28A0);
PPC_FUNC_IMPL(__imp__sub_831E28A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11104
	ctx.r7.s64 = ctx.r8.s64 + -11104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11104(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E28C8"))) PPC_WEAK_FUNC(sub_831E28C8);
PPC_FUNC_IMPL(__imp__sub_831E28C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11100
	ctx.r7.s64 = ctx.r8.s64 + -11100;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11100(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11100);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11100(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11100, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E28F0"))) PPC_WEAK_FUNC(sub_831E28F0);
PPC_FUNC_IMPL(__imp__sub_831E28F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11096
	ctx.r7.s64 = ctx.r8.s64 + -11096;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11096(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11096);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11096(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11096, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2918"))) PPC_WEAK_FUNC(sub_831E2918);
PPC_FUNC_IMPL(__imp__sub_831E2918) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11092
	ctx.r7.s64 = ctx.r8.s64 + -11092;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11092(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11092);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11092(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11092, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2940"))) PPC_WEAK_FUNC(sub_831E2940);
PPC_FUNC_IMPL(__imp__sub_831E2940) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11088
	ctx.r7.s64 = ctx.r8.s64 + -11088;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11088(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11088);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11088(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11088, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2968"))) PPC_WEAK_FUNC(sub_831E2968);
PPC_FUNC_IMPL(__imp__sub_831E2968) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11084
	ctx.r7.s64 = ctx.r8.s64 + -11084;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11084(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11084);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11084(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11084, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2990"))) PPC_WEAK_FUNC(sub_831E2990);
PPC_FUNC_IMPL(__imp__sub_831E2990) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11080
	ctx.r7.s64 = ctx.r8.s64 + -11080;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11080(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11080);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11080(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11080, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E29B8"))) PPC_WEAK_FUNC(sub_831E29B8);
PPC_FUNC_IMPL(__imp__sub_831E29B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11076
	ctx.r7.s64 = ctx.r8.s64 + -11076;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11076(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11076);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11076(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11076, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E29E0"))) PPC_WEAK_FUNC(sub_831E29E0);
PPC_FUNC_IMPL(__imp__sub_831E29E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11072
	ctx.r7.s64 = ctx.r8.s64 + -11072;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11072(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11072);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11072(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11072, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2A08"))) PPC_WEAK_FUNC(sub_831E2A08);
PPC_FUNC_IMPL(__imp__sub_831E2A08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11068
	ctx.r7.s64 = ctx.r8.s64 + -11068;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11068(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11068);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11068(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11068, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2A30"))) PPC_WEAK_FUNC(sub_831E2A30);
PPC_FUNC_IMPL(__imp__sub_831E2A30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11064
	ctx.r7.s64 = ctx.r8.s64 + -11064;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11064(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11064);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11064(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11064, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2A58"))) PPC_WEAK_FUNC(sub_831E2A58);
PPC_FUNC_IMPL(__imp__sub_831E2A58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11060
	ctx.r7.s64 = ctx.r8.s64 + -11060;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11060(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11060);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11060(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11060, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2A80"))) PPC_WEAK_FUNC(sub_831E2A80);
PPC_FUNC_IMPL(__imp__sub_831E2A80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r10,-11056(r11)
	PPC_STORE_U8(ctx.r11.u32 + -11056, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2A90"))) PPC_WEAK_FUNC(sub_831E2A90);
PPC_FUNC_IMPL(__imp__sub_831E2A90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22848
	ctx.r3.s64 = ctx.r11.s64 + 22848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E2A9C"))) PPC_WEAK_FUNC(sub_831E2A9C);
PPC_FUNC_IMPL(__imp__sub_831E2A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2AA0"))) PPC_WEAK_FUNC(sub_831E2AA0);
PPC_FUNC_IMPL(__imp__sub_831E2AA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-11052
	ctx.r7.s64 = ctx.r8.s64 + -11052;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-11052(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -11052);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-11052(r8)
	PPC_STORE_U32(ctx.r8.u32 + -11052, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2AC8"))) PPC_WEAK_FUNC(sub_831E2AC8);
PPC_FUNC_IMPL(__imp__sub_831E2AC8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,10
	ctx.r31.s64 = 10;
	// addi r30,r11,-11048
	ctx.r30.s64 = ctx.r11.s64 + -11048;
loc_831E2AE8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82288568
	ctx.lr = 0x831E2AF0;
	sub_82288568(ctx, base);
	// addis r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 131072;
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,72
	ctx.r30.s64 = ctx.r30.s64 + 72;
	// bge 0x831e2ae8
	if (!cr0.lt) goto loc_831E2AE8;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22856
	ctx.r3.s64 = ctx.r11.s64 + 22856;
	// bl 0x82a10528
	ctx.lr = 0x831E2B0C;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2B24"))) PPC_WEAK_FUNC(sub_831E2B24);
PPC_FUNC_IMPL(__imp__sub_831E2B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2B28"))) PPC_WEAK_FUNC(sub_831E2B28);
PPC_FUNC_IMPL(__imp__sub_831E2B28) {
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
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r30,r11,-10256
	ctx.r30.s64 = ctx.r11.s64 + -10256;
loc_831E2B48:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82288a28
	ctx.lr = 0x831E2B50;
	sub_82288A28(ctx, base);
	// addis r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 262144;
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// bge 0x831e2b48
	if (!cr0.lt) goto loc_831E2B48;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,22960
	ctx.r3.s64 = ctx.r11.s64 + 22960;
	// bl 0x82a10528
	ctx.lr = 0x831E2B6C;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2B84"))) PPC_WEAK_FUNC(sub_831E2B84);
PPC_FUNC_IMPL(__imp__sub_831E2B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2B88"))) PPC_WEAK_FUNC(sub_831E2B88);
PPC_FUNC_IMPL(__imp__sub_831E2B88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10240
	ctx.r7.s64 = ctx.r8.s64 + -10240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10240(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2BB0"))) PPC_WEAK_FUNC(sub_831E2BB0);
PPC_FUNC_IMPL(__imp__sub_831E2BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10236
	ctx.r7.s64 = ctx.r8.s64 + -10236;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10236(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10236);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10236(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10236, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2BD8"))) PPC_WEAK_FUNC(sub_831E2BD8);
PPC_FUNC_IMPL(__imp__sub_831E2BD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10232
	ctx.r7.s64 = ctx.r8.s64 + -10232;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10232(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10232);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10232(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10232, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2C00"))) PPC_WEAK_FUNC(sub_831E2C00);
PPC_FUNC_IMPL(__imp__sub_831E2C00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10228
	ctx.r7.s64 = ctx.r8.s64 + -10228;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10228(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10228);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10228(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10228, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2C28"))) PPC_WEAK_FUNC(sub_831E2C28);
PPC_FUNC_IMPL(__imp__sub_831E2C28) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,30624
	ctx.r11.s64 = ctx.r11.s64 + 30624;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// sth r9,106(r11)
	PPC_STORE_U16(ctx.r11.u32 + 106, ctx.r9.u16);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// sth r7,160(r11)
	PPC_STORE_U16(ctx.r11.u32 + 160, ctx.r7.u16);
	// li r8,1
	ctx.r8.s64 = 1;
	// sth r10,108(r11)
	PPC_STORE_U16(ctx.r11.u32 + 108, ctx.r10.u16);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// sth r10,110(r11)
	PPC_STORE_U16(ctx.r11.u32 + 110, ctx.r10.u16);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// sth r8,158(r11)
	PPC_STORE_U16(ctx.r11.u32 + 158, ctx.r8.u16);
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r10,112(r11)
	PPC_STORE_U16(ctx.r11.u32 + 112, ctx.r10.u16);
	// li r7,1
	ctx.r7.s64 = 1;
	// sth r10,114(r11)
	PPC_STORE_U16(ctx.r11.u32 + 114, ctx.r10.u16);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// sth r6,150(r11)
	PPC_STORE_U16(ctx.r11.u32 + 150, ctx.r6.u16);
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r6,162(r11)
	PPC_STORE_U16(ctx.r11.u32 + 162, ctx.r6.u16);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r7,177(r11)
	PPC_STORE_U8(ctx.r11.u32 + 177, ctx.r7.u8);
	// addi r8,r11,106
	ctx.r8.s64 = ctx.r11.s64 + 106;
	// stb r7,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r7.u8);
	// addi r8,r11,210
	ctx.r8.s64 = ctx.r11.s64 + 210;
	// sth r3,156(r11)
	PPC_STORE_U16(ctx.r11.u32 + 156, ctx.r3.u16);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// sth r4,154(r11)
	PPC_STORE_U16(ctx.r11.u32 + 154, ctx.r4.u16);
	// li r8,1
	ctx.r8.s64 = 1;
	// sth r10,116(r11)
	PPC_STORE_U16(ctx.r11.u32 + 116, ctx.r10.u16);
	// li r7,5
	ctx.r7.s64 = 5;
	// sth r10,118(r11)
	PPC_STORE_U16(ctx.r11.u32 + 118, ctx.r10.u16);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// stb r8,176(r11)
	PPC_STORE_U8(ctx.r11.u32 + 176, ctx.r8.u8);
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// stb r8,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r8.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r7,185(r11)
	PPC_STORE_U8(ctx.r11.u32 + 185, ctx.r7.u8);
	// li r3,19
	ctx.r3.s64 = 19;
	// sth r10,120(r11)
	PPC_STORE_U16(ctx.r11.u32 + 120, ctx.r10.u16);
	// li r4,2
	ctx.r4.s64 = 2;
	// sth r10,122(r11)
	PPC_STORE_U16(ctx.r11.u32 + 122, ctx.r10.u16);
	// li r31,42
	ctx.r31.s64 = 42;
	// sth r10,124(r11)
	PPC_STORE_U16(ctx.r11.u32 + 124, ctx.r10.u16);
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r10,126(r11)
	PPC_STORE_U16(ctx.r11.u32 + 126, ctx.r10.u16);
	// sth r10,128(r11)
	PPC_STORE_U16(ctx.r11.u32 + 128, ctx.r10.u16);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// sth r10,130(r11)
	PPC_STORE_U16(ctx.r11.u32 + 130, ctx.r10.u16);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// sth r10,132(r11)
	PPC_STORE_U16(ctx.r11.u32 + 132, ctx.r10.u16);
	// stb r3,167(r11)
	PPC_STORE_U8(ctx.r11.u32 + 167, ctx.r3.u8);
	// sth r10,134(r11)
	PPC_STORE_U16(ctx.r11.u32 + 134, ctx.r10.u16);
	// sth r10,138(r11)
	PPC_STORE_U16(ctx.r11.u32 + 138, ctx.r10.u16);
	// sth r10,140(r11)
	PPC_STORE_U16(ctx.r11.u32 + 140, ctx.r10.u16);
	// sth r10,142(r11)
	PPC_STORE_U16(ctx.r11.u32 + 142, ctx.r10.u16);
	// sth r10,136(r11)
	PPC_STORE_U16(ctx.r11.u32 + 136, ctx.r10.u16);
	// sth r10,144(r11)
	PPC_STORE_U16(ctx.r11.u32 + 144, ctx.r10.u16);
	// sth r10,146(r11)
	PPC_STORE_U16(ctx.r11.u32 + 146, ctx.r10.u16);
	// sth r10,148(r11)
	PPC_STORE_U16(ctx.r11.u32 + 148, ctx.r10.u16);
	// sth r5,152(r11)
	PPC_STORE_U16(ctx.r11.u32 + 152, ctx.r5.u16);
	// stb r9,169(r11)
	PPC_STORE_U8(ctx.r11.u32 + 169, ctx.r9.u8);
	// stb r9,170(r11)
	PPC_STORE_U8(ctx.r11.u32 + 170, ctx.r9.u8);
	// sth r5,164(r11)
	PPC_STORE_U16(ctx.r11.u32 + 164, ctx.r5.u16);
	// stb r4,166(r11)
	PPC_STORE_U8(ctx.r11.u32 + 166, ctx.r4.u8);
	// stb r31,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r31.u8);
	// stb r9,171(r11)
	PPC_STORE_U8(ctx.r11.u32 + 171, ctx.r9.u8);
	// stb r9,172(r11)
	PPC_STORE_U8(ctx.r11.u32 + 172, ctx.r9.u8);
	// stb r6,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r6.u8);
	// stb r9,173(r11)
	PPC_STORE_U8(ctx.r11.u32 + 173, ctx.r9.u8);
	// stb r9,174(r11)
	PPC_STORE_U8(ctx.r11.u32 + 174, ctx.r9.u8);
	// stb r9,175(r11)
	PPC_STORE_U8(ctx.r11.u32 + 175, ctx.r9.u8);
	// stb r9,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r9.u8);
	// stb r9,183(r11)
	PPC_STORE_U8(ctx.r11.u32 + 183, ctx.r9.u8);
	// stb r9,184(r11)
	PPC_STORE_U8(ctx.r11.u32 + 184, ctx.r9.u8);
	// stb r9,187(r11)
	PPC_STORE_U8(ctx.r11.u32 + 187, ctx.r9.u8);
	// stb r6,182(r11)
	PPC_STORE_U8(ctx.r11.u32 + 182, ctx.r6.u8);
	// li r6,5
	ctx.r6.s64 = 5;
	// li r7,14
	ctx.r7.s64 = 14;
	// stb r9,188(r11)
	PPC_STORE_U8(ctx.r11.u32 + 188, ctx.r9.u8);
	// stb r6,186(r11)
	PPC_STORE_U8(ctx.r11.u32 + 186, ctx.r6.u8);
	// li r6,12
	ctx.r6.s64 = 12;
	// stb r7,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r7.u8);
	// li r8,12
	ctx.r8.s64 = 12;
	// stb r6,190(r11)
	PPC_STORE_U8(ctx.r11.u32 + 190, ctx.r6.u8);
	// li r6,14
	ctx.r6.s64 = 14;
	// li r7,6
	ctx.r7.s64 = 6;
	// stb r8,191(r11)
	PPC_STORE_U8(ctx.r11.u32 + 191, ctx.r8.u8);
	// stb r6,193(r11)
	PPC_STORE_U8(ctx.r11.u32 + 193, ctx.r6.u8);
	// li r8,14
	ctx.r8.s64 = 14;
	// stb r7,195(r11)
	PPC_STORE_U8(ctx.r11.u32 + 195, ctx.r7.u8);
	// li r7,24
	ctx.r7.s64 = 24;
	// stb r6,196(r11)
	PPC_STORE_U8(ctx.r11.u32 + 196, ctx.r6.u8);
	// li r6,18
	ctx.r6.s64 = 18;
	// stb r8,194(r11)
	PPC_STORE_U8(ctx.r11.u32 + 194, ctx.r8.u8);
	// stb r8,197(r11)
	PPC_STORE_U8(ctx.r11.u32 + 197, ctx.r8.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r7,198(r11)
	PPC_STORE_U8(ctx.r11.u32 + 198, ctx.r7.u8);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r6,199(r11)
	PPC_STORE_U8(ctx.r11.u32 + 199, ctx.r6.u8);
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r8,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r8.u8);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// stb r7,202(r11)
	PPC_STORE_U8(ctx.r11.u32 + 202, ctx.r7.u8);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// stb r6,203(r11)
	PPC_STORE_U8(ctx.r11.u32 + 203, ctx.r6.u8);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// stb r9,189(r11)
	PPC_STORE_U8(ctx.r11.u32 + 189, ctx.r9.u8);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// stb r9,200(r11)
	PPC_STORE_U8(ctx.r11.u32 + 200, ctx.r9.u8);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// stb r9,204(r11)
	PPC_STORE_U8(ctx.r11.u32 + 204, ctx.r9.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r9,205(r11)
	PPC_STORE_U8(ctx.r11.u32 + 205, ctx.r9.u8);
	// li r7,1
	ctx.r7.s64 = 1;
	// sth r9,206(r11)
	PPC_STORE_U16(ctx.r11.u32 + 206, ctx.r9.u16);
	// stb r9,208(r11)
	PPC_STORE_U8(ctx.r11.u32 + 208, ctx.r9.u8);
	// stb r9,209(r11)
	PPC_STORE_U8(ctx.r11.u32 + 209, ctx.r9.u8);
	// sth r9,210(r11)
	PPC_STORE_U16(ctx.r11.u32 + 210, ctx.r9.u16);
	// sth r10,212(r11)
	PPC_STORE_U16(ctx.r11.u32 + 212, ctx.r10.u16);
	// sth r10,214(r11)
	PPC_STORE_U16(ctx.r11.u32 + 214, ctx.r10.u16);
	// sth r10,216(r11)
	PPC_STORE_U16(ctx.r11.u32 + 216, ctx.r10.u16);
	// sth r10,218(r11)
	PPC_STORE_U16(ctx.r11.u32 + 218, ctx.r10.u16);
	// sth r10,220(r11)
	PPC_STORE_U16(ctx.r11.u32 + 220, ctx.r10.u16);
	// sth r10,222(r11)
	PPC_STORE_U16(ctx.r11.u32 + 222, ctx.r10.u16);
	// sth r10,224(r11)
	PPC_STORE_U16(ctx.r11.u32 + 224, ctx.r10.u16);
	// sth r10,226(r11)
	PPC_STORE_U16(ctx.r11.u32 + 226, ctx.r10.u16);
	// sth r10,228(r11)
	PPC_STORE_U16(ctx.r11.u32 + 228, ctx.r10.u16);
	// sth r10,230(r11)
	PPC_STORE_U16(ctx.r11.u32 + 230, ctx.r10.u16);
	// sth r10,232(r11)
	PPC_STORE_U16(ctx.r11.u32 + 232, ctx.r10.u16);
	// sth r10,234(r11)
	PPC_STORE_U16(ctx.r11.u32 + 234, ctx.r10.u16);
	// sth r10,236(r11)
	PPC_STORE_U16(ctx.r11.u32 + 236, ctx.r10.u16);
	// sth r10,238(r11)
	PPC_STORE_U16(ctx.r11.u32 + 238, ctx.r10.u16);
	// sth r10,240(r11)
	PPC_STORE_U16(ctx.r11.u32 + 240, ctx.r10.u16);
	// sth r10,242(r11)
	PPC_STORE_U16(ctx.r11.u32 + 242, ctx.r10.u16);
	// sth r10,244(r11)
	PPC_STORE_U16(ctx.r11.u32 + 244, ctx.r10.u16);
	// sth r10,246(r11)
	PPC_STORE_U16(ctx.r11.u32 + 246, ctx.r10.u16);
	// sth r10,250(r11)
	PPC_STORE_U16(ctx.r11.u32 + 250, ctx.r10.u16);
	// sth r10,248(r11)
	PPC_STORE_U16(ctx.r11.u32 + 248, ctx.r10.u16);
	// sth r10,252(r11)
	PPC_STORE_U16(ctx.r11.u32 + 252, ctx.r10.u16);
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r8,256(r11)
	PPC_STORE_U16(ctx.r11.u32 + 256, ctx.r8.u16);
	// sth r10,258(r11)
	PPC_STORE_U16(ctx.r11.u32 + 258, ctx.r10.u16);
	// sth r8,262(r11)
	PPC_STORE_U16(ctx.r11.u32 + 262, ctx.r8.u16);
	// sth r10,264(r11)
	PPC_STORE_U16(ctx.r11.u32 + 264, ctx.r10.u16);
	// li r10,2
	ctx.r10.s64 = 2;
	// sth r8,268(r11)
	PPC_STORE_U16(ctx.r11.u32 + 268, ctx.r8.u16);
	// li r8,24
	ctx.r8.s64 = 24;
	// stb r10,270(r11)
	PPC_STORE_U8(ctx.r11.u32 + 270, ctx.r10.u8);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// stb r8,272(r11)
	PPC_STORE_U8(ctx.r11.u32 + 272, ctx.r8.u8);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// sth r7,254(r11)
	PPC_STORE_U16(ctx.r11.u32 + 254, ctx.r7.u16);
	// stb r9,273(r11)
	PPC_STORE_U8(ctx.r11.u32 + 273, ctx.r9.u8);
	// stb r9,274(r11)
	PPC_STORE_U8(ctx.r11.u32 + 274, ctx.r9.u8);
	// stb r9,276(r11)
	PPC_STORE_U8(ctx.r11.u32 + 276, ctx.r9.u8);
	// addi r10,r11,314
	ctx.r10.s64 = ctx.r11.s64 + 314;
	// sth r7,260(r11)
	PPC_STORE_U16(ctx.r11.u32 + 260, ctx.r7.u16);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// sth r7,266(r11)
	PPC_STORE_U16(ctx.r11.u32 + 266, ctx.r7.u16);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r9,275(r11)
	PPC_STORE_U8(ctx.r11.u32 + 275, ctx.r9.u8);
	// li r7,16
	ctx.r7.s64 = 16;
	// stb r9,277(r11)
	PPC_STORE_U8(ctx.r11.u32 + 277, ctx.r9.u8);
	// stb r10,281(r11)
	PPC_STORE_U8(ctx.r11.u32 + 281, ctx.r10.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,284(r11)
	PPC_STORE_U8(ctx.r11.u32 + 284, ctx.r10.u8);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// stb r7,271(r11)
	PPC_STORE_U8(ctx.r11.u32 + 271, ctx.r7.u8);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r8,280(r11)
	PPC_STORE_U8(ctx.r11.u32 + 280, ctx.r8.u8);
	// stb r10,290(r11)
	PPC_STORE_U8(ctx.r11.u32 + 290, ctx.r10.u8);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// stb r8,285(r11)
	PPC_STORE_U8(ctx.r11.u32 + 285, ctx.r8.u8);
	// li r8,5
	ctx.r8.s64 = 5;
	// stb r7,282(r11)
	PPC_STORE_U8(ctx.r11.u32 + 282, ctx.r7.u8);
	// li r10,14
	ctx.r10.s64 = 14;
	// stb r7,286(r11)
	PPC_STORE_U8(ctx.r11.u32 + 286, ctx.r7.u8);
	// li r7,12
	ctx.r7.s64 = 12;
	// stb r8,289(r11)
	PPC_STORE_U8(ctx.r11.u32 + 289, ctx.r8.u8);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// stb r10,296(r11)
	PPC_STORE_U8(ctx.r11.u32 + 296, ctx.r10.u8);
	// li r8,12
	ctx.r8.s64 = 12;
	// stb r7,294(r11)
	PPC_STORE_U8(ctx.r11.u32 + 294, ctx.r7.u8);
	// li r7,14
	ctx.r7.s64 = 14;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r8,295(r11)
	PPC_STORE_U8(ctx.r11.u32 + 295, ctx.r8.u8);
	// stb r7,297(r11)
	PPC_STORE_U8(ctx.r11.u32 + 297, ctx.r7.u8);
	// li r8,14
	ctx.r8.s64 = 14;
	// stb r10,299(r11)
	PPC_STORE_U8(ctx.r11.u32 + 299, ctx.r10.u8);
	// li r10,24
	ctx.r10.s64 = 24;
	// stb r7,300(r11)
	PPC_STORE_U8(ctx.r11.u32 + 300, ctx.r7.u8);
	// li r7,18
	ctx.r7.s64 = 18;
	// stb r10,302(r11)
	PPC_STORE_U8(ctx.r11.u32 + 302, ctx.r10.u8);
	// li r10,17
	ctx.r10.s64 = 17;
	// stb r8,298(r11)
	PPC_STORE_U8(ctx.r11.u32 + 298, ctx.r8.u8);
	// stb r8,301(r11)
	PPC_STORE_U8(ctx.r11.u32 + 301, ctx.r8.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r7,303(r11)
	PPC_STORE_U8(ctx.r11.u32 + 303, ctx.r7.u8);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r10,305(r11)
	PPC_STORE_U8(ctx.r11.u32 + 305, ctx.r10.u8);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// stb r8,306(r11)
	PPC_STORE_U8(ctx.r11.u32 + 306, ctx.r8.u8);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r9,278(r11)
	PPC_STORE_U8(ctx.r11.u32 + 278, ctx.r9.u8);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// stb r9,279(r11)
	PPC_STORE_U8(ctx.r11.u32 + 279, ctx.r9.u8);
	// addi r3,r10,23064
	ctx.r3.s64 = ctx.r10.s64 + 23064;
	// stb r9,283(r11)
	PPC_STORE_U8(ctx.r11.u32 + 283, ctx.r9.u8);
	// stb r9,287(r11)
	PPC_STORE_U8(ctx.r11.u32 + 287, ctx.r9.u8);
	// stb r9,288(r11)
	PPC_STORE_U8(ctx.r11.u32 + 288, ctx.r9.u8);
	// stb r9,291(r11)
	PPC_STORE_U8(ctx.r11.u32 + 291, ctx.r9.u8);
	// stb r9,293(r11)
	PPC_STORE_U8(ctx.r11.u32 + 293, ctx.r9.u8);
	// stb r9,292(r11)
	PPC_STORE_U8(ctx.r11.u32 + 292, ctx.r9.u8);
	// stb r9,304(r11)
	PPC_STORE_U8(ctx.r11.u32 + 304, ctx.r9.u8);
	// stb r9,308(r11)
	PPC_STORE_U8(ctx.r11.u32 + 308, ctx.r9.u8);
	// stb r9,309(r11)
	PPC_STORE_U8(ctx.r11.u32 + 309, ctx.r9.u8);
	// sth r9,310(r11)
	PPC_STORE_U16(ctx.r11.u32 + 310, ctx.r9.u16);
	// stb r9,312(r11)
	PPC_STORE_U8(ctx.r11.u32 + 312, ctx.r9.u8);
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
	// stb r7,307(r11)
	PPC_STORE_U8(ctx.r11.u32 + 307, ctx.r7.u8);
	// sth r9,314(r11)
	PPC_STORE_U16(ctx.r11.u32 + 314, ctx.r9.u16);
	// bl 0x82a10528
	ctx.lr = 0x831E2FC8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E2FDC"))) PPC_WEAK_FUNC(sub_831E2FDC);
PPC_FUNC_IMPL(__imp__sub_831E2FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E2FE0"))) PPC_WEAK_FUNC(sub_831E2FE0);
PPC_FUNC_IMPL(__imp__sub_831E2FE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10224
	ctx.r7.s64 = ctx.r8.s64 + -10224;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10224(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10224);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10224(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10224, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3008"))) PPC_WEAK_FUNC(sub_831E3008);
PPC_FUNC_IMPL(__imp__sub_831E3008) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10220
	ctx.r7.s64 = ctx.r8.s64 + -10220;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10220(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10220);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10220(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10220, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3030"))) PPC_WEAK_FUNC(sub_831E3030);
PPC_FUNC_IMPL(__imp__sub_831E3030) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10216
	ctx.r7.s64 = ctx.r8.s64 + -10216;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10216(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10216);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10216(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10216, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3058"))) PPC_WEAK_FUNC(sub_831E3058);
PPC_FUNC_IMPL(__imp__sub_831E3058) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10212
	ctx.r7.s64 = ctx.r8.s64 + -10212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10212(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3080"))) PPC_WEAK_FUNC(sub_831E3080);
PPC_FUNC_IMPL(__imp__sub_831E3080) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10208
	ctx.r7.s64 = ctx.r8.s64 + -10208;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10208);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10208(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10208, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E30A8"))) PPC_WEAK_FUNC(sub_831E30A8);
PPC_FUNC_IMPL(__imp__sub_831E30A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10204
	ctx.r7.s64 = ctx.r8.s64 + -10204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10204(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E30D0"))) PPC_WEAK_FUNC(sub_831E30D0);
PPC_FUNC_IMPL(__imp__sub_831E30D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10200
	ctx.r7.s64 = ctx.r8.s64 + -10200;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10200(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10200);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10200(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10200, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E30F8"))) PPC_WEAK_FUNC(sub_831E30F8);
PPC_FUNC_IMPL(__imp__sub_831E30F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10196
	ctx.r7.s64 = ctx.r8.s64 + -10196;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10196(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10196);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10196(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10196, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3120"))) PPC_WEAK_FUNC(sub_831E3120);
PPC_FUNC_IMPL(__imp__sub_831E3120) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-10192
	ctx.r7.s64 = ctx.r8.s64 + -10192;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-10192(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -10192);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-10192(r8)
	PPC_STORE_U32(ctx.r8.u32 + -10192, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3148"))) PPC_WEAK_FUNC(sub_831E3148);
PPC_FUNC_IMPL(__imp__sub_831E3148) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31072
	ctx.r3.s64 = ctx.r11.s64 + 31072;
	// bl 0x83253eac
	ctx.lr = 0x831E3164;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23152
	ctx.r3.s64 = ctx.r11.s64 + 23152;
	// bl 0x82a10528
	ctx.lr = 0x831E3170;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3180"))) PPC_WEAK_FUNC(sub_831E3180);
PPC_FUNC_IMPL(__imp__sub_831E3180) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31104
	ctx.r3.s64 = ctx.r11.s64 + 31104;
	// bl 0x83253eac
	ctx.lr = 0x831E319C;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23192
	ctx.r3.s64 = ctx.r11.s64 + 23192;
	// bl 0x82a10528
	ctx.lr = 0x831E31A8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E31B8"))) PPC_WEAK_FUNC(sub_831E31B8);
PPC_FUNC_IMPL(__imp__sub_831E31B8) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31136
	ctx.r3.s64 = ctx.r11.s64 + 31136;
	// bl 0x83253eac
	ctx.lr = 0x831E31D4;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23232
	ctx.r3.s64 = ctx.r11.s64 + 23232;
	// bl 0x82a10528
	ctx.lr = 0x831E31E0;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E31F0"))) PPC_WEAK_FUNC(sub_831E31F0);
PPC_FUNC_IMPL(__imp__sub_831E31F0) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31168
	ctx.r3.s64 = ctx.r11.s64 + 31168;
	// bl 0x83253eac
	ctx.lr = 0x831E320C;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23272
	ctx.r3.s64 = ctx.r11.s64 + 23272;
	// bl 0x82a10528
	ctx.lr = 0x831E3218;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3228"))) PPC_WEAK_FUNC(sub_831E3228);
PPC_FUNC_IMPL(__imp__sub_831E3228) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31200
	ctx.r3.s64 = ctx.r11.s64 + 31200;
	// bl 0x83253eac
	ctx.lr = 0x831E3244;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23312
	ctx.r3.s64 = ctx.r11.s64 + 23312;
	// bl 0x82a10528
	ctx.lr = 0x831E3250;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3260"))) PPC_WEAK_FUNC(sub_831E3260);
PPC_FUNC_IMPL(__imp__sub_831E3260) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31232
	ctx.r3.s64 = ctx.r11.s64 + 31232;
	// bl 0x83253eac
	ctx.lr = 0x831E327C;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23352
	ctx.r3.s64 = ctx.r11.s64 + 23352;
	// bl 0x82a10528
	ctx.lr = 0x831E3288;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3298"))) PPC_WEAK_FUNC(sub_831E3298);
PPC_FUNC_IMPL(__imp__sub_831E3298) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31264
	ctx.r3.s64 = ctx.r11.s64 + 31264;
	// bl 0x83253eac
	ctx.lr = 0x831E32B4;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23392
	ctx.r3.s64 = ctx.r11.s64 + 23392;
	// bl 0x82a10528
	ctx.lr = 0x831E32C0;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E32D0"))) PPC_WEAK_FUNC(sub_831E32D0);
PPC_FUNC_IMPL(__imp__sub_831E32D0) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31296
	ctx.r3.s64 = ctx.r11.s64 + 31296;
	// bl 0x83253eac
	ctx.lr = 0x831E32EC;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23432
	ctx.r3.s64 = ctx.r11.s64 + 23432;
	// bl 0x82a10528
	ctx.lr = 0x831E32F8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3308"))) PPC_WEAK_FUNC(sub_831E3308);
PPC_FUNC_IMPL(__imp__sub_831E3308) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23472
	ctx.r3.s64 = ctx.r11.s64 + 23472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E3314"))) PPC_WEAK_FUNC(sub_831E3314);
PPC_FUNC_IMPL(__imp__sub_831E3314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E3318"))) PPC_WEAK_FUNC(sub_831E3318);
PPC_FUNC_IMPL(__imp__sub_831E3318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r8,30080
	ctx.r11.s64 = ctx.r8.s64 + 30080;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// addi r6,r11,4
	ctx.r6.s64 = ctx.r11.s64 + 4;
	// stw r10,30080(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30080, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
loc_831E3334:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r6
	ea = ctx.r6.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r10,0,r6
	ea = ctx.r6.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3334
	if (!cr0.eq) goto loc_831E3334;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// addi r9,r10,26572
	ctx.r9.s64 = ctx.r10.s64 + 26572;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,30080(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30080, ctx.r9.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,-10188(r7)
	PPC_STORE_U32(ctx.r7.u32 + -10188, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E336C"))) PPC_WEAK_FUNC(sub_831E336C);
PPC_FUNC_IMPL(__imp__sub_831E336C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E3370"))) PPC_WEAK_FUNC(sub_831E3370);
PPC_FUNC_IMPL(__imp__sub_831E3370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r30,-31936
	ctx.r30.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r30,-31280
	ctx.r31.s64 = ctx.r30.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r8,r31,4
	ctx.r8.s64 = ctx.r31.s64 + 4;
	// stw r11,-31280(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31280, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
loc_831E33A0:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r11,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r11.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e33a0
	if (!cr0.eq) goto loc_831E33A0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// stb r10,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r10.u8);
	// stb r9,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r9.u8);
	// sth r11,60(r31)
	PPC_STORE_U16(ctx.r31.u32 + 60, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E33F0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// stw r11,-31280(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31280, ctx.r11.u32);
	// stw r31,-9660(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9660, ctx.r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E341C"))) PPC_WEAK_FUNC(sub_831E341C);
PPC_FUNC_IMPL(__imp__sub_831E341C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E3420"))) PPC_WEAK_FUNC(sub_831E3420);
PPC_FUNC_IMPL(__imp__sub_831E3420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_831E344C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e344c
	if (!cr0.eq) goto loc_831E344C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r9.u32);
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// stb r11,120(r31)
	PPC_STORE_U8(ctx.r31.u32 + 120, ctx.r11.u8);
	// stb r10,121(r31)
	PPC_STORE_U8(ctx.r31.u32 + 121, ctx.r10.u8);
	// stb r9,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r9.u8);
	// sth r11,124(r31)
	PPC_STORE_U16(ctx.r31.u32 + 124, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E349C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,64
	ctx.r10.s64 = ctx.r31.s64 + 64;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// stw r10,-9596(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9596, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E34C8"))) PPC_WEAK_FUNC(sub_831E34C8);
PPC_FUNC_IMPL(__imp__sub_831E34C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,132
	ctx.r10.s64 = ctx.r31.s64 + 132;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
loc_831E34F4:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e34f4
	if (!cr0.eq) goto loc_831E34F4;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r9.u32);
	// addi r3,r31,148
	ctx.r3.s64 = ctx.r31.s64 + 148;
	// stb r11,184(r31)
	PPC_STORE_U8(ctx.r31.u32 + 184, ctx.r11.u8);
	// stb r10,185(r31)
	PPC_STORE_U8(ctx.r31.u32 + 185, ctx.r10.u8);
	// stb r9,186(r31)
	PPC_STORE_U8(ctx.r31.u32 + 186, ctx.r9.u8);
	// sth r11,188(r31)
	PPC_STORE_U16(ctx.r31.u32 + 188, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3544;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,128
	ctx.r10.s64 = ctx.r31.s64 + 128;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// stw r10,-9632(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9632, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3570"))) PPC_WEAK_FUNC(sub_831E3570);
PPC_FUNC_IMPL(__imp__sub_831E3570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,196
	ctx.r10.s64 = ctx.r31.s64 + 196;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
loc_831E359C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e359c
	if (!cr0.eq) goto loc_831E359C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// stb r11,248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 248, ctx.r11.u8);
	// stb r10,249(r31)
	PPC_STORE_U8(ctx.r31.u32 + 249, ctx.r10.u8);
	// stb r9,250(r31)
	PPC_STORE_U8(ctx.r31.u32 + 250, ctx.r9.u8);
	// sth r11,252(r31)
	PPC_STORE_U16(ctx.r31.u32 + 252, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E35EC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,192
	ctx.r10.s64 = ctx.r31.s64 + 192;
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
	// stw r10,-9608(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9608, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3618"))) PPC_WEAK_FUNC(sub_831E3618);
PPC_FUNC_IMPL(__imp__sub_831E3618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,260
	ctx.r10.s64 = ctx.r31.s64 + 260;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_831E3644:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3644
	if (!cr0.eq) goto loc_831E3644;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r9.u32);
	// addi r3,r31,276
	ctx.r3.s64 = ctx.r31.s64 + 276;
	// stb r11,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// sth r11,316(r31)
	PPC_STORE_U16(ctx.r31.u32 + 316, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3694;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,256
	ctx.r10.s64 = ctx.r31.s64 + 256;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stw r10,-9620(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9620, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E36C0"))) PPC_WEAK_FUNC(sub_831E36C0);
PPC_FUNC_IMPL(__imp__sub_831E36C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,324
	ctx.r10.s64 = ctx.r31.s64 + 324;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
loc_831E36EC:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e36ec
	if (!cr0.eq) goto loc_831E36EC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r9.u32);
	// addi r3,r31,340
	ctx.r3.s64 = ctx.r31.s64 + 340;
	// stb r11,376(r31)
	PPC_STORE_U8(ctx.r31.u32 + 376, ctx.r11.u8);
	// stb r10,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r10.u8);
	// stb r9,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r9.u8);
	// sth r11,380(r31)
	PPC_STORE_U16(ctx.r31.u32 + 380, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E373C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,320
	ctx.r10.s64 = ctx.r31.s64 + 320;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// stw r10,-9584(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9584, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3768"))) PPC_WEAK_FUNC(sub_831E3768);
PPC_FUNC_IMPL(__imp__sub_831E3768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,388
	ctx.r10.s64 = ctx.r31.s64 + 388;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
loc_831E3794:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3794
	if (!cr0.eq) goto loc_831E3794;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r9.u32);
	// addi r3,r31,404
	ctx.r3.s64 = ctx.r31.s64 + 404;
	// stb r11,440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 440, ctx.r11.u8);
	// stb r10,441(r31)
	PPC_STORE_U8(ctx.r31.u32 + 441, ctx.r10.u8);
	// stb r9,442(r31)
	PPC_STORE_U8(ctx.r31.u32 + 442, ctx.r9.u8);
	// sth r11,444(r31)
	PPC_STORE_U16(ctx.r31.u32 + 444, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E37E4;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,384
	ctx.r10.s64 = ctx.r31.s64 + 384;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// stw r10,-9612(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9612, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3810"))) PPC_WEAK_FUNC(sub_831E3810);
PPC_FUNC_IMPL(__imp__sub_831E3810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,452
	ctx.r10.s64 = ctx.r31.s64 + 452;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
loc_831E383C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e383c
	if (!cr0.eq) goto loc_831E383C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r9.u32);
	// addi r3,r31,468
	ctx.r3.s64 = ctx.r31.s64 + 468;
	// stb r11,504(r31)
	PPC_STORE_U8(ctx.r31.u32 + 504, ctx.r11.u8);
	// stb r10,505(r31)
	PPC_STORE_U8(ctx.r31.u32 + 505, ctx.r10.u8);
	// stb r9,506(r31)
	PPC_STORE_U8(ctx.r31.u32 + 506, ctx.r9.u8);
	// sth r11,508(r31)
	PPC_STORE_U16(ctx.r31.u32 + 508, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E388C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,448
	ctx.r10.s64 = ctx.r31.s64 + 448;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// stw r10,-9644(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9644, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E38B8"))) PPC_WEAK_FUNC(sub_831E38B8);
PPC_FUNC_IMPL(__imp__sub_831E38B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,516
	ctx.r10.s64 = ctx.r31.s64 + 516;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
loc_831E38E4:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e38e4
	if (!cr0.eq) goto loc_831E38E4;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r9.u32);
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// stb r11,568(r31)
	PPC_STORE_U8(ctx.r31.u32 + 568, ctx.r11.u8);
	// stb r10,569(r31)
	PPC_STORE_U8(ctx.r31.u32 + 569, ctx.r10.u8);
	// stb r9,570(r31)
	PPC_STORE_U8(ctx.r31.u32 + 570, ctx.r9.u8);
	// sth r11,572(r31)
	PPC_STORE_U16(ctx.r31.u32 + 572, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3934;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,512
	ctx.r10.s64 = ctx.r31.s64 + 512;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// stw r10,-9572(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9572, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3960"))) PPC_WEAK_FUNC(sub_831E3960);
PPC_FUNC_IMPL(__imp__sub_831E3960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,580
	ctx.r10.s64 = ctx.r31.s64 + 580;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r11.u32);
loc_831E398C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e398c
	if (!cr0.eq) goto loc_831E398C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r9.u32);
	// addi r3,r31,596
	ctx.r3.s64 = ctx.r31.s64 + 596;
	// stb r11,632(r31)
	PPC_STORE_U8(ctx.r31.u32 + 632, ctx.r11.u8);
	// stb r10,633(r31)
	PPC_STORE_U8(ctx.r31.u32 + 633, ctx.r10.u8);
	// stb r9,634(r31)
	PPC_STORE_U8(ctx.r31.u32 + 634, ctx.r9.u8);
	// sth r11,636(r31)
	PPC_STORE_U16(ctx.r31.u32 + 636, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E39DC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,576
	ctx.r10.s64 = ctx.r31.s64 + 576;
	// stw r11,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r11.u32);
	// stw r10,-9652(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9652, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3A08"))) PPC_WEAK_FUNC(sub_831E3A08);
PPC_FUNC_IMPL(__imp__sub_831E3A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,644
	ctx.r10.s64 = ctx.r31.s64 + 644;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r11.u32);
loc_831E3A34:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3a34
	if (!cr0.eq) goto loc_831E3A34;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 652, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r9.u32);
	// addi r3,r31,660
	ctx.r3.s64 = ctx.r31.s64 + 660;
	// stb r11,696(r31)
	PPC_STORE_U8(ctx.r31.u32 + 696, ctx.r11.u8);
	// stb r10,697(r31)
	PPC_STORE_U8(ctx.r31.u32 + 697, ctx.r10.u8);
	// stb r9,698(r31)
	PPC_STORE_U8(ctx.r31.u32 + 698, ctx.r9.u8);
	// sth r11,700(r31)
	PPC_STORE_U16(ctx.r31.u32 + 700, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3A84;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,640
	ctx.r10.s64 = ctx.r31.s64 + 640;
	// stw r11,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r11.u32);
	// stw r10,-9624(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9624, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3AB0"))) PPC_WEAK_FUNC(sub_831E3AB0);
PPC_FUNC_IMPL(__imp__sub_831E3AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,708
	ctx.r10.s64 = ctx.r31.s64 + 708;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 704, ctx.r11.u32);
loc_831E3ADC:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3adc
	if (!cr0.eq) goto loc_831E3ADC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 720, ctx.r9.u32);
	// addi r3,r31,724
	ctx.r3.s64 = ctx.r31.s64 + 724;
	// stb r11,760(r31)
	PPC_STORE_U8(ctx.r31.u32 + 760, ctx.r11.u8);
	// stb r10,761(r31)
	PPC_STORE_U8(ctx.r31.u32 + 761, ctx.r10.u8);
	// stb r9,762(r31)
	PPC_STORE_U8(ctx.r31.u32 + 762, ctx.r9.u8);
	// sth r11,764(r31)
	PPC_STORE_U16(ctx.r31.u32 + 764, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3B2C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,704
	ctx.r10.s64 = ctx.r31.s64 + 704;
	// stw r11,704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 704, ctx.r11.u32);
	// stw r10,-9640(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9640, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3B58"))) PPC_WEAK_FUNC(sub_831E3B58);
PPC_FUNC_IMPL(__imp__sub_831E3B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,772
	ctx.r10.s64 = ctx.r31.s64 + 772;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r11.u32);
loc_831E3B84:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3b84
	if (!cr0.eq) goto loc_831E3B84;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r9.u32);
	// addi r3,r31,788
	ctx.r3.s64 = ctx.r31.s64 + 788;
	// stb r11,824(r31)
	PPC_STORE_U8(ctx.r31.u32 + 824, ctx.r11.u8);
	// stb r10,825(r31)
	PPC_STORE_U8(ctx.r31.u32 + 825, ctx.r10.u8);
	// stb r9,826(r31)
	PPC_STORE_U8(ctx.r31.u32 + 826, ctx.r9.u8);
	// sth r11,828(r31)
	PPC_STORE_U16(ctx.r31.u32 + 828, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3BD4;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,768
	ctx.r10.s64 = ctx.r31.s64 + 768;
	// stw r11,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r11.u32);
	// stw r10,-9636(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9636, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3C00"))) PPC_WEAK_FUNC(sub_831E3C00);
PPC_FUNC_IMPL(__imp__sub_831E3C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,836
	ctx.r10.s64 = ctx.r31.s64 + 836;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r11.u32);
loc_831E3C2C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3c2c
	if (!cr0.eq) goto loc_831E3C2C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 840, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 844, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 848, ctx.r9.u32);
	// addi r3,r31,852
	ctx.r3.s64 = ctx.r31.s64 + 852;
	// stb r11,888(r31)
	PPC_STORE_U8(ctx.r31.u32 + 888, ctx.r11.u8);
	// stb r10,889(r31)
	PPC_STORE_U8(ctx.r31.u32 + 889, ctx.r10.u8);
	// stb r9,890(r31)
	PPC_STORE_U8(ctx.r31.u32 + 890, ctx.r9.u8);
	// sth r11,892(r31)
	PPC_STORE_U16(ctx.r31.u32 + 892, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3C7C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,832
	ctx.r10.s64 = ctx.r31.s64 + 832;
	// stw r11,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r11.u32);
	// stw r10,-9588(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9588, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3CA8"))) PPC_WEAK_FUNC(sub_831E3CA8);
PPC_FUNC_IMPL(__imp__sub_831E3CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,900
	ctx.r10.s64 = ctx.r31.s64 + 900;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 896, ctx.r11.u32);
loc_831E3CD4:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3cd4
	if (!cr0.eq) goto loc_831E3CD4;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 904, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 908, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 912, ctx.r9.u32);
	// addi r3,r31,916
	ctx.r3.s64 = ctx.r31.s64 + 916;
	// stb r11,952(r31)
	PPC_STORE_U8(ctx.r31.u32 + 952, ctx.r11.u8);
	// stb r10,953(r31)
	PPC_STORE_U8(ctx.r31.u32 + 953, ctx.r10.u8);
	// stb r9,954(r31)
	PPC_STORE_U8(ctx.r31.u32 + 954, ctx.r9.u8);
	// sth r11,956(r31)
	PPC_STORE_U16(ctx.r31.u32 + 956, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3D24;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,896
	ctx.r10.s64 = ctx.r31.s64 + 896;
	// stw r11,896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 896, ctx.r11.u32);
	// stw r10,-9600(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9600, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3D50"))) PPC_WEAK_FUNC(sub_831E3D50);
PPC_FUNC_IMPL(__imp__sub_831E3D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,964
	ctx.r10.s64 = ctx.r31.s64 + 964;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 960, ctx.r11.u32);
loc_831E3D7C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3d7c
	if (!cr0.eq) goto loc_831E3D7C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 968, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 972, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 976, ctx.r9.u32);
	// addi r3,r31,980
	ctx.r3.s64 = ctx.r31.s64 + 980;
	// stb r11,1016(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1016, ctx.r11.u8);
	// stb r10,1017(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1017, ctx.r10.u8);
	// stb r9,1018(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1018, ctx.r9.u8);
	// sth r11,1020(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1020, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3DCC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,960
	ctx.r10.s64 = ctx.r31.s64 + 960;
	// stw r11,960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 960, ctx.r11.u32);
	// stw r10,-9604(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9604, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3DF8"))) PPC_WEAK_FUNC(sub_831E3DF8);
PPC_FUNC_IMPL(__imp__sub_831E3DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,1028
	ctx.r10.s64 = ctx.r31.s64 + 1028;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r11.u32);
loc_831E3E24:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3e24
	if (!cr0.eq) goto loc_831E3E24;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1032, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r9.u32);
	// addi r3,r31,1044
	ctx.r3.s64 = ctx.r31.s64 + 1044;
	// stb r11,1080(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1080, ctx.r11.u8);
	// stb r10,1081(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1081, ctx.r10.u8);
	// stb r9,1082(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1082, ctx.r9.u8);
	// sth r11,1084(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1084, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3E74;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,1024
	ctx.r10.s64 = ctx.r31.s64 + 1024;
	// stw r11,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r11.u32);
	// stw r10,-9648(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9648, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3EA0"))) PPC_WEAK_FUNC(sub_831E3EA0);
PPC_FUNC_IMPL(__imp__sub_831E3EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,1092
	ctx.r10.s64 = ctx.r31.s64 + 1092;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,1088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1088, ctx.r11.u32);
loc_831E3ECC:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3ecc
	if (!cr0.eq) goto loc_831E3ECC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1096, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,1100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1100, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,1104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1104, ctx.r9.u32);
	// addi r3,r31,1108
	ctx.r3.s64 = ctx.r31.s64 + 1108;
	// stb r11,1144(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1144, ctx.r11.u8);
	// stb r10,1145(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1145, ctx.r10.u8);
	// stb r9,1146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1146, ctx.r9.u8);
	// sth r11,1148(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1148, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3F1C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,1088
	ctx.r10.s64 = ctx.r31.s64 + 1088;
	// stw r11,1088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1088, ctx.r11.u32);
	// stw r10,-9656(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9656, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3F48"))) PPC_WEAK_FUNC(sub_831E3F48);
PPC_FUNC_IMPL(__imp__sub_831E3F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,1156
	ctx.r10.s64 = ctx.r31.s64 + 1156;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,1152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1152, ctx.r11.u32);
loc_831E3F74:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e3f74
	if (!cr0.eq) goto loc_831E3F74;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1160, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,1164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1164, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,1168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1168, ctx.r9.u32);
	// addi r3,r31,1172
	ctx.r3.s64 = ctx.r31.s64 + 1172;
	// stb r11,1208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1208, ctx.r11.u8);
	// stb r10,1209(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1209, ctx.r10.u8);
	// stb r9,1210(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1210, ctx.r9.u8);
	// sth r11,1212(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1212, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E3FC4;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,1152
	ctx.r10.s64 = ctx.r31.s64 + 1152;
	// stw r11,1152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1152, ctx.r11.u32);
	// stw r10,-9580(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9580, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E3FF0"))) PPC_WEAK_FUNC(sub_831E3FF0);
PPC_FUNC_IMPL(__imp__sub_831E3FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,1220
	ctx.r10.s64 = ctx.r31.s64 + 1220;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,1216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1216, ctx.r11.u32);
loc_831E401C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e401c
	if (!cr0.eq) goto loc_831E401C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,1228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1228, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,1232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1232, ctx.r9.u32);
	// addi r3,r31,1236
	ctx.r3.s64 = ctx.r31.s64 + 1236;
	// stb r11,1272(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1272, ctx.r11.u8);
	// stb r10,1273(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1273, ctx.r10.u8);
	// stb r9,1274(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1274, ctx.r9.u8);
	// sth r11,1276(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1276, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E406C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,1216
	ctx.r10.s64 = ctx.r31.s64 + 1216;
	// stw r11,1216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1216, ctx.r11.u32);
	// stw r10,-9592(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9592, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4098"))) PPC_WEAK_FUNC(sub_831E4098);
PPC_FUNC_IMPL(__imp__sub_831E4098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,1284
	ctx.r10.s64 = ctx.r31.s64 + 1284;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,1280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1280, ctx.r11.u32);
loc_831E40C4:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e40c4
	if (!cr0.eq) goto loc_831E40C4;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1288, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,1292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1292, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,1296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1296, ctx.r9.u32);
	// addi r3,r31,1300
	ctx.r3.s64 = ctx.r31.s64 + 1300;
	// stb r11,1336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1336, ctx.r11.u8);
	// stb r10,1337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1337, ctx.r10.u8);
	// stb r9,1338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1338, ctx.r9.u8);
	// sth r11,1340(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1340, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E4114;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,1280
	ctx.r10.s64 = ctx.r31.s64 + 1280;
	// stw r11,1280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1280, ctx.r11.u32);
	// stw r10,-9628(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9628, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4140"))) PPC_WEAK_FUNC(sub_831E4140);
PPC_FUNC_IMPL(__imp__sub_831E4140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,1348
	ctx.r10.s64 = ctx.r31.s64 + 1348;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,1344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1344, ctx.r11.u32);
loc_831E416C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e416c
	if (!cr0.eq) goto loc_831E416C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1352, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,1356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1356, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,1360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1360, ctx.r9.u32);
	// addi r3,r31,1364
	ctx.r3.s64 = ctx.r31.s64 + 1364;
	// stb r11,1400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1400, ctx.r11.u8);
	// stb r10,1401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1401, ctx.r10.u8);
	// stb r9,1402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1402, ctx.r9.u8);
	// sth r11,1404(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1404, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E41BC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,1344
	ctx.r10.s64 = ctx.r31.s64 + 1344;
	// stw r11,1344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1344, ctx.r11.u32);
	// stw r10,-9616(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9616, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E41E8"))) PPC_WEAK_FUNC(sub_831E41E8);
PPC_FUNC_IMPL(__imp__sub_831E41E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,1412
	ctx.r10.s64 = ctx.r31.s64 + 1412;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,1408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1408, ctx.r11.u32);
loc_831E4214:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e4214
	if (!cr0.eq) goto loc_831E4214;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1416, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,1420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1420, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,1424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1424, ctx.r9.u32);
	// addi r3,r31,1428
	ctx.r3.s64 = ctx.r31.s64 + 1428;
	// stb r11,1464(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1464, ctx.r11.u8);
	// stb r10,1465(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1465, ctx.r10.u8);
	// stb r9,1466(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1466, ctx.r9.u8);
	// sth r11,1468(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1468, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E4264;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,1408
	ctx.r10.s64 = ctx.r31.s64 + 1408;
	// stw r11,1408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1408, ctx.r11.u32);
	// stw r10,-9664(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9664, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4290"))) PPC_WEAK_FUNC(sub_831E4290);
PPC_FUNC_IMPL(__imp__sub_831E4290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r10,-31280
	ctx.r31.s64 = ctx.r10.s64 + -31280;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r31,1476
	ctx.r10.s64 = ctx.r31.s64 + 1476;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_831E42BC:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r7,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x831e42bc
	if (!cr0.eq) goto loc_831E42BC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1480, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,1484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1484, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r9.u32);
	// addi r3,r31,1492
	ctx.r3.s64 = ctx.r31.s64 + 1492;
	// stb r11,1528(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1528, ctx.r11.u8);
	// stb r10,1529(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1529, ctx.r10.u8);
	// stb r9,1530(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1530, ctx.r9.u8);
	// sth r11,1532(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1532, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E430C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,29448
	ctx.r11.s64 = ctx.r11.s64 + 29448;
	// addi r10,r31,1472
	ctx.r10.s64 = ctx.r31.s64 + 1472;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
	// stw r10,-9576(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9576, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4338"))) PPC_WEAK_FUNC(sub_831E4338);
PPC_FUNC_IMPL(__imp__sub_831E4338) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23728
	ctx.r3.s64 = ctx.r11.s64 + 23728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4344"))) PPC_WEAK_FUNC(sub_831E4344);
PPC_FUNC_IMPL(__imp__sub_831E4344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4348"))) PPC_WEAK_FUNC(sub_831E4348);
PPC_FUNC_IMPL(__imp__sub_831E4348) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23776
	ctx.r3.s64 = ctx.r11.s64 + 23776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4354"))) PPC_WEAK_FUNC(sub_831E4354);
PPC_FUNC_IMPL(__imp__sub_831E4354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4358"))) PPC_WEAK_FUNC(sub_831E4358);
PPC_FUNC_IMPL(__imp__sub_831E4358) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31488
	ctx.r3.s64 = ctx.r11.s64 + 31488;
	// bl 0x83253eac
	ctx.lr = 0x831E4374;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24152
	ctx.r3.s64 = ctx.r11.s64 + 24152;
	// bl 0x82a10528
	ctx.lr = 0x831E4380;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4390"))) PPC_WEAK_FUNC(sub_831E4390);
PPC_FUNC_IMPL(__imp__sub_831E4390) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31824
	ctx.r3.s64 = ctx.r11.s64 + 31824;
	// bl 0x83253eac
	ctx.lr = 0x831E43AC;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24192
	ctx.r3.s64 = ctx.r11.s64 + 24192;
	// bl 0x82a10528
	ctx.lr = 0x831E43B8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E43C8"))) PPC_WEAK_FUNC(sub_831E43C8);
PPC_FUNC_IMPL(__imp__sub_831E43C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,-9040
	ctx.r11.s64 = ctx.r11.s64 + -9040;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831E43E0:
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// stwu r10,36(r11)
	ea = 36 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x831e43e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831E43E0;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24232
	ctx.r3.s64 = ctx.r11.s64 + 24232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4408"))) PPC_WEAK_FUNC(sub_831E4408);
PPC_FUNC_IMPL(__imp__sub_831E4408) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24312
	ctx.r3.s64 = ctx.r11.s64 + 24312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4414"))) PPC_WEAK_FUNC(sub_831E4414);
PPC_FUNC_IMPL(__imp__sub_831E4414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4418"))) PPC_WEAK_FUNC(sub_831E4418);
PPC_FUNC_IMPL(__imp__sub_831E4418) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24432
	ctx.r3.s64 = ctx.r11.s64 + 24432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4424"))) PPC_WEAK_FUNC(sub_831E4424);
PPC_FUNC_IMPL(__imp__sub_831E4424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4428"))) PPC_WEAK_FUNC(sub_831E4428);
PPC_FUNC_IMPL(__imp__sub_831E4428) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,31860
	ctx.r3.s64 = ctx.r11.s64 + 31860;
	// bl 0x83253eac
	ctx.lr = 0x831E4444;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24456
	ctx.r3.s64 = ctx.r11.s64 + 24456;
	// bl 0x82a10528
	ctx.lr = 0x831E4450;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4460"))) PPC_WEAK_FUNC(sub_831E4460);
PPC_FUNC_IMPL(__imp__sub_831E4460) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24696
	ctx.r3.s64 = ctx.r11.s64 + 24696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E446C"))) PPC_WEAK_FUNC(sub_831E446C);
PPC_FUNC_IMPL(__imp__sub_831E446C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4470"))) PPC_WEAK_FUNC(sub_831E4470);
PPC_FUNC_IMPL(__imp__sub_831E4470) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-19216
	ctx.r11.s64 = ctx.r11.s64 + -19216;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,19620
	ctx.r9.s64 = ctx.r9.s64 + 19620;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,592(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 592);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f10,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f9,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f8,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// lfs f6,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lfs f5,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f6,f6,f0
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// lfs f4,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f0.f64));
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f4,f0
	ctx.f0.f64 = double(float(ctx.f4.f64 * ctx.f0.f64));
	// lfs f7,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f12,8(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f11,12(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stfs f10,16(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 16, temp.u32);
	// stfs f9,20(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f8,24(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// stfs f7,28(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 28, temp.u32);
	// stfs f6,32(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 32, temp.u32);
	// stfs f5,36(r9)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + 36, temp.u32);
	// stfs f0,40(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 40, temp.u32);
	// stfs f3,44(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 44, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4508"))) PPC_WEAK_FUNC(sub_831E4508);
PPC_FUNC_IMPL(__imp__sub_831E4508) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-19168
	ctx.r11.s64 = ctx.r11.s64 + -19168;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,19476
	ctx.r9.s64 = ctx.r9.s64 + 19476;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,592(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 592);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f10,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f9,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f8,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// lfs f6,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lfs f5,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f6,f6,f0
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// lfs f4,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f0.f64));
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f4,f0
	ctx.f0.f64 = double(float(ctx.f4.f64 * ctx.f0.f64));
	// lfs f7,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f12,8(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f11,12(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stfs f10,16(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 16, temp.u32);
	// stfs f9,20(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f8,24(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// stfs f7,28(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 28, temp.u32);
	// stfs f6,32(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 32, temp.u32);
	// stfs f5,36(r9)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + 36, temp.u32);
	// stfs f0,40(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 40, temp.u32);
	// stfs f3,44(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 44, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E45A0"))) PPC_WEAK_FUNC(sub_831E45A0);
PPC_FUNC_IMPL(__imp__sub_831E45A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-19216
	ctx.r11.s64 = ctx.r11.s64 + -19216;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,19524
	ctx.r9.s64 = ctx.r9.s64 + 19524;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,948(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 948);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f10,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f9,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f8,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// lfs f6,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lfs f5,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f6,f6,f0
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// lfs f4,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f0.f64));
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f4,f0
	ctx.f0.f64 = double(float(ctx.f4.f64 * ctx.f0.f64));
	// lfs f7,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f12,8(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f11,12(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stfs f10,16(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 16, temp.u32);
	// stfs f9,20(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f8,24(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// stfs f7,28(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 28, temp.u32);
	// stfs f6,32(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 32, temp.u32);
	// stfs f5,36(r9)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + 36, temp.u32);
	// stfs f0,40(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 40, temp.u32);
	// stfs f3,44(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 44, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4638"))) PPC_WEAK_FUNC(sub_831E4638);
PPC_FUNC_IMPL(__imp__sub_831E4638) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-19168
	ctx.r11.s64 = ctx.r11.s64 + -19168;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,19572
	ctx.r9.s64 = ctx.r9.s64 + 19572;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,948(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 948);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f10,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f9,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f8,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// lfs f6,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lfs f5,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f6,f6,f0
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// lfs f4,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f0.f64));
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f4,f0
	ctx.f0.f64 = double(float(ctx.f4.f64 * ctx.f0.f64));
	// lfs f7,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f12,8(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f11,12(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stfs f10,16(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 16, temp.u32);
	// stfs f9,20(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f8,24(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// stfs f7,28(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 28, temp.u32);
	// stfs f6,32(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 32, temp.u32);
	// stfs f5,36(r9)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + 36, temp.u32);
	// stfs f0,40(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 40, temp.u32);
	// stfs f3,44(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 44, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E46D0"))) PPC_WEAK_FUNC(sub_831E46D0);
PPC_FUNC_IMPL(__imp__sub_831E46D0) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-8448
	ctx.r3.s64 = ctx.r11.s64 + -8448;
	// bl 0x8230c6c0
	ctx.lr = 0x831E46EC;
	sub_8230C6C0(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24848
	ctx.r3.s64 = ctx.r11.s64 + 24848;
	// bl 0x82a10528
	ctx.lr = 0x831E46F8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4708"))) PPC_WEAK_FUNC(sub_831E4708);
PPC_FUNC_IMPL(__imp__sub_831E4708) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24864
	ctx.r3.s64 = ctx.r11.s64 + 24864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4714"))) PPC_WEAK_FUNC(sub_831E4714);
PPC_FUNC_IMPL(__imp__sub_831E4714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4718"))) PPC_WEAK_FUNC(sub_831E4718);
PPC_FUNC_IMPL(__imp__sub_831E4718) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24880
	ctx.r3.s64 = ctx.r11.s64 + 24880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4724"))) PPC_WEAK_FUNC(sub_831E4724);
PPC_FUNC_IMPL(__imp__sub_831E4724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4728"))) PPC_WEAK_FUNC(sub_831E4728);
PPC_FUNC_IMPL(__imp__sub_831E4728) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831E473C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e4774
	if (cr0.eq) goto loc_831E4774;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,24896
	ctx.r3.s64 = ctx.r9.s64 + 24896;
	// stw r11,-8216(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8216, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-8216(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8216);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E4764;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E4774:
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
	ctx.lr = 0x831E4790;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E4790"))) PPC_WEAK_FUNC(sub_831E4790);
PPC_FUNC_IMPL(__imp__sub_831E4790) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a3abc8
	ctx.lr = 0x831E47B0;
	sub_82A3ABC8(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,24960
	ctx.r3.s64 = ctx.r9.s64 + 24960;
	// stw r11,-8220(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8220, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E47C8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E47D8"))) PPC_WEAK_FUNC(sub_831E47D8);
PPC_FUNC_IMPL(__imp__sub_831E47D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24976
	ctx.r3.s64 = ctx.r11.s64 + 24976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E47E4"))) PPC_WEAK_FUNC(sub_831E47E4);
PPC_FUNC_IMPL(__imp__sub_831E47E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E47E8"))) PPC_WEAK_FUNC(sub_831E47E8);
PPC_FUNC_IMPL(__imp__sub_831E47E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24984
	ctx.r3.s64 = ctx.r11.s64 + 24984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E47F4"))) PPC_WEAK_FUNC(sub_831E47F4);
PPC_FUNC_IMPL(__imp__sub_831E47F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E47F8"))) PPC_WEAK_FUNC(sub_831E47F8);
PPC_FUNC_IMPL(__imp__sub_831E47F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,24992
	ctx.r3.s64 = ctx.r11.s64 + 24992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4804"))) PPC_WEAK_FUNC(sub_831E4804);
PPC_FUNC_IMPL(__imp__sub_831E4804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4808"))) PPC_WEAK_FUNC(sub_831E4808);
PPC_FUNC_IMPL(__imp__sub_831E4808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25000
	ctx.r3.s64 = ctx.r11.s64 + 25000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4814"))) PPC_WEAK_FUNC(sub_831E4814);
PPC_FUNC_IMPL(__imp__sub_831E4814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4818"))) PPC_WEAK_FUNC(sub_831E4818);
PPC_FUNC_IMPL(__imp__sub_831E4818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25008
	ctx.r3.s64 = ctx.r11.s64 + 25008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4824"))) PPC_WEAK_FUNC(sub_831E4824);
PPC_FUNC_IMPL(__imp__sub_831E4824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4828"))) PPC_WEAK_FUNC(sub_831E4828);
PPC_FUNC_IMPL(__imp__sub_831E4828) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,32032
	ctx.r3.s64 = ctx.r11.s64 + 32032;
	// bl 0x83253eac
	ctx.lr = 0x831E4844;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25016
	ctx.r3.s64 = ctx.r11.s64 + 25016;
	// bl 0x82a10528
	ctx.lr = 0x831E4850;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4860"))) PPC_WEAK_FUNC(sub_831E4860);
PPC_FUNC_IMPL(__imp__sub_831E4860) {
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
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x831E4874;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e48cc
	if (cr0.eq) goto loc_831E48CC;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,-8204
	ctx.r9.s64 = ctx.r9.s64 + -8204;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// addi r3,r8,25056
	ctx.r3.s64 = ctx.r8.s64 + 25056;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stb r10,21(r11)
	PPC_STORE_U8(ctx.r11.u32 + 21, ctx.r10.u8);
	// bl 0x82a10528
	ctx.lr = 0x831E48BC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E48CC:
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
	ctx.lr = 0x831E48E8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E48E8"))) PPC_WEAK_FUNC(sub_831E48E8);
PPC_FUNC_IMPL(__imp__sub_831E48E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,19
	ctx.r10.s64 = 19;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,-8184
	ctx.r11.s64 = ctx.r11.s64 + -8184;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,-168
	ctx.r11.s64 = ctx.r11.s64 + -168;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831E4900:
	// stw r10,172(r11)
	PPC_STORE_U32(ctx.r11.u32 + 172, ctx.r10.u32);
	// stw r10,176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 176, ctx.r10.u32);
	// stwu r10,180(r11)
	ea = 180 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x831e4900
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831E4900;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25112
	ctx.r3.s64 = ctx.r11.s64 + 25112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E491C"))) PPC_WEAK_FUNC(sub_831E491C);
PPC_FUNC_IMPL(__imp__sub_831E491C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4920"))) PPC_WEAK_FUNC(sub_831E4920);
PPC_FUNC_IMPL(__imp__sub_831E4920) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a3abc8
	ctx.lr = 0x831E4940;
	sub_82A3ABC8(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,25192
	ctx.r3.s64 = ctx.r9.s64 + 25192;
	// stw r11,-4764(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4764, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E4958;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4968"))) PPC_WEAK_FUNC(sub_831E4968);
PPC_FUNC_IMPL(__imp__sub_831E4968) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a3abc8
	ctx.lr = 0x831E4988;
	sub_82A3ABC8(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,25248
	ctx.r3.s64 = ctx.r9.s64 + 25248;
	// stw r11,-4756(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4756, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E49A0;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E49B0"))) PPC_WEAK_FUNC(sub_831E49B0);
PPC_FUNC_IMPL(__imp__sub_831E49B0) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a3abc8
	ctx.lr = 0x831E49D0;
	sub_82A3ABC8(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,25304
	ctx.r3.s64 = ctx.r9.s64 + 25304;
	// stw r11,-4760(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4760, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E49E8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E49F8"))) PPC_WEAK_FUNC(sub_831E49F8);
PPC_FUNC_IMPL(__imp__sub_831E49F8) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a3abc8
	ctx.lr = 0x831E4A18;
	sub_82A3ABC8(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,25360
	ctx.r3.s64 = ctx.r9.s64 + 25360;
	// stw r11,-4748(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4748, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E4A30;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4A40"))) PPC_WEAK_FUNC(sub_831E4A40);
PPC_FUNC_IMPL(__imp__sub_831E4A40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-4752
	ctx.r7.s64 = ctx.r8.s64 + -4752;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-4752(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -4752);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-4752(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4752, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4A68"))) PPC_WEAK_FUNC(sub_831E4A68);
PPC_FUNC_IMPL(__imp__sub_831E4A68) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,32080
	ctx.r3.s64 = ctx.r11.s64 + 32080;
	// bl 0x83253eac
	ctx.lr = 0x831E4A84;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25416
	ctx.r3.s64 = ctx.r11.s64 + 25416;
	// bl 0x82a10528
	ctx.lr = 0x831E4A90;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4AA0"))) PPC_WEAK_FUNC(sub_831E4AA0);
PPC_FUNC_IMPL(__imp__sub_831E4AA0) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,32112
	ctx.r3.s64 = ctx.r11.s64 + 32112;
	// bl 0x83253eac
	ctx.lr = 0x831E4ABC;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25448
	ctx.r3.s64 = ctx.r11.s64 + 25448;
	// bl 0x82a10528
	ctx.lr = 0x831E4AC8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4AD8"))) PPC_WEAK_FUNC(sub_831E4AD8);
PPC_FUNC_IMPL(__imp__sub_831E4AD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,-4744
	ctx.r11.s64 = ctx.r11.s64 + -4744;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831E4AF0:
	// std r10,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r10.u64);
	// stdu r10,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U64(ea, ctx.r10.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x831e4af0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831E4AF0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4B00"))) PPC_WEAK_FUNC(sub_831E4B00);
PPC_FUNC_IMPL(__imp__sub_831E4B00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,31456
	ctx.r9.s64 = ctx.r11.s64 + 31456;
	// addi r8,r10,-4672
	ctx.r8.s64 = ctx.r10.s64 + -4672;
	// ld r11,31456(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 31456);
	// ld r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r9.u32 + 8);
	// std r11,-4672(r10)
	PPC_STORE_U64(ctx.r10.u32 + -4672, ctx.r11.u64);
	// std r9,8(r8)
	PPC_STORE_U64(ctx.r8.u32 + 8, ctx.r9.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4B24"))) PPC_WEAK_FUNC(sub_831E4B24);
PPC_FUNC_IMPL(__imp__sub_831E4B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4B28"))) PPC_WEAK_FUNC(sub_831E4B28);
PPC_FUNC_IMPL(__imp__sub_831E4B28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-4656
	ctx.r7.s64 = ctx.r8.s64 + -4656;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-4656(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -4656);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-4656(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4656, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4B50"))) PPC_WEAK_FUNC(sub_831E4B50);
PPC_FUNC_IMPL(__imp__sub_831E4B50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,31632
	ctx.r9.s64 = ctx.r11.s64 + 31632;
	// addi r8,r10,-4640
	ctx.r8.s64 = ctx.r10.s64 + -4640;
	// lfs f0,31632(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31632);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-4640(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4640, temp.u32);
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,4(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stfs f13,8(r8)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// stfs f12,12(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4B84"))) PPC_WEAK_FUNC(sub_831E4B84);
PPC_FUNC_IMPL(__imp__sub_831E4B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4B88"))) PPC_WEAK_FUNC(sub_831E4B88);
PPC_FUNC_IMPL(__imp__sub_831E4B88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,-20240
	ctx.r9.s64 = ctx.r11.s64 + -20240;
	// addi r8,r10,-4560
	ctx.r8.s64 = ctx.r10.s64 + -4560;
	// lfs f0,-20240(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20240);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-4560(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4560, temp.u32);
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,4(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stfs f13,8(r8)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// stfs f12,12(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4BBC"))) PPC_WEAK_FUNC(sub_831E4BBC);
PPC_FUNC_IMPL(__imp__sub_831E4BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4BC0"))) PPC_WEAK_FUNC(sub_831E4BC0);
PPC_FUNC_IMPL(__imp__sub_831E4BC0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x831E4BC8;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,88
	ctx.r5.s64 = 88;
	// addi r31,r11,19672
	ctx.r31.s64 = ctx.r11.s64 + 19672;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E4BE4;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r28,r8,-5708
	ctx.r28.s64 = ctx.r8.s64 + -5708;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r26,r7,-5524
	ctx.r26.s64 = ctx.r7.s64 + -5524;
	// stw r28,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r28.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// stw r26,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r26.u32);
	// addi r30,r11,-5660
	ctx.r30.s64 = ctx.r11.s64 + -5660;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r9,r9,-5592
	ctx.r9.s64 = ctx.r9.s64 + -5592;
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r27,r8,-7032
	ctx.r27.s64 = ctx.r8.s64 + -7032;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// addi r25,r6,-7056
	ctx.r25.s64 = ctx.r6.s64 + -7056;
	// addi r23,r7,-5568
	ctx.r23.s64 = ctx.r7.s64 + -5568;
	// stw r27,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r27.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r25,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r25.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r27,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r27.u32);
	// addi r29,r10,-5668
	ctx.r29.s64 = ctx.r10.s64 + -5668;
	// stw r23,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r23.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r27,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r27.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r29,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r29.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// addi r24,r8,-5536
	ctx.r24.s64 = ctx.r8.s64 + -5536;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r24,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r24.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r9,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r9.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E4CA0;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r30.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r29,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r28,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r28.u32);
	// addi r9,r9,-5616
	ctx.r9.s64 = ctx.r9.s64 + -5616;
	// stw r26,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r26.u32);
	// addi r10,r8,-6196
	ctx.r10.s64 = ctx.r8.s64 + -6196;
	// stw r25,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r25.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r10,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r10.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r24.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r27,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r27.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r23,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r27,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r27.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// stw r10,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E4D20;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r29,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r29.u32);
	// addi r9,r9,-5640
	ctx.r9.s64 = ctx.r9.s64 + -5640;
	// stw r28,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r28.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r26,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r26.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r25,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r25.u32);
	// addi r10,r8,-7036
	ctx.r10.s64 = ctx.r8.s64 + -7036;
	// stw r27,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r27.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r24,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r24.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r23,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r27,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r27.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r9,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// addi r3,r31,472
	ctx.r3.s64 = ctx.r31.s64 + 472;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E4DA0;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4DA8"))) PPC_WEAK_FUNC(sub_831E4DA8);
PPC_FUNC_IMPL(__imp__sub_831E4DA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r11,r11,20232
	ctx.r11.s64 = ctx.r11.s64 + 20232;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,76
	ctx.r3.s64 = ctx.r11.s64 + 76;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4DC0"))) PPC_WEAK_FUNC(sub_831E4DC0);
PPC_FUNC_IMPL(__imp__sub_831E4DC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25480
	ctx.r3.s64 = ctx.r11.s64 + 25480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4DCC"))) PPC_WEAK_FUNC(sub_831E4DCC);
PPC_FUNC_IMPL(__imp__sub_831E4DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4DD0"))) PPC_WEAK_FUNC(sub_831E4DD0);
PPC_FUNC_IMPL(__imp__sub_831E4DD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25504
	ctx.r3.s64 = ctx.r11.s64 + 25504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4DDC"))) PPC_WEAK_FUNC(sub_831E4DDC);
PPC_FUNC_IMPL(__imp__sub_831E4DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4DE0"))) PPC_WEAK_FUNC(sub_831E4DE0);
PPC_FUNC_IMPL(__imp__sub_831E4DE0) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32656
	ctx.r31.s64 = ctx.r11.s64 + 32656;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a43a28
	ctx.lr = 0x831E4E04;
	sub_82A43A28(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f0,28(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4E40"))) PPC_WEAK_FUNC(sub_831E4E40);
PPC_FUNC_IMPL(__imp__sub_831E4E40) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32704
	ctx.r31.s64 = ctx.r11.s64 + 32704;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a43a28
	ctx.lr = 0x831E4E64;
	sub_82A43A28(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f0,28(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4EA0"))) PPC_WEAK_FUNC(sub_831E4EA0);
PPC_FUNC_IMPL(__imp__sub_831E4EA0) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32752
	ctx.r31.s64 = ctx.r11.s64 + 32752;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a43a28
	ctx.lr = 0x831E4EC4;
	sub_82A43A28(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,48(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// stfs f0,52(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// stfs f0,56(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// stfs f0,76(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4F00"))) PPC_WEAK_FUNC(sub_831E4F00);
PPC_FUNC_IMPL(__imp__sub_831E4F00) {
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r31,r11,-32704
	ctx.r31.s64 = ctx.r11.s64 + -32704;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a43a28
	ctx.lr = 0x831E4F24;
	sub_82A43A28(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f0,28(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4F60"))) PPC_WEAK_FUNC(sub_831E4F60);
PPC_FUNC_IMPL(__imp__sub_831E4F60) {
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r31,r11,-32656
	ctx.r31.s64 = ctx.r11.s64 + -32656;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a43a28
	ctx.lr = 0x831E4F84;
	sub_82A43A28(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f0,28(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E4FC0"))) PPC_WEAK_FUNC(sub_831E4FC0);
PPC_FUNC_IMPL(__imp__sub_831E4FC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25528
	ctx.r3.s64 = ctx.r11.s64 + 25528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E4FCC"))) PPC_WEAK_FUNC(sub_831E4FCC);
PPC_FUNC_IMPL(__imp__sub_831E4FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E4FD0"))) PPC_WEAK_FUNC(sub_831E4FD0);
PPC_FUNC_IMPL(__imp__sub_831E4FD0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r11,r11,-2356
	ctx.r11.s64 = ctx.r11.s64 + -2356;
	// addi r10,r10,-7056
	ctx.r10.s64 = ctx.r10.s64 + -7056;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r31,r11,-32600
	ctx.r31.s64 = ctx.r11.s64 + -32600;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// bl 0x823226b8
	ctx.lr = 0x831E5010;
	sub_823226B8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r11,r11,-2360
	ctx.r11.s64 = ctx.r11.s64 + -2360;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-2384
	ctx.r10.s64 = ctx.r10.s64 + -2384;
	// addi r9,r9,-7032
	ctx.r9.s64 = ctx.r9.s64 + -7032;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,148
	ctx.r3.s64 = ctx.r31.s64 + 148;
	// bl 0x823226b8
	ctx.lr = 0x831E504C;
	sub_823226B8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E5060"))) PPC_WEAK_FUNC(sub_831E5060);
PPC_FUNC_IMPL(__imp__sub_831E5060) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r11,r11,-2356
	ctx.r11.s64 = ctx.r11.s64 + -2356;
	// addi r10,r10,-7056
	ctx.r10.s64 = ctx.r10.s64 + -7056;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r31,r11,-32320
	ctx.r31.s64 = ctx.r11.s64 + -32320;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// bl 0x823226b8
	ctx.lr = 0x831E50A4;
	sub_823226B8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r11,r11,-2304
	ctx.r11.s64 = ctx.r11.s64 + -2304;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-2320
	ctx.r10.s64 = ctx.r10.s64 + -2320;
	// addi r30,r9,-7032
	ctx.r30.s64 = ctx.r9.s64 + -7032;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,148
	ctx.r3.s64 = ctx.r31.s64 + 148;
	// bl 0x823226b8
	ctx.lr = 0x831E50E0;
	sub_823226B8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r10,r11,-2324
	ctx.r10.s64 = ctx.r11.s64 + -2324;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r9,r9,-2344
	ctx.r9.s64 = ctx.r9.s64 + -2344;
	// stw r10,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r10.u32);
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
	// bl 0x823226b8
	ctx.lr = 0x831E5114;
	sub_823226B8(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E512C"))) PPC_WEAK_FUNC(sub_831E512C);
PPC_FUNC_IMPL(__imp__sub_831E512C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

