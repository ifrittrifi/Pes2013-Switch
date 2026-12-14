#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8234A8B0"))) PPC_WEAK_FUNC(sub_8234A8B0);
PPC_FUNC_IMPL(__imp__sub_8234A8B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x8234A8B8;
	__savegprlr_20(ctx, base);
	// stwu r1,-1072(r1)
	ea = -1072 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// addi r4,r10,9940
	ctx.r4.s64 = ctx.r10.s64 + 9940;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8234A8D4;
	sub_824446D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8234A8DC;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82448f08
	ctx.lr = 0x8234A8F0;
	sub_82448F08(ctx, base);
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r21,0
	ctx.r21.s64 = 0;
	// lwz r20,0(r11)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r30,r20,436
	ctx.r30.s64 = ctx.r20.s64 + 436;
	// lwz r11,436(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 436);
	// lwz r10,440(r20)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r20.u32 + 440);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234a924
	if (!cr0.gt) goto loc_8234A924;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r23,0(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234a928
	goto loc_8234A928;
loc_8234A924:
	// mr r23,r21
	ctx.r23.u64 = ctx.r21.u64;
loc_8234A928:
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// lis r25,-31936
	ctx.r25.s64 = -2092957696;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// lwz r29,21448(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21448);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234A944;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,272
	ctx.r3.s64 = 272;
	// bl 0x821b0158
	ctx.lr = 0x8234A950;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8234a990
	if (cr0.eq) goto loc_8234A990;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ddc0
	ctx.lr = 0x8234A960;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,9984
	ctx.r11.s64 = ctx.r11.s64 + 9984;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821bd230
	ctx.lr = 0x8234A978;
	sub_821BD230(ctx, base);
	// stb r21,244(r31)
	PPC_STORE_U8(ctx.r31.u32 + 244, ctx.r21.u8);
	// stw r21,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r21.u32);
	// bl 0x822dca78
	ctx.lr = 0x8234A984;
	sub_822DCA78(ctx, base);
	// stw r3,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r3.u32);
	// stw r21,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r21.u32);
	// b 0x8234a994
	goto loc_8234A994;
loc_8234A990:
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
loc_8234A994:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x8234A9A4;
	sub_8241A9C0(ctx, base);
	// stw r29,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r29.u32);
	// stw r31,384(r22)
	PPC_STORE_U32(ctx.r22.u32 + 384, ctx.r31.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82421890
	ctx.lr = 0x8234A9B8;
	sub_82421890(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234a9d8
	if (!cr0.gt) goto loc_8234A9D8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234a9dc
	goto loc_8234A9DC;
loc_8234A9D8:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_8234A9DC:
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244c928
	ctx.lr = 0x8234A9EC;
	sub_8244C928(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r27,160(r22)
	PPC_STORE_U32(ctx.r22.u32 + 160, ctx.r27.u32);
	// li r4,16
	ctx.r4.s64 = 16;
	// stw r11,220(r22)
	PPC_STORE_U32(ctx.r22.u32 + 220, ctx.r11.u32);
	// li r3,14080
	ctx.r3.s64 = 14080;
	// stw r11,224(r22)
	PPC_STORE_U32(ctx.r22.u32 + 224, ctx.r11.u32);
	// stw r11,228(r22)
	PPC_STORE_U32(ctx.r22.u32 + 228, ctx.r11.u32);
	// stw r11,232(r22)
	PPC_STORE_U32(ctx.r22.u32 + 232, ctx.r11.u32);
	// stb r10,213(r22)
	PPC_STORE_U8(ctx.r22.u32 + 213, ctx.r10.u8);
	// bl 0x82a10568
	ctx.lr = 0x8234AA18;
	sub_82A10568(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r31,2(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// bl 0x82a0fbe0
	ctx.lr = 0x8234AA3C;
	sub_82A0FBE0(ctx, base);
	// lwz r11,21448(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21448);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8234aa70
	if (!cr6.gt) goto loc_8234AA70;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
loc_8234AA54:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,528
	ctx.r7.s64 = ctx.r1.s64 + 528;
	// stwx r10,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u32);
	// stwx r10,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r10.u32);
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x8234aa54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234AA54;
loc_8234AA70:
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
	// ble 0x8234aae0
	if (!cr0.gt) goto loc_8234AAE0;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// clrlwi r26,r31,16
	ctx.r26.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// addi r27,r11,9960
	ctx.r27.s64 = ctx.r11.s64 + 9960;
	// addi r28,r10,9956
	ctx.r28.s64 = ctx.r10.s64 + 9956;
	// addi r29,r9,21456
	ctx.r29.s64 = ctx.r9.s64 + 21456;
loc_8234AA9C:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lbzx r3,r30,r29
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r29.u32);
	// bl 0x822865a0
	ctx.lr = 0x8234AAA8;
	sub_822865A0(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// beq 0x8234aac0
	if (cr0.eq) goto loc_8234AAC0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a10960
	ctx.lr = 0x8234AABC;
	sub_82A10960(ctx, base);
	// b 0x8234aac8
	goto loc_8234AAC8;
loc_8234AAC0:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a10960
	ctx.lr = 0x8234AAC8;
	sub_82A10960(ctx, base);
loc_8234AAC8:
	// lwz r11,21448(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21448);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x8234aa9c
	if (cr6.lt) goto loc_8234AA9C;
loc_8234AAE0:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,58
	ctx.r4.u64 = ctx.r4.u64 | 58;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8234AAF4;
	sub_8245CB38(ctx, base);
	// lwz r11,21448(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21448);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r3,-4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// bl 0x82a10960
	ctx.lr = 0x8234AB10;
	sub_82A10960(ctx, base);
	// lwz r11,456(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// addi r26,r23,452
	ctx.r26.s64 = ctx.r23.s64 + 452;
	// lwz r10,452(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x8234ab30
	if (cr0.gt) goto loc_8234AB30;
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
	// b 0x8234ab38
	goto loc_8234AB38;
loc_8234AB30:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234AB38:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234ab68
	goto loc_8234AB68;
loc_8234AB48:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234ab64
	if (!cr6.eq) goto loc_8234AB64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234ab74
	if (cr6.eq) goto loc_8234AB74;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234AB64:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234AB68:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234ab48
	if (!cr6.eq) goto loc_8234AB48;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_8234AB74:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// lwz r5,21448(r25)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21448);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234AB8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234abbc
	goto loc_8234ABBC;
loc_8234AB9C:
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234abb8
	if (!cr6.eq) goto loc_8234ABB8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234abc8
	if (cr6.eq) goto loc_8234ABC8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234ABB8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234ABBC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234ab9c
	if (!cr6.eq) goto loc_8234AB9C;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
loc_8234ABC8:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,384(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 384);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241cec8
	ctx.lr = 0x8234ABD8;
	sub_8241CEC8(ctx, base);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x8234abe8
	if (cr6.eq) goto loc_8234ABE8;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82a10550
	ctx.lr = 0x8234ABE8;
	sub_82A10550(ctx, base);
loc_8234ABE8:
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r28,r11,-17572
	ctx.r28.s64 = ctx.r11.s64 + -17572;
	// addi r11,r28,432
	ctx.r11.s64 = ctx.r28.s64 + 432;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// addi r27,r11,-1
	ctx.r27.s64 = ctx.r11.s64 + -1;
loc_8234AC00:
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8234ac24
	if (cr6.gt) goto loc_8234AC24;
loc_8234AC1C:
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
	// b 0x8234ac38
	goto loc_8234AC38;
loc_8234AC24:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8234ac1c
	if (cr6.lt) goto loc_8234AC1C;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8234AC38:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234ac68
	goto loc_8234AC68;
loc_8234AC48:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234ac64
	if (!cr6.eq) goto loc_8234AC64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234ac74
	if (cr6.eq) goto loc_8234AC74;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234AC64:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234AC68:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234ac48
	if (!cr6.eq) goto loc_8234AC48;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_8234AC74:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbzx r10,r27,r29
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r29.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// extsb r5,r10
	ctx.r5.s64 = ctx.r10.s8;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234AC90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234acc0
	goto loc_8234ACC0;
loc_8234ACA0:
	// lwz r5,8(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234acbc
	if (!cr6.eq) goto loc_8234ACBC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234accc
	if (cr6.eq) goto loc_8234ACCC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234ACBC:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8234ACC0:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8234aca0
	if (!cr6.eq) goto loc_8234ACA0;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
loc_8234ACCC:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,384(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 384);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241cec8
	ctx.lr = 0x8234ACDC;
	sub_8241CEC8(ctx, base);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 + 12;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x8234ac00
	if (cr6.lt) goto loc_8234AC00;
	// lbz r11,392(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 392);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234ad64
	if (!cr6.eq) goto loc_8234AD64;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bgt cr6,0x8234ad1c
	if (cr6.gt) goto loc_8234AD1C;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x8234ad24
	goto loc_8234AD24;
loc_8234AD1C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8234AD24:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x8234ad50
	if (cr6.gt) goto loc_8234AD50;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x8234ad58
	goto loc_8234AD58;
loc_8234AD50:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8234AD58:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_8234AD64:
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234AD78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// addi r6,r22,396
	ctx.r6.s64 = ctx.r22.s64 + 396;
loc_8234AD80:
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// extsh r11,r7
	ctx.r11.s64 = ctx.r7.s16;
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8234ada4
	if (cr6.gt) goto loc_8234ADA4;
loc_8234AD9C:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x8234adb8
	goto loc_8234ADB8;
loc_8234ADA4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8234ad9c
	if (cr6.lt) goto loc_8234AD9C;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8234ADB8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234ade8
	goto loc_8234ADE8;
loc_8234ADC8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,76(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r5,9
	cr6.compare<uint32_t>(ctx.r5.u32, 9, xer);
	// bne cr6,0x8234ade4
	if (!cr6.eq) goto loc_8234ADE4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8234ae5c
	if (cr6.eq) goto loc_8234AE5C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8234ADE4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234ADE8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234adc8
	if (!cr6.eq) goto loc_8234ADC8;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8234ADF4:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stbx r11,r6,r7
	PPC_STORE_U8(ctx.r6.u32 + ctx.r7.u32, ctx.r11.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,4
	cr6.compare<int32_t>(ctx.r7.s32, 4, xer);
	// blt cr6,0x8234ad80
	if (cr6.lt) goto loc_8234AD80;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234ae1c
	if (!cr0.eq) goto loc_8234AE1C;
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r11.u8);
loc_8234AE1C:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,384(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 384);
	// bl 0x8241ca98
	ctx.lr = 0x8234AE28;
	sub_8241CA98(ctx, base);
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234AE3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 400);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234ae84
	goto loc_8234AE84;
loc_8234AE5C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8234adf4
	goto loc_8234ADF4;
loc_8234AE64:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,21
	cr6.compare<uint32_t>(ctx.r8.u32, 21, xer);
	// bne cr6,0x8234ae80
	if (!cr6.eq) goto loc_8234AE80;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234ae90
	if (cr6.eq) goto loc_8234AE90;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234AE80:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234AE84:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234ae64
	if (!cr6.eq) goto loc_8234AE64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_8234AE90:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8234aea0
	if (cr6.eq) goto loc_8234AEA0;
	// li r4,13
	ctx.r4.s64 = 13;
	// bl 0x8244e0d0
	ctx.lr = 0x8234AEA0;
	sub_8244E0D0(ctx, base);
loc_8234AEA0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,1072
	ctx.r1.s64 = ctx.r1.s64 + 1072;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234AEAC"))) PPC_WEAK_FUNC(sub_8234AEAC);
PPC_FUNC_IMPL(__imp__sub_8234AEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234AEB0"))) PPC_WEAK_FUNC(sub_8234AEB0);
PPC_FUNC_IMPL(__imp__sub_8234AEB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8234AEB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,250
	cr6.compare<int32_t>(ctx.r4.s32, 250, xer);
	// bne cr6,0x8234af94
	if (!cr6.eq) goto loc_8234AF94;
	// lwz r10,384(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lbz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 340);
	// addi r9,r9,21456
	ctx.r9.s64 = ctx.r9.s64 + 21456;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lbz r10,244(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 244);
	// lbzx r29,r10,r9
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// blt cr6,0x8234af8c
	if (cr6.lt) goto loc_8234AF8C;
	// beq cr6,0x8234af60
	if (cr6.eq) goto loc_8234AF60;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x8234af8c
	if (!cr6.lt) goto loc_8234AF8C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r3,320
	ctx.r3.s64 = ctx.r3.s64 + 320;
	// bl 0x8235a110
	ctx.lr = 0x8234AF00;
	sub_8235A110(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x8234af8c
	if (cr0.lt) goto loc_8234AF8C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234b0b0
	ctx.lr = 0x8234AF14;
	sub_8234B0B0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r3,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r3.u8);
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
	// ble 0x8234af44
	if (!cr0.gt) goto loc_8234AF44;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234af44
	if (cr6.eq) goto loc_8234AF44;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_8234AF44:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234AF5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8234af8c
	goto loc_8234AF8C;
loc_8234AF60:
	// addi r30,r31,320
	ctx.r30.s64 = ctx.r31.s64 + 320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82359d68
	ctx.lr = 0x8234AF70;
	sub_82359D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234af8c
	if (cr0.eq) goto loc_8234AF8C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82359e00
	ctx.lr = 0x8234AF84;
	sub_82359E00(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
loc_8234AF8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8234afa0
	goto loc_8234AFA0;
loc_8234AF94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234bd28
	ctx.lr = 0x8234AF9C;
	sub_8234BD28(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
loc_8234AFA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234AFA8"))) PPC_WEAK_FUNC(sub_8234AFA8);
PPC_FUNC_IMPL(__imp__sub_8234AFA8) {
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
	// lwz r11,384(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b098
	if (cr6.eq) goto loc_8234B098;
	// lbz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 244);
	// lbz r10,393(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 393);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8234b098
	if (cr6.eq) goto loc_8234B098;
	// lbz r4,394(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 394);
	// bl 0x8234b0b0
	ctx.lr = 0x8234AFE0;
	sub_8234B0B0(ctx, base);
	// lwz r8,384(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lbz r11,244(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 244);
	// stb r11,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r11.u8);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234b018
	if (!cr0.gt) goto loc_8234B018;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b018
	if (cr6.eq) goto loc_8234B018;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8234b01c
	goto loc_8234B01C;
loc_8234B018:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B01C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234b054
	goto loc_8234B054;
loc_8234B034:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8234b050
	if (!cr6.eq) goto loc_8234B050;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234b060
	if (cr6.eq) goto loc_8234B060;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234B050:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234B054:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234b034
	if (!cr6.eq) goto loc_8234B034;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8234B060:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lbz r11,244(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 244);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// addi r4,r9,9968
	ctx.r4.s64 = ctx.r9.s64 + 9968;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,21448(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 21448);
	// bl 0x82a10960
	ctx.lr = 0x8234B080;
	sub_82A10960(ctx, base);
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
	ctx.lr = 0x8234B098;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234B098:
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

__attribute__((alias("__imp__sub_8234B0AC"))) PPC_WEAK_FUNC(sub_8234B0AC);
PPC_FUNC_IMPL(__imp__sub_8234B0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234B0B0"))) PPC_WEAK_FUNC(sub_8234B0B0);
PPC_FUNC_IMPL(__imp__sub_8234B0B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8234B0B8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// addi r4,r10,9940
	ctx.r4.s64 = ctx.r10.s64 + 9940;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8234B0D8;
	sub_824446D8(ctx, base);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lbz r9,395(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 395);
	// addi r30,r11,21456
	ctx.r30.s64 = ctx.r11.s64 + 21456;
	// addi r11,r8,9976
	ctx.r11.s64 = ctx.r8.s64 + 9976;
	// addi r28,r31,320
	ctx.r28.s64 = ctx.r31.s64 + 320;
	// lbz r26,244(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 244);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbzx r24,r9,r11
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbzx r4,r26,r30
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r30.u32);
	// bl 0x8235a230
	ctx.lr = 0x8234B10C;
	sub_8235A230(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r27,r10,9980
	ctx.r27.s64 = ctx.r10.s64 + 9980;
	// beq 0x8234b130
	if (cr0.eq) goto loc_8234B130;
	// lbz r10,395(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 395);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lbzx r4,r10,r27
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r27.u32);
	// bl 0x82443b90
	ctx.lr = 0x8234B130;
	sub_82443B90(ctx, base);
loc_8234B130:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234b14c
	if (cr0.eq) goto loc_8234B14C;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// clrlwi r5,r24,24
	ctx.r5.u64 = ctx.r24.u32 & 0xFF;
	// lwz r4,68(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// bl 0x8241d488
	ctx.lr = 0x8234B148;
	sub_8241D488(ctx, base);
	// b 0x8234b188
	goto loc_8234B188;
loc_8234B14C:
	// lbz r11,393(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 393);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbzx r4,r11,r30
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8235a230
	ctx.lr = 0x8234B15C;
	sub_8235A230(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234b17c
	if (cr0.eq) goto loc_8234B17C;
	// lbz r10,395(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 395);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// xori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 ^ 1;
	// lbzx r4,r11,r27
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x82443b90
	ctx.lr = 0x8234B17C;
	sub_82443B90(ctx, base);
loc_8234B17C:
	// clrlwi r4,r24,24
	ctx.r4.u64 = ctx.r24.u32 & 0xFF;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241b3a0
	ctx.lr = 0x8234B188;
	sub_8241B3A0(ctx, base);
loc_8234B188:
	// lbz r11,393(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 393);
	// li r27,0
	ctx.r27.s64 = 0;
	// lbzx r29,r26,r30
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r30.u32);
	// cmpwi cr6,r29,217
	cr6.compare<int32_t>(ctx.r29.s32, 217, xer);
	// lbzx r30,r11,r30
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// blt cr6,0x8234b1b8
	if (cr6.lt) goto loc_8234B1B8;
	// cmpwi cr6,r29,237
	cr6.compare<int32_t>(ctx.r29.s32, 237, xer);
	// bge cr6,0x8234b1b8
	if (!cr6.lt) goto loc_8234B1B8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ec5b8
	ctx.lr = 0x8234B1B0;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234b1ec
	if (cr0.eq) goto loc_8234B1EC;
loc_8234B1B8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8235a068
	ctx.lr = 0x8234B1C4;
	sub_8235A068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234b1ec
	if (!cr0.eq) goto loc_8234B1EC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82359f28
	ctx.lr = 0x8234B1D4;
	sub_82359F28(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x8234B1D8;
	sub_822DCA78(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r3.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// b 0x8234b204
	goto loc_8234B204;
loc_8234B1EC:
	// cmpwi cr6,r30,217
	cr6.compare<int32_t>(ctx.r30.s32, 217, xer);
	// blt cr6,0x8234b220
	if (cr6.lt) goto loc_8234B220;
	// cmpwi cr6,r30,237
	cr6.compare<int32_t>(ctx.r30.s32, 237, xer);
	// bge cr6,0x8234b220
	if (!cr6.lt) goto loc_8234B220;
	// stb r27,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r27.u8);
	// li r4,7
	ctx.r4.s64 = 7;
loc_8234B204:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234B220;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234B220:
	// lbz r11,395(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 395);
	// stb r27,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r27.u8);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stb r11,395(r31)
	PPC_STORE_U8(ctx.r31.u32 + 395, ctx.r11.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234B238"))) PPC_WEAK_FUNC(sub_8234B238);
PPC_FUNC_IMPL(__imp__sub_8234B238) {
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
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234B25C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234B270;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8234B280;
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

__attribute__((alias("__imp__sub_8234B294"))) PPC_WEAK_FUNC(sub_8234B294);
PPC_FUNC_IMPL(__imp__sub_8234B294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234B298"))) PPC_WEAK_FUNC(sub_8234B298);
PPC_FUNC_IMPL(__imp__sub_8234B298) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
loc_8234B2B4:
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b2cc
	if (cr6.eq) goto loc_8234B2CC;
	// li r9,250
	ctx.r9.s64 = 250;
	// stw r9,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r9.u32);
loc_8234B2CC:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x8234b2b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234B2B4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234B2D8"))) PPC_WEAK_FUNC(sub_8234B2D8);
PPC_FUNC_IMPL(__imp__sub_8234B2D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8234B2E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,32468(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// lbz r4,11(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11);
	// bl 0x8234b3b8
	ctx.lr = 0x8234B2F8;
	sub_8234B3B8(ctx, base);
	// lbz r11,392(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 392);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234b318
	if (!cr6.eq) goto loc_8234B318;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8234b588
	ctx.lr = 0x8234B310;
	sub_8234B588(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8234b324
	goto loc_8234B324;
loc_8234B318:
	// lbz r4,9(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// bl 0x8234b588
	ctx.lr = 0x8234B320;
	sub_8234B588(ctx, base);
	// lbz r4,10(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10);
loc_8234B324:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8234b4a0
	ctx.lr = 0x8234B32C;
	sub_8234B4A0(ctx, base);
	// lbz r11,392(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 392);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234b344
	if (!cr6.eq) goto loc_8234B344;
	// lwz r11,32468(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// lbz r31,18(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// b 0x8234b35c
	goto loc_8234B35C;
loc_8234B344:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234b358
	if (!cr6.eq) goto loc_8234B358;
	// lwz r11,32468(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// lbz r31,19(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19);
	// b 0x8234b35c
	goto loc_8234B35C;
loc_8234B358:
	// lbz r31,8(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
loc_8234B35C:
	// cmpwi cr6,r31,217
	cr6.compare<int32_t>(ctx.r31.s32, 217, xer);
	// blt cr6,0x8234b380
	if (cr6.lt) goto loc_8234B380;
	// cmpwi cr6,r31,237
	cr6.compare<int32_t>(ctx.r31.s32, 237, xer);
	// bge cr6,0x8234b380
	if (!cr6.lt) goto loc_8234B380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec5b8
	ctx.lr = 0x8234B374;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234b380
	if (!cr0.eq) goto loc_8234B380;
	// li r31,11
	ctx.r31.s64 = 11;
loc_8234B380:
	// lwz r7,384(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 384);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x8234b394
	if (!cr6.eq) goto loc_8234B394;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8234b3b0
	goto loc_8234B3B0;
loc_8234B394:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235a488
	ctx.lr = 0x8234B39C;
	sub_8235A488(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8234a608
	ctx.lr = 0x8234B3A8;
	sub_8234A608(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,394(r30)
	PPC_STORE_U8(ctx.r30.u32 + 394, ctx.r11.u8);
loc_8234B3B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234B3B8"))) PPC_WEAK_FUNC(sub_8234B3B8);
PPC_FUNC_IMPL(__imp__sub_8234B3B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// ble 0x8234b3e4
	if (!cr0.gt) goto loc_8234B3E4;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b3e4
	if (cr6.eq) goto loc_8234B3E4;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8234b3e8
	goto loc_8234B3E8;
loc_8234B3E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B3E8:
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234b408
	if (!cr0.gt) goto loc_8234B408;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234b40c
	goto loc_8234B40C;
loc_8234B408:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B40C:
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
	// bgt cr6,0x8234b42c
	if (cr6.gt) goto loc_8234B42C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234b434
	goto loc_8234B434;
loc_8234B42C:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8234B434:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234b464
	goto loc_8234B464;
loc_8234B444:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234b460
	if (!cr6.eq) goto loc_8234B460;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234b470
	if (cr6.eq) goto loc_8234B470;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234B460:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234B464:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234b444
	if (!cr6.eq) goto loc_8234B444;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234B470:
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bltlr 
	if (cr0.lt) return;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8234B49C"))) PPC_WEAK_FUNC(sub_8234B49C);
PPC_FUNC_IMPL(__imp__sub_8234B49C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234B4A0"))) PPC_WEAK_FUNC(sub_8234B4A0);
PPC_FUNC_IMPL(__imp__sub_8234B4A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// ble 0x8234b4cc
	if (!cr0.gt) goto loc_8234B4CC;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b4cc
	if (cr6.eq) goto loc_8234B4CC;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8234b4d0
	goto loc_8234B4D0;
loc_8234B4CC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B4D0:
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234b4f0
	if (!cr0.gt) goto loc_8234B4F0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234b4f4
	goto loc_8234B4F4;
loc_8234B4F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B4F4:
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
	// bgt cr6,0x8234b514
	if (cr6.gt) goto loc_8234B514;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234b51c
	goto loc_8234B51C;
loc_8234B514:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8234B51C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234b54c
	goto loc_8234B54C;
loc_8234B52C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234b548
	if (!cr6.eq) goto loc_8234B548;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234b558
	if (cr6.eq) goto loc_8234B558;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234B548:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234B54C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234b52c
	if (!cr6.eq) goto loc_8234B52C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234B558:
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bltlr 
	if (cr0.lt) return;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8234B584"))) PPC_WEAK_FUNC(sub_8234B584);
PPC_FUNC_IMPL(__imp__sub_8234B584) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234B588"))) PPC_WEAK_FUNC(sub_8234B588);
PPC_FUNC_IMPL(__imp__sub_8234B588) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// ble cr6,0x8234b594
	if (!cr6.gt) goto loc_8234B594;
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
loc_8234B594:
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
	// ble 0x8234b5c0
	if (!cr0.gt) goto loc_8234B5C0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b5c0
	if (cr6.eq) goto loc_8234B5C0;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8234b5c4
	goto loc_8234B5C4;
loc_8234B5C0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B5C4:
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234b5e4
	if (!cr0.gt) goto loc_8234B5E4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234b5e8
	goto loc_8234B5E8;
loc_8234B5E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B5E8:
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
	// bgt cr6,0x8234b608
	if (cr6.gt) goto loc_8234B608;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234b610
	goto loc_8234B610;
loc_8234B608:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8234B610:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234b640
	goto loc_8234B640;
loc_8234B620:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234b63c
	if (!cr6.eq) goto loc_8234B63C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234b64c
	if (cr6.eq) goto loc_8234B64C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234B63C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234B640:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234b620
	if (!cr6.eq) goto loc_8234B620;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234B64C:
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bltlr 
	if (cr0.lt) return;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8234B678"))) PPC_WEAK_FUNC(sub_8234B678);
PPC_FUNC_IMPL(__imp__sub_8234B678) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234B67C"))) PPC_WEAK_FUNC(sub_8234B67C);
PPC_FUNC_IMPL(__imp__sub_8234B67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234B680"))) PPC_WEAK_FUNC(sub_8234B680);
PPC_FUNC_IMPL(__imp__sub_8234B680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// ble 0x8234b6ac
	if (!cr0.gt) goto loc_8234B6AC;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b6ac
	if (cr6.eq) goto loc_8234B6AC;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8234b6b0
	goto loc_8234B6B0;
loc_8234B6AC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B6B0:
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234b6d0
	if (!cr0.gt) goto loc_8234B6D0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234b6d4
	goto loc_8234B6D4;
loc_8234B6D0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B6D4:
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
	// bgt cr6,0x8234b6f4
	if (cr6.gt) goto loc_8234B6F4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234b6fc
	goto loc_8234B6FC;
loc_8234B6F4:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8234B6FC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234b72c
	goto loc_8234B72C;
loc_8234B70C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8234b728
	if (!cr6.eq) goto loc_8234B728;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8234b740
	if (cr6.eq) goto loc_8234B740;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8234B728:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234B72C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234b70c
	if (!cr6.eq) goto loc_8234B70C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B738:
	// lha r3,422(r11)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// blr 
	return;
loc_8234B740:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8234b738
	goto loc_8234B738;
}

__attribute__((alias("__imp__sub_8234B748"))) PPC_WEAK_FUNC(sub_8234B748);
PPC_FUNC_IMPL(__imp__sub_8234B748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// ble 0x8234b774
	if (!cr0.gt) goto loc_8234B774;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b774
	if (cr6.eq) goto loc_8234B774;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8234b778
	goto loc_8234B778;
loc_8234B774:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B778:
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234b798
	if (!cr0.gt) goto loc_8234B798;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234b79c
	goto loc_8234B79C;
loc_8234B798:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B79C:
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
	// bgt cr6,0x8234b7bc
	if (cr6.gt) goto loc_8234B7BC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234b7c4
	goto loc_8234B7C4;
loc_8234B7BC:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8234B7C4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234b7f4
	goto loc_8234B7F4;
loc_8234B7D4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8234b7f0
	if (!cr6.eq) goto loc_8234B7F0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8234b808
	if (cr6.eq) goto loc_8234B808;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8234B7F0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234B7F4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234b7d4
	if (!cr6.eq) goto loc_8234B7D4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B800:
	// lha r3,422(r11)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// blr 
	return;
loc_8234B808:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8234b800
	goto loc_8234B800;
}

__attribute__((alias("__imp__sub_8234B810"))) PPC_WEAK_FUNC(sub_8234B810);
PPC_FUNC_IMPL(__imp__sub_8234B810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// ble 0x8234b83c
	if (!cr0.gt) goto loc_8234B83C;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234b83c
	if (cr6.eq) goto loc_8234B83C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8234b840
	goto loc_8234B840;
loc_8234B83C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B840:
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234b860
	if (!cr0.gt) goto loc_8234B860;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234b864
	goto loc_8234B864;
loc_8234B860:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B864:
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
	// bgt cr6,0x8234b884
	if (cr6.gt) goto loc_8234B884;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234b88c
	goto loc_8234B88C;
loc_8234B884:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8234B88C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234b8bc
	goto loc_8234B8BC;
loc_8234B89C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8234b8b8
	if (!cr6.eq) goto loc_8234B8B8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8234b8dc
	if (cr6.eq) goto loc_8234B8DC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8234B8B8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234B8BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234b89c
	if (!cr6.eq) goto loc_8234B89C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234B8C8:
	// lha r3,422(r11)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// blr 
	return;
loc_8234B8DC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8234b8c8
	goto loc_8234B8C8;
}

__attribute__((alias("__imp__sub_8234B8E4"))) PPC_WEAK_FUNC(sub_8234B8E4);
PPC_FUNC_IMPL(__imp__sub_8234B8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234B8E8"))) PPC_WEAK_FUNC(sub_8234B8E8);
PPC_FUNC_IMPL(__imp__sub_8234B8E8) {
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
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,34
	ctx.r5.s64 = 34;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8234B91C;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234b748
	ctx.lr = 0x8234B924;
	sub_8234B748(ctx, base);
	// extsb r6,r3
	ctx.r6.s64 = ctx.r3.s8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234b810
	ctx.lr = 0x8234B930;
	sub_8234B810(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// extsb r5,r3
	ctx.r5.s64 = ctx.r3.s8;
	// addi r9,r10,-2
	ctx.r9.s64 = ctx.r10.s64 + -2;
	// addi r10,r30,-2
	ctx.r10.s64 = ctx.r30.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8234B948:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x8234b948
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234B948;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234b680
	ctx.lr = 0x8234B95C;
	sub_8234B680(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// li r11,3
	ctx.r11.s64 = 3;
	// lbz r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// subfc r8,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// stb r9,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r9.u8);
	// beq cr6,0x8234b9b0
	if (cr6.eq) goto loc_8234B9B0;
	// clrlwi r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	// lbz r8,81(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 & ctx.r6.u64;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// blt cr6,0x8234b9a4
	if (cr6.lt) goto loc_8234B9A4;
	// li r5,2
	ctx.r5.s64 = 2;
loc_8234B9A4:
	// stb r5,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r5.u8);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8234b9cc
	if (!cr6.eq) goto loc_8234B9CC;
loc_8234B9B0:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r10,r10,21456
	ctx.r10.s64 = ctx.r10.s64 + 21456;
	// lbz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 244);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stb r11,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r11.u8);
	// b 0x8234ba08
	goto loc_8234BA08;
loc_8234B9CC:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r10,r10,21456
	ctx.r10.s64 = ctx.r10.s64 + 21456;
	// lbz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 244);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// bne cr6,0x8234b9f0
	if (!cr6.eq) goto loc_8234B9F0;
	// stb r11,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r11.u8);
	// b 0x8234ba08
	goto loc_8234BA08;
loc_8234B9F0:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// subfic r10,r10,89
	xer.ca = ctx.r10.u32 <= 89;
	ctx.r10.s64 = 89 - ctx.r10.s64;
	// subfe r11,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
loc_8234BA08:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-2
	ctx.r8.s64 = ctx.r10.s64 + -2;
	// addi r10,r9,-2
	ctx.r10.s64 = ctx.r9.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8234BA20:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x8234ba20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234BA20;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,34
	ctx.r5.s64 = 34;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8234BA3C;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_8234BA54"))) PPC_WEAK_FUNC(sub_8234BA54);
PPC_FUNC_IMPL(__imp__sub_8234BA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234BA58"))) PPC_WEAK_FUNC(sub_8234BA58);
PPC_FUNC_IMPL(__imp__sub_8234BA58) {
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
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// lbz r9,11(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// lbz r8,10(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// lbz r7,9(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r9,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r9.u8);
	// stb r8,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r8.u8);
	// stb r7,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r7.u8);
	// bne cr6,0x8234baac
	if (!cr6.eq) goto loc_8234BAAC;
	// li r10,2
	ctx.r10.s64 = 2;
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// b 0x8234bab8
	goto loc_8234BAB8;
loc_8234BAAC:
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bne cr6,0x8234babc
	if (!cr6.eq) goto loc_8234BABC;
	// lbz r11,19(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19);
loc_8234BAB8:
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
loc_8234BABC:
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r6,r1,81
	ctx.r6.s64 = ctx.r1.s64 + 81;
	// addi r5,r1,82
	ctx.r5.s64 = ctx.r1.s64 + 82;
	// addi r4,r1,83
	ctx.r4.s64 = ctx.r1.s64 + 83;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8234bae8
	ctx.lr = 0x8234BAD4;
	sub_8234BAE8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234BAE4"))) PPC_WEAK_FUNC(sub_8234BAE4);
PPC_FUNC_IMPL(__imp__sub_8234BAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234BAE8"))) PPC_WEAK_FUNC(sub_8234BAE8);
PPC_FUNC_IMPL(__imp__sub_8234BAE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8234BAF0;
	__savegprlr_24(ctx, base);
	// stwu r1,-1680(r1)
	ea = -1680 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// cmplwi cr6,r11,89
	cr6.compare<uint32_t>(ctx.r11.u32, 89, xer);
	// bne cr6,0x8234bb34
	if (!cr6.eq) goto loc_8234BB34;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r3,-1
	ctx.r3.s64 = -1;
	// lwz r4,21448(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21448);
	// bl 0x8234a3d8
	ctx.lr = 0x8234BB24;
	sub_8234A3D8(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
loc_8234BB34:
	// lbz r26,0(r31)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// cmplwi cr6,r26,217
	cr6.compare<uint32_t>(ctx.r26.u32, 217, xer);
	// blt cr6,0x8234bb5c
	if (cr6.lt) goto loc_8234BB5C;
	// cmplwi cr6,r26,237
	cr6.compare<uint32_t>(ctx.r26.u32, 237, xer);
	// bge cr6,0x8234bb5c
	if (!cr6.lt) goto loc_8234BB5C;
	// bl 0x821ec5b8
	ctx.lr = 0x8234BB50;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234bb5c
	if (!cr0.eq) goto loc_8234BB5C;
	// li r26,11
	ctx.r26.s64 = 11;
loc_8234BB5C:
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234bb8c
	if (!cr6.eq) goto loc_8234BB8C;
	// lwz r11,-32688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234BB84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// stb r11,0(r25)
	PPC_STORE_U8(ctx.r25.u32 + 0, ctx.r11.u8);
loc_8234BB8C:
	// lbz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// li r28,-1
	ctx.r28.s64 = -1;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234bbd4
	if (!cr6.eq) goto loc_8234BBD4;
	// lwz r11,-32688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234BBB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,10000
	ctx.r11.s64 = 10000;
	// li r10,8000
	ctx.r10.s64 = 8000;
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,10000
	ctx.r11.s64 = ctx.r11.s64 * 10000;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfze r11,r28
	temp.u8 = ~ctx.r28.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r28.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,0(r27)
	PPC_STORE_U8(ctx.r27.u32 + 0, ctx.r11.u8);
loc_8234BBD4:
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8234bc30
	if (!cr6.eq) goto loc_8234BC30;
	// lwz r11,-32688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234BBF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r10,2
	ctx.r10.s64 = 2;
	// ori r11,r11,24464
	ctx.r11.u64 = ctx.r11.u64 | 24464;
	// divwu r8,r3,r11
	ctx.r8.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// lis r11,0
	ctx.r11.s64 = 0;
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// ori r11,r11,45000
	ctx.r11.u64 = ctx.r11.u64 | 45000;
	// subf r9,r9,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r9.s64;
	// subfc r9,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addze r8,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r8.s64 = temp.s64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
loc_8234BC30:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r10,-2
	ctx.r9.s64 = ctx.r10.s64 + -2;
	// lwz r10,32468(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addis r11,r10,6
	ctx.r11.s64 = ctx.r10.s64 + 393216;
	// addi r11,r11,8012
	ctx.r11.s64 = ctx.r11.s64 + 8012;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
loc_8234BC54:
	// lhzu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x8234bc54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234BC54;
	// lbz r8,0(r25)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// li r9,3
	ctx.r9.s64 = 3;
	// lbz r7,0(r27)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// lbz r5,81(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// subfc r6,r9,r6
	xer.ca = ctx.r6.u32 >= ctx.r9.u32;
	ctx.r6.s64 = ctx.r6.s64 - ctx.r9.s64;
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfc r9,r9,r7
	xer.ca = ctx.r7.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// and r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 & ctx.r8.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r8,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r8.u8);
	// and r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 & ctx.r7.u64;
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// blt cr6,0x8234bca8
	if (cr6.lt) goto loc_8234BCA8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8234BCA8:
	// clrlwi r9,r26,24
	ctx.r9.u64 = ctx.r26.u32 & 0xFF;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// lis r11,6
	ctx.r11.s64 = 393216;
	// stb r26,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r26.u8);
	// subfic r9,r9,89
	xer.ca = ctx.r9.u32 <= 89;
	ctx.r9.s64 = 89 - ctx.r9.s64;
	// sth r28,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r28.u16);
	// ori r31,r11,7992
	ctx.r31.u64 = ctx.r11.u64 | 7992;
	// subfe r11,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// add r4,r10,r31
	ctx.r4.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// li r5,1508
	ctx.r5.s64 = 1508;
	// bl 0x82a12c20
	ctx.lr = 0x8234BCE0;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227de60
	ctx.lr = 0x8234BCEC;
	sub_8227DE60(ctx, base);
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x8234BCFC;
	sub_822741A0(ctx, base);
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234bd14
	if (cr0.eq) goto loc_8234BD14;
	// bl 0x821b6c10
	ctx.lr = 0x8234BD08;
	sub_821B6C10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b6c88
	ctx.lr = 0x8234BD10;
	sub_821B6C88(ctx, base);
	// b 0x8234bd20
	goto loc_8234BD20;
loc_8234BD14:
	// bl 0x821b6c10
	ctx.lr = 0x8234BD18;
	sub_821B6C10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b6cd8
	ctx.lr = 0x8234BD20;
	sub_821B6CD8(ctx, base);
loc_8234BD20:
	// addi r1,r1,1680
	ctx.r1.s64 = ctx.r1.s64 + 1680;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234BD28"))) PPC_WEAK_FUNC(sub_8234BD28);
PPC_FUNC_IMPL(__imp__sub_8234BD28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8234BD30;
	__savegprlr_24(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4160(r1)
	ea = -4160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8234b680
	ctx.lr = 0x8234BD40;
	sub_8234B680(ctx, base);
	// clrlwi r27,r3,24
	ctx.r27.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r27,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
	// bl 0x8234b748
	ctx.lr = 0x8234BD50;
	sub_8234B748(ctx, base);
	// clrlwi r26,r3,24
	ctx.r26.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r26,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r26.u8);
	// bl 0x8234b810
	ctx.lr = 0x8234BD60;
	sub_8234B810(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lbz r9,392(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// clrlwi r25,r3,24
	ctx.r25.u64 = ctx.r3.u32 & 0xFF;
	// addi r10,r10,21456
	ctx.r10.s64 = ctx.r10.s64 + 21456;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// stb r25,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r25.u8);
	// lbz r24,244(r11)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r11.u32 + 244);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lbzx r28,r24,r10
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r24.u32 + ctx.r10.u32);
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// bne 0x8234bdc0
	if (!cr0.eq) goto loc_8234BDC0;
	// lwz r29,32468(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// addi r4,r29,20384
	ctx.r4.s64 = ctx.r29.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x8234BDA4;
	sub_82A12C20(ctx, base);
	// stb r28,3123(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3123, ctx.r28.u8);
	// stb r25,3124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3124, ctx.r25.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stb r27,3125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3125, ctx.r27.u8);
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// stb r26,3126(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3126, ctx.r26.u8);
	// bl 0x82277438
	ctx.lr = 0x8234BDC0;
	sub_82277438(ctx, base);
loc_8234BDC0:
	// lwz r10,32468(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r9,r1,86
	ctx.r9.s64 = ctx.r1.s64 + 86;
	// addis r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 393216;
	// addi r10,r10,8012
	ctx.r10.s64 = ctx.r10.s64 + 8012;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
loc_8234BDDC:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x8234bddc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234BDDC;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234be08
	if (!cr6.eq) goto loc_8234BE08;
	// lbz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 398);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234be08
	if (!cr6.eq) goto loc_8234BE08;
	// lbz r11,91(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 91);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
loc_8234BE08:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234be28
	if (!cr6.eq) goto loc_8234BE28;
	// lbz r11,399(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 399);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234be28
	if (!cr6.eq) goto loc_8234BE28;
	// lbz r11,90(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 90);
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
loc_8234BE28:
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8234be48
	if (!cr6.eq) goto loc_8234BE48;
	// lbz r11,397(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 397);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8234be48
	if (!cr6.eq) goto loc_8234BE48;
	// lbz r11,89(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 89);
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
loc_8234BE48:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r11,21448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21448);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, xer);
	// bne cr6,0x8234be70
	if (!cr6.eq) goto loc_8234BE70;
	// lbz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 396);
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(ctx.r24.u32, ctx.r11.u32, xer);
	// bne cr6,0x8234be70
	if (!cr6.eq) goto loc_8234BE70;
	// lbz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 88);
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
loc_8234BE70:
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,83
	ctx.r6.s64 = ctx.r1.s64 + 83;
	// addi r5,r1,82
	ctx.r5.s64 = ctx.r1.s64 + 82;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x8234bae8
	ctx.lr = 0x8234BE88;
	sub_8234BAE8(ctx, base);
	// addi r1,r1,4160
	ctx.r1.s64 = ctx.r1.s64 + 4160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234BE90"))) PPC_WEAK_FUNC(sub_8234BE90);
PPC_FUNC_IMPL(__imp__sub_8234BE90) {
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
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8234bec0
	if (cr6.eq) goto loc_8234BEC0;
	// lbz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 396);
	// bl 0x8234a608
	ctx.lr = 0x8234BEB8;
	sub_8234A608(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r11.u8);
loc_8234BEC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,397(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 397);
	// bl 0x8234b588
	ctx.lr = 0x8234BECC;
	sub_8234B588(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,398(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 398);
	// bl 0x8234b3b8
	ctx.lr = 0x8234BED8;
	sub_8234B3B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,399(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 399);
	// bl 0x8234b4a0
	ctx.lr = 0x8234BEE4;
	sub_8234B4A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234BEF8"))) PPC_WEAK_FUNC(sub_8234BEF8);
PPC_FUNC_IMPL(__imp__sub_8234BEF8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-320
	ctx.r3.s64 = ctx.r3.s64 + -320;
	// b 0x8234a7f0
	sub_8234A7F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234BF00"))) PPC_WEAK_FUNC(sub_8234BF00);
PPC_FUNC_IMPL(__imp__sub_8234BF00) {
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
	// addi r11,r11,10496
	ctx.r11.s64 = ctx.r11.s64 + 10496;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8234BF2C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234bf3c
	if (cr0.eq) goto loc_8234BF3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8234BF3C;
	sub_82A10550(ctx, base);
loc_8234BF3C:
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

__attribute__((alias("__imp__sub_8234BF58"))) PPC_WEAK_FUNC(sub_8234BF58);
PPC_FUNC_IMPL(__imp__sub_8234BF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8234BF60;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234bf88
	if (!cr0.eq) goto loc_8234BF88;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r4,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stb r11,388(r3)
	PPC_STORE_U8(ctx.r3.u32 + 388, ctx.r11.u8);
	// beq cr6,0x8234c0d4
	if (cr6.eq) goto loc_8234C0D4;
	// b 0x8234c0a4
	goto loc_8234C0A4;
loc_8234BF88:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,160
	ctx.r3.s64 = 160;
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
	// bl 0x821b0158
	ctx.lr = 0x8234BF98;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234bfb4
	if (cr0.eq) goto loc_8234BFB4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82350be0
	ctx.lr = 0x8234BFAC;
	sub_82350BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8234bfb8
	goto loc_8234BFB8;
loc_8234BFB4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8234BFB8:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r4,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r4.u32);
	// beq 0x8234bfcc
	if (cr0.eq) goto loc_8234BFCC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8234BFCC;
	sub_821B1B88(ctx, base);
loc_8234BFCC:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r29,0(r10)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x82351668
	ctx.lr = 0x8234BFF0;
	sub_82351668(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82351668
	ctx.lr = 0x8234C000;
	sub_82351668(ctx, base);
	// bl 0x8227a2d0
	ctx.lr = 0x8234C004;
	sub_8227A2D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,32464(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,852(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 852);
	// bl 0x82275860
	ctx.lr = 0x8234C01C;
	sub_82275860(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8234C020:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234c034
	if (!cr0.eq) goto loc_8234C034;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234c04c
	goto loc_8234C04C;
loc_8234C034:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234c048
	if (!cr6.eq) goto loc_8234C048;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234c04c
	goto loc_8234C04C;
loc_8234C048:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234C04C:
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234c068
	if (cr0.eq) goto loc_8234C068;
	// li r5,0
	ctx.r5.s64 = 0;
loc_8234C068:
	// bl 0x82351b00
	ctx.lr = 0x8234C06C;
	sub_82351B00(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x8234c020
	if (cr6.lt) goto loc_8234C020;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r10,1
	ctx.r10.s64 = 1;
	// lbz r9,150(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8234c090
	if (cr0.eq) goto loc_8234C090;
	// stb r10,151(r11)
	PPC_STORE_U8(ctx.r11.u32 + 151, ctx.r10.u8);
loc_8234C090:
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lbz r9,150(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8234c0a4
	if (cr0.eq) goto loc_8234C0A4;
	// stb r10,152(r11)
	PPC_STORE_U8(ctx.r11.u32 + 152, ctx.r10.u8);
loc_8234C0A4:
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bge cr6,0x8234c0b8
	if (!cr6.lt) goto loc_8234C0B8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_8234C0B8:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// addi r11,r11,9144
	ctx.r11.s64 = ctx.r11.s64 + 9144;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x823521f8
	ctx.lr = 0x8234C0D4;
	sub_823521F8(ctx, base);
loc_8234C0D4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234C0DC"))) PPC_WEAK_FUNC(sub_8234C0DC);
PPC_FUNC_IMPL(__imp__sub_8234C0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234C0E0"))) PPC_WEAK_FUNC(sub_8234C0E0);
PPC_FUNC_IMPL(__imp__sub_8234C0E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8234C0E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,344(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8234c10c
	if (!cr6.eq) goto loc_8234C10C;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234c118
	goto loc_8234C118;
loc_8234C10C:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8234c118
	if (!cr6.eq) goto loc_8234C118;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234C118:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8234c130
	if (!cr6.eq) goto loc_8234C130;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_8234C130:
	// stb r30,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r30.u8);
	// bl 0x82415548
	ctx.lr = 0x8234C138;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8234C13C;
	sub_824156B0(ctx, base);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234c158
	if (!cr0.gt) goto loc_8234C158;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r28,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r28.u8);
loc_8234C158:
	// stb r30,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234c590
	ctx.lr = 0x8234C168;
	sub_8234C590(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// stb r28,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r28.u8);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234C18C"))) PPC_WEAK_FUNC(sub_8234C18C);
PPC_FUNC_IMPL(__imp__sub_8234C18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234C190"))) PPC_WEAK_FUNC(sub_8234C190);
PPC_FUNC_IMPL(__imp__sub_8234C190) {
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
	// lwz r3,328(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// bl 0x82443878
	ctx.lr = 0x8234C1B4;
	sub_82443878(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82443878
	ctx.lr = 0x8234C1C0;
	sub_82443878(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82443878
	ctx.lr = 0x8234C1CC;
	sub_82443878(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x8234C1D8;
	sub_822DCA78(ctx, base);
	// stw r3,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r3.u32);
	// bl 0x822dca78
	ctx.lr = 0x8234C1E0;
	sub_822DCA78(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416618
	ctx.lr = 0x8234C1F0;
	sub_82416618(ctx, base);
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8234c204
	if (cr6.eq) goto loc_8234C204;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x8234c220
	if (!cr6.eq) goto loc_8234C220;
loc_8234C204:
	// lbz r11,385(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 385);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8234c220
	if (!cr0.eq) goto loc_8234C220;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824163b8
	ctx.lr = 0x8234C218;
	sub_824163B8(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x8234C21C;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8234C220;
	sub_82418B58(ctx, base);
loc_8234C220:
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234c258
	if (cr6.lt) goto loc_8234C258;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234c258
	if (cr6.eq) goto loc_8234C258;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r10,-31982(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + -31982);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8234c258
	if (cr0.eq) goto loc_8234C258;
	// lbz r10,285(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 285);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r10,285(r11)
	PPC_STORE_U8(ctx.r11.u32 + 285, ctx.r10.u8);
loc_8234C258:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b498
	ctx.lr = 0x8234C260;
	sub_82C8B498(ctx, base);
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8234c294
	if (cr6.eq) goto loc_8234C294;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234c28c
	if (cr0.eq) goto loc_8234C28C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234C28C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234C28C:
	// bl 0x82415548
	ctx.lr = 0x8234C290;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8234C294;
	sub_824156B0(ctx, base);
loc_8234C294:
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x8234ef30
	ctx.lr = 0x8234C29C;
	sub_8234EF30(ctx, base);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r11,-1
	ctx.r11.s64 = -1;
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
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234c2d8
	if (!cr0.gt) goto loc_8234C2D8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r30,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r30.u8);
loc_8234C2D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234C2F0"))) PPC_WEAK_FUNC(sub_8234C2F0);
PPC_FUNC_IMPL(__imp__sub_8234C2F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r10,381(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 381);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bge cr6,0x8234c304
	if (!cr6.lt) goto loc_8234C304;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_8234C304:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mulli r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 * 12;
	// addi r11,r10,9144
	ctx.r11.s64 = ctx.r10.s64 + 9144;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lbzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234C31C"))) PPC_WEAK_FUNC(sub_8234C31C);
PPC_FUNC_IMPL(__imp__sub_8234C31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234C320"))) PPC_WEAK_FUNC(sub_8234C320);
PPC_FUNC_IMPL(__imp__sub_8234C320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8234C328;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r4,382(r3)
	PPC_STORE_U8(ctx.r3.u32 + 382, ctx.r4.u8);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r3,368
	ctx.r28.s64 = ctx.r3.s64 + 368;
loc_8234C340:
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// lbzx r5,r28,r31
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8234ca18
	ctx.lr = 0x8234C350;
	sub_8234CA18(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,9
	cr6.compare<uint32_t>(ctx.r31.u32, 9, xer);
	// blt cr6,0x8234c340
	if (cr6.lt) goto loc_8234C340;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8234c370
	if (cr6.eq) goto loc_8234C370;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x8234c380
	if (!cr6.eq) goto loc_8234C380;
loc_8234C370:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8234ca18
	ctx.lr = 0x8234C380;
	sub_8234CA18(ctx, base);
loc_8234C380:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234C388"))) PPC_WEAK_FUNC(sub_8234C388);
PPC_FUNC_IMPL(__imp__sub_8234C388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x8234C390;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r22,r10
	ctx.r22.u64 = ctx.r10.u64;
	// bl 0x82421468
	ctx.lr = 0x8234C3B8;
	sub_82421468(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,10336
	ctx.r11.s64 = ctx.r11.s64 + 10336;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b32c0
	ctx.lr = 0x8234C3F0;
	sub_821B32C0(ctx, base);
	// stb r30,382(r31)
	PPC_STORE_U8(ctx.r31.u32 + 382, ctx.r30.u8);
	// stb r30,383(r31)
	PPC_STORE_U8(ctx.r31.u32 + 383, ctx.r30.u8);
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// stb r30,384(r31)
	PPC_STORE_U8(ctx.r31.u32 + 384, ctx.r30.u8);
	// stb r30,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r30.u8);
	// stb r28,381(r31)
	PPC_STORE_U8(ctx.r31.u32 + 381, ctx.r28.u8);
	// stb r27,385(r31)
	PPC_STORE_U8(ctx.r31.u32 + 385, ctx.r27.u8);
	// bl 0x821b32c0
	ctx.lr = 0x8234C410;
	sub_821B32C0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
loc_8234C41C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x8234c430
	if (!cr6.eq) goto loc_8234C430;
	// lwz r11,32464(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32464);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234c448
	goto loc_8234C448;
loc_8234C430:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x8234c444
	if (!cr6.eq) goto loc_8234C444;
	// lwz r11,32464(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32464);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234c448
	goto loc_8234C448;
loc_8234C444:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8234C448:
	// bl 0x826f85a8
	ctx.lr = 0x8234C44C;
	sub_826F85A8(ctx, base);
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// blt cr6,0x8234c41c
	if (cr6.lt) goto loc_8234C41C;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1005
	ctx.r4.u64 = ctx.r4.u64 | 1005;
	// bl 0x82416b58
	ctx.lr = 0x8234C470;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// bl 0x82416b58
	ctx.lr = 0x8234C480;
	sub_82416B58(ctx, base);
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bge cr6,0x8234c494
	if (!cr6.lt) goto loc_8234C494;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_8234C494:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// addi r10,r10,9144
	ctx.r10.s64 = ctx.r10.s64 + 9144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82416b58
	ctx.lr = 0x8234C4AC;
	sub_82416B58(ctx, base);
	// stb r30,380(r31)
	PPC_STORE_U8(ctx.r31.u32 + 380, ctx.r30.u8);
	// clrlwi. r10,r25,24
	ctx.r10.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r30,379(r31)
	PPC_STORE_U8(ctx.r31.u32 + 379, ctx.r30.u8);
	// addi r11,r31,368
	ctx.r11.s64 = ctx.r31.s64 + 368;
	// stb r30,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r30.u8);
	// stb r30,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r30.u8);
	// stw r30,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stb r30,376(r31)
	PPC_STORE_U8(ctx.r31.u32 + 376, ctx.r30.u8);
	// stb r29,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r29.u8);
	// stb r29,369(r31)
	PPC_STORE_U8(ctx.r31.u32 + 369, ctx.r29.u8);
	// beq 0x8234c4e8
	if (cr0.eq) goto loc_8234C4E8;
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8234c4ec
	if (!cr0.eq) goto loc_8234C4EC;
loc_8234C4E8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8234C4EC:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r24,371(r31)
	PPC_STORE_U8(ctx.r31.u32 + 371, ctx.r24.u8);
	// stb r23,373(r31)
	PPC_STORE_U8(ctx.r31.u32 + 373, ctx.r23.u8);
	// stb r11,370(r31)
	PPC_STORE_U8(ctx.r31.u32 + 370, ctx.r11.u8);
	// stb r10,372(r31)
	PPC_STORE_U8(ctx.r31.u32 + 372, ctx.r10.u8);
	// stb r25,374(r31)
	PPC_STORE_U8(ctx.r31.u32 + 374, ctx.r25.u8);
	// stb r29,375(r31)
	PPC_STORE_U8(ctx.r31.u32 + 375, ctx.r29.u8);
	// stb r29,376(r31)
	PPC_STORE_U8(ctx.r31.u32 + 376, ctx.r29.u8);
	// bl 0x82415548
	ctx.lr = 0x8234C510;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8234C514;
	sub_824156B0(ctx, base);
	// stb r30,387(r31)
	PPC_STORE_U8(ctx.r31.u32 + 387, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,386(r31)
	PPC_STORE_U8(ctx.r31.u32 + 386, ctx.r30.u8);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234C528"))) PPC_WEAK_FUNC(sub_8234C528);
PPC_FUNC_IMPL(__imp__sub_8234C528) {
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
	// addi r11,r11,10336
	ctx.r11.s64 = ctx.r11.s64 + 10336;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r10,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r10.u32);
	// bl 0x82421510
	ctx.lr = 0x8234C564;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234c574
	if (cr0.eq) goto loc_8234C574;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8234C574;
	sub_82A10550(ctx, base);
loc_8234C574:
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

__attribute__((alias("__imp__sub_8234C590"))) PPC_WEAK_FUNC(sub_8234C590);
PPC_FUNC_IMPL(__imp__sub_8234C590) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8234C598;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,1
	ctx.r29.s64 = 1;
	// li r28,0
	ctx.r28.s64 = 0;
	// bne 0x8234c678
	if (!cr0.eq) goto loc_8234C678;
	// lwz r3,328(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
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
	ctx.lr = 0x8234C5CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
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
	ctx.lr = 0x8234C5E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// bne cr6,0x8234c604
	if (!cr6.eq) goto loc_8234C604;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234c610
	goto loc_8234C610;
loc_8234C604:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8234c610
	if (!cr6.eq) goto loc_8234C610;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234C610:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8234c678
	if (!cr6.eq) goto loc_8234C678;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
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
	// bctrl 
	ctx.lr = 0x8234C634;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lbz r10,150(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8234c648
	if (cr0.eq) goto loc_8234C648;
	// stb r29,151(r11)
	PPC_STORE_U8(ctx.r11.u32 + 151, ctx.r29.u8);
loc_8234C648:
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lbz r10,150(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8234c65c
	if (cr0.eq) goto loc_8234C65C;
	// stb r29,152(r11)
	PPC_STORE_U8(ctx.r11.u32 + 152, ctx.r29.u8);
loc_8234C65C:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_8234C660:
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234c6b8
	ctx.lr = 0x8234C66C;
	sub_8234C6B8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x8234c660
	if (cr6.lt) goto loc_8234C660;
loc_8234C678:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234c694
	if (!cr0.gt) goto loc_8234C694;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r28,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r28.u8);
loc_8234C694:
	// stb r29,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r29.u8);
	// stb r29,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r29.u8);
	// bl 0x822dca78
	ctx.lr = 0x8234C6A0;
	sub_822DCA78(ctx, base);
	// stw r3,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r3.u32);
	// bl 0x822dca78
	ctx.lr = 0x8234C6A8;
	sub_822DCA78(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// stb r28,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r28.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234C6B8"))) PPC_WEAK_FUNC(sub_8234C6B8);
PPC_FUNC_IMPL(__imp__sub_8234C6B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x8234C6C0;
	__savegprlr_20(ctx, base);
	// stwu r1,-3360(r1)
	ea = -3360 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// clrlwi. r23,r4,24
	ctx.r23.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// bne 0x8234c6e4
	if (!cr0.eq) goto loc_8234C6E4;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234c6fc
	goto loc_8234C6FC;
loc_8234C6E4:
	// cmplwi cr6,r23,1
	cr6.compare<uint32_t>(ctx.r23.u32, 1, xer);
	// bne cr6,0x8234c6f8
	if (!cr6.eq) goto loc_8234C6F8;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234c6fc
	goto loc_8234C6FC;
loc_8234C6F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234C6FC:
	// lhz r22,0(r11)
	ctx.r22.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r23,1
	cr6.compare<uint32_t>(ctx.r23.u32, 1, xer);
	// bne cr6,0x8234c718
	if (!cr6.eq) goto loc_8234C718;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
loc_8234C718:
	// lwz r11,328(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 328);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82410080
	ctx.lr = 0x8234C738;
	sub_82410080(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234c8b0
	if (cr6.eq) goto loc_8234C8B0;
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r10,440(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234c764
	if (!cr0.gt) goto loc_8234C764;
	// lwz r26,0(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234c768
	goto loc_8234C768;
loc_8234C764:
	// li r26,0
	ctx.r26.s64 = 0;
loc_8234C768:
	// li r24,0
	ctx.r24.s64 = 0;
	// cmplwi cr6,r23,1
	cr6.compare<uint32_t>(ctx.r23.u32, 1, xer);
	// bne cr6,0x8234c778
	if (!cr6.eq) goto loc_8234C778;
	// li r24,11
	ctx.r24.s64 = 11;
loc_8234C778:
	// lwz r25,32464(r30)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// bne cr6,0x8234c78c
	if (!cr6.eq) goto loc_8234C78C;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// b 0x8234c7a0
	goto loc_8234C7A0;
loc_8234C78C:
	// cmplwi cr6,r23,1
	cr6.compare<uint32_t>(ctx.r23.u32, 1, xer);
	// bne cr6,0x8234c79c
	if (!cr6.eq) goto loc_8234C79C;
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// b 0x8234c7a0
	goto loc_8234C7A0;
loc_8234C79C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234C7A0:
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x8234C7B0;
	sub_82A12C20(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// addi r28,r11,-13460
	ctx.r28.s64 = ctx.r11.s64 + -13460;
loc_8234C7C0:
	// lwz r9,452(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 452);
	// addi r11,r1,1944
	ctx.r11.s64 = ctx.r1.s64 + 1944;
	// lwz r10,456(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 456);
	// add r8,r31,r24
	ctx.r8.u64 = ctx.r31.u64 + ctx.r24.u64;
	// add r29,r31,r11
	ctx.r29.u64 = ctx.r31.u64 + ctx.r11.u64;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// extsh r11,r8
	ctx.r11.s64 = ctx.r8.s16;
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8234c7f4
	if (cr6.gt) goto loc_8234C7F4;
loc_8234C7EC:
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x8234c808
	goto loc_8234C808;
loc_8234C7F4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8234c7ec
	if (cr6.lt) goto loc_8234C7EC;
	// lwz r9,452(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_8234C808:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// bne cr6,0x8234c818
	if (!cr6.eq) goto loc_8234C818;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// b 0x8234c82c
	goto loc_8234C82C;
loc_8234C818:
	// cmplwi cr6,r23,1
	cr6.compare<uint32_t>(ctx.r23.u32, 1, xer);
	// bne cr6,0x8234c828
	if (!cr6.eq) goto loc_8234C828;
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// b 0x8234c82c
	goto loc_8234C82C;
loc_8234C828:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234C82C:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x8234C844;
	sub_822757C0(ctx, base);
	// lwz r11,32460(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32460);
	// addi r4,r1,180
	ctx.r4.s64 = ctx.r1.s64 + 180;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x8234c85c
	if (cr6.eq) goto loc_8234C85C;
	// addi r4,r1,226
	ctx.r4.s64 = ctx.r1.s64 + 226;
loc_8234C85C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x8234C864;
	sub_821BA028(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r6,204(r29)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r29.u32 + 204);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8240fc40
	ctx.lr = 0x8234C878;
	sub_8240FC40(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x8234C888;
	sub_821BABE8(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// stw r28,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r28.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x8234c7c0
	if (cr6.lt) goto loc_8234C7C0;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8234c8b8
	ctx.lr = 0x8234C8B0;
	sub_8234C8B8(ctx, base);
loc_8234C8B0:
	// addi r1,r1,3360
	ctx.r1.s64 = ctx.r1.s64 + 3360;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234C8B8"))) PPC_WEAK_FUNC(sub_8234C8B8);
PPC_FUNC_IMPL(__imp__sub_8234C8B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8234C8C0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8234d028
	ctx.lr = 0x8234C8D0;
	sub_8234D028(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x8234C8DC;
	sub_821BA028(ctx, base);
	// clrlwi r26,r31,24
	ctx.r26.u64 = ctx.r31.u32 & 0xFF;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r28,3
	ctx.r28.s64 = 3;
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x8234c900
	if (!cr6.eq) goto loc_8234C900;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r28,5
	ctx.r28.s64 = 5;
	// li r27,0
	ctx.r27.s64 = 0;
loc_8234C900:
	// lwz r10,328(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,432(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 432);
	// lwz r31,0(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234c948
	goto loc_8234C948;
loc_8234C928:
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8234c944
	if (!cr6.eq) goto loc_8234C944;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234c954
	if (cr6.eq) goto loc_8234C954;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234C944:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234C948:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234c928
	if (!cr6.eq) goto loc_8234C928;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8234C954:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x8234c968
	if (!cr6.lt) goto loc_8234C968;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_8234C968:
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// addi r3,r30,176
	ctx.r3.s64 = ctx.r30.s64 + 176;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234C97C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// add r11,r26,r29
	ctx.r11.u64 = ctx.r26.u64 + ctx.r29.u64;
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r11,386(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 386);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234C9B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82410de0
	ctx.lr = 0x8234C9C0;
	sub_82410DE0(ctx, base);
	// lbz r11,388(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// beq 0x8234c9d8
	if (cr0.eq) goto loc_8234C9D8;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// b 0x8234c9dc
	goto loc_8234C9DC;
loc_8234C9D8:
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_8234C9DC:
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// lbz r11,388(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// beq 0x8234c9f8
	if (cr0.eq) goto loc_8234C9F8;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// b 0x8234c9fc
	goto loc_8234C9FC;
loc_8234C9F8:
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_8234C9FC:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x8234CA10;
	sub_821BABE8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234CA18"))) PPC_WEAK_FUNC(sub_8234CA18);
PPC_FUNC_IMPL(__imp__sub_8234CA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bge cr6,0x8234ca6c
	if (!cr6.lt) goto loc_8234CA6C;
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234ca60
	if (!cr0.gt) goto loc_8234CA60;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234ca64
	goto loc_8234CA64;
loc_8234CA60:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234CA64:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// b 0x8234cac4
	goto loc_8234CAC4;
loc_8234CA6C:
	// lwz r9,440(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// lwz r8,436(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// bge cr6,0x8234caa4
	if (!cr6.lt) goto loc_8234CAA4;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// ble cr6,0x8234ca98
	if (!cr6.gt) goto loc_8234CA98;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234ca9c
	goto loc_8234CA9C;
loc_8234CA98:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234CA9C:
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// b 0x8234cac0
	goto loc_8234CAC0;
loc_8234CAA4:
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// ble cr6,0x8234cab8
	if (!cr6.gt) goto loc_8234CAB8;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x8234cabc
	goto loc_8234CABC;
loc_8234CAB8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234CABC:
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
loc_8234CAC0:
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
loc_8234CAC4:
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
	// bgt cr6,0x8234cae4
	if (cr6.gt) goto loc_8234CAE4;
loc_8234CADC:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8234caf8
	goto loc_8234CAF8;
loc_8234CAE4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8234cadc
	if (cr6.lt) goto loc_8234CADC;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_8234CAF8:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// lwz r10,92(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 92);
	// li r7,1
	ctx.r7.s64 = 1;
	// beq 0x8234cb38
	if (cr0.eq) goto loc_8234CB38;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// li r5,18
	ctx.r5.s64 = 18;
	// stw r10,92(r4)
	PPC_STORE_U32(ctx.r4.u32 + 92, ctx.r10.u32);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r3,344(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8241d1d8
	sub_8241D1D8(ctx, base);
	return;
loc_8234CB38:
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// li r5,19
	ctx.r5.s64 = 19;
	// stw r10,92(r4)
	PPC_STORE_U32(ctx.r4.u32 + 92, ctx.r10.u32);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r3,344(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,19(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8241d1d8
	sub_8241D1D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234CB64"))) PPC_WEAK_FUNC(sub_8234CB64);
PPC_FUNC_IMPL(__imp__sub_8234CB64) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234CB68"))) PPC_WEAK_FUNC(sub_8234CB68);
PPC_FUNC_IMPL(__imp__sub_8234CB68) {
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
	// lwz r3,344(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// bl 0x8234f248
	ctx.lr = 0x8234CB84;
	sub_8234F248(ctx, base);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// bne cr6,0x8234cba0
	if (!cr6.eq) goto loc_8234CBA0;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234cbac
	goto loc_8234CBAC;
loc_8234CBA0:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8234cbac
	if (!cr6.eq) goto loc_8234CBAC;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234CBAC:
	// lwz r10,340(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// bne cr6,0x8234cbd8
	if (!cr6.eq) goto loc_8234CBD8;
	// rlwinm r11,r9,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r11.u32);
	// b 0x8234cc2c
	goto loc_8234CC2C;
loc_8234CBD8:
	// lwz r4,340(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// ble cr6,0x8234cbe8
	if (!cr6.gt) goto loc_8234CBE8;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// b 0x8234cbec
	goto loc_8234CBEC;
loc_8234CBE8:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_8234CBEC:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// beq cr6,0x8234cc2c
	if (cr6.eq) goto loc_8234CC2C;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8234cc2c
	if (cr6.eq) goto loc_8234CC2C;
	// lwz r10,212(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lwz r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r10,24(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8234CC2C;
	sub_8241D1D8(ctx, base);
loc_8234CC2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234cc48
	ctx.lr = 0x8234CC34;
	sub_8234CC48(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234CC48"))) PPC_WEAK_FUNC(sub_8234CC48);
PPC_FUNC_IMPL(__imp__sub_8234CC48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8234CC50;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,344(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// lbz r8,242(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 242);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234cc74
	if (!cr6.eq) goto loc_8234CC74;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// b 0x8234cc80
	goto loc_8234CC80;
loc_8234CC74:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234cc80
	if (!cr6.eq) goto loc_8234CC80;
	// addi r8,r8,7
	ctx.r8.s64 = ctx.r8.s64 + 7;
loc_8234CC80:
	// lwz r11,340(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 340);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234ccc4
	goto loc_8234CCC4;
loc_8234CCA4:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8234ccc0
	if (!cr6.eq) goto loc_8234CCC0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234ccd0
	if (cr6.eq) goto loc_8234CCD0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234CCC0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234CCC4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234cca4
	if (!cr6.eq) goto loc_8234CCA4;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8234CCD0:
	// lwz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r11,-14348
	ctx.r30.s64 = ctx.r11.s64 + -14348;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// addi r11,r30,23404
	ctx.r11.s64 = ctx.r30.s64 + 23404;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8234CCF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,340(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 340);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234cda4
	if (cr6.eq) goto loc_8234CDA4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82451770
	ctx.lr = 0x8234CD0C;
	sub_82451770(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,180(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// bl 0x82449e40
	ctx.lr = 0x8234CD18;
	sub_82449E40(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,224(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// bl 0x82449ef8
	ctx.lr = 0x8234CD24;
	sub_82449EF8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824516f0
	ctx.lr = 0x8234CD2C;
	sub_824516F0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f0,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,548(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x8234cd50
	if (cr6.gt) goto loc_8234CD50;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8234cd70
	goto loc_8234CD70;
loc_8234CD50:
	// lfs f12,624(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 624);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x8234cd64
	if (cr6.lt) goto loc_8234CD64;
	// lfs f1,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8234cd70
	goto loc_8234CD70;
loc_8234CD64:
	// fsubs f13,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f0,628(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 628);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_8234CD70:
	// lwz r11,340(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 340);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8244e1e0
	ctx.lr = 0x8234CD88;
	sub_8244E1E0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,7504
	ctx.r11.s64 = ctx.r11.s64 + 7504;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8245d720
	ctx.lr = 0x8234CD9C;
	sub_8245D720(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8244a140
	ctx.lr = 0x8234CDA4;
	sub_8244A140(ctx, base);
loc_8234CDA4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234CDAC"))) PPC_WEAK_FUNC(sub_8234CDAC);
PPC_FUNC_IMPL(__imp__sub_8234CDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234CDB0"))) PPC_WEAK_FUNC(sub_8234CDB0);
PPC_FUNC_IMPL(__imp__sub_8234CDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8234CDB8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
loc_8234CDC4:
	// lwz r11,340(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 340);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// bne cr6,0x8234cdf0
	if (!cr6.eq) goto loc_8234CDF0;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234ce08
	if (!cr0.gt) goto loc_8234CE08;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234ce0c
	goto loc_8234CE0C;
loc_8234CDF0:
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// ble cr6,0x8234ce08
	if (!cr6.gt) goto loc_8234CE08;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x8234ce0c
	goto loc_8234CE0C;
loc_8234CE08:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8234CE0C:
	// add r28,r27,r29
	ctx.r28.u64 = ctx.r27.u64 + ctx.r29.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8234CE14:
	// lwz r10,456(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 456);
	// extsh r11,r31
	ctx.r11.s64 = ctx.r31.s16;
	// lwz r9,452(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8234ce38
	if (cr6.gt) goto loc_8234CE38;
loc_8234CE30:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8234ce4c
	goto loc_8234CE4C;
loc_8234CE38:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8234ce30
	if (cr6.lt) goto loc_8234CE30;
	// lwz r10,452(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8234CE4C:
	// lbz r11,379(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 379);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x8234cea0
	if (!cr6.eq) goto loc_8234CEA0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8234ce8c
	if (cr6.eq) goto loc_8234CE8C;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,21
	ctx.r5.s64 = 21;
	// lwz r3,344(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 344);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,21(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8234CE8C;
	sub_8241D1D8(ctx, base);
loc_8234CE8C:
	// clrlwi r5,r31,24
	ctx.r5.u64 = ctx.r31.u32 & 0xFF;
	// clrlwi r4,r27,24
	ctx.r4.u64 = ctx.r27.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8234dc70
	ctx.lr = 0x8234CE9C;
	sub_8234DC70(ctx, base);
	// b 0x8234ced4
	goto loc_8234CED4;
loc_8234CEA0:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8234ced4
	if (cr6.eq) goto loc_8234CED4;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,22
	ctx.r5.s64 = 22;
	// lwz r3,344(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 344);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,22(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 22);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8234CED4;
	sub_8241D1D8(ctx, base);
loc_8234CED4:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x8234ce14
	if (cr6.lt) goto loc_8234CE14;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r27,2
	cr6.compare<uint32_t>(ctx.r27.u32, 2, xer);
	// blt cr6,0x8234cdc4
	if (cr6.lt) goto loc_8234CDC4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234CEF4"))) PPC_WEAK_FUNC(sub_8234CEF4);
PPC_FUNC_IMPL(__imp__sub_8234CEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234CEF8"))) PPC_WEAK_FUNC(sub_8234CEF8);
PPC_FUNC_IMPL(__imp__sub_8234CEF8) {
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
	// lwz r11,344(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8234cf2c
	if (!cr6.eq) goto loc_8234CF2C;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234cf38
	goto loc_8234CF38;
loc_8234CF2C:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8234cf38
	if (!cr6.eq) goto loc_8234CF38;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234CF38:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bgt cr6,0x8234cf60
	if (cr6.gt) goto loc_8234CF60;
	// lbz r10,379(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 379);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8234d010
	if (cr6.eq) goto loc_8234D010;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,379(r30)
	PPC_STORE_U8(ctx.r30.u32 + 379, ctx.r11.u8);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// b 0x8234cf88
	goto loc_8234CF88;
loc_8234CF60:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234d010
	if (cr6.lt) goto loc_8234D010;
	// addi r11,r11,249
	ctx.r11.s64 = ctx.r11.s64 + 249;
	// lbz r10,380(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 380);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8234d010
	if (cr6.eq) goto loc_8234D010;
	// stb r11,380(r30)
	PPC_STORE_U8(ctx.r30.u32 + 380, ctx.r11.u8);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
loc_8234CF88:
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r3,348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 348);
	// bl 0x82351b00
	ctx.lr = 0x8234CF94;
	sub_82351B00(ctx, base);
	// lbz r11,379(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 379);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r11,32464
	ctx.r31.s64 = ctx.r11.s64 + 32464;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r6,14852
	ctx.r3.s64 = ctx.r6.s64 + 14852;
	// beq 0x8234cfbc
	if (cr0.eq) goto loc_8234CFBC;
	// li r4,1
	ctx.r4.s64 = 1;
loc_8234CFBC:
	// bl 0x82287b80
	ctx.lr = 0x8234CFC0;
	sub_82287B80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82274b20
	ctx.lr = 0x8234CFD0;
	sub_82274B20(ctx, base);
	// lbz r11,380(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 380);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r3,r6,14852
	ctx.r3.s64 = ctx.r6.s64 + 14852;
	// beq 0x8234cff0
	if (cr0.eq) goto loc_8234CFF0;
	// li r4,1
	ctx.r4.s64 = 1;
loc_8234CFF0:
	// bl 0x82287b80
	ctx.lr = 0x8234CFF4;
	sub_82287B80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82274b20
	ctx.lr = 0x8234D004;
	sub_82274B20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82276290
	ctx.lr = 0x8234D010;
	sub_82276290(ctx, base);
loc_8234D010:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234D028"))) PPC_WEAK_FUNC(sub_8234D028);
PPC_FUNC_IMPL(__imp__sub_8234D028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8234D030;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// add r28,r11,r3
	ctx.r28.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stb r31,386(r28)
	PPC_STORE_U8(ctx.r28.u32 + 386, ctx.r31.u8);
	// lwz r30,32520(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0a58
	ctx.lr = 0x8234D05C;
	sub_821D0A58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d2d8
	if (cr0.eq) goto loc_8234D2D8;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D080;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d094
	if (!cr6.eq) goto loc_8234D094;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d0d0
	goto loc_8234D0D0;
loc_8234D094:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d0cc
	if (cr6.eq) goto loc_8234D0CC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D0A8:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d0c8
	if (cr6.eq) goto loc_8234D0C8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d0a8
	if (cr6.lt) goto loc_8234D0A8;
	// b 0x8234d0cc
	goto loc_8234D0CC;
loc_8234D0C8:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D0CC:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D0D0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d0e4
	if (cr0.eq) goto loc_8234D0E4;
	// lis r4,102
	ctx.r4.s64 = 6684672;
	// ori r4,r4,143
	ctx.r4.u64 = ctx.r4.u64 | 143;
	// b 0x8234daa8
	goto loc_8234DAA8;
loc_8234D0E4:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D100;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d114
	if (!cr6.eq) goto loc_8234D114;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d150
	goto loc_8234D150;
loc_8234D114:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d14c
	if (cr6.eq) goto loc_8234D14C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D128:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d148
	if (cr6.eq) goto loc_8234D148;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d128
	if (cr6.lt) goto loc_8234D128;
	// b 0x8234d14c
	goto loc_8234D14C;
loc_8234D148:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D14C:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D150:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d164
	if (cr0.eq) goto loc_8234D164;
	// lis r4,102
	ctx.r4.s64 = 6684672;
	// ori r4,r4,127
	ctx.r4.u64 = ctx.r4.u64 | 127;
	// b 0x8234daa8
	goto loc_8234DAA8;
loc_8234D164:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D180;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d194
	if (!cr6.eq) goto loc_8234D194;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d1d0
	goto loc_8234D1D0;
loc_8234D194:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d1cc
	if (cr6.eq) goto loc_8234D1CC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D1A8:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d1c8
	if (cr6.eq) goto loc_8234D1C8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d1a8
	if (cr6.lt) goto loc_8234D1A8;
	// b 0x8234d1cc
	goto loc_8234D1CC;
loc_8234D1C8:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D1CC:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D1D0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234d2cc
	if (!cr0.eq) goto loc_8234D2CC;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D1F4;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d208
	if (!cr6.eq) goto loc_8234D208;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d244
	goto loc_8234D244;
loc_8234D208:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d240
	if (cr6.eq) goto loc_8234D240;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D21C:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d23c
	if (cr6.eq) goto loc_8234D23C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d21c
	if (cr6.lt) goto loc_8234D21C;
	// b 0x8234d240
	goto loc_8234D240;
loc_8234D23C:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D240:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D244:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234d2cc
	if (!cr0.eq) goto loc_8234D2CC;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D268;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d27c
	if (!cr6.eq) goto loc_8234D27C;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d2b8
	goto loc_8234D2B8;
loc_8234D27C:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d2b4
	if (cr6.eq) goto loc_8234D2B4;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D290:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d2b0
	if (cr6.eq) goto loc_8234D2B0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d290
	if (cr6.lt) goto loc_8234D290;
	// b 0x8234d2b4
	goto loc_8234D2B4;
loc_8234D2B0:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D2B4:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D2B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d2d8
	if (cr0.eq) goto loc_8234D2D8;
	// lis r4,102
	ctx.r4.s64 = 6684672;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// b 0x8234daa8
	goto loc_8234DAA8;
loc_8234D2CC:
	// lis r4,102
	ctx.r4.s64 = 6684672;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// b 0x8234daa8
	goto loc_8234DAA8;
loc_8234D2D8:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822859b0
	ctx.lr = 0x8234D2EC;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234da20
	if (cr0.eq) goto loc_8234DA20;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D310;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d324
	if (!cr6.eq) goto loc_8234D324;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d360
	goto loc_8234D360;
loc_8234D324:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d35c
	if (cr6.eq) goto loc_8234D35C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D338:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d358
	if (cr6.eq) goto loc_8234D358;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d338
	if (cr6.lt) goto loc_8234D338;
	// b 0x8234d35c
	goto loc_8234D35C;
loc_8234D358:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D35C:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D360:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d388
	if (cr0.eq) goto loc_8234D388;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
loc_8234D370:
	// stb r11,386(r28)
	PPC_STORE_U8(ctx.r28.u32 + 386, ctx.r11.u8);
loc_8234D374:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82410f88
	ctx.lr = 0x8234D384;
	sub_82410F88(ctx, base);
	// b 0x8234dab4
	goto loc_8234DAB4;
loc_8234D388:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D3A4;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d3b8
	if (!cr6.eq) goto loc_8234D3B8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d3f4
	goto loc_8234D3F4;
loc_8234D3B8:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d3f0
	if (cr6.eq) goto loc_8234D3F0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D3CC:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d3ec
	if (cr6.eq) goto loc_8234D3EC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d3cc
	if (cr6.lt) goto loc_8234D3CC;
	// b 0x8234d3f0
	goto loc_8234D3F0;
loc_8234D3EC:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D3F0:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D3F4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d408
	if (cr0.eq) goto loc_8234D408;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8234d370
	goto loc_8234D370;
loc_8234D408:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,9
	ctx.r5.s64 = 9;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D424;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d438
	if (!cr6.eq) goto loc_8234D438;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d474
	goto loc_8234D474;
loc_8234D438:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d470
	if (cr6.eq) goto loc_8234D470;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D44C:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d46c
	if (cr6.eq) goto loc_8234D46C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d44c
	if (cr6.lt) goto loc_8234D44C;
	// b 0x8234d470
	goto loc_8234D470;
loc_8234D46C:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D470:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D474:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d488
	if (cr0.eq) goto loc_8234D488;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x8234d370
	goto loc_8234D370;
loc_8234D488:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,10
	ctx.r5.s64 = 10;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D4A4;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d4b8
	if (!cr6.eq) goto loc_8234D4B8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d4f4
	goto loc_8234D4F4;
loc_8234D4B8:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d4f0
	if (cr6.eq) goto loc_8234D4F0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D4CC:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d4ec
	if (cr6.eq) goto loc_8234D4EC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d4cc
	if (cr6.lt) goto loc_8234D4CC;
	// b 0x8234d4f0
	goto loc_8234D4F0;
loc_8234D4EC:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D4F0:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D4F4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d508
	if (cr0.eq) goto loc_8234D508;
	// li r11,6
	ctx.r11.s64 = 6;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x8234d370
	goto loc_8234D370;
loc_8234D508:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,11
	ctx.r5.s64 = 11;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D524;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d538
	if (!cr6.eq) goto loc_8234D538;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d574
	goto loc_8234D574;
loc_8234D538:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d570
	if (cr6.eq) goto loc_8234D570;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D54C:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d56c
	if (cr6.eq) goto loc_8234D56C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d54c
	if (cr6.lt) goto loc_8234D54C;
	// b 0x8234d570
	goto loc_8234D570;
loc_8234D56C:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D570:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D574:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d588
	if (cr0.eq) goto loc_8234D588;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x8234d370
	goto loc_8234D370;
loc_8234D588:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,14
	ctx.r5.s64 = 14;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D5A4;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d5b8
	if (!cr6.eq) goto loc_8234D5B8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d5f4
	goto loc_8234D5F4;
loc_8234D5B8:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d5f0
	if (cr6.eq) goto loc_8234D5F0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D5CC:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d5ec
	if (cr6.eq) goto loc_8234D5EC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d5cc
	if (cr6.lt) goto loc_8234D5CC;
	// b 0x8234d5f0
	goto loc_8234D5F0;
loc_8234D5EC:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D5F0:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D5F4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d604
	if (cr0.eq) goto loc_8234D604;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x8234d374
	goto loc_8234D374;
loc_8234D604:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,13
	ctx.r5.s64 = 13;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D620;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d634
	if (!cr6.eq) goto loc_8234D634;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d670
	goto loc_8234D670;
loc_8234D634:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d66c
	if (cr6.eq) goto loc_8234D66C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D648:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d668
	if (cr6.eq) goto loc_8234D668;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d648
	if (cr6.lt) goto loc_8234D648;
	// b 0x8234d66c
	goto loc_8234D66C;
loc_8234D668:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D66C:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D670:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d684
	if (cr0.eq) goto loc_8234D684;
	// li r11,7
	ctx.r11.s64 = 7;
	// li r3,17
	ctx.r3.s64 = 17;
	// b 0x8234d370
	goto loc_8234D370;
loc_8234D684:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D6A0;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d6b4
	if (!cr6.eq) goto loc_8234D6B4;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d6f0
	goto loc_8234D6F0;
loc_8234D6B4:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d6ec
	if (cr6.eq) goto loc_8234D6EC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D6C8:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d6e8
	if (cr6.eq) goto loc_8234D6E8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d6c8
	if (cr6.lt) goto loc_8234D6C8;
	// b 0x8234d6ec
	goto loc_8234D6EC;
loc_8234D6E8:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D6EC:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D6F0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d704
	if (cr0.eq) goto loc_8234D704;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r3,15
	ctx.r3.s64 = 15;
	// b 0x8234d370
	goto loc_8234D370;
loc_8234D704:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,23
	ctx.r5.s64 = 23;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D720;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d734
	if (!cr6.eq) goto loc_8234D734;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d770
	goto loc_8234D770;
loc_8234D734:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d76c
	if (cr6.eq) goto loc_8234D76C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D748:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d768
	if (cr6.eq) goto loc_8234D768;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d748
	if (cr6.lt) goto loc_8234D748;
	// b 0x8234d76c
	goto loc_8234D76C;
loc_8234D768:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D76C:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D770:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d784
	if (cr0.eq) goto loc_8234D784;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r3,21
	ctx.r3.s64 = 21;
	// b 0x8234d370
	goto loc_8234D370;
loc_8234D784:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D7A0;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d7b4
	if (!cr6.eq) goto loc_8234D7B4;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d7f0
	goto loc_8234D7F0;
loc_8234D7B4:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d7ec
	if (cr6.eq) goto loc_8234D7EC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D7C8:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d7e8
	if (cr6.eq) goto loc_8234D7E8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d7c8
	if (cr6.lt) goto loc_8234D7C8;
	// b 0x8234d7ec
	goto loc_8234D7EC;
loc_8234D7E8:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D7EC:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D7F0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d804
	if (cr0.eq) goto loc_8234D804;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x8234d370
	goto loc_8234D370;
loc_8234D804:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,15
	ctx.r5.s64 = 15;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D820;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d834
	if (!cr6.eq) goto loc_8234D834;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d870
	goto loc_8234D870;
loc_8234D834:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d86c
	if (cr6.eq) goto loc_8234D86C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D848:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d868
	if (cr6.eq) goto loc_8234D868;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d848
	if (cr6.lt) goto loc_8234D848;
	// b 0x8234d86c
	goto loc_8234D86C;
loc_8234D868:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D86C:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D870:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d880
	if (cr0.eq) goto loc_8234D880;
	// li r3,19
	ctx.r3.s64 = 19;
	// b 0x8234d374
	goto loc_8234D374;
loc_8234D880:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D89C;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d8b0
	if (!cr6.eq) goto loc_8234D8B0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d8ec
	goto loc_8234D8EC;
loc_8234D8B0:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d8e8
	if (cr6.eq) goto loc_8234D8E8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D8C4:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d8e4
	if (cr6.eq) goto loc_8234D8E4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d8c4
	if (cr6.lt) goto loc_8234D8C4;
	// b 0x8234d8e8
	goto loc_8234D8E8;
loc_8234D8E4:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D8E8:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D8EC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d900
	if (cr0.eq) goto loc_8234D900;
	// lis r4,102
	ctx.r4.s64 = 6684672;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// b 0x8234daa8
	goto loc_8234DAA8;
loc_8234D900:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,36
	ctx.r4.s64 = 36;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822859b0
	ctx.lr = 0x8234D914;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d928
	if (cr0.eq) goto loc_8234D928;
	// lis r4,102
	ctx.r4.s64 = 6684672;
	// ori r4,r4,211
	ctx.r4.u64 = ctx.r4.u64 | 211;
	// b 0x8234daa8
	goto loc_8234DAA8;
loc_8234D928:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D944;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d958
	if (!cr6.eq) goto loc_8234D958;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234d994
	goto loc_8234D994;
loc_8234D958:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234d990
	if (cr6.eq) goto loc_8234D990;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D96C:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234d98c
	if (cr6.eq) goto loc_8234D98C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d96c
	if (cr6.lt) goto loc_8234D96C;
	// b 0x8234d990
	goto loc_8234D990;
loc_8234D98C:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234D990:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234D994:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234d9a4
	if (cr0.eq) goto loc_8234D9A4;
	// li r3,30
	ctx.r3.s64 = 30;
	// b 0x8234d374
	goto loc_8234D374;
loc_8234D9A4:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,27
	ctx.r5.s64 = 27;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234D9C0;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234d9d4
	if (!cr6.eq) goto loc_8234D9D4;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234da10
	goto loc_8234DA10;
loc_8234D9D4:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234da0c
	if (cr6.eq) goto loc_8234DA0C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234D9E8:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234da08
	if (cr6.eq) goto loc_8234DA08;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234d9e8
	if (cr6.lt) goto loc_8234D9E8;
	// b 0x8234da0c
	goto loc_8234DA0C;
loc_8234DA08:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234DA0C:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234DA10:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234da20
	if (cr0.eq) goto loc_8234DA20;
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x8234d374
	goto loc_8234D374;
loc_8234DA20:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,30
	ctx.r5.s64 = 30;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x8234DA3C;
	sub_82285AF0(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8234da50
	if (!cr6.eq) goto loc_8234DA50;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8234da8c
	goto loc_8234DA8C;
loc_8234DA50:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8234da88
	if (cr6.eq) goto loc_8234DA88;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r8,r29,16
	ctx.r8.u64 = ctx.r29.u32 & 0xFFFF;
loc_8234DA64:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x8234da84
	if (cr6.eq) goto loc_8234DA84;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8234da64
	if (cr6.lt) goto loc_8234DA64;
	// b 0x8234da88
	goto loc_8234DA88;
loc_8234DA84:
	// li r7,1
	ctx.r7.s64 = 1;
loc_8234DA88:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_8234DA8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234daa0
	if (cr0.eq) goto loc_8234DAA0;
	// lis r4,102
	ctx.r4.s64 = 6684672;
	// ori r4,r4,247
	ctx.r4.u64 = ctx.r4.u64 | 247;
	// b 0x8234daa8
	goto loc_8234DAA8;
loc_8234DAA0:
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,195
	ctx.r4.u64 = ctx.r4.u64 | 195;
loc_8234DAA8:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8234DAB4;
	sub_8245CB38(ctx, base);
loc_8234DAB4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234DABC"))) PPC_WEAK_FUNC(sub_8234DABC);
PPC_FUNC_IMPL(__imp__sub_8234DABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234DAC0"))) PPC_WEAK_FUNC(sub_8234DAC0);
PPC_FUNC_IMPL(__imp__sub_8234DAC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8234DAC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r28,32464(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lfs f12,3096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3096);
	ctx.f12.f64 = double(temp.f32);
loc_8234DAEC:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234dafc
	if (!cr0.eq) goto loc_8234DAFC;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x8234db10
	goto loc_8234DB10;
loc_8234DAFC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234db0c
	if (!cr6.eq) goto loc_8234DB0C;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// b 0x8234db10
	goto loc_8234DB10;
loc_8234DB0C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8234DB10:
	// lbz r11,381(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 381);
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8234db44
	if (cr6.eq) goto loc_8234DB44;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8234db44
	if (cr6.eq) goto loc_8234DB44;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x8234db44
	if (cr6.eq) goto loc_8234DB44;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8234db44
	if (cr6.eq) goto loc_8234DB44;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8234db48
	if (!cr6.eq) goto loc_8234DB48;
loc_8234DB44:
	// li r5,1
	ctx.r5.s64 = 1;
loc_8234DB48:
	// lwz r11,32512(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x8234DB54;
	sub_82280198(ctx, base);
	// lwz r11,340(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// bne cr6,0x8234db84
	if (!cr6.eq) goto loc_8234DB84;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234db9c
	if (!cr0.gt) goto loc_8234DB9C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234dba0
	goto loc_8234DBA0;
loc_8234DB84:
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// ble cr6,0x8234db9c
	if (!cr6.gt) goto loc_8234DB9C;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x8234dba0
	goto loc_8234DBA0;
loc_8234DB9C:
	// li r8,0
	ctx.r8.s64 = 0;
loc_8234DBA0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8234DBA4:
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// lwz r10,456(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 456);
	// lwz r6,452(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 452);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// subf r6,r6,r10
	ctx.r6.s64 = ctx.r10.s64 - ctx.r6.s64;
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// srawi r6,r6,2
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 2;
	// mulli r10,r10,104
	ctx.r10.s64 = ctx.r10.s64 * 104;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r6,r11
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r11.s32, xer);
	// lhz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// bgt cr6,0x8234dbe4
	if (cr6.gt) goto loc_8234DBE4;
loc_8234DBDC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234dbf8
	goto loc_8234DBF8;
loc_8234DBE4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8234dbdc
	if (cr6.lt) goto loc_8234DBDC;
	// lwz r6,452(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
loc_8234DBF8:
	// rlwinm r6,r10,31,27,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1F;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// rlwinm r5,r10,26,27,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x1F;
	// rlwinm r10,r10,21,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 21) & 0x1F;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// std r5,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r5.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f11,96(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f3,f0,f12
	ctx.f3.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fmuls f2,f13,f12
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f1,f11,f12
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// bl 0x82444c10
	ctx.lr = 0x8234DC50;
	sub_82444C10(ctx, base);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blt cr6,0x8234dba4
	if (cr6.lt) goto loc_8234DBA4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x8234daec
	if (cr6.lt) goto loc_8234DAEC;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234DC70"))) PPC_WEAK_FUNC(sub_8234DC70);
PPC_FUNC_IMPL(__imp__sub_8234DC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8234DC78;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// clrlwi. r30,r4,24
	ctx.r30.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x8234dc9c
	if (!cr0.eq) goto loc_8234DC9C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234dcb8
	goto loc_8234DCB8;
loc_8234DC9C:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x8234dcb4
	if (!cr6.eq) goto loc_8234DCB4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234dcb8
	goto loc_8234DCB8;
loc_8234DCB4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8234DCB8:
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8234dcec
	if (cr6.eq) goto loc_8234DCEC;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8234dcec
	if (cr6.eq) goto loc_8234DCEC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x8234dcec
	if (cr6.eq) goto loc_8234DCEC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8234dcec
	if (cr6.eq) goto loc_8234DCEC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8234dcf0
	if (!cr6.eq) goto loc_8234DCF0;
loc_8234DCEC:
	// li r5,1
	ctx.r5.s64 = 1;
loc_8234DCF0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x8234DD00;
	sub_82280198(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lwz r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwinm r8,r30,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,432(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 432);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lfs f0,3096(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3096);
	ctx.f0.f64 = double(temp.f32);
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,400(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lwzx r3,r8,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r10,r11,31,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1F;
	// rlwinm r8,r11,26,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1F;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r11,r11,21,11,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// frsp f12,f11
	ctx.f12.f64 = double(float(ctx.f11.f64));
	// frsp f11,f10
	ctx.f11.f64 = double(float(ctx.f10.f64));
	// frsp f10,f13
	ctx.f10.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f2,f11,f0
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f3,f10,f0
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// bl 0x82444c10
	ctx.lr = 0x8234DD90;
	sub_82444C10(ctx, base);
	// lwz r11,320(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234ddc4
	goto loc_8234DDC4;
loc_8234DDA0:
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8234ddc0
	if (!cr6.eq) goto loc_8234DDC0;
	// addi r7,r30,2
	ctx.r7.s64 = ctx.r30.s64 + 2;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// beq cr6,0x8234de10
	if (cr6.eq) goto loc_8234DE10;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234DDC0:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8234DDC4:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8234dda0
	if (!cr6.eq) goto loc_8234DDA0;
	// li r9,0
	ctx.r9.s64 = 0;
loc_8234DDD0:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,30496(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30496);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x8234ddf4
	if (!cr6.gt) goto loc_8234DDF4;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// ble cr6,0x8234ddf4
	if (!cr6.gt) goto loc_8234DDF4;
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// li r3,4
	ctx.r3.s64 = 4;
	// bgt cr6,0x8234ddf8
	if (cr6.gt) goto loc_8234DDF8;
loc_8234DDF4:
	// li r3,3
	ctx.r3.s64 = 3;
loc_8234DDF8:
	// bl 0x82454b70
	ctx.lr = 0x8234DDFC;
	sub_82454B70(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82447ba0
	ctx.lr = 0x8234DE08;
	sub_82447BA0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_8234DE10:
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// b 0x8234ddd0
	goto loc_8234DDD0;
}

__attribute__((alias("__imp__sub_8234DE18"))) PPC_WEAK_FUNC(sub_8234DE18);
PPC_FUNC_IMPL(__imp__sub_8234DE18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8234DE20;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,10288
	ctx.r4.s64 = ctx.r11.s64 + 10288;
	// lwz r3,30724(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8234DE3C;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8234DE44;
	sub_82443C70(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r28,r11,65535
	ctx.r28.u64 = ctx.r11.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x8234DE60;
	sub_82448E40(ctx, base);
	// stw r3,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r3.u32);
	// li r27,-1
	ctx.r27.s64 = -1;
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// lis r5,300
	ctx.r5.s64 = 19660800;
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// ori r5,r5,556
	ctx.r5.u64 = ctx.r5.u64 | 556;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82410648
	ctx.lr = 0x8234DE88;
	sub_82410648(ctx, base);
	// lis r5,300
	ctx.r5.s64 = 19660800;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// ori r5,r5,556
	ctx.r5.u64 = ctx.r5.u64 | 556;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82410648
	ctx.lr = 0x8234DEA0;
	sub_82410648(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r3,30724(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30724);
	// addi r4,r11,10304
	ctx.r4.s64 = ctx.r11.s64 + 10304;
	// bl 0x824446d8
	ctx.lr = 0x8234DEB0;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8234DEB8;
	sub_82443C70(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x8234DECC;
	sub_82448E40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,248
	ctx.r3.s64 = 248;
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x8234DEE8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234df1c
	if (cr0.eq) goto loc_8234DF1C;
	// bl 0x8241ddc0
	ctx.lr = 0x8234DEF4;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r31,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r31.u32);
	// addi r11,r11,10496
	ctx.r11.s64 = ctx.r11.s64 + 10496;
	// stb r30,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r30.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stb r30,241(r3)
	PPC_STORE_U8(ctx.r3.u32 + 241, ctx.r30.u8);
	// stb r30,242(r3)
	PPC_STORE_U8(ctx.r3.u32 + 242, ctx.r30.u8);
	// stb r30,243(r3)
	PPC_STORE_U8(ctx.r3.u32 + 243, ctx.r30.u8);
	// b 0x8234df24
	goto loc_8234DF24;
loc_8234DF1C:
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8234DF24:
	// stw r3,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,340(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x8241a9c0
	ctx.lr = 0x8234DF34;
	sub_8241A9C0(ctx, base);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234df58
	if (!cr0.gt) goto loc_8234DF58;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234df5c
	goto loc_8234DF5C;
loc_8234DF58:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8234DF5C:
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8244c928
	ctx.lr = 0x8234DF6C;
	sub_8244C928(ctx, base);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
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
	// ble cr6,0x8234df94
	if (!cr6.gt) goto loc_8234DF94;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234df98
	goto loc_8234DF98;
loc_8234DF94:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8234DF98:
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8244c928
	ctx.lr = 0x8234DFA8;
	sub_8244C928(ctx, base);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// ble cr6,0x8234dfd0
	if (!cr6.gt) goto loc_8234DFD0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x8234dfd4
	goto loc_8234DFD4;
loc_8234DFD0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8234DFD4:
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8244c928
	ctx.lr = 0x8234DFE4;
	sub_8244C928(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,4
	ctx.r9.s64 = 4;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x8241c768
	ctx.lr = 0x8234E00C;
	sub_8241C768(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x8241c768
	ctx.lr = 0x8234E034;
	sub_8241C768(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x8241c768
	ctx.lr = 0x8234E05C;
	sub_8241C768(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x8241c768
	ctx.lr = 0x8234E084;
	sub_8241C768(ctx, base);
	// lwz r10,340(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r3,30724(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30724);
	// addi r4,r11,10320
	ctx.r4.s64 = ctx.r11.s64 + 10320;
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bl 0x824446d8
	ctx.lr = 0x8234E0AC;
	sub_824446D8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8234E0B4;
	sub_82443C70(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82448e40
	ctx.lr = 0x8234E0C8;
	sub_82448E40(ctx, base);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r4,344(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r10,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r10.u32);
	// stb r29,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r29.u8);
	// bl 0x82421890
	ctx.lr = 0x8234E0FC;
	sub_82421890(ctx, base);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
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
	ctx.lr = 0x8234E118;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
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
	// bctrl 
	ctx.lr = 0x8234E134;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x8234ef30
	ctx.lr = 0x8234E13C;
	sub_8234EF30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234c6b8
	ctx.lr = 0x8234E148;
	sub_8234C6B8(ctx, base);
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r11,379(r31)
	PPC_STORE_U8(ctx.r31.u32 + 379, ctx.r11.u8);
	// bl 0x8234c6b8
	ctx.lr = 0x8234E16C;
	sub_8234C6B8(ctx, base);
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r11,380(r31)
	PPC_STORE_U8(ctx.r31.u32 + 380, ctx.r11.u8);
	// bl 0x8234cdb0
	ctx.lr = 0x8234E188;
	sub_8234CDB0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234dac0
	ctx.lr = 0x8234E190;
	sub_8234DAC0(ctx, base);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234e1ac
	if (!cr0.gt) goto loc_8234E1AC;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r30,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r30.u8);
loc_8234E1AC:
	// bl 0x822dca78
	ctx.lr = 0x8234E1B0;
	sub_822DCA78(ctx, base);
	// stw r3,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r3.u32);
	// bl 0x822dca78
	ctx.lr = 0x8234E1B8;
	sub_822DCA78(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// stb r29,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r29.u8);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stb r30,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416400
	ctx.lr = 0x8234E1D8;
	sub_82416400(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8234E1E8;
	sub_82416AC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,382(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 382);
	// bl 0x8234c320
	ctx.lr = 0x8234E1F4;
	sub_8234C320(ctx, base);
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234e2d8
	if (cr6.lt) goto loc_8234E2D8;
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r10,3
	ctx.r10.s64 = 3;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r9,r11,32
	ctx.r9.u64 = ctx.r11.u64 | 32;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// lwz r11,-31944(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31944);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r27,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r27.u32);
	// beq cr6,0x8234e2a4
	if (cr6.eq) goto loc_8234E2A4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// ori r9,r9,9484
	ctx.r9.u64 = ctx.r9.u64 | 9484;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lbzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,15
	cr6.compare<int32_t>(ctx.r8.s32, 15, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bne cr6,0x8234e270
	if (!cr6.eq) goto loc_8234E270;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r10,r10,10336
	ctx.r10.s64 = ctx.r10.s64 + 10336;
	// b 0x8234e278
	goto loc_8234E278;
loc_8234E270:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r10,r10,10224
	ctx.r10.s64 = ctx.r10.s64 + 10224;
loc_8234E278:
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r3,r11,1000
	ctx.r3.s64 = ctx.r11.s64 * 1000;
	// bl 0x8238e208
	ctx.lr = 0x8234E284;
	sub_8238E208(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31982(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31982);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8234e2a4
	if (cr0.eq) goto loc_8234E2A4;
	// lwz r11,-31944(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31944);
	// lbz r10,285(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 285);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stb r10,285(r11)
	PPC_STORE_U8(ctx.r11.u32 + 285, ctx.r10.u8);
loc_8234E2A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8b498
	ctx.lr = 0x8234E2AC;
	sub_82C8B498(ctx, base);
	// lwz r10,344(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// ori r11,r11,211
	ctx.r11.u64 = ctx.r11.u64 | 211;
	// stw r29,140(r10)
	PPC_STORE_U32(ctx.r10.u32 + 140, ctx.r29.u32);
	// lwz r9,156(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r10,r10,16384
	ctx.r10.u64 = ctx.r10.u64 | 16384;
	// stw r10,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r10.u32);
	// ori r10,r9,16384
	ctx.r10.u64 = ctx.r9.u64 | 16384;
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
loc_8234E2D8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234E2E4"))) PPC_WEAK_FUNC(sub_8234E2E4);
PPC_FUNC_IMPL(__imp__sub_8234E2E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234E2E8"))) PPC_WEAK_FUNC(sub_8234E2E8);
PPC_FUNC_IMPL(__imp__sub_8234E2E8) {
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
	// bl 0x824164b8
	ctx.lr = 0x8234E304;
	sub_824164B8(ctx, base);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8234e328
	if (cr6.eq) goto loc_8234E328;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234E324;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
loc_8234E328:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8234e348
	if (cr6.eq) goto loc_8234E348;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234E344;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
loc_8234E348:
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

__attribute__((alias("__imp__sub_8234E364"))) PPC_WEAK_FUNC(sub_8234E364);
PPC_FUNC_IMPL(__imp__sub_8234E364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234E368"))) PPC_WEAK_FUNC(sub_8234E368);
PPC_FUNC_IMPL(__imp__sub_8234E368) {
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
	// bl 0x822dca78
	ctx.lr = 0x8234E384;
	sub_822DCA78(ctx, base);
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8234e398
	if (cr6.eq) goto loc_8234E398;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// b 0x8234e39c
	goto loc_8234E39C;
loc_8234E398:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
loc_8234E39C:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,1000
	cr6.compare<uint32_t>(ctx.r11.u32, 1000, xer);
	// ble cr6,0x8234e3cc
	if (!cr6.gt) goto loc_8234E3CC;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8234E3AC:
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234c6b8
	ctx.lr = 0x8234E3B8;
	sub_8234C6B8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x8234e3ac
	if (cr6.lt) goto loc_8234E3AC;
	// bl 0x822dca78
	ctx.lr = 0x8234E3C8;
	sub_822DCA78(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
loc_8234E3CC:
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234e438
	if (cr6.lt) goto loc_8234E438;
	// lbz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8234e438
	if (!cr0.eq) goto loc_8234E438;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234e438
	if (cr6.eq) goto loc_8234E438;
	// bl 0x8238e170
	ctx.lr = 0x8234E3F8;
	sub_8238E170(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8234e438
	if (!cr0.eq) goto loc_8234E438;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8234e424
	if (cr6.eq) goto loc_8234E424;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234E41C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82415548
	ctx.lr = 0x8234E420;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8234E424;
	sub_824156B0(ctx, base);
loc_8234E424:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,20
	ctx.r4.u64 = ctx.r4.u64 | 20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8234E438;
	sub_82416AC0(ctx, base);
loc_8234E438:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234E450"))) PPC_WEAK_FUNC(sub_8234E450);
PPC_FUNC_IMPL(__imp__sub_8234E450) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x8234E458;
	__savegprlr_21(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r21,r11,-13460
	ctx.r21.s64 = ctx.r11.s64 + -13460;
	// lbz r11,377(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 377);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// li r24,1
	ctx.r24.s64 = 1;
	// li r25,3
	ctx.r25.s64 = 3;
	// li r26,4
	ctx.r26.s64 = 4;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r23,r10,-13460
	ctx.r23.s64 = ctx.r10.s64 + -13460;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8234e808
	if (cr6.eq) goto loc_8234E808;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8234e6c8
	if (cr6.eq) goto loc_8234E6C8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8234e89c
	if (!cr6.eq) goto loc_8234E89C;
	// lwz r10,344(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// lbz r30,242(r10)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + 242);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234e4bc
	if (!cr6.eq) goto loc_8234E4BC;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// b 0x8234e4c8
	goto loc_8234E4C8;
loc_8234E4BC:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234e4c8
	if (!cr6.eq) goto loc_8234E4C8;
	// addi r30,r30,7
	ctx.r30.s64 = ctx.r30.s64 + 7;
loc_8234E4C8:
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82444b88
	ctx.lr = 0x8234E4D4;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8234e89c
	if (!cr0.eq) goto loc_8234E89C;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// bne cr6,0x8234e60c
	if (!cr6.eq) goto loc_8234E60C;
	// bl 0x82330c78
	ctx.lr = 0x8234E4E8;
	sub_82330C78(ctx, base);
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// lwz r10,344(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// ori r11,r11,40236
	ctx.r11.u64 = ctx.r11.u64 | 40236;
	// stb r24,356(r3)
	PPC_STORE_U8(ctx.r3.u32 + 356, ctx.r24.u8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8234e504
	if (cr6.eq) goto loc_8234E504;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
loc_8234E504:
	// lwz r10,360(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x8234e514
	if (cr6.eq) goto loc_8234E514;
	// stw r10,364(r3)
	PPC_STORE_U32(ctx.r3.u32 + 364, ctx.r10.u32);
loc_8234E514:
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r11.u32);
	// li r4,14
	ctx.r4.s64 = 14;
	// stw r10,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416618
	ctx.lr = 0x8234E52C;
	sub_82416618(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8234E540;
	sub_8227A2D0(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,852(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 852);
	// lwz r3,32464(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bl 0x82275860
	ctx.lr = 0x8234E55C;
	sub_82275860(ctx, base);
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8234e570
	if (cr6.eq) goto loc_8234E570;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x8234e5d4
	if (!cr6.eq) goto loc_8234E5D4;
loc_8234E570:
	// lbz r10,385(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 385);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8234e5d4
	if (!cr0.eq) goto loc_8234E5D4;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234e58c
	if (cr6.lt) goto loc_8234E58C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8ab08
	ctx.lr = 0x8234E58C;
	sub_82C8AB08(ctx, base);
loc_8234E58C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8234E594;
	sub_82C8B240(ctx, base);
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0158
	ctx.lr = 0x8234E59C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234e5b4
	if (cr0.eq) goto loc_8234E5B4;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82335ca8
	ctx.lr = 0x8234E5AC;
	sub_82335CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8234e5b8
	goto loc_8234E5B8;
loc_8234E5B4:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_8234E5B8:
	// stw r4,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8234e5cc
	if (cr0.eq) goto loc_8234E5CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8234E5CC;
	sub_821B1B88(ctx, base);
loc_8234E5CC:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x8234e604
	goto loc_8234E604;
loc_8234E5D4:
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r27,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r27.u8);
	// stb r26,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r26.u8);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// beq cr6,0x8234e5fc
	if (cr6.eq) goto loc_8234E5FC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8234E5FC;
	sub_821B14C8(ctx, base);
loc_8234E5FC:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
loc_8234E604:
	// stb r11,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r11.u8);
	// b 0x8234e89c
	goto loc_8234E89C;
loc_8234E60C:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234e628
	if (!cr0.gt) goto loc_8234E628;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r27,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r27.u8);
loc_8234E628:
	// lbz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 384);
	// stb r27,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r27.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r27,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r27.u8);
	// bne 0x8234e6a8
	if (!cr0.eq) goto loc_8234E6A8;
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8234e658
	if (!cr6.eq) goto loc_8234E658;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234e664
	goto loc_8234E664;
loc_8234E658:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8234e664
	if (!cr6.eq) goto loc_8234E664;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234E664:
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r23,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r23.u32);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r27,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r27.u8);
	// stb r11,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r11.u8);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// beq cr6,0x8234e68c
	if (cr6.eq) goto loc_8234E68C;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x8234E68C;
	sub_821B14C8(ctx, base);
loc_8234E68C:
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234e6a0
	if (cr6.lt) goto loc_8234E6A0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8ab08
	ctx.lr = 0x8234E6A0;
	sub_82C8AB08(ctx, base);
loc_8234E6A0:
	// stw r21,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r21.u32);
	// b 0x8234e89c
	goto loc_8234E89C;
loc_8234E6A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234c0e0
	ctx.lr = 0x8234E6B0;
	sub_8234C0E0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234E6C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8234e89c
	goto loc_8234E89C;
loc_8234E6C8:
	// bl 0x822dca78
	ctx.lr = 0x8234E6CC;
	sub_822DCA78(ctx, base);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8234e6e0
	if (cr6.eq) goto loc_8234E6E0;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// b 0x8234e6e4
	goto loc_8234E6E4;
loc_8234E6E0:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
loc_8234E6E4:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x8234e89c
	if (!cr6.gt) goto loc_8234E89C;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// lbz r30,242(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 242);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234e70c
	if (!cr6.eq) goto loc_8234E70C;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// b 0x8234e718
	goto loc_8234E718;
loc_8234E70C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234e718
	if (!cr6.eq) goto loc_8234E718;
	// addi r30,r30,7
	ctx.r30.s64 = ctx.r30.s64 + 7;
loc_8234E718:
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// bne cr6,0x8234e74c
	if (!cr6.eq) goto loc_8234E74C;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241b3a0
	ctx.lr = 0x8234E728;
	sub_8241B3A0(ctx, base);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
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
	// bctrl 
	ctx.lr = 0x8234E744;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8234e790
	goto loc_8234E790;
loc_8234E74C:
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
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
	ctx.lr = 0x8234E768;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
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
	ctx.lr = 0x8234E784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// bne cr6,0x8234e7d0
	if (!cr6.eq) goto loc_8234E7D0;
	// li r4,6
	ctx.r4.s64 = 6;
loc_8234E790:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234E7A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lbz r10,150(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8234e7bc
	if (cr0.eq) goto loc_8234E7BC;
	// stb r25,151(r11)
	PPC_STORE_U8(ctx.r11.u32 + 151, ctx.r25.u8);
loc_8234E7BC:
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lbz r10,150(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8234e7d0
	if (cr0.eq) goto loc_8234E7D0;
	// stb r25,152(r11)
	PPC_STORE_U8(ctx.r11.u32 + 152, ctx.r25.u8);
loc_8234E7D0:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234e7f4
	if (cr6.eq) goto loc_8234E7F4;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_8234E7F4:
	// bl 0x822dca78
	ctx.lr = 0x8234E7F8;
	sub_822DCA78(ctx, base);
	// stw r3,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r3.u32);
	// stb r27,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r27.u8);
	// stb r26,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r26.u8);
	// b 0x8234e89c
	goto loc_8234E89C;
loc_8234E808:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82444b88
	ctx.lr = 0x8234E814;
	sub_82444B88(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8234e89c
	if (cr6.eq) goto loc_8234E89C;
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234e878
	if (cr6.eq) goto loc_8234E878;
	// lbz r9,240(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// lbz r10,242(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x8234e844
	if (!cr6.eq) goto loc_8234E844;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// b 0x8234e850
	goto loc_8234E850;
loc_8234E844:
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x8234e850
	if (!cr6.eq) goto loc_8234E850;
	// addi r10,r10,7
	ctx.r10.s64 = ctx.r10.s64 + 7;
loc_8234E850:
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x8234e878
	if (cr6.eq) goto loc_8234E878;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234e878
	if (cr6.eq) goto loc_8234E878;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_8234E878:
	// stb r27,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r27.u8);
	// stb r27,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r27.u8);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234e89c
	if (!cr0.gt) goto loc_8234E89C;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r24,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r24.u8);
loc_8234E89C:
	// lbz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 384);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234e8c8
	if (!cr6.eq) goto loc_8234E8C8;
	// lbz r11,377(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 377);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8234e8c8
	if (!cr0.eq) goto loc_8234E8C8;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8234e8c8
	if (cr6.eq) goto loc_8234E8C8;
	// bl 0x8234ef30
	ctx.lr = 0x8234E8C4;
	sub_8234EF30(ctx, base);
	// li r22,251
	ctx.r22.s64 = 251;
loc_8234E8C8:
	// li r28,250
	ctx.r28.s64 = 250;
	// cmpwi cr6,r22,251
	cr6.compare<int32_t>(ctx.r22.s32, 251, xer);
	// bne cr6,0x8234eb84
	if (!cr6.eq) goto loc_8234EB84;
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234e8e4
	if (cr6.eq) goto loc_8234E8E4;
	// stw r28,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r28.u32);
loc_8234E8E4:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234e91c
	if (cr6.eq) goto loc_8234E91C;
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8234e908
	if (!cr6.eq) goto loc_8234E908;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234e914
	goto loc_8234E914;
loc_8234E908:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8234e914
	if (!cr6.eq) goto loc_8234E914;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234E914:
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// b 0x8234e920
	goto loc_8234E920;
loc_8234E91C:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_8234E920:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// ble cr6,0x8234eb74
	if (!cr6.gt) goto loc_8234EB74;
	// cmplwi cr6,r29,7
	cr6.compare<uint32_t>(ctx.r29.u32, 7, xer);
	// bge cr6,0x8234eb74
	if (!cr6.lt) goto loc_8234EB74;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// addi r30,r31,252
	ctx.r30.s64 = ctx.r31.s64 + 252;
	// lwz r10,256(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234e950
	if (!cr0.gt) goto loc_8234E950;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stb r27,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r27.u8);
loc_8234E950:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stw r26,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r26.u32);
	// stw r26,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r26.u32);
	// stw r26,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r26.u32);
	// stw r26,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r26.u32);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stb r24,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r24.u8);
	// bl 0x822dca78
	ctx.lr = 0x8234E970;
	sub_822DCA78(ctx, base);
	// stw r3,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r3.u32);
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// stb r27,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r27.u8);
	// beq cr6,0x8234e988
	if (cr6.eq) goto loc_8234E988;
	// stb r25,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r25.u8);
	// b 0x8234ea60
	goto loc_8234EA60;
loc_8234E988:
	// bl 0x82330c78
	ctx.lr = 0x8234E98C;
	sub_82330C78(ctx, base);
	// lwz r10,96(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// lwz r9,288(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// li r11,2
	ctx.r11.s64 = 2;
	// slw r10,r24,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r10.u8 & 0x3F));
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,288(r3)
	PPC_STORE_U32(ctx.r3.u32 + 288, ctx.r10.u32);
	// stb r24,47(r3)
	PPC_STORE_U8(ctx.r3.u32 + 47, ctx.r24.u8);
	// lbz r10,381(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// stb r11,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r11.u8);
	// blt cr6,0x8234ea60
	if (cr6.lt) goto loc_8234EA60;
	// lbz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8234ea60
	if (!cr0.eq) goto loc_8234EA60;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234e9e0
	if (!cr0.gt) goto loc_8234E9E0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r24,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r24.u8);
loc_8234E9E0:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// li r9,-1
	ctx.r9.s64 = -1;
	// ori r10,r10,40
	ctx.r10.u64 = ctx.r10.u64 | 40;
	// li r4,20
	ctx.r4.s64 = 20;
	// stw r24,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r24.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r25,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r25.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r25,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r25.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r25,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r25.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r25,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r25.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r25,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r25.u32);
	// lwz r8,156(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 | 32;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stw r8,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r8.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r9,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r9.u32);
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x8241b3a0
	ctx.lr = 0x8234EA60;
	sub_8241B3A0(ctx, base);
loc_8234EA60:
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r23,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r23.u32);
	// ori r11,r11,82
	ctx.r11.u64 = ctx.r11.u64 | 82;
	// stb r27,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r27.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r29,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r29.u8);
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// beq cr6,0x8234ea90
	if (cr6.eq) goto loc_8234EA90;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x821b14c8
	ctx.lr = 0x8234EA90;
	sub_821B14C8(ctx, base);
loc_8234EA90:
	// stw r21,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r21.u32);
loc_8234EA94:
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234eb68
	if (cr6.lt) goto loc_8234EB68;
	// cmpwi cr6,r22,254
	cr6.compare<int32_t>(ctx.r22.s32, 254, xer);
	// bne cr6,0x8234eb68
	if (!cr6.eq) goto loc_8234EB68;
	// bl 0x82330c78
	ctx.lr = 0x8234EAAC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8234EABC;
	sub_82441700(ctx, base);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r9,252(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// addi r10,r31,252
	ctx.r10.s64 = ctx.r31.s64 + 252;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234eaf8
	if (!cr0.gt) goto loc_8234EAF8;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8234EADC:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234eaf0
	if (cr6.eq) goto loc_8234EAF0;
	// stw r28,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r28.u32);
loc_8234EAF0:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// bdnz 0x8234eadc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234EADC;
loc_8234EAF8:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi. r9,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x8234eb28
	if (!cr0.gt) goto loc_8234EB28;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8234EB14:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stb r27,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r27.u8);
	// bdnz 0x8234eb14
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234EB14;
loc_8234EB28:
	// bl 0x82c92678
	ctx.lr = 0x8234EB2C;
	sub_82C92678(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x8234eb40
	if (cr0.eq) goto loc_8234EB40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8234EB40;
	sub_821B1B88(ctx, base);
loc_8234EB40:
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416618
	ctx.lr = 0x8234EB4C;
	sub_82416618(ctx, base);
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234eb60
	if (cr6.lt) goto loc_8234EB60;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8ab08
	ctx.lr = 0x8234EB60;
	sub_82C8AB08(ctx, base);
loc_8234EB60:
	// bl 0x82415548
	ctx.lr = 0x8234EB64;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x8234EB68;
	sub_824155E0(ctx, base);
loc_8234EB68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234EB6C:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
loc_8234EB74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234cef8
	ctx.lr = 0x8234EB7C;
	sub_8234CEF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234cdb0
	ctx.lr = 0x8234EB84;
	sub_8234CDB0(ctx, base);
loc_8234EB84:
	// cmpwi cr6,r22,252
	cr6.compare<int32_t>(ctx.r22.s32, 252, xer);
	// bne cr6,0x8234ea94
	if (!cr6.eq) goto loc_8234EA94;
	// lbz r11,381(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 381);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8234ec98
	if (cr6.lt) goto loc_8234EC98;
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234eb68
	if (cr6.eq) goto loc_8234EB68;
	// stw r28,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r28.u32);
	// lbz r11,377(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 377);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234eb68
	if (!cr6.eq) goto loc_8234EB68;
	// lbz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8234eb68
	if (!cr0.eq) goto loc_8234EB68;
	// lwz r10,344(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// lbz r30,242(r10)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + 242);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234ebdc
	if (!cr6.eq) goto loc_8234EBDC;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// b 0x8234ebe8
	goto loc_8234EBE8;
loc_8234EBDC:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8234ebe8
	if (!cr6.eq) goto loc_8234EBE8;
	// addi r30,r30,7
	ctx.r30.s64 = ctx.r30.s64 + 7;
loc_8234EBE8:
	// stb r27,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r27.u8);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8234ec08
	if (!cr0.gt) goto loc_8234EC08;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stb r24,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r24.u8);
loc_8234EC08:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r25,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r25.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r24,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r24.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r27,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r27.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r27,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r27.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r27,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r27.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r27,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r27.u32);
	// lwz r9,156(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stw r9,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// bl 0x82416618
	ctx.lr = 0x8234EC64;
	sub_82416618(ctx, base);
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x8234f248
	ctx.lr = 0x8234EC6C;
	sub_8234F248(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r23,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r23.u32);
	// stw r26,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r26.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r27,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r27.u8);
	// stb r30,192(r1)
	PPC_STORE_U8(ctx.r1.u32 + 192, ctx.r30.u8);
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// beq cr6,0x8234eb68
	if (cr6.eq) goto loc_8234EB68;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x821b14c8
	ctx.lr = 0x8234EC94;
	sub_821B14C8(ctx, base);
	// b 0x8234eb68
	goto loc_8234EB68;
loc_8234EC98:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r26,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r26.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r26,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r26.u32);
	// stb r24,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r24.u8);
	// stw r26,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r26.u32);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stw r26,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r26.u32);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234ECD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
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
	ctx.lr = 0x8234ECEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8234eb6c
	goto loc_8234EB6C;
}

__attribute__((alias("__imp__sub_8234ECF4"))) PPC_WEAK_FUNC(sub_8234ECF4);
PPC_FUNC_IMPL(__imp__sub_8234ECF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234ECF8"))) PPC_WEAK_FUNC(sub_8234ECF8);
PPC_FUNC_IMPL(__imp__sub_8234ECF8) {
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
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x8234ed94
	if (!cr6.eq) goto loc_8234ED94;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x8234ee10
	if (!cr6.eq) goto loc_8234EE10;
	// lwz r11,344(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8234ed40
	if (!cr6.eq) goto loc_8234ED40;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234ed4c
	goto loc_8234ED4C;
loc_8234ED40:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8234ed4c
	if (!cr6.eq) goto loc_8234ED4C;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234ED4C:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq cr6,0x8234ed84
	if (cr6.eq) goto loc_8234ED84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8234ED84;
	sub_821B14C8(ctx, base);
loc_8234ED84:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// stb r11,377(r31)
	PPC_STORE_U8(ctx.r31.u32 + 377, ctx.r11.u8);
	// b 0x8234ee10
	goto loc_8234EE10;
loc_8234ED94:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x8234ee10
	if (!cr6.eq) goto loc_8234EE10;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x8234ee10
	if (!cr6.eq) goto loc_8234EE10;
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r10,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234ede0
	if (!cr0.gt) goto loc_8234EDE0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8234EDC8:
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r9,1
	ctx.r9.s64 = 1;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stb r9,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r9.u8);
	// bdnz 0x8234edc8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8234EDC8;
loc_8234EDE0:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 16384;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// ori r9,r9,16384
	ctx.r9.u64 = ctx.r9.u64 | 16384;
	// ori r10,r10,211
	ctx.r10.u64 = ctx.r10.u64 | 211;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r10.u32);
	// bl 0x82415548
	ctx.lr = 0x8234EE0C;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8234EE10;
	sub_824156B0(ctx, base);
loc_8234EE10:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_8234EE2C"))) PPC_WEAK_FUNC(sub_8234EE2C);
PPC_FUNC_IMPL(__imp__sub_8234EE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234EE30"))) PPC_WEAK_FUNC(sub_8234EE30);
PPC_FUNC_IMPL(__imp__sub_8234EE30) {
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
	// lwz r11,344(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lbz r9,240(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x8234ee5c
	if (!cr6.eq) goto loc_8234EE5C;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234ee68
	goto loc_8234EE68;
loc_8234EE5C:
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x8234ee68
	if (!cr6.eq) goto loc_8234EE68;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234EE68:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lwz r3,32(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x8234eea0
	if (cr6.eq) goto loc_8234EEA0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8234EEA0;
	sub_821B14C8(ctx, base);
loc_8234EEA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234EEB0"))) PPC_WEAK_FUNC(sub_8234EEB0);
PPC_FUNC_IMPL(__imp__sub_8234EEB0) {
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
	// lwz r11,344(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lbz r9,240(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// lbz r11,242(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x8234eedc
	if (!cr6.eq) goto loc_8234EEDC;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x8234eee8
	goto loc_8234EEE8;
loc_8234EEDC:
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x8234eee8
	if (!cr6.eq) goto loc_8234EEE8;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
loc_8234EEE8:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lwz r3,32(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x8234ef20
	if (cr6.eq) goto loc_8234EF20;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8234EF20;
	sub_821B14C8(ctx, base);
loc_8234EF20:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234EF30"))) PPC_WEAK_FUNC(sub_8234EF30);
PPC_FUNC_IMPL(__imp__sub_8234EF30) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r30,68(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241ca98
	ctx.lr = 0x8234EF54;
	sub_8241CA98(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82449aa0
	ctx.lr = 0x8234EF60;
	sub_82449AA0(ctx, base);
	// lbz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234f008
	if (!cr6.eq) goto loc_8234F008;
	// lbz r10,242(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 242);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x8234f008
	if (cr6.eq) goto loc_8234F008;
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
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
	// ble cr6,0x8234efa0
	if (!cr6.gt) goto loc_8234EFA0;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234efa4
	goto loc_8234EFA4;
loc_8234EFA0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234EFA4:
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// ble cr6,0x8234f008
	if (!cr6.gt) goto loc_8234F008;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8234f008
	if (cr6.lt) goto loc_8234F008;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8234f008
	if (cr6.eq) goto loc_8234F008;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,18
	ctx.r5.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8234F008;
	sub_8241D1D8(ctx, base);
loc_8234F008:
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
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
	// ble cr6,0x8234f030
	if (!cr6.gt) goto loc_8234F030;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234f034
	goto loc_8234F034;
loc_8234F030:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234F034:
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
	// ble cr6,0x8234f088
	if (!cr6.gt) goto loc_8234F088;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8234f088
	if (cr6.eq) goto loc_8234F088;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8234F088;
	sub_8241D1D8(ctx, base);
loc_8234F088:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r10,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r10.u8);
	// stb r10,241(r31)
	PPC_STORE_U8(ctx.r31.u32 + 241, ctx.r10.u8);
	// stb r11,242(r31)
	PPC_STORE_U8(ctx.r31.u32 + 242, ctx.r11.u8);
	// stb r11,243(r31)
	PPC_STORE_U8(ctx.r31.u32 + 243, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234F0B8"))) PPC_WEAK_FUNC(sub_8234F0B8);
PPC_FUNC_IMPL(__imp__sub_8234F0B8) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8234f118
	if (!cr6.eq) goto loc_8234F118;
	// lbz r4,242(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 242);
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// bl 0x82449998
	ctx.lr = 0x8234F0E4;
	sub_82449998(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8234f118
	if (cr0.eq) goto loc_8234F118;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,17
	ctx.r5.s64 = 17;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,17(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8234F118;
	sub_8241D1D8(ctx, base);
loc_8234F118:
	// li r11,251
	ctx.r11.s64 = 251;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234F134"))) PPC_WEAK_FUNC(sub_8234F134);
PPC_FUNC_IMPL(__imp__sub_8234F134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234F138"))) PPC_WEAK_FUNC(sub_8234F138);
PPC_FUNC_IMPL(__imp__sub_8234F138) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lbz r10,242(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 242);
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// stb r11,241(r7)
	PPC_STORE_U8(ctx.r7.u32 + 241, ctx.r11.u8);
	// stb r10,243(r7)
	PPC_STORE_U8(ctx.r7.u32 + 243, ctx.r10.u8);
	// bl 0x82449c50
	ctx.lr = 0x8234F160;
	sub_82449C50(ctx, base);
	// lwz r9,244(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 244);
	// stb r3,242(r7)
	PPC_STORE_U8(ctx.r7.u32 + 242, ctx.r3.u8);
	// lwz r11,344(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 344);
	// lbz r8,240(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// lbz r10,242(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// bne cr6,0x8234f184
	if (!cr6.eq) goto loc_8234F184;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// b 0x8234f190
	goto loc_8234F190;
loc_8234F184:
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8234f190
	if (!cr6.eq) goto loc_8234F190;
	// addi r10,r10,7
	ctx.r10.s64 = ctx.r10.s64 + 7;
loc_8234F190:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// stw r8,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r8.u32);
	// lwz r11,344(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 344);
	// stw r8,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r8.u32);
	// bne cr6,0x8234f1b8
	if (!cr6.eq) goto loc_8234F1B8;
	// lwz r11,344(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 344);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// b 0x8234f1cc
	goto loc_8234F1CC;
loc_8234F1B8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8234f1cc
	if (!cr6.eq) goto loc_8234F1CC;
	// lwz r11,344(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 344);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r10.u32);
loc_8234F1CC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8234cb68
	ctx.lr = 0x8234F1D4;
	sub_8234CB68(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x8234F1D8;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8234F1E8;
	sub_82441700(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234F1F8"))) PPC_WEAK_FUNC(sub_8234F1F8);
PPC_FUNC_IMPL(__imp__sub_8234F1F8) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r10,72(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// lbz r9,242(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 242);
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// stb r11,241(r7)
	PPC_STORE_U8(ctx.r7.u32 + 241, ctx.r11.u8);
	// stb r10,240(r7)
	PPC_STORE_U8(ctx.r7.u32 + 240, ctx.r10.u8);
	// stb r9,243(r7)
	PPC_STORE_U8(ctx.r7.u32 + 243, ctx.r9.u8);
	// bl 0x82449c50
	ctx.lr = 0x8234F228;
	sub_82449C50(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,244(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 244);
	// stb r11,242(r7)
	PPC_STORE_U8(ctx.r7.u32 + 242, ctx.r11.u8);
	// bl 0x8234cb68
	ctx.lr = 0x8234F238;
	sub_8234CB68(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234F248"))) PPC_WEAK_FUNC(sub_8234F248);
PPC_FUNC_IMPL(__imp__sub_8234F248) {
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
	// lbz r10,241(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lbz r10,240(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// bne cr6,0x8234f3e0
	if (!cr6.eq) goto loc_8234F3E0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8234f360
	if (!cr6.eq) goto loc_8234F360;
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x8234f2ac
	if (cr0.lt) goto loc_8234F2AC;
	// lwz r9,440(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r8,436(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x8234f2ac
	if (!cr6.lt) goto loc_8234F2AC;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x8234f2b0
	goto loc_8234F2B0;
loc_8234F2AC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8234F2B0:
	// lbz r11,243(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 243);
	// lbz r10,242(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 242);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8234f328
	if (cr6.eq) goto loc_8234F328;
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r9,452(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234f328
	if (!cr6.gt) goto loc_8234F328;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8234f328
	if (cr6.lt) goto loc_8234F328;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8234f328
	if (cr6.eq) goto loc_8234F328;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,18
	ctx.r5.s64 = 18;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8234F328;
	sub_8241D1D8(ctx, base);
loc_8234F328:
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lbz r9,242(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 242);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// ble cr6,0x8234f478
	if (!cr6.gt) goto loc_8234F478;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x8234f478
	if (cr6.lt) goto loc_8234F478;
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x8234f444
	goto loc_8234F444;
loc_8234F360:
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
	// ble cr6,0x8234f384
	if (!cr6.gt) goto loc_8234F384;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234f388
	goto loc_8234F388;
loc_8234F384:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234F388:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lbz r8,243(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 243);
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// ble cr6,0x8234f478
	if (!cr6.gt) goto loc_8234F478;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// blt cr6,0x8234f478
	if (cr6.lt) goto loc_8234F478;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8234f478
	if (cr6.eq) goto loc_8234F478;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r5,18
	ctx.r5.s64 = 18;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// b 0x8234f464
	goto loc_8234F464;
loc_8234F3E0:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8234f478
	if (!cr6.eq) goto loc_8234F478;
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
	// ble cr6,0x8234f40c
	if (!cr6.gt) goto loc_8234F40C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8234f410
	goto loc_8234F410;
loc_8234F40C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234F410:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lbz r8,242(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 242);
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// ble cr6,0x8234f478
	if (!cr6.gt) goto loc_8234F478;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// blt cr6,0x8234f478
	if (cr6.lt) goto loc_8234F478;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_8234F444:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8234f478
	if (cr6.eq) goto loc_8234F478;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
loc_8234F464:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r7,1
	ctx.r7.s64 = 1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241d1d8
	ctx.lr = 0x8234F478;
	sub_8241D1D8(ctx, base);
loc_8234F478:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234F490"))) PPC_WEAK_FUNC(sub_8234F490);
PPC_FUNC_IMPL(__imp__sub_8234F490) {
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
	// addi r11,r11,10640
	ctx.r11.s64 = ctx.r11.s64 + 10640;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8234F4BC;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234f4cc
	if (cr0.eq) goto loc_8234F4CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8234F4CC;
	sub_82A10550(ctx, base);
loc_8234F4CC:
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

__attribute__((alias("__imp__sub_8234F4E8"))) PPC_WEAK_FUNC(sub_8234F4E8);
PPC_FUNC_IMPL(__imp__sub_8234F4E8) {
	PPC_FUNC_PROLOGUE();
	// li r11,251
	ctx.r11.s64 = 251;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8234F4F4"))) PPC_WEAK_FUNC(sub_8234F4F4);
PPC_FUNC_IMPL(__imp__sub_8234F4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234F4F8"))) PPC_WEAK_FUNC(sub_8234F4F8);
PPC_FUNC_IMPL(__imp__sub_8234F4F8) {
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
	// addi r11,r11,10768
	ctx.r11.s64 = ctx.r11.s64 + 10768;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8234F524;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8234f534
	if (cr0.eq) goto loc_8234F534;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8234F534;
	sub_82A10550(ctx, base);
loc_8234F534:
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

__attribute__((alias("__imp__sub_8234F550"))) PPC_WEAK_FUNC(sub_8234F550);
PPC_FUNC_IMPL(__imp__sub_8234F550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8234F558;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r4,r10,10620
	ctx.r4.s64 = ctx.r10.s64 + 10620;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8234F574;
	sub_824446D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8234F57C;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82448f08
	ctx.lr = 0x8234F590;
	sub_82448F08(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,240
	ctx.r3.s64 = 240;
	// lwz r11,432(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 432);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821b0158
	ctx.lr = 0x8234F5A4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234f5c4
	if (cr0.eq) goto loc_8234F5C4;
	// bl 0x8241ddc0
	ctx.lr = 0x8234F5B0;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r11,r11,10640
	ctx.r11.s64 = ctx.r11.s64 + 10640;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x8234f5c8
	goto loc_8234F5C8;
loc_8234F5C4:
	// li r25,0
	ctx.r25.s64 = 0;
loc_8234F5C8:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x8234F5D8;
	sub_8241A9C0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82421890
	ctx.lr = 0x8234F5E4;
	sub_82421890(ctx, base);
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r10,440(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234f600
	if (!cr0.gt) goto loc_8234F600;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234f604
	goto loc_8234F604;
loc_8234F600:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8234F604:
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8244c928
	ctx.lr = 0x8234F618;
	sub_8244C928(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// addi r28,r31,452
	ctx.r28.s64 = ctx.r31.s64 + 452;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// addi r31,r11,-19288
	ctx.r31.s64 = ctx.r11.s64 + -19288;
loc_8234F62C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x8234f6c4
	if (!cr6.eq) goto loc_8234F6C4;
	// lwz r11,32468(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// lbz r11,107(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 107);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// beq 0x8234f650
	if (cr0.eq) goto loc_8234F650;
	// extsb r8,r11
	ctx.r8.s64 = ctx.r11.s8;
	// b 0x8234f65c
	goto loc_8234F65C;
loc_8234F650:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
loc_8234F65C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8234f678
	if (cr0.gt) goto loc_8234F678;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234f67c
	goto loc_8234F67C;
loc_8234F678:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234F67C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234f6ac
	goto loc_8234F6AC;
loc_8234F68C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8234f6a8
	if (!cr6.eq) goto loc_8234F6A8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234f6b8
	if (cr6.eq) goto loc_8234F6B8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234F6A8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234F6AC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234f68c
	if (!cr6.eq) goto loc_8234F68C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234F6B8:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// b 0x8234f748
	goto loc_8234F748;
loc_8234F6C4:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// extsh r11,r30
	ctx.r11.s64 = ctx.r30.s16;
	// lwz r9,4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8234f6e8
	if (cr6.gt) goto loc_8234F6E8;
loc_8234F6E0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234f6f8
	goto loc_8234F6F8;
loc_8234F6E8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8234f6e0
	if (cr6.lt) goto loc_8234F6E0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8234F6F8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234f728
	goto loc_8234F728;
loc_8234F708:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234f724
	if (!cr6.eq) goto loc_8234F724;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234f734
	if (cr6.eq) goto loc_8234F734;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234F724:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234F728:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234f708
	if (!cr6.eq) goto loc_8234F708;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234F734:
	// addi r10,r31,32
	ctx.r10.s64 = ctx.r31.s64 + 32;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lbzx r10,r30,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r10.u32);
	// lwzx r4,r9,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// extsb r5,r10
	ctx.r5.s64 = ctx.r10.s8;
loc_8234F748:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234F758;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// blt cr6,0x8234f62c
	if (cr6.lt) goto loc_8234F62C;
	// lwz r31,32468(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// li r30,4
	ctx.r30.s64 = 4;
	// lbz r8,20(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// ble cr6,0x8234f79c
	if (!cr6.gt) goto loc_8234F79C;
	// lbz r10,107(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 107);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8234f798
	if (cr0.eq) goto loc_8234F798;
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// ble cr6,0x8234f79c
	if (!cr6.gt) goto loc_8234F79C;
	// li r8,5
	ctx.r8.s64 = 5;
	// b 0x8234f79c
	goto loc_8234F79C;
loc_8234F798:
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
loc_8234F79C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8234f7b8
	if (cr0.gt) goto loc_8234F7B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234f7bc
	goto loc_8234F7BC;
loc_8234F7B8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234F7BC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234f7ec
	goto loc_8234F7EC;
loc_8234F7CC:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8234f7e8
	if (!cr6.eq) goto loc_8234F7E8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234f7f8
	if (cr6.eq) goto loc_8234F7F8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234F7E8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234F7EC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234f7cc
	if (!cr6.eq) goto loc_8234F7CC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234F7F8:
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8234f824
	if (cr0.lt) goto loc_8234F824;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234f824
	if (!cr6.gt) goto loc_8234F824;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234F824;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234F824:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x8234f844
	if (cr6.gt) goto loc_8234F844;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234f848
	goto loc_8234F848;
loc_8234F844:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8234F848:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234f878
	goto loc_8234F878;
loc_8234F858:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234f874
	if (!cr6.eq) goto loc_8234F874;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234f884
	if (cr6.eq) goto loc_8234F884;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234F874:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234F878:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234f858
	if (!cr6.eq) goto loc_8234F858;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234F884:
	// lbz r4,21(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8234f8b0
	if (cr0.lt) goto loc_8234F8B0;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234f8b0
	if (!cr6.gt) goto loc_8234F8B0;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234F8B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234F8B0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lbz r8,22(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 22);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bgt cr6,0x8234f8d4
	if (cr6.gt) goto loc_8234F8D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234f8d8
	goto loc_8234F8D8;
loc_8234F8D4:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8234F8D8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234f908
	goto loc_8234F908;
loc_8234F8E8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8234f904
	if (!cr6.eq) goto loc_8234F904;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234f914
	if (cr6.eq) goto loc_8234F914;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234F904:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234F908:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234f8e8
	if (!cr6.eq) goto loc_8234F8E8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234F914:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// xori r4,r11,1
	ctx.r4.u64 = ctx.r11.u64 ^ 1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8234f944
	if (cr0.lt) goto loc_8234F944;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234f944
	if (!cr6.gt) goto loc_8234F944;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234F944;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234F944:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// bgt cr6,0x8234f964
	if (cr6.gt) goto loc_8234F964;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234f968
	goto loc_8234F968;
loc_8234F964:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8234F968:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234f998
	goto loc_8234F998;
loc_8234F978:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234f994
	if (!cr6.eq) goto loc_8234F994;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234f9a4
	if (cr6.eq) goto loc_8234F9A4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234F994:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234F998:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234f978
	if (!cr6.eq) goto loc_8234F978;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234F9A4:
	// lbz r4,23(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23);
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8234f9d0
	if (cr0.lt) goto loc_8234F9D0;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234f9d0
	if (!cr6.gt) goto loc_8234F9D0;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234F9D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234F9D0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// bgt cr6,0x8234f9f0
	if (cr6.gt) goto loc_8234F9F0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234f9f4
	goto loc_8234F9F4;
loc_8234F9F0:
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
loc_8234F9F4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234fa24
	goto loc_8234FA24;
loc_8234FA04:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234fa20
	if (!cr6.eq) goto loc_8234FA20;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234fa30
	if (cr6.eq) goto loc_8234FA30;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234FA20:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FA24:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234fa04
	if (!cr6.eq) goto loc_8234FA04;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234FA30:
	// lbz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8234fa5c
	if (cr0.lt) goto loc_8234FA5C;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234fa5c
	if (!cr6.gt) goto loc_8234FA5C;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234FA5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234FA5C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// bgt cr6,0x8234fa7c
	if (cr6.gt) goto loc_8234FA7C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234fa80
	goto loc_8234FA80;
loc_8234FA7C:
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_8234FA80:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234fab0
	goto loc_8234FAB0;
loc_8234FA90:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8234faac
	if (!cr6.eq) goto loc_8234FAAC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234fabc
	if (cr6.eq) goto loc_8234FABC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234FAAC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FAB0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234fa90
	if (!cr6.eq) goto loc_8234FA90;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234FABC:
	// lbz r11,27(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 27);
	// xori r4,r11,1
	ctx.r4.u64 = ctx.r11.u64 ^ 1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8234faec
	if (cr0.lt) goto loc_8234FAEC;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234faec
	if (!cr6.gt) goto loc_8234FAEC;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234FAEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234FAEC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lbz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,24
	cr6.compare<int32_t>(ctx.r10.s32, 24, xer);
	// bgt cr6,0x8234fb10
	if (cr6.gt) goto loc_8234FB10;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234fb14
	goto loc_8234FB14;
loc_8234FB10:
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_8234FB14:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234fb44
	goto loc_8234FB44;
loc_8234FB24:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8234fb40
	if (!cr6.eq) goto loc_8234FB40;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234fb50
	if (cr6.eq) goto loc_8234FB50;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234FB40:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FB44:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234fb24
	if (!cr6.eq) goto loc_8234FB24;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234FB50:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// xori r4,r11,1
	ctx.r4.u64 = ctx.r11.u64 ^ 1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8234fb80
	if (cr0.lt) goto loc_8234FB80;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234fb80
	if (!cr6.gt) goto loc_8234FB80;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234FB80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234FB80:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lbz r8,29(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 29);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,28
	cr6.compare<int32_t>(ctx.r10.s32, 28, xer);
	// bgt cr6,0x8234fba4
	if (cr6.gt) goto loc_8234FBA4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234fba8
	goto loc_8234FBA8;
loc_8234FBA4:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
loc_8234FBA8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234fbd8
	goto loc_8234FBD8;
loc_8234FBB8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8234fbd4
	if (!cr6.eq) goto loc_8234FBD4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8234fbe4
	if (cr6.eq) goto loc_8234FBE4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8234FBD4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FBD8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234fbb8
	if (!cr6.eq) goto loc_8234FBB8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234FBE4:
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8234fc10
	if (cr0.lt) goto loc_8234FC10;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8234fc10
	if (!cr6.gt) goto loc_8234FC10;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234FC10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8234FC10:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8241ca98
	ctx.lr = 0x8234FC1C;
	sub_8241CA98(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r26,160(r27)
	PPC_STORE_U32(ctx.r27.u32 + 160, ctx.r26.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r30,220(r27)
	PPC_STORE_U32(ctx.r27.u32 + 220, ctx.r30.u32);
	// stw r30,224(r27)
	PPC_STORE_U32(ctx.r27.u32 + 224, ctx.r30.u32);
	// stw r30,228(r27)
	PPC_STORE_U32(ctx.r27.u32 + 228, ctx.r30.u32);
	// stw r30,232(r27)
	PPC_STORE_U32(ctx.r27.u32 + 232, ctx.r30.u32);
	// stb r11,213(r27)
	PPC_STORE_U8(ctx.r27.u32 + 213, ctx.r11.u8);
loc_8234FC3C:
	// lwz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// extsh r7,r31
	ctx.r7.s64 = ctx.r31.s16;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r11,r6,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r6.s64;
	// srawi r5,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r5,r7
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r7.s32, xer);
	// bgt cr6,0x8234fc60
	if (cr6.gt) goto loc_8234FC60;
loc_8234FC58:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234fc70
	goto loc_8234FC70;
loc_8234FC60:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x8234fc58
	if (cr6.lt) goto loc_8234FC58;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
loc_8234FC70:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234fca0
	goto loc_8234FCA0;
loc_8234FC80:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r4,76(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bne cr6,0x8234fc9c
	if (!cr6.eq) goto loc_8234FC9C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8234fcac
	if (cr6.eq) goto loc_8234FCAC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8234FC9C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FCA0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234fc80
	if (!cr6.eq) goto loc_8234FC80;
	// li r9,0
	ctx.r9.s64 = 0;
loc_8234FCAC:
	// cmpw cr6,r5,r7
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r7.s32, xer);
	// bgt cr6,0x8234fcbc
	if (cr6.gt) goto loc_8234FCBC;
loc_8234FCB4:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8234fccc
	goto loc_8234FCCC;
loc_8234FCBC:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x8234fcb4
	if (cr6.lt) goto loc_8234FCB4;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
loc_8234FCCC:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8241cec8
	ctx.lr = 0x8234FCDC;
	sub_8241CEC8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x8234fc3c
	if (cr6.lt) goto loc_8234FC3C;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234FCF4"))) PPC_WEAK_FUNC(sub_8234FCF4);
PPC_FUNC_IMPL(__imp__sub_8234FCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8234FCF8"))) PPC_WEAK_FUNC(sub_8234FCF8);
PPC_FUNC_IMPL(__imp__sub_8234FCF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8234FD08"))) PPC_WEAK_FUNC(sub_8234FD08);
PPC_FUNC_IMPL(__imp__sub_8234FD08) {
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
	// bl 0x8234fdc0
	ctx.lr = 0x8234FD20;
	sub_8234FDC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8234FD34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8234FD44;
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

__attribute__((alias("__imp__sub_8234FD58"))) PPC_WEAK_FUNC(sub_8234FD58);
PPC_FUNC_IMPL(__imp__sub_8234FD58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,252(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// addi r11,r3,252
	ctx.r11.s64 = ctx.r3.s64 + 252;
	// lwz r9,256(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234fd88
	if (!cr0.gt) goto loc_8234FD88;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8234fd88
	if (cr6.eq) goto loc_8234FD88;
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x8234fd8c
	goto loc_8234FD8C;
loc_8234FD88:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8234FD8C:
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// ori r9,r9,4
	ctx.r9.u64 = ctx.r9.u64 | 4;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8234fdb4
	if (cr0.gt) goto loc_8234FDB4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8234fdbc
	goto loc_8234FDBC;
loc_8234FDB4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FDBC:
	// b 0x8241dae0
	sub_8241DAE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8234FDC0"))) PPC_WEAK_FUNC(sub_8234FDC0);
PPC_FUNC_IMPL(__imp__sub_8234FDC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x8234FDC8;
	__savegprlr_22(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5712(r1)
	ea = -5712 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,34
	ctx.r5.s64 = 34;
	// lwz r24,32468(r23)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32468);
	// addi r4,r24,8
	ctx.r4.s64 = ctx.r24.s64 + 8;
	// bl 0x82a12c20
	ctx.lr = 0x8234FDEC;
	sub_82A12C20(ctx, base);
	// lis r11,6
	ctx.r11.s64 = 393216;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r22,r11,7992
	ctx.r22.u64 = ctx.r11.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// add r4,r24,r22
	ctx.r4.u64 = ctx.r24.u64 + ctx.r22.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8234FE04;
	sub_82A12C20(ctx, base);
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
	// ble 0x8234fe30
	if (!cr0.gt) goto loc_8234FE30;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8234fe30
	if (cr6.eq) goto loc_8234FE30;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8234fe34
	goto loc_8234FE34;
loc_8234FE30:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234FE34:
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8234fe54
	if (!cr0.gt) goto loc_8234FE54;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8234fe58
	goto loc_8234FE58;
loc_8234FE54:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234FE58:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// addi r25,r11,452
	ctx.r25.s64 = ctx.r11.s64 + 452;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r7,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bgt 0x8234fe78
	if (cr0.gt) goto loc_8234FE78;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234fe80
	goto loc_8234FE80;
loc_8234FE78:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FE80:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234feb0
	goto loc_8234FEB0;
loc_8234FE90:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x8234feac
	if (!cr6.eq) goto loc_8234FEAC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8234fee4
	if (cr6.eq) goto loc_8234FEE4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8234FEAC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FEB0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234fe90
	if (!cr6.eq) goto loc_8234FE90;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234FEBC:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// ble cr6,0x8234fed0
	if (!cr6.gt) goto loc_8234FED0;
	// li r11,5
	ctx.r11.s64 = 5;
loc_8234FED0:
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// bgt cr6,0x8234feec
	if (cr6.gt) goto loc_8234FEEC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234fef4
	goto loc_8234FEF4;
loc_8234FEE4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8234febc
	goto loc_8234FEBC;
loc_8234FEEC:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8234FEF4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234ff24
	goto loc_8234FF24;
loc_8234FF04:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x8234ff20
	if (!cr6.eq) goto loc_8234FF20;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8234ff54
	if (cr6.eq) goto loc_8234FF54;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8234FF20:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FF24:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234ff04
	if (!cr6.eq) goto loc_8234FF04;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234FF30:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// stb r11,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r11.u8);
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// stb r10,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r10.u8);
	// bgt cr6,0x8234ff5c
	if (cr6.gt) goto loc_8234FF5C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234ff64
	goto loc_8234FF64;
loc_8234FF54:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8234ff30
	goto loc_8234FF30;
loc_8234FF5C:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8234FF64:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8234ff94
	goto loc_8234FF94;
loc_8234FF74:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x8234ff90
	if (!cr6.eq) goto loc_8234FF90;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8234ffcc
	if (cr6.eq) goto loc_8234FFCC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8234FF90:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8234FF94:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234ff74
	if (!cr6.eq) goto loc_8234FF74;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8234FFA0:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// cmpwi cr6,r7,3
	cr6.compare<int32_t>(ctx.r7.s32, 3, xer);
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// clrlwi r26,r10,24
	ctx.r26.u64 = ctx.r10.u32 & 0xFF;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r26,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r26.u8);
	// stb r10,135(r1)
	PPC_STORE_U8(ctx.r1.u32 + 135, ctx.r10.u8);
	// bgt cr6,0x8234ffd4
	if (cr6.gt) goto loc_8234FFD4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234ffdc
	goto loc_8234FFDC;
loc_8234FFCC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8234ffa0
	goto loc_8234FFA0;
loc_8234FFD4:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8234FFDC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8235000c
	goto loc_8235000C;
loc_8234FFEC:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82350008
	if (!cr6.eq) goto loc_82350008;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82350070
	if (cr6.eq) goto loc_82350070;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82350008:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8235000C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8234ffec
	if (!cr6.eq) goto loc_8234FFEC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82350018:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lbz r10,1633(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1633);
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// stb r31,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, ctx.r31.u8);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// beq cr6,0x82350050
	if (cr6.eq) goto loc_82350050;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822755e0
	ctx.lr = 0x82350048;
	sub_822755E0(ctx, base);
	// stb r31,1633(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1633, ctx.r31.u8);
	// lwz r24,32468(r23)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32468);
loc_82350050:
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bgt cr6,0x82350078
	if (cr6.gt) goto loc_82350078;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82350080
	goto loc_82350080;
loc_82350070:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82350018
	goto loc_82350018;
loc_82350078:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
loc_82350080:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823500b0
	goto loc_823500B0;
loc_82350090:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x823500ac
	if (!cr6.eq) goto loc_823500AC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82350110
	if (cr6.eq) goto loc_82350110;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823500AC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823500B0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82350090
	if (!cr6.eq) goto loc_82350090;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823500BC:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// lbz r10,1634(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1634);
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// stb r31,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// beq cr6,0x823500f0
	if (cr6.eq) goto loc_823500F0;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822755e0
	ctx.lr = 0x823500E8;
	sub_822755E0(ctx, base);
	// stb r31,1634(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1634, ctx.r31.u8);
	// lwz r24,32468(r23)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32468);
loc_823500F0:
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r7,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 2;
	// cmpwi cr6,r7,5
	cr6.compare<int32_t>(ctx.r7.s32, 5, xer);
	// bgt cr6,0x82350118
	if (cr6.gt) goto loc_82350118;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82350120
	goto loc_82350120;
loc_82350110:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x823500bc
	goto loc_823500BC;
loc_82350118:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_82350120:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82350150
	goto loc_82350150;
loc_82350130:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x8235014c
	if (!cr6.eq) goto loc_8235014C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82350180
	if (cr6.eq) goto loc_82350180;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8235014C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82350150:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82350130
	if (!cr6.eq) goto loc_82350130;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235015C:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// cmpwi cr6,r7,6
	cr6.compare<int32_t>(ctx.r7.s32, 6, xer);
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
	// clrlwi r29,r10,24
	ctx.r29.u64 = ctx.r10.u32 & 0xFF;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// stb r29,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r29.u8);
	// bgt cr6,0x82350188
	if (cr6.gt) goto loc_82350188;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82350190
	goto loc_82350190;
loc_82350180:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8235015c
	goto loc_8235015C;
loc_82350188:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82350190:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823501c0
	goto loc_823501C0;
loc_823501A0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x823501bc
	if (!cr6.eq) goto loc_823501BC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x823501f8
	if (cr6.eq) goto loc_823501F8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823501BC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823501C0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823501a0
	if (!cr6.eq) goto loc_823501A0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823501CC:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// cmpwi cr6,r7,7
	cr6.compare<int32_t>(ctx.r7.s32, 7, xer);
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r30,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r30.u8);
	// stb r10,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, ctx.r10.u8);
	// bgt cr6,0x82350200
	if (cr6.gt) goto loc_82350200;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82350208
	goto loc_82350208;
loc_823501F8:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x823501cc
	goto loc_823501CC;
loc_82350200:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
loc_82350208:
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x82350238
	goto loc_82350238;
loc_82350218:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82350234
	if (!cr6.eq) goto loc_82350234;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82350244
	if (cr6.eq) goto loc_82350244;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82350234:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82350238:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82350218
	if (!cr6.eq) goto loc_82350218;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82350244:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// addi r4,r24,20384
	ctx.r4.s64 = ctx.r24.s64 + 20384;
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// stb r11,133(r1)
	PPC_STORE_U8(ctx.r1.u32 + 133, ctx.r11.u8);
	// stb r11,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82350268;
	sub_82A12C20(ctx, base);
	// stb r26,4663(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4663, ctx.r26.u8);
	// addi r4,r1,1648
	ctx.r4.s64 = ctx.r1.s64 + 1648;
	// stb r27,4664(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4664, ctx.r27.u8);
	// addi r3,r24,8
	ctx.r3.s64 = ctx.r24.s64 + 8;
	// stb r28,4665(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4665, ctx.r28.u8);
	// stb r29,4667(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4667, ctx.r29.u8);
	// stb r30,4668(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4668, ctx.r30.u8);
	// stb r31,4669(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4669, ctx.r31.u8);
	// bl 0x82277438
	ctx.lr = 0x8235028C;
	sub_82277438(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,34
	ctx.r5.s64 = 34;
	// lwz r31,32468(r23)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32468);
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// bl 0x82a12c20
	ctx.lr = 0x823502A0;
	sub_82A12C20(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// add r3,r31,r22
	ctx.r3.u64 = ctx.r31.u64 + ctx.r22.u64;
	// bl 0x822741a0
	ctx.lr = 0x823502AC;
	sub_822741A0(ctx, base);
	// addi r1,r1,5712
	ctx.r1.s64 = ctx.r1.s64 + 5712;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823502B4"))) PPC_WEAK_FUNC(sub_823502B4);
PPC_FUNC_IMPL(__imp__sub_823502B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823502B8"))) PPC_WEAK_FUNC(sub_823502B8);
PPC_FUNC_IMPL(__imp__sub_823502B8) {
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
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x821b31b8
	ctx.lr = 0x823502D4;
	sub_821B31B8(ctx, base);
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
	ctx.lr = 0x823502EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x823502F0;
	sub_8227A2D0(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,32
	ctx.r6.s64 = 32;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addi r8,r1,78
	ctx.r8.s64 = ctx.r1.s64 + 78;
	// lwz r9,32464(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32464);
	// addis r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 393216;
	// stw r7,852(r3)
	PPC_STORE_U32(ctx.r3.u32 + 852, ctx.r7.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r10,8012
	ctx.r10.s64 = ctx.r10.s64 + 8012;
	// addi r11,r10,-2
	ctx.r11.s64 = ctx.r10.s64 + -2;
	// stw r6,6576(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6576, ctx.r6.u32);
loc_82350328:
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r10,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82350328
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82350328;
	// bl 0x821b6c10
	ctx.lr = 0x82350338;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b6ee0
	ctx.lr = 0x82350340;
	sub_821B6EE0(ctx, base);
	// bl 0x821b6c10
	ctx.lr = 0x82350344;
	sub_821B6C10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b6c88
	ctx.lr = 0x8235034C;
	sub_821B6C88(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8235036C"))) PPC_WEAK_FUNC(sub_8235036C);
PPC_FUNC_IMPL(__imp__sub_8235036C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82350370"))) PPC_WEAK_FUNC(sub_82350370);
PPC_FUNC_IMPL(__imp__sub_82350370) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82350378;
	__savegprlr_28(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5632(r1)
	ea = -5632 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,352(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 352);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823503a4
	if (!cr0.eq) goto loc_823503A4;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x823503A0;
	sub_82416AC0(ctx, base);
	// stb r28,352(r29)
	PPC_STORE_U8(ctx.r29.u32 + 352, ctx.r28.u8);
loc_823503A4:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r31,r11,7992
	ctx.r31.u64 = ctx.r11.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823503C4;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// addi r9,r1,114
	ctx.r9.s64 = ctx.r1.s64 + 114;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823503D4:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x823503d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823503D4;
	// sth r28,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r28.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227de60
	ctx.lr = 0x823503F0;
	sub_8227DE60(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r31,32468(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x822741a0
	ctx.lr = 0x82350404;
	sub_822741A0(ctx, base);
	// lbz r11,335(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 335);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82350430
	if (!cr6.eq) goto loc_82350430;
	// addi r4,r31,20384
	ctx.r4.s64 = ctx.r31.s64 + 20384;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82350420;
	sub_82A12C20(ctx, base);
	// lhz r11,4608(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 4608);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,4608(r1)
	PPC_STORE_U16(ctx.r1.u32 + 4608, ctx.r11.u16);
	// b 0x82350454
	goto loc_82350454;
loc_82350430:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82350460
	if (!cr6.eq) goto loc_82350460;
	// addi r4,r31,20384
	ctx.r4.s64 = ctx.r31.s64 + 20384;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82350448;
	sub_82A12C20(ctx, base);
	// lhz r11,4606(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 4606);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,4606(r1)
	PPC_STORE_U16(ctx.r1.u32 + 4606, ctx.r11.u16);
loc_82350454:
	// addi r4,r1,1616
	ctx.r4.s64 = ctx.r1.s64 + 1616;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// bl 0x82277438
	ctx.lr = 0x82350460;
	sub_82277438(ctx, base);
loc_82350460:
	// addi r1,r1,5632
	ctx.r1.s64 = ctx.r1.s64 + 5632;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350468"))) PPC_WEAK_FUNC(sub_82350468);
PPC_FUNC_IMPL(__imp__sub_82350468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82350470;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r4,17
	ctx.r10.s64 = ctx.r4.s64 + 17;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lhzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c930
	ctx.lr = 0x82350494;
	sub_8227C930(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ori r11,r10,65535
	ctx.r11.u64 = ctx.r10.u64 | 65535;
	// bne 0x823504a8
	if (!cr0.eq) goto loc_823504A8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_823504A8:
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// bne cr6,0x823504f8
	if (!cr6.eq) goto loc_823504F8;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x823504cc
	if (!cr6.eq) goto loc_823504CC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
loc_823504CC:
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// li r30,0
	ctx.r30.s64 = 0;
loc_823504D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823437a0
	ctx.lr = 0x823504DC;
	sub_823437A0(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x823504f8
	if (!cr6.eq) goto loc_823504F8;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// blt cr6,0x823504d4
	if (cr6.lt) goto loc_823504D4;
loc_823504F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350504"))) PPC_WEAK_FUNC(sub_82350504);
PPC_FUNC_IMPL(__imp__sub_82350504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82350508"))) PPC_WEAK_FUNC(sub_82350508);
PPC_FUNC_IMPL(__imp__sub_82350508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82350510;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82350588
	if (cr6.eq) goto loc_82350588;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82350588
	if (cr6.eq) goto loc_82350588;
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// beq cr6,0x82350588
	if (cr6.eq) goto loc_82350588;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82350550
	if (cr6.eq) goto loc_82350550;
	// addi r11,r4,13
	ctx.r11.s64 = ctx.r4.s64 + 13;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r5,r11,r6
	PPC_STORE_U16(ctx.r11.u32 + ctx.r6.u32, ctx.r5.u16);
	// b 0x82350588
	goto loc_82350588;
loc_82350550:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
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
	ctx.lr = 0x8235056C;
	sub_82A12C20(ctx, base);
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,106
	ctx.r10.s64 = ctx.r1.s64 + 106;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,34
	ctx.r5.s64 = 34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sthx r30,r11,r10
	PPC_STORE_U16(ctx.r11.u32 + ctx.r10.u32, ctx.r30.u16);
	// bl 0x82a12c20
	ctx.lr = 0x82350588;
	sub_82A12C20(ctx, base);
loc_82350588:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350590"))) PPC_WEAK_FUNC(sub_82350590);
PPC_FUNC_IMPL(__imp__sub_82350590) {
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
	// bl 0x821b3fd0
	ctx.lr = 0x823505A0;
	sub_821B3FD0(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8240eea8
	ctx.lr = 0x823505AC;
	sub_8240EEA8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823505BC"))) PPC_WEAK_FUNC(sub_823505BC);
PPC_FUNC_IMPL(__imp__sub_823505BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823505C0"))) PPC_WEAK_FUNC(sub_823505C0);
PPC_FUNC_IMPL(__imp__sub_823505C0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,149(r11)
	PPC_STORE_U8(ctx.r11.u32 + 149, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823505D0"))) PPC_WEAK_FUNC(sub_823505D0);
PPC_FUNC_IMPL(__imp__sub_823505D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addi r11,r11,9464
	ctx.r11.s64 = ctx.r11.s64 + 9464;
	// lbz r10,10(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x82350608
	if (!cr6.eq) goto loc_82350608;
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r11,r5
	ctx.r5.u64 = ctx.r11.u64 & ctx.r5.u64;
loc_82350608:
	// li r9,1
	ctx.r9.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8233d4b8
	sub_8233D4B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350620"))) PPC_WEAK_FUNC(sub_82350620);
PPC_FUNC_IMPL(__imp__sub_82350620) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8234ba58
	sub_8234BA58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350628"))) PPC_WEAK_FUNC(sub_82350628);
PPC_FUNC_IMPL(__imp__sub_82350628) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8233d3f8
	sub_8233D3F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350634"))) PPC_WEAK_FUNC(sub_82350634);
PPC_FUNC_IMPL(__imp__sub_82350634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82350638"))) PPC_WEAK_FUNC(sub_82350638);
PPC_FUNC_IMPL(__imp__sub_82350638) {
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
	// addi r11,r11,8904
	ctx.r11.s64 = ctx.r11.s64 + 8904;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82330d28
	ctx.lr = 0x82350664;
	sub_82330D28(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82350674
	if (cr0.eq) goto loc_82350674;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82350674;
	sub_82A10550(ctx, base);
loc_82350674:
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

__attribute__((alias("__imp__sub_82350690"))) PPC_WEAK_FUNC(sub_82350690);
PPC_FUNC_IMPL(__imp__sub_82350690) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,356
	ctx.r3.s64 = 356;
	// bl 0x821b0158
	ctx.lr = 0x823506B0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82350740
	if (cr0.eq) goto loc_82350740;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233d520
	ctx.lr = 0x823506C4;
	sub_8233D520(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,11128
	ctx.r11.s64 = ctx.r11.s64 + 11128;
	// stb r10,352(r31)
	PPC_STORE_U8(ctx.r31.u32 + 352, ctx.r10.u8);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r3,r10,9304
	ctx.r3.s64 = ctx.r10.s64 + 9304;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x8235a358
	ctx.lr = 0x823506EC;
	sub_8235A358(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addi r11,r11,8012
	ctx.r11.s64 = ctx.r11.s64 + 8012;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
loc_8235070C:
	// lhzu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8235070c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8235070C;
	// bl 0x821b6c10
	ctx.lr = 0x8235071C;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b6ee0
	ctx.lr = 0x82350724;
	sub_821B6EE0(ctx, base);
	// bl 0x821b6c10
	ctx.lr = 0x82350728;
	sub_821B6C10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b6c88
	ctx.lr = 0x82350730;
	sub_821B6C88(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r11.u8);
	// b 0x82350744
	goto loc_82350744;
loc_82350740:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82350744:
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

__attribute__((alias("__imp__sub_8235075C"))) PPC_WEAK_FUNC(sub_8235075C);
PPC_FUNC_IMPL(__imp__sub_8235075C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82350760"))) PPC_WEAK_FUNC(sub_82350760);
PPC_FUNC_IMPL(__imp__sub_82350760) {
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
	// bl 0x821b3fd0
	ctx.lr = 0x82350778;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82350790
	if (cr0.eq) goto loc_82350790;
	// bl 0x821b3fd0
	ctx.lr = 0x82350784;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8240eea8
	ctx.lr = 0x82350790;
	sub_8240EEA8(ctx, base);
loc_82350790:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233d650
	ctx.lr = 0x82350798;
	sub_8233D650(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823507AC"))) PPC_WEAK_FUNC(sub_823507AC);
PPC_FUNC_IMPL(__imp__sub_823507AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823507B0"))) PPC_WEAK_FUNC(sub_823507B0);
PPC_FUNC_IMPL(__imp__sub_823507B0) {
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
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x821b31b8
	ctx.lr = 0x823507CC;
	sub_821B31B8(ctx, base);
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
	ctx.lr = 0x823507E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x823507E8;
	sub_8227A2D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,35
	ctx.r9.s64 = 35;
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r10,852(r3)
	PPC_STORE_U32(ctx.r3.u32 + 852, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// stw r9,6576(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6576, ctx.r9.u32);
	// stw r8,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r8.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82350820"))) PPC_WEAK_FUNC(sub_82350820);
PPC_FUNC_IMPL(__imp__sub_82350820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82350828;
	__savegprlr_29(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5632(r1)
	ea = -5632 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,352(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 352);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82350854
	if (!cr0.eq) goto loc_82350854;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x8235084C;
	sub_82416AC0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,352(r29)
	PPC_STORE_U8(ctx.r29.u32 + 352, ctx.r11.u8);
loc_82350854:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r31,r11,7992
	ctx.r31.u64 = ctx.r11.u64 | 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82350874;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// addi r9,r1,114
	ctx.r9.s64 = ctx.r1.s64 + 114;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82350884:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82350884
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82350884;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227de60
	ctx.lr = 0x823508A4;
	sub_8227DE60(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r30,32468(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// add r31,r30,r31
	ctx.r31.u64 = ctx.r30.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x823508B8;
	sub_822741A0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823508C8;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227e7a8
	ctx.lr = 0x823508D8;
	sub_8227E7A8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,102(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 102);
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r11,20(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x823508f4
	if (cr6.lt) goto loc_823508F4;
	// li r3,15
	ctx.r3.s64 = 15;
loc_823508F4:
	// stb r3,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r3.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x82350904;
	sub_822741A0(ctx, base);
	// lbz r11,335(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 335);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82350930
	if (!cr6.eq) goto loc_82350930;
	// addi r4,r30,20384
	ctx.r4.s64 = ctx.r30.s64 + 20384;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82350920;
	sub_82A12C20(ctx, base);
	// lhz r11,4612(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 4612);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,4612(r1)
	PPC_STORE_U16(ctx.r1.u32 + 4612, ctx.r11.u16);
	// b 0x82350954
	goto loc_82350954;
loc_82350930:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82350960
	if (!cr6.eq) goto loc_82350960;
	// addi r4,r30,20384
	ctx.r4.s64 = ctx.r30.s64 + 20384;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82350948;
	sub_82A12C20(ctx, base);
	// lhz r11,4610(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 4610);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,4610(r1)
	PPC_STORE_U16(ctx.r1.u32 + 4610, ctx.r11.u16);
loc_82350954:
	// addi r4,r1,1616
	ctx.r4.s64 = ctx.r1.s64 + 1616;
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// bl 0x82277438
	ctx.lr = 0x82350960;
	sub_82277438(ctx, base);
loc_82350960:
	// addi r1,r1,5632
	ctx.r1.s64 = ctx.r1.s64 + 5632;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350968"))) PPC_WEAK_FUNC(sub_82350968);
PPC_FUNC_IMPL(__imp__sub_82350968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82350970;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r4,19
	ctx.r10.s64 = ctx.r4.s64 + 19;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lhzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c930
	ctx.lr = 0x82350994;
	sub_8227C930(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ori r11,r10,65535
	ctx.r11.u64 = ctx.r10.u64 | 65535;
	// bne 0x823509a8
	if (!cr0.eq) goto loc_823509A8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_823509A8:
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// bne cr6,0x823509f8
	if (!cr6.eq) goto loc_823509F8;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x823509cc
	if (!cr6.eq) goto loc_823509CC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
loc_823509CC:
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// li r30,0
	ctx.r30.s64 = 0;
loc_823509D4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x823437a0
	ctx.lr = 0x823509DC;
	sub_823437A0(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x823509f8
	if (!cr6.eq) goto loc_823509F8;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// blt cr6,0x823509d4
	if (cr6.lt) goto loc_823509D4;
loc_823509F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350A04"))) PPC_WEAK_FUNC(sub_82350A04);
PPC_FUNC_IMPL(__imp__sub_82350A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82350A08"))) PPC_WEAK_FUNC(sub_82350A08);
PPC_FUNC_IMPL(__imp__sub_82350A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82350A10;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82350a88
	if (cr6.eq) goto loc_82350A88;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82350a88
	if (cr6.eq) goto loc_82350A88;
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// beq cr6,0x82350a88
	if (cr6.eq) goto loc_82350A88;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82350a50
	if (cr6.eq) goto loc_82350A50;
	// addi r11,r4,15
	ctx.r11.s64 = ctx.r4.s64 + 15;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r5,r11,r6
	PPC_STORE_U16(ctx.r11.u32 + ctx.r6.u32, ctx.r5.u16);
	// b 0x82350a88
	goto loc_82350A88;
loc_82350A50:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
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
	ctx.lr = 0x82350A6C;
	sub_82A12C20(ctx, base);
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,110
	ctx.r10.s64 = ctx.r1.s64 + 110;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,34
	ctx.r5.s64 = 34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sthx r30,r11,r10
	PPC_STORE_U16(ctx.r11.u32 + ctx.r10.u32, ctx.r30.u16);
	// bl 0x82a12c20
	ctx.lr = 0x82350A88;
	sub_82A12C20(ctx, base);
loc_82350A88:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350A90"))) PPC_WEAK_FUNC(sub_82350A90);
PPC_FUNC_IMPL(__imp__sub_82350A90) {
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
	// bl 0x821b3fd0
	ctx.lr = 0x82350AA0;
	sub_821B3FD0(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8240eea8
	ctx.lr = 0x82350AAC;
	sub_8240EEA8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82350ABC"))) PPC_WEAK_FUNC(sub_82350ABC);
PPC_FUNC_IMPL(__imp__sub_82350ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82350AC0"))) PPC_WEAK_FUNC(sub_82350AC0);
PPC_FUNC_IMPL(__imp__sub_82350AC0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r10,149(r11)
	PPC_STORE_U8(ctx.r11.u32 + 149, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82350AD0"))) PPC_WEAK_FUNC(sub_82350AD0);
PPC_FUNC_IMPL(__imp__sub_82350AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addi r11,r11,9464
	ctx.r11.s64 = ctx.r11.s64 + 9464;
	// lbz r10,10(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x82350b08
	if (!cr6.eq) goto loc_82350B08;
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r11,r5
	ctx.r5.u64 = ctx.r11.u64 & ctx.r5.u64;
loc_82350B08:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,5
	ctx.r7.s64 = 5;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8233d4b8
	sub_8233D4B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350B20"))) PPC_WEAK_FUNC(sub_82350B20);
PPC_FUNC_IMPL(__imp__sub_82350B20) {
	PPC_FUNC_PROLOGUE();
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8234ba58
	sub_8234BA58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350B28"))) PPC_WEAK_FUNC(sub_82350B28);
PPC_FUNC_IMPL(__imp__sub_82350B28) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8233d3f8
	sub_8233D3F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350B34"))) PPC_WEAK_FUNC(sub_82350B34);
PPC_FUNC_IMPL(__imp__sub_82350B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82350B38"))) PPC_WEAK_FUNC(sub_82350B38);
PPC_FUNC_IMPL(__imp__sub_82350B38) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82350B58;
	sub_82416AC0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r11,237(r31)
	PPC_STORE_U8(ctx.r31.u32 + 237, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,214(r31)
	PPC_STORE_U8(ctx.r31.u32 + 214, ctx.r10.u8);
	// bl 0x821b1d90
	ctx.lr = 0x82350B70;
	sub_821B1D90(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82350B84"))) PPC_WEAK_FUNC(sub_82350B84);
PPC_FUNC_IMPL(__imp__sub_82350B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82350B88"))) PPC_WEAK_FUNC(sub_82350B88);
PPC_FUNC_IMPL(__imp__sub_82350B88) {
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
	// addi r11,r11,11376
	ctx.r11.s64 = ctx.r11.s64 + 11376;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82350BB4;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82350bc4
	if (cr0.eq) goto loc_82350BC4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82350BC4;
	sub_82A10550(ctx, base);
loc_82350BC4:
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

__attribute__((alias("__imp__sub_82350BE0"))) PPC_WEAK_FUNC(sub_82350BE0);
PPC_FUNC_IMPL(__imp__sub_82350BE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82350BE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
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
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82350C04;
	sub_821B1C50(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r30,144(r31)
	PPC_STORE_U8(ctx.r31.u32 + 144, ctx.r30.u8);
	// lis r10,3584
	ctx.r10.s64 = 234881024;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// ori r4,r10,8
	ctx.r4.u64 = ctx.r10.u64 | 8;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,-31312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31312);
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r11,r9,11376
	ctx.r11.s64 = ctx.r9.s64 + 11376;
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r30,134(r31)
	PPC_STORE_U8(ctx.r31.u32 + 134, ctx.r30.u8);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// stw r10,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r10.u32);
	// stb r29,145(r31)
	PPC_STORE_U8(ctx.r31.u32 + 145, ctx.r29.u8);
	// stb r30,146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 146, ctx.r30.u8);
	// stb r30,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r30.u8);
	// stb r30,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r30.u8);
	// stb r30,149(r31)
	PPC_STORE_U8(ctx.r31.u32 + 149, ctx.r30.u8);
	// stb r30,150(r31)
	PPC_STORE_U8(ctx.r31.u32 + 150, ctx.r30.u8);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stb r29,129(r31)
	PPC_STORE_U8(ctx.r31.u32 + 129, ctx.r29.u8);
	// stb r29,128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 128, ctx.r29.u8);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r4,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r4.u32);
	// bl 0x82417fa8
	ctx.lr = 0x82350C84;
	sub_82417FA8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r3,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r3.u8);
	// ori r10,r11,65535
	ctx.r10.u64 = ctx.r11.u64 | 65535;
	// stb r30,141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 141, ctx.r30.u8);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r30,132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 132, ctx.r30.u8);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// stw r10,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r10.u32);
	// stw r10,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r10.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stb r30,143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 143, ctx.r30.u8);
	// stb r30,142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 142, ctx.r30.u8);
	// stb r9,131(r31)
	PPC_STORE_U8(ctx.r31.u32 + 131, ctx.r9.u8);
	// stb r9,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r9.u8);
	// lwz r10,-32688(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32688);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82350CE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// divwu r9,r3,r11
	ctx.r9.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// stb r30,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r30.u8);
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r30,151(r31)
	PPC_STORE_U8(ctx.r31.u32 + 151, ctx.r30.u8);
	// mulli r10,r9,3
	ctx.r10.s64 = ctx.r9.s64 * 3;
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// stb r10,133(r31)
	PPC_STORE_U8(ctx.r31.u32 + 133, ctx.r10.u8);
	// beq 0x82350d6c
	if (cr0.eq) goto loc_82350D6C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// li r7,2048
	ctx.r7.s64 = 2048;
	// stw r30,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r30.u32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// lwz r3,-30800(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30800);
	// lfs f0,30504(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 30504);
	ctx.f0.f64 = double(temp.f32);
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// sth r7,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r7.u16);
	// beq 0x82350d68
	if (cr0.eq) goto loc_82350D68;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,748
	ctx.r4.u64 = ctx.r4.u64 | 748;
	// bl 0x8245b9a8
	ctx.lr = 0x82350D68;
	sub_8245B9A8(ctx, base);
loc_82350D68:
	// stb r29,150(r31)
	PPC_STORE_U8(ctx.r31.u32 + 150, ctx.r29.u8);
loc_82350D6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82350D78"))) PPC_WEAK_FUNC(sub_82350D78);
PPC_FUNC_IMPL(__imp__sub_82350D78) {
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
	ctx.lr = 0x82350D80;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,150(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 150);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82351078
	if (cr0.eq) goto loc_82351078;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82350ed4
	if (!cr6.eq) goto loc_82350ED4;
	// lbz r11,149(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 149);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82350de4
	if (cr6.lt) goto loc_82350DE4;
	// beq cr6,0x82350ddc
	if (cr6.eq) goto loc_82350DDC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82350dd4
	if (cr6.lt) goto loc_82350DD4;
	// beq cr6,0x82350dcc
	if (cr6.eq) goto loc_82350DCC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82350de8
	if (!cr6.lt) goto loc_82350DE8;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82350de8
	goto loc_82350DE8;
loc_82350DCC:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82350de8
	goto loc_82350DE8;
loc_82350DD4:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82350de8
	goto loc_82350DE8;
loc_82350DDC:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82350de8
	goto loc_82350DE8;
loc_82350DE4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82350DE8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823521f8
	ctx.lr = 0x82350DF0;
	sub_823521F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82351078
	if (cr0.eq) goto loc_82351078;
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,748
	ctx.r3.u64 = ctx.r3.u64 | 748;
	// bl 0x82442ad0
	ctx.lr = 0x82350E04;
	sub_82442AD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82351078
	if (cr0.eq) goto loc_82351078;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r4,r10,11324
	ctx.r4.s64 = ctx.r10.s64 + 11324;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82350E20;
	sub_824446D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82350E28;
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
	ctx.lr = 0x82350E3C;
	sub_82444780(ctx, base);
	// stw r3,156(r29)
	PPC_STORE_U32(ctx.r29.u32 + 156, ctx.r3.u32);
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,156(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 156);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bl 0x82305bc8
	ctx.lr = 0x82350E70;
	sub_82305BC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82350e8c
	if (cr0.eq) goto loc_82350E8C;
	// bl 0x82305d78
	ctx.lr = 0x82350E7C;
	sub_82305D78(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82350ea0
	goto loc_82350EA0;
loc_82350E8C:
	// twi 7,r0,0
	// li r10,155
	ctx.r10.s64 = 155;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82350EA0:
	// lwz r3,156(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 156);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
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
	// bne 0x82350ec4
	if (!cr0.eq) goto loc_82350EC4;
	// li r4,5
	ctx.r4.s64 = 5;
loc_82350EC4:
	// bctrl 
	ctx.lr = 0x82350EC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,150(r29)
	PPC_STORE_U8(ctx.r29.u32 + 150, ctx.r11.u8);
	// b 0x82351078
	goto loc_82351078;
loc_82350ED4:
	// lwz r11,156(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82351078
	if (cr6.eq) goto loc_82351078;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r24,r11,8456
	ctx.r24.s64 = ctx.r11.s64 + 8456;
	// addi r28,r29,151
	ctx.r28.s64 = ctx.r29.s64 + 151;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// addi r25,r29,84
	ctx.r25.s64 = ctx.r29.s64 + 84;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
loc_82350EFC:
	// lwz r10,156(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 156);
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lbzx r11,r28,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwzx r31,r9,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// beq cr6,0x8235104c
	if (cr6.eq) goto loc_8235104C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82350f90
	if (cr6.eq) goto loc_82350F90;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82350f6c
	if (cr6.eq) goto loc_82350F6C;
	// ble cr6,0x82351060
	if (!cr6.gt) goto loc_82351060;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bgt cr6,0x82351060
	if (cr6.gt) goto loc_82351060;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82444b88
	ctx.lr = 0x82350F44;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82351060
	if (!cr0.eq) goto loc_82351060;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lbzx r11,r28,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x8235105c
	goto loc_8235105C;
loc_82350F6C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82350F88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8235105c
	goto loc_8235105C;
loc_82350F90:
	// add r27,r30,r29
	ctx.r27.u64 = ctx.r30.u64 + ctx.r29.u64;
	// lbz r11,142(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 142);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82351028
	if (!cr6.eq) goto loc_82351028;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// rlwinm. r10,r11,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82351028
	if (!cr0.eq) goto loc_82351028;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82350fe0
	if (cr6.eq) goto loc_82350FE0;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82426cc8
	ctx.lr = 0x82350FCC;
	sub_82426CC8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,31368(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 31368);
	// lwz r4,100(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x821bd2d8
	ctx.lr = 0x82350FDC;
	sub_821BD2D8(ctx, base);
	// bl 0x821c6e20
	ctx.lr = 0x82350FE0;
	sub_821C6E20(ctx, base);
loc_82350FE0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r3.u32);
	// add r10,r30,r29
	ctx.r10.u64 = ctx.r30.u64 + ctx.r29.u64;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r5,128(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 128);
	// bl 0x82351b00
	ctx.lr = 0x82351000;
	sub_82351B00(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8235101C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82351db8
	ctx.lr = 0x82351028;
	sub_82351DB8(ctx, base);
loc_82351028:
	// lbz r11,142(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 142);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82351060
	if (!cr0.eq) goto loc_82351060;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// rlwinm. r10,r11,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82351060
	if (cr0.eq) goto loc_82351060;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82351060
	goto loc_82351060;
loc_8235104C:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82351060
	if (cr6.eq) goto loc_82351060;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8235105C:
	// stbx r11,r28,r30
	PPC_STORE_U8(ctx.r28.u32 + ctx.r30.u32, ctx.r11.u8);
loc_82351060:
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// addi r11,r24,8
	ctx.r11.s64 = ctx.r24.s64 + 8;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r11.s32, xer);
	// blt cr6,0x82350efc
	if (cr6.lt) goto loc_82350EFC;
loc_82351078:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82351080"))) PPC_WEAK_FUNC(sub_82351080);
PPC_FUNC_IMPL(__imp__sub_82351080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82351088;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823510c0
	if (!cr6.eq) goto loc_823510C0;
	// lwz r3,84(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823510b4
	if (!cr6.eq) goto loc_823510B4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x823510b8
	goto loc_823510B8;
loc_823510B4:
	// bl 0x82428110
	ctx.lr = 0x823510B8;
	sub_82428110(ctx, base);
loc_823510B8:
	// bl 0x82443180
	ctx.lr = 0x823510BC;
	sub_82443180(ctx, base);
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
loc_823510C0:
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823510ec
	if (!cr6.eq) goto loc_823510EC;
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823510e0
	if (!cr6.eq) goto loc_823510E0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x823510e4
	goto loc_823510E4;
loc_823510E0:
	// bl 0x82428110
	ctx.lr = 0x823510E4;
	sub_82428110(ctx, base);
loc_823510E4:
	// bl 0x82443180
	ctx.lr = 0x823510E8;
	sub_82443180(ctx, base);
	// stw r3,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r3.u32);
loc_823510EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82350d78
	ctx.lr = 0x823510F4;
	sub_82350D78(ctx, base);
	// lbz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 132);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82351184
	if (!cr0.eq) goto loc_82351184;
	// lbz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 140);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82351138
	if (!cr0.eq) goto loc_82351138;
	// lwz r3,-31312(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31312);
	// lis r11,3584
	ctx.r11.s64 = 234881024;
	// ori r4,r11,8
	ctx.r4.u64 = ctx.r11.u64 | 8;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// stw r4,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r4.u32);
	// bl 0x82417fa8
	ctx.lr = 0x82351128;
	sub_82417FA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r3,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r3.u8);
	// beq 0x82351138
	if (cr0.eq) goto loc_82351138;
	// stb r27,141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 141, ctx.r27.u8);
loc_82351138:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8235115c
	if (cr6.eq) goto loc_8235115C;
	// lbz r11,141(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8235115c
	if (!cr0.eq) goto loc_8235115C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-31312(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31312);
	// bl 0x82417e78
	ctx.lr = 0x82351158;
	sub_82417E78(ctx, base);
	// stb r3,141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 141, ctx.r3.u8);
loc_8235115C:
	// lbz r11,141(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82351200
	if (cr0.eq) goto loc_82351200;
	// lbz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 140);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82351200
	if (cr0.eq) goto loc_82351200;
	// lbz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 132);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 132, ctx.r11.u8);
	// b 0x82351200
	goto loc_82351200;
loc_82351184:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// addi r29,r31,142
	ctx.r29.s64 = ctx.r31.s64 + 142;
	// addi r28,r31,84
	ctx.r28.s64 = ctx.r31.s64 + 84;
loc_82351190:
	// lbzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823511f0
	if (!cr0.eq) goto loc_823511F0;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823511b0
	if (!cr6.eq) goto loc_823511B0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823511c8
	goto loc_823511C8;
loc_823511B0:
	// lbz r11,141(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823511c4
	if (!cr0.eq) goto loc_823511C4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x823511c8
	goto loc_823511C8;
loc_823511C4:
	// bl 0x82428078
	ctx.lr = 0x823511C8;
	sub_82428078(ctx, base);
loc_823511C8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823511f0
	if (cr0.eq) goto loc_823511F0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82351c60
	ctx.lr = 0x823511DC;
	sub_82351C60(ctx, base);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stbx r9,r29,r30
	PPC_STORE_U8(ctx.r29.u32 + ctx.r30.u32, ctx.r9.u8);
	// stb r10,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r10.u8);
loc_823511F0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82351190
	if (cr6.lt) goto loc_82351190;
loc_82351200:
	// lbz r11,147(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 147);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82351244
	if (cr0.eq) goto loc_82351244;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r4,r10,11360
	ctx.r4.s64 = ctx.r10.s64 + 11360;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82351220;
	sub_824446D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82351244
	if (cr0.eq) goto loc_82351244;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82351240
	if (cr6.eq) goto loc_82351240;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// bl 0x82443b90
	ctx.lr = 0x82351240;
	sub_82443B90(ctx, base);
loc_82351240:
	// stb r27,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r27.u8);
loc_82351244:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8235124C"))) PPC_WEAK_FUNC(sub_8235124C);
PPC_FUNC_IMPL(__imp__sub_8235124C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82351250"))) PPC_WEAK_FUNC(sub_82351250);
PPC_FUNC_IMPL(__imp__sub_82351250) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82351258;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r11,r30,-8
	ctx.r11.s64 = ctx.r30.s64 + -8;
	// addi r9,r10,11344
	ctx.r9.s64 = ctx.r10.s64 + 11344;
loc_82351280:
	// lbz r10,10(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lhzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// add r31,r8,r31
	ctx.r31.u64 = ctx.r8.u64 + ctx.r31.u64;
	// sthu r8,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82351280
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82351280;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823512B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r31
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r31.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// mullw r11,r11,r31
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r31.s32);
	// subf r8,r11,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r11.s64;
	// twllei r31,0
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823512D4:
	// lhz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82351310
	if (cr6.lt) goto loc_82351310;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmpwi cr6,r9,10
	cr6.compare<int32_t>(ctx.r9.s32, 10, xer);
	// blt cr6,0x823512d4
	if (cr6.lt) goto loc_823512D4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82351304
	if (cr6.eq) goto loc_82351304;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_82351304:
	// lwz r3,72(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
loc_82351308:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82351310:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8235131c
	if (cr6.eq) goto loc_8235131C;
	// stw r9,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r9.u32);
loc_8235131C:
	// rlwinm r11,r9,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// b 0x82351308
	goto loc_82351308;
}

__attribute__((alias("__imp__sub_82351328"))) PPC_WEAK_FUNC(sub_82351328);
PPC_FUNC_IMPL(__imp__sub_82351328) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8235137c
	if (!cr6.eq) goto loc_8235137C;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8235137c
	if (!cr6.eq) goto loc_8235137C;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,47
	ctx.r4.s64 = 47;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x824266e0
	ctx.lr = 0x82351370;
	sub_824266E0(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stb r31,134(r30)
	PPC_STORE_U8(ctx.r30.u32 + 134, ctx.r31.u8);
	// b 0x82351390
	goto loc_82351390;
loc_8235137C:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,47
	ctx.r4.s64 = 47;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x824266e0
	ctx.lr = 0x82351390;
	sub_824266E0(ctx, base);
loc_82351390:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823513a8
	if (cr6.eq) goto loc_823513A8;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x823513A8;
	sub_821B1B88(ctx, base);
loc_823513A8:
	// li r5,720
	ctx.r5.s64 = 720;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82426b30
	ctx.lr = 0x823513B8;
	sub_82426B30(ctx, base);
	// lis r9,-31950
	ctx.r9.s64 = -2093875200;
	// lis r8,-31957
	ctx.r8.s64 = -2094333952;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r11,-18092(r9)
	PPC_STORE_U32(ctx.r9.u32 + -18092, ctx.r11.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// stb r10,-24306(r8)
	PPC_STORE_U8(ctx.r8.u32 + -24306, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82426cc8
	ctx.lr = 0x823513E0;
	sub_82426CC8(ctx, base);
	// bl 0x828b6f60
	ctx.lr = 0x823513E4;
	sub_828B6F60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824282e8
	ctx.lr = 0x823513EC;
	sub_824282E8(ctx, base);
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

__attribute__((alias("__imp__sub_82351408"))) PPC_WEAK_FUNC(sub_82351408);
PPC_FUNC_IMPL(__imp__sub_82351408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82351410;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,148(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 148);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823515b4
	if (!cr0.eq) goto loc_823515B4;
	// lbz r11,144(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823515b4
	if (!cr0.eq) goto loc_823515B4;
	// lwz r11,368(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 368);
	// mulli r29,r6,320
	ctx.r29.s64 = ctx.r6.s64 * 320;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// clrlwi r4,r5,16
	ctx.r4.u64 = ctx.r5.u32 & 0xFFFF;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r4,215
	cr6.compare<uint32_t>(ctx.r4.u32, 215, xer);
	// bne cr6,0x82351484
	if (!cr6.eq) goto loc_82351484;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82351468
	if (!cr6.eq) goto loc_82351468;
	// lbz r10,139(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 139);
	// cmplwi cr6,r10,17
	cr6.compare<uint32_t>(ctx.r10.u32, 17, xer);
	// bne cr6,0x82351484
	if (!cr6.eq) goto loc_82351484;
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r10,139(r11)
	PPC_STORE_U8(ctx.r11.u32 + 139, ctx.r10.u8);
loc_82351468:
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x82351484
	if (!cr6.eq) goto loc_82351484;
	// lbz r10,139(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 139);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x82351484
	if (!cr6.eq) goto loc_82351484;
	// li r10,17
	ctx.r10.s64 = 17;
	// stb r10,139(r11)
	PPC_STORE_U8(ctx.r11.u32 + 139, ctx.r10.u8);
loc_82351484:
	// lbz r10,149(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 149);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8235165c
	if (cr0.eq) goto loc_8235165C;
	// li r11,30
	ctx.r11.s64 = 30;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x823514e0
	if (!cr6.eq) goto loc_823514E0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x8227d258
	ctx.lr = 0x823514AC;
	sub_8227D258(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823514bc
	if (!cr6.eq) goto loc_823514BC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_823514BC:
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// lwz r10,368(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// li r11,30
	ctx.r11.s64 = 30;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// add r8,r29,r10
	ctx.r8.u64 = ctx.r29.u64 + ctx.r10.u64;
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x82351528
	goto loc_82351528;
loc_823514E0:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x82351530
	if (!cr6.eq) goto loc_82351530;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x8227d258
	ctx.lr = 0x823514F8;
	sub_8227D258(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82351508
	if (!cr6.eq) goto loc_82351508;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82351508:
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// lwz r10,368(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// li r11,31
	ctx.r11.s64 = 31;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// add r8,r29,r10
	ctx.r8.u64 = ctx.r29.u64 + ctx.r10.u64;
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
loc_82351528:
	// stb r10,143(r8)
	PPC_STORE_U8(ctx.r8.u32 + 143, ctx.r10.u8);
	// b 0x82351558
	goto loc_82351558;
loc_82351530:
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x82351550
	if (!cr6.eq) goto loc_82351550;
	// lwz r10,368(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// li r9,5
	ctx.r9.s64 = 5;
	// li r11,34
	ctx.r11.s64 = 34;
	// add r10,r29,r10
	ctx.r10.u64 = ctx.r29.u64 + ctx.r10.u64;
	// stb r9,143(r10)
	PPC_STORE_U8(ctx.r10.u32 + 143, ctx.r9.u8);
	// b 0x82351558
	goto loc_82351558;
loc_82351550:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x8235165c
	if (cr6.eq) goto loc_8235165C;
loc_82351558:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32512(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280868
	ctx.lr = 0x8235156C;
	sub_82280868(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823515a0
	if (cr6.eq) goto loc_823515A0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82351598
	if (cr6.eq) goto loc_82351598;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// li r10,3
	ctx.r10.s64 = 3;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x823515a4
	goto loc_823515A4;
loc_82351598:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x823515a4
	goto loc_823515A4;
loc_823515A0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_823515A4:
	// lwz r10,368(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// add r10,r29,r10
	ctx.r10.u64 = ctx.r29.u64 + ctx.r10.u64;
	// stb r11,146(r10)
	PPC_STORE_U8(ctx.r10.u32 + 146, ctx.r11.u8);
	// b 0x8235165c
	goto loc_8235165C;
loc_823515B4:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823515cc
	if (!cr0.eq) goto loc_823515CC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823515e8
	goto loc_823515E8;
loc_823515CC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823515e4
	if (!cr6.eq) goto loc_823515E4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823515e8
	goto loc_823515E8;
loc_823515E4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_823515E8:
	// lwz r9,368(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// mulli r11,r6,320
	ctx.r11.s64 = ctx.r6.s64 * 320;
	// lbz r8,15003(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 15003);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// clrlwi r7,r5,16
	ctx.r7.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplwi cr6,r7,215
	cr6.compare<uint32_t>(ctx.r7.u32, 215, xer);
	// stb r8,143(r9)
	PPC_STORE_U8(ctx.r9.u32 + 143, ctx.r8.u8);
	// lbz r10,15006(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 15006);
	// lwz r9,368(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stb r10,146(r9)
	PPC_STORE_U8(ctx.r9.u32 + 146, ctx.r10.u8);
	// lwz r10,368(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne cr6,0x8235165c
	if (!cr6.eq) goto loc_8235165C;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82351640
	if (!cr6.eq) goto loc_82351640;
	// lbz r10,139(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 139);
	// cmplwi cr6,r10,17
	cr6.compare<uint32_t>(ctx.r10.u32, 17, xer);
	// bne cr6,0x8235165c
	if (!cr6.eq) goto loc_8235165C;
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r10,139(r11)
	PPC_STORE_U8(ctx.r11.u32 + 139, ctx.r10.u8);
loc_82351640:
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x8235165c
	if (!cr6.eq) goto loc_8235165C;
	// lbz r10,139(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 139);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x8235165c
	if (!cr6.eq) goto loc_8235165C;
	// li r10,17
	ctx.r10.s64 = 17;
	// stb r10,139(r11)
	PPC_STORE_U8(ctx.r11.u32 + 139, ctx.r10.u8);
loc_8235165C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82351664"))) PPC_WEAK_FUNC(sub_82351664);
PPC_FUNC_IMPL(__imp__sub_82351664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82351668"))) PPC_WEAK_FUNC(sub_82351668);
PPC_FUNC_IMPL(__imp__sub_82351668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82351670;
	__savegprlr_19(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,21
	ctx.r11.s64 = ctx.r4.s64 + 21;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// lwzx r25,r31,r3
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	// blt cr6,0x823518e8
	if (cr6.lt) goto loc_823518E8;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne cr6,0x823516a8
	if (!cr6.eq) goto loc_823516A8;
	// bl 0x82351328
	ctx.lr = 0x823516A0;
	sub_82351328(ctx, base);
	// stwx r3,r31,r23
	PPC_STORE_U32(ctx.r31.u32 + ctx.r23.u32, ctx.r3.u32);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
loc_823516A8:
	// addi r11,r24,28
	ctx.r11.s64 = ctx.r24.s64 + 28;
	// rlwinm r19,r11,2,0,29
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r19,r23
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + ctx.r23.u32);
	// cmpw cr6,r22,r11
	cr6.compare<int32_t>(ctx.r22.s32, ctx.r11.s32, xer);
	// bne cr6,0x823516e8
	if (!cr6.eq) goto loc_823516E8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82428078
	ctx.lr = 0x823516C4;
	sub_82428078(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823516e8
	if (cr0.eq) goto loc_823516E8;
	// lbz r11,145(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 145);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823518e8
	if (cr0.eq) goto loc_823518E8;
	// cmpwi cr6,r22,4096
	cr6.compare<int32_t>(ctx.r22.s32, 4096, xer);
	// beq cr6,0x823516e8
	if (cr6.eq) goto loc_823516E8;
	// cmpwi cr6,r22,4097
	cr6.compare<int32_t>(ctx.r22.s32, 4097, xer);
	// bne cr6,0x823518e8
	if (!cr6.eq) goto loc_823518E8;
loc_823516E8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82428390
	ctx.lr = 0x823516F4;
	sub_82428390(ctx, base);
	// add r20,r24,r23
	ctx.r20.u64 = ctx.r24.u64 + ctx.r23.u64;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r21,255
	ctx.r21.s64 = 255;
	// cmpwi cr6,r22,4096
	cr6.compare<int32_t>(ctx.r22.s32, 4096, xer);
	// stb r11,130(r20)
	PPC_STORE_U8(ctx.r20.u32 + 130, ctx.r11.u8);
	// beq cr6,0x82351714
	if (cr6.eq) goto loc_82351714;
	// cmpwi cr6,r22,4097
	cr6.compare<int32_t>(ctx.r22.s32, 4097, xer);
	// bne cr6,0x82351720
	if (!cr6.eq) goto loc_82351720;
loc_82351714:
	// lbz r11,144(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823518dc
	if (cr0.eq) goto loc_823518DC;
loc_82351720:
	// lbz r11,148(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 148);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823518dc
	if (!cr0.eq) goto loc_823518DC;
	// lbz r11,144(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823518dc
	if (!cr0.eq) goto loc_823518DC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r26,r22,16
	ctx.r26.u64 = ctx.r22.u32 & 0xFFFF;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r29,32512(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r28,r29,8
	ctx.r28.s64 = ctx.r29.s64 + 8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822803f0
	ctx.lr = 0x82351754;
	sub_822803F0(ctx, base);
	// addi r11,r3,1448
	ctx.r11.s64 = ctx.r3.s64 + 1448;
	// addi r10,r1,86
	ctx.r10.s64 = ctx.r1.s64 + 86;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
	// addi r30,r10,-8
	ctx.r30.s64 = ctx.r10.s64 + -8;
loc_82351768:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lbzx r5,r27,r31
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82281d68
	ctx.lr = 0x82351778;
	sub_82281D68(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stw r11,2(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2, ctx.r11.u32);
	// bl 0x822839d8
	ctx.lr = 0x8235178C;
	sub_822839D8(ctx, base);
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// li r4,98
	ctx.r4.s64 = 98;
	// bl 0x82278cb8
	ctx.lr = 0x82351798;
	sub_82278CB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stbu r11,8(r30)
	ea = 8 + ctx.r30.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r30.u32 = ea;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// blt cr6,0x82351768
	if (cr6.lt) goto loc_82351768;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82351250
	ctx.lr = 0x823517B8;
	sub_82351250(ctx, base);
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bne 0x823517d4
	if (!cr0.eq) goto loc_823517D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823517f0
	goto loc_823517F0;
loc_823517D4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823517ec
	if (!cr6.eq) goto loc_823517EC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823517f0
	goto loc_823517F0;
loc_823517EC:
	// li r30,0
	ctx.r30.s64 = 0;
loc_823517F0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_823517F4:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x8235180C;
	sub_822757C0(ctx, base);
	// lwz r11,360(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 360);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x82351828
	if (cr6.eq) goto loc_82351828;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x823517f4
	if (cr6.lt) goto loc_823517F4;
	// b 0x8235182c
	goto loc_8235182C;
loc_82351828:
	// lbz r21,344(r1)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + 344);
loc_8235182C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r11,8608
	ctx.r29.s64 = ctx.r11.s64 + 8608;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_8235183C:
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82426910
	ctx.lr = 0x82351854;
	sub_82426910(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82427640
	ctx.lr = 0x82351868;
	sub_82427640(ctx, base);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82351408
	ctx.lr = 0x82351880;
	sub_82351408(ctx, base);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x8235183c
	if (cr6.lt) goto loc_8235183C;
	// lwz r11,368(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 368);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r24,1
	cr6.compare<uint32_t>(ctx.r24.u32, 1, xer);
	// lhz r9,296(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 296);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stb r10,792(r11)
	PPC_STORE_U8(ctx.r11.u32 + 792, ctx.r10.u8);
	// sth r9,800(r11)
	PPC_STORE_U16(ctx.r11.u32 + 800, ctx.r9.u16);
	// bne cr6,0x823518b8
	if (!cr6.eq) goto loc_823518B8;
	// li r10,2
	ctx.r10.s64 = 2;
loc_823518B8:
	// stw r10,796(r11)
	PPC_STORE_U32(ctx.r11.u32 + 796, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,357(r11)
	PPC_STORE_U8(ctx.r11.u32 + 357, ctx.r10.u8);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82428390
	ctx.lr = 0x823518CC;
	sub_82428390(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stwx r22,r19,r23
	PPC_STORE_U32(ctx.r19.u32 + ctx.r23.u32, ctx.r22.u32);
	// stb r11,142(r20)
	PPC_STORE_U8(ctx.r20.u32 + 142, ctx.r11.u8);
	// b 0x823518e8
	goto loc_823518E8;
loc_823518DC:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x823518f0
	ctx.lr = 0x823518E8;
	sub_823518F0(ctx, base);
loc_823518E8:
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823518F0"))) PPC_WEAK_FUNC(sub_823518F0);
PPC_FUNC_IMPL(__imp__sub_823518F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x823518F8;
	__savegprlr_22(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,21
	ctx.r11.s64 = ctx.r4.s64 + 21;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// lwzx r26,r31,r3
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82351924
	if (!cr6.eq) goto loc_82351924;
	// bl 0x82351328
	ctx.lr = 0x8235191C;
	sub_82351328(ctx, base);
	// stwx r3,r31,r23
	PPC_STORE_U32(ctx.r31.u32 + ctx.r23.u32, ctx.r3.u32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
loc_82351924:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82428390
	ctx.lr = 0x82351930;
	sub_82428390(ctx, base);
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r22,0
	ctx.r22.s64 = 0;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// bne 0x82351950
	if (!cr0.eq) goto loc_82351950;
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82351968
	goto loc_82351968;
loc_82351950:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82351964
	if (!cr6.eq) goto loc_82351964;
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82351968
	goto loc_82351968;
loc_82351964:
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
loc_82351968:
	// addi r30,r31,13484
	ctx.r30.s64 = ctx.r31.s64 + 13484;
	// addi r11,r1,102
	ctx.r11.s64 = ctx.r1.s64 + 102;
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// addi r6,r30,1
	ctx.r6.s64 = ctx.r30.s64 + 1;
	// addi r7,r11,-8
	ctx.r7.s64 = ctx.r11.s64 + -8;
loc_8235197C:
	// lbzx r11,r6,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r8.u32);
	// li r4,98
	ctx.r4.s64 = 98;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// addi r3,r10,268
	ctx.r3.s64 = ctx.r10.s64 + 268;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// stw r11,2(r7)
	PPC_STORE_U32(ctx.r7.u32 + 2, ctx.r11.u32);
	// bl 0x82278cb8
	ctx.lr = 0x823519A0;
	sub_82278CB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stbu r11,8(r7)
	ea = 8 + ctx.r7.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r7.u32 = ea;
	// cmpwi cr6,r8,10
	cr6.compare<int32_t>(ctx.r8.s32, 10, xer);
	// blt cr6,0x8235197c
	if (cr6.lt) goto loc_8235197C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r22,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r22.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82351250
	ctx.lr = 0x823519C4;
	sub_82351250(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r31,316
	ctx.r4.s64 = ctx.r31.s64 + 316;
	// bl 0x82a12c20
	ctx.lr = 0x823519E8;
	sub_82A12C20(ctx, base);
	// lwz r10,148(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lbz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 188);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// rlwinm r10,r10,0,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// bne cr6,0x82351a10
	if (!cr6.eq) goto loc_82351A10;
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// lwz r25,0(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82351a28
	goto loc_82351A28;
loc_82351A10:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82351a24
	if (!cr6.eq) goto loc_82351A24;
	// lwz r11,32464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32464);
	// lwz r25,4(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82351a28
	goto loc_82351A28;
loc_82351A24:
	// mr r25,r22
	ctx.r25.u64 = ctx.r22.u64;
loc_82351A28:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lhz r29,2(r25)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r25.u32 + 2);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// addi r28,r11,8608
	ctx.r28.s64 = ctx.r11.s64 + 8608;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82351A40:
	// li r7,255
	ctx.r7.s64 = 255;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82426910
	ctx.lr = 0x82351A58;
	sub_82426910(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824270f8
	ctx.lr = 0x82351A68;
	sub_824270F8(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82427640
	ctx.lr = 0x82351A7C;
	sub_82427640(ctx, base);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82351408
	ctx.lr = 0x82351A94;
	sub_82351408(ctx, base);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r11,r28,8
	ctx.r11.s64 = ctx.r28.s64 + 8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82351a40
	if (cr6.lt) goto loc_82351A40;
	// lwz r11,368(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 368);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r24,1
	cr6.compare<uint32_t>(ctx.r24.u32, 1, xer);
	// lhz r9,296(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 296);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stb r10,792(r11)
	PPC_STORE_U8(ctx.r11.u32 + 792, ctx.r10.u8);
	// sth r9,800(r11)
	PPC_STORE_U16(ctx.r11.u32 + 800, ctx.r9.u16);
	// bne cr6,0x82351acc
	if (!cr6.eq) goto loc_82351ACC;
	// li r10,2
	ctx.r10.s64 = 2;
loc_82351ACC:
	// stw r10,796(r11)
	PPC_STORE_U32(ctx.r11.u32 + 796, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,357(r11)
	PPC_STORE_U8(ctx.r11.u32 + 357, ctx.r10.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82428390
	ctx.lr = 0x82351AE0;
	sub_82428390(ctx, base);
	// addi r11,r24,28
	ctx.r11.s64 = ctx.r24.s64 + 28;
	// lhz r9,0(r25)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r25.u32 + 0);
	// add r10,r24,r23
	ctx.r10.u64 = ctx.r24.u64 + ctx.r23.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r11,r23
	PPC_STORE_U32(ctx.r11.u32 + ctx.r23.u32, ctx.r9.u32);
	// stb r22,142(r10)
	PPC_STORE_U8(ctx.r10.u32 + 142, ctx.r22.u8);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82351B00"))) PPC_WEAK_FUNC(sub_82351B00);
PPC_FUNC_IMPL(__imp__sub_82351B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82351B08;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,21
	ctx.r11.s64 = ctx.r4.s64 + 21;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwzx r11,r30,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82351b8c
	if (cr6.eq) goto loc_82351B8C;
	// add r29,r4,r3
	ctx.r29.u64 = ctx.r4.u64 + ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stb r28,128(r29)
	PPC_STORE_U8(ctx.r29.u32 + 128, ctx.r28.u8);
	// lwzx r3,r30,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	// bl 0x82427ef0
	ctx.lr = 0x82351B40;
	sub_82427EF0(ctx, base);
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// cntlzw r11,r28
	ctx.r11.u64 = ctx.r28.u32 == 0 ? 32 : __builtin_clz(ctx.r28.u32);
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82427ef0
	ctx.lr = 0x82351B58;
	sub_82427EF0(ctx, base);
	// lbz r10,130(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 130);
	// cntlzw r11,r28
	ctx.r11.u64 = ctx.r28.u32 == 0 ? 32 : __builtin_clz(ctx.r28.u32);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x82351b8c
	if (cr6.eq) goto loc_82351B8C;
	// lwzx r10,r30,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// mulli r9,r11,320
	ctx.r9.s64 = ctx.r11.s64 * 320;
	// lwz r10,368(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 368);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stb r8,744(r10)
	PPC_STORE_U8(ctx.r10.u32 + 744, ctx.r8.u8);
	// stb r11,130(r29)
	PPC_STORE_U8(ctx.r29.u32 + 130, ctx.r11.u8);
loc_82351B8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82351B94"))) PPC_WEAK_FUNC(sub_82351B94);
PPC_FUNC_IMPL(__imp__sub_82351B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82351B98"))) PPC_WEAK_FUNC(sub_82351B98);
PPC_FUNC_IMPL(__imp__sub_82351B98) {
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
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,8536
	ctx.r30.s64 = ctx.r11.s64 + 8536;
	// addi r11,r30,-48
	ctx.r11.s64 = ctx.r30.s64 + -48;
loc_82351BBC:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82351be8
	if (!cr6.gt) goto loc_82351BE8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// blt cr6,0x82351bbc
	if (cr6.lt) goto loc_82351BBC;
loc_82351BE8:
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// blt cr6,0x82351bf4
	if (cr6.lt) goto loc_82351BF4;
	// li r31,5
	ctx.r31.s64 = 5;
loc_82351BF4:
	// bl 0x82305bc8
	ctx.lr = 0x82351BF8;
	sub_82305BC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82351c14
	if (cr0.eq) goto loc_82351C14;
	// bl 0x82305d78
	ctx.lr = 0x82351C04;
	sub_82305D78(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82351c28
	goto loc_82351C28;
loc_82351C14:
	// twi 7,r0,0
	// li r10,155
	ctx.r10.s64 = 155;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82351C28:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82351c40
	if (cr0.eq) goto loc_82351C40;
	// addi r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 + 48;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f1,r10,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82351c48
	goto loc_82351C48;
loc_82351C40:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f1,r11,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	ctx.f1.f64 = double(temp.f32);
loc_82351C48:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82351C60"))) PPC_WEAK_FUNC(sub_82351C60);
PPC_FUNC_IMPL(__imp__sub_82351C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82351C68;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a158c8
	ctx.lr = 0x82351C70;
	__savefpr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,21
	ctx.r11.s64 = ctx.r4.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r11,r3
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82351da8
	if (cr6.eq) goto loc_82351DA8;
	// addi r11,r4,30
	ctx.r11.s64 = ctx.r4.s64 + 30;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r10,2753
	cr6.compare<uint32_t>(ctx.r10.u32, 2753, xer);
	// beq cr6,0x82351da8
	if (cr6.eq) goto loc_82351DA8;
	// li r26,2753
	ctx.r26.s64 = 2753;
	// li r27,1
	ctx.r27.s64 = 1;
	// stwx r26,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r26.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lbz r11,133(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 133);
	// beq cr6,0x82351cd8
	if (cr6.eq) goto loc_82351CD8;
	// lwz r10,368(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 368);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,96(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// stb r27,10(r10)
	PPC_STORE_U8(ctx.r10.u32 + 10, ctx.r27.u8);
	// lwz r10,368(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 368);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// lwz r10,96(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// stb r27,10(r10)
	PPC_STORE_U8(ctx.r10.u32 + 10, ctx.r27.u8);
loc_82351CD8:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x4;
	// addi r29,r10,-14348
	ctx.r29.s64 = ctx.r10.s64 + -14348;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r10,r29,22824
	ctx.r10.s64 = ctx.r29.s64 + 22824;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f30,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f30.f64 = double(temp.f32);
	// lfsx f28,r11,r10
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f28.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f31,28416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f29,64(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f29.f64 = double(temp.f32);
loc_82351D14:
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// lwz r10,368(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 368);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lwz r3,96(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// fmadds f0,f0,f31,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f28.f64));
	// beq cr6,0x82351d80
	if (cr6.eq) goto loc_82351D80;
	// fadds f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// li r11,12
	ctx.r11.s64 = 12;
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// lfs f11,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,24(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r26,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r26.u32);
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fcmpu cr6,f11,f30
	cr6.compare(ctx.f11.f64, ctx.f30.f64);
	// fctidz f0,f12
	ctx.f0.s64 = (ctx.f12.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// stfiwx f0,r3,r11
	PPC_STORE_U32(ctx.r3.u32 + ctx.r11.u32, ctx.f0.u32);
	// bge cr6,0x82351d70
	if (!cr6.lt) goto loc_82351D70;
	// stfs f30,28(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
loc_82351D70:
	// stw r27,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r27.u32);
	// li r4,2753
	ctx.r4.s64 = 2753;
	// bl 0x828b74e0
	ctx.lr = 0x82351D7C;
	sub_828B74E0(ctx, base);
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
loc_82351D80:
	// lwz r11,368(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 368);
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82351d98
	if (cr6.eq) goto loc_82351D98;
	// stfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
loc_82351D98:
	// addi r31,r31,320
	ctx.r31.s64 = ctx.r31.s64 + 320;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r31,640
	cr6.compare<int32_t>(ctx.r31.s32, 640, xer);
	// blt cr6,0x82351d14
	if (cr6.lt) goto loc_82351D14;
loc_82351DA8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a15914
	ctx.lr = 0x82351DB4;
	__restfpr_28(ctx, base);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82351DB8"))) PPC_WEAK_FUNC(sub_82351DB8);
PPC_FUNC_IMPL(__imp__sub_82351DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82351DC0;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a158c4
	ctx.lr = 0x82351DC8;
	__savefpr_27(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,21
	ctx.r11.s64 = ctx.r4.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r3
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82352100
	if (cr6.eq) goto loc_82352100;
	// addi r11,r4,30
	ctx.r11.s64 = ctx.r4.s64 + 30;
	// li r25,2753
	ctx.r25.s64 = 2753;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stwx r25,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r25.u32);
	// lbz r11,133(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 133);
	// beq cr6,0x82351e24
	if (cr6.eq) goto loc_82351E24;
	// lwz r10,368(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 368);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,96(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// stb r26,10(r10)
	PPC_STORE_U8(ctx.r10.u32 + 10, ctx.r26.u8);
	// lwz r10,368(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 368);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// lwz r10,96(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// stb r26,10(r10)
	PPC_STORE_U8(ctx.r10.u32 + 10, ctx.r26.u8);
loc_82351E24:
	// li r9,3
	ctx.r9.s64 = 3;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// divwu r9,r11,r9
	ctx.r9.u32 = PPCDivide(ctx.r11.u32, ctx.r9.u32);
	// addi r28,r10,-8568
	ctx.r28.s64 = ctx.r10.s64 + -8568;
	// mulli r10,r9,3
	ctx.r10.s64 = ctx.r9.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r10,r28,17032
	ctx.r10.s64 = ctx.r28.s64 + 17032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lfsx f27,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f27.f64 = double(temp.f32);
	// beq cr6,0x82351ea4
	if (cr6.eq) goto loc_82351EA4;
	// bl 0x82305bc8
	ctx.lr = 0x82351E54;
	sub_82305BC8(ctx, base);
	// li r24,155
	ctx.r24.s64 = 155;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82351e74
	if (cr0.eq) goto loc_82351E74;
	// bl 0x82305d78
	ctx.lr = 0x82351E64;
	sub_82305D78(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82351e84
	goto loc_82351E84;
loc_82351E74:
	// twi 7,r0,0
	// subfc r11,r24,r11
	xer.ca = ctx.r11.u32 >= ctx.r24.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r24.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82351E84:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r27,r11,-5728
	ctx.r27.s64 = ctx.r11.s64 + -5728;
	// beq 0x82351e9c
	if (cr0.eq) goto loc_82351E9C;
	// lfs f28,8360(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8360);
	ctx.f28.f64 = double(temp.f32);
	// b 0x82351ef4
	goto loc_82351EF4;
loc_82351E9C:
	// lfs f28,8364(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8364);
	ctx.f28.f64 = double(temp.f32);
	// b 0x82351ef4
	goto loc_82351EF4;
loc_82351EA4:
	// bl 0x82305bc8
	ctx.lr = 0x82351EA8;
	sub_82305BC8(ctx, base);
	// li r24,155
	ctx.r24.s64 = 155;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82351ec8
	if (cr0.eq) goto loc_82351EC8;
	// bl 0x82305d78
	ctx.lr = 0x82351EB8;
	sub_82305D78(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82351ed8
	goto loc_82351ED8;
loc_82351EC8:
	// twi 7,r0,0
	// subfc r11,r24,r11
	xer.ca = ctx.r11.u32 >= ctx.r24.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r24.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82351ED8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r27,r11,-5728
	ctx.r27.s64 = ctx.r11.s64 + -5728;
	// beq 0x82351ef0
	if (cr0.eq) goto loc_82351EF0;
	// lfs f28,8368(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8368);
	ctx.f28.f64 = double(temp.f32);
	// b 0x82351ef4
	goto loc_82351EF4;
loc_82351EF0:
	// lfs f28,8372(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8372);
	ctx.f28.f64 = double(temp.f32);
loc_82351EF4:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f29,64(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 64);
	ctx.f29.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f31,28416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f30.f64 = double(temp.f32);
loc_82351F10:
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// lwz r10,368(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 368);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// lwzx r11,r10,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// lwz r3,96(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// fmadds f0,f0,f31,f27
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f27.f64));
	// beq cr6,0x82351f7c
	if (cr6.eq) goto loc_82351F7C;
	// fadds f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// li r11,12
	ctx.r11.s64 = 12;
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// lfs f11,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,24(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r25,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r25.u32);
	// lfs f13,-5780(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -5780);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f11,f30
	cr6.compare(ctx.f11.f64, ctx.f30.f64);
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fctidz f0,f12
	ctx.f0.s64 = (ctx.f12.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// stfiwx f0,r3,r11
	PPC_STORE_U32(ctx.r3.u32 + ctx.r11.u32, ctx.f0.u32);
	// bge cr6,0x82351f70
	if (!cr6.lt) goto loc_82351F70;
	// stfs f30,28(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
loc_82351F70:
	// stw r26,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r26.u32);
	// li r4,2753
	ctx.r4.s64 = 2753;
	// bl 0x828b74e0
	ctx.lr = 0x82351F7C;
	sub_828B74E0(ctx, base);
loc_82351F7C:
	// lwz r11,368(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 368);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82351f98
	if (cr6.eq) goto loc_82351F98;
	// lfs f0,-5780(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -5780);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
loc_82351F98:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// fmr f1,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f28.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82428dc0
	ctx.lr = 0x82351FA8;
	sub_82428DC0(ctx, base);
	// addi r31,r31,320
	ctx.r31.s64 = ctx.r31.s64 + 320;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r31,640
	cr6.compare<int32_t>(ctx.r31.s32, 640, xer);
	// blt cr6,0x82351f10
	if (cr6.lt) goto loc_82351F10;
	// lwz r11,368(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 368);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,200
	ctx.r4.s64 = ctx.r11.s64 + 200;
	// bl 0x82a12c20
	ctx.lr = 0x82351FCC;
	sub_82A12C20(ctx, base);
	// lwz r11,156(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// addi r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 + 148;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f31,f0
	ctx.f31.f64 = double(float(ctx.f0.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82351b98
	ctx.lr = 0x82351FF4;
	sub_82351B98(ctx, base);
	// addi r11,r28,17056
	ctx.r11.s64 = ctx.r28.s64 + 17056;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82352000:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8235202c
	if (!cr6.gt) goto loc_8235202C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// blt cr6,0x82352000
	if (cr6.lt) goto loc_82352000;
loc_8235202C:
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// blt cr6,0x82352038
	if (cr6.lt) goto loc_82352038;
	// li r31,5
	ctx.r31.s64 = 5;
loc_82352038:
	// bl 0x82305bc8
	ctx.lr = 0x8235203C;
	sub_82305BC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82352058
	if (cr0.eq) goto loc_82352058;
	// bl 0x82305d78
	ctx.lr = 0x82352048;
	sub_82305D78(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82352068
	goto loc_82352068;
loc_82352058:
	// twi 7,r0,0
	// subfc r11,r24,r11
	xer.ca = ctx.r11.u32 >= ctx.r24.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r24.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82352068:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r28,17128
	ctx.r11.s64 = ctx.r28.s64 + 17128;
	// bne 0x8235207c
	if (!cr0.eq) goto loc_8235207C;
	// addi r11,r28,17080
	ctx.r11.s64 = ctx.r28.s64 + 17080;
loc_8235207C:
	// lfsx f31,r10,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f0,384(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 384);
	ctx.f0.f64 = double(temp.f32);
	// stfs f31,360(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 360, temp.u32);
	// stfs f0,356(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 356, temp.u32);
	// stfs f30,364(r30)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r30.u32 + 364, temp.u32);
	// bl 0x82428cd0
	ctx.lr = 0x82352098;
	sub_82428CD0(ctx, base);
	// li r5,14
	ctx.r5.s64 = 14;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82427b88
	ctx.lr = 0x823520A8;
	sub_82427B88(ctx, base);
	// lfs f0,8312(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8312);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 132, temp.u32);
	// lbz r9,350(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 350);
	// addi r11,r28,8
	ctx.r11.s64 = ctx.r28.s64 + 8;
	// mulli r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 * 12;
	// addi r10,r28,4
	ctx.r10.s64 = ctx.r28.s64 + 4;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfsx f31,r9,r11
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f31.f64 = double(temp.f32);
	// lwzx r29,r9,r10
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r28,r9,r28
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r28.u32);
	// bl 0x82426cc8
	ctx.lr = 0x823520DC;
	sub_82426CC8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r30,96
	ctx.r4.s64 = ctx.r30.s64 + 96;
	// addi r3,r3,112
	ctx.r3.s64 = ctx.r3.s64 + 112;
	// bl 0x82735dc8
	ctx.lr = 0x823520EC;
	sub_82735DC8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f31,348(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// stw r28,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r28.u32);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// stw r29,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r29.u32);
loc_82352100:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a15910
	ctx.lr = 0x8235210C;
	__restfpr_27(ctx, base);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82352110"))) PPC_WEAK_FUNC(sub_82352110);
PPC_FUNC_IMPL(__imp__sub_82352110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82352118;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r8,-31950
	ctx.r8.s64 = -2093875200;
	// lis r7,-31957
	ctx.r7.s64 = -2094333952;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r3,-31312(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -31312);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,-18092(r8)
	PPC_STORE_U32(ctx.r8.u32 + -18092, ctx.r11.u32);
	// stb r10,-24306(r7)
	PPC_STORE_U8(ctx.r7.u32 + -24306, ctx.r10.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82352150
	if (cr6.eq) goto loc_82352150;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824180e0
	ctx.lr = 0x82352150;
	sub_824180E0(ctx, base);
loc_82352150:
	// addi r31,r28,92
	ctx.r31.s64 = ctx.r28.s64 + 92;
	// li r30,2
	ctx.r30.s64 = 2;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8235215C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8235217c
	if (cr6.eq) goto loc_8235217C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82352178;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
loc_8235217C:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82352190
	if (cr6.eq) goto loc_82352190;
	// bl 0x82443238
	ctx.lr = 0x8235218C;
	sub_82443238(ctx, base);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
loc_82352190:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8235215c
	if (!cr0.eq) goto loc_8235215C;
	// lwz r3,156(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823521bc
	if (cr6.eq) goto loc_823521BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823521B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,156(r28)
	PPC_STORE_U32(ctx.r28.u32 + 156, ctx.r29.u32);
loc_823521BC:
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,748
	ctx.r3.u64 = ctx.r3.u64 | 748;
	// bl 0x824429c0
	ctx.lr = 0x823521C8;
	sub_824429C0(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r31,5
	ctx.r31.s64 = 5;
	// addi r11,r11,8132
	ctx.r11.s64 = ctx.r11.s64 + 8132;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_823521D8:
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// bl 0x824429c0
	ctx.lr = 0x823521E0;
	sub_824429C0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x823521d8
	if (!cr0.eq) goto loc_823521D8;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r29,150(r28)
	PPC_STORE_U8(ctx.r28.u32 + 150, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823521F8"))) PPC_WEAK_FUNC(sub_823521F8);
PPC_FUNC_IMPL(__imp__sub_823521F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82352200;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// beq cr6,0x82352284
	if (cr6.eq) goto loc_82352284;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,8132
	ctx.r11.s64 = ctx.r11.s64 + 8132;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r31,84
	ctx.r28.s64 = ctx.r31.s64 + 84;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82352238:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82352270
	if (cr6.eq) goto loc_82352270;
	// lbz r11,134(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 134);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82352270
	if (!cr6.eq) goto loc_82352270;
	// stw r29,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x82428e80
	ctx.lr = 0x82352260;
	sub_82428E80(ctx, base);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,142(r11)
	PPC_STORE_U8(ctx.r11.u32 + 142, ctx.r10.u8);
loc_82352270:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82352238
	if (cr6.lt) goto loc_82352238;
	// b 0x82352290
	goto loc_82352290;
loc_82352284:
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(ctx.r11.s32, 255, xer);
	// beq cr6,0x82352290
	if (cr6.eq) goto loc_82352290;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82352290:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82352298"))) PPC_WEAK_FUNC(sub_82352298);
PPC_FUNC_IMPL(__imp__sub_82352298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823522A0;
	__savegprlr_29(ctx, base);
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
	// addi r11,r11,11512
	ctx.r11.s64 = ctx.r11.s64 + 11512;
	// addi r10,r10,-760
	ctx.r10.s64 = ctx.r10.s64 + -760;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,1184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1184, ctx.r10.u32);
	// addi r30,r3,1056
	ctx.r30.s64 = ctx.r3.s64 + 1056;
	// stw r9,1188(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1188, ctx.r9.u32);
	// li r29,1
	ctx.r29.s64 = 1;
loc_823522D4:
	// addi r30,r30,-28
	ctx.r30.s64 = ctx.r30.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x823522E8;
	sub_821BABE8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x823522d4
	if (!cr0.lt) goto loc_823522D4;
	// addi r3,r31,944
	ctx.r3.s64 = ctx.r31.s64 + 944;
	// bl 0x823585b0
	ctx.lr = 0x823522F8;
	sub_823585B0(ctx, base);
	// addi r3,r31,928
	ctx.r3.s64 = ctx.r31.s64 + 928;
	// bl 0x82358618
	ctx.lr = 0x82352300;
	sub_82358618(ctx, base);
	// addi r3,r31,584
	ctx.r3.s64 = ctx.r31.s64 + 584;
	// bl 0x823533d0
	ctx.lr = 0x82352308;
	sub_823533D0(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x823533d0
	ctx.lr = 0x82352310;
	sub_823533D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241df30
	ctx.lr = 0x82352318;
	sub_8241DF30(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82352320"))) PPC_WEAK_FUNC(sub_82352320);
PPC_FUNC_IMPL(__imp__sub_82352320) {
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
	ctx.lr = 0x82352328;
	__savegprlr_22(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi cr6,r10,254
	cr6.compare<uint32_t>(ctx.r10.u32, 254, xer);
	// lwz r23,328(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	// beq cr6,0x82352364
	if (cr6.eq) goto loc_82352364;
	// rotlwi r3,r23,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r23.u32, 0);
	// lbz r4,332(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 332);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8235235C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,254
	ctx.r11.s64 = 254;
	// stb r11,4(r25)
	PPC_STORE_U8(ctx.r25.u32 + 4, ctx.r11.u8);
loc_82352364:
	// lbz r5,5(r25)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r25.u32 + 5);
	// li r22,0
	ctx.r22.s64 = 0;
	// cmplwi r5,0
	cr0.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne 0x823523dc
	if (!cr0.eq) goto loc_823523DC;
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82352c8c
	if (cr0.eq) goto loc_82352C8C;
loc_82352384:
	// lwz r9,456(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// lwz r8,452(r23)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x823523a8
	if (cr6.gt) goto loc_823523A8;
loc_823523A0:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x823523bc
	goto loc_823523BC;
loc_823523A8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x823523a0
	if (cr6.lt) goto loc_823523A0;
	// lwz r9,452(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_823523BC:
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352384
	if (cr6.lt) goto loc_82352384;
	// b 0x82352c8c
	goto loc_82352C8C;
loc_823523DC:
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// lwz r30,12(r25)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// lbz r9,343(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 343);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82352414
	if (cr0.eq) goto loc_82352414;
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lbz r9,343(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 343);
loc_823523FC:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82352408
	if (!cr0.lt) goto loc_82352408;
	// addi r30,r5,-1
	ctx.r30.s64 = ctx.r5.s64 + -1;
loc_82352408:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x823523fc
	if (cr6.lt) goto loc_823523FC;
loc_82352414:
	// stb r30,6(r25)
	PPC_STORE_U8(ctx.r25.u32 + 6, ctx.r30.u8);
	// lwz r11,320(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823525e0
	if (cr6.eq) goto loc_823525E0;
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82352ad4
	if (cr0.eq) goto loc_82352AD4;
loc_82352434:
	// addi r11,r30,32
	ctx.r11.s64 = ctx.r30.s64 + 32;
	// lwz r8,8(r25)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8235249c
	if (cr6.eq) goto loc_8235249C;
	// lwz r9,456(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// lwz r7,452(r23)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82352470
	if (cr6.gt) goto loc_82352470;
loc_82352468:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82352484
	goto loc_82352484;
loc_82352470:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82352468
	if (cr6.lt) goto loc_82352468;
	// lwz r9,452(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_82352484:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r10.u32);
	// stw r22,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r22.u32);
	// b 0x82352514
	goto loc_82352514;
loc_8235249C:
	// lwz r9,320(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 320);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82352514
	if (cr6.eq) goto loc_82352514;
	// lwz r7,456(r23)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// lwz r6,452(r23)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// bgt cr6,0x823524d4
	if (cr6.gt) goto loc_823524D4;
loc_823524CC:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x823524e8
	goto loc_823524E8;
loc_823524D4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x823524cc
	if (cr6.lt) goto loc_823524CC;
	// lwz r7,452(r23)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_823524E8:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r4,r9,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r3,324(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82442a10
	ctx.lr = 0x823524FC;
	sub_82442A10(ctx, base);
	// bl 0x824428e0
	ctx.lr = 0x82352500;
	sub_824428E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82352514
	if (cr0.eq) goto loc_82352514;
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// stw r22,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r22.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
loc_82352514:
	// lwz r10,456(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// lwz r9,452(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82352538
	if (cr6.gt) goto loc_82352538;
loc_82352530:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x8235254c
	goto loc_8235254C;
loc_82352538:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82352530
	if (cr6.lt) goto loc_82352530;
	// lwz r10,452(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8235254C:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// ble cr6,0x823525d4
	if (!cr6.gt) goto loc_823525D4;
	// mulli r11,r30,6
	ctx.r11.s64 = ctx.r30.s64 * 6;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r8,32(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r4,335(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 335);
	// bctrl 
	ctx.lr = 0x82352598;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lbz r8,16(r25)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lbz r9,5(r25)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r25.u32 + 5);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpw cr6,r29,r8
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r8.s32, xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// twlgei r11,-1
	// subf r30,r9,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r9.s64;
	// blt cr6,0x82352434
	if (cr6.lt) goto loc_82352434;
	// b 0x82352ad4
	goto loc_82352AD4;
loc_823525D4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x823525E0;
	sub_82A0F848(ctx, base);
loc_823525E0:
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// ori r26,r9,65535
	ctx.r26.u64 = ctx.r9.u64 | 65535;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823525F8:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x823525f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823525F8;
	// lbz r6,16(r25)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// cmpwi r6,0
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble 0x82352678
	if (!cr0.gt) goto loc_82352678;
	// lwz r8,0(r25)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r10,-2
	ctx.r9.s64 = ctx.r10.s64 + -2;
	// lwz r7,4(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
loc_82352624:
	// subf r8,r10,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r10.s64;
	// li r4,6
	ctx.r4.s64 = 6;
	// divw r8,r8,r4
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r4.s32);
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, xer);
	// ble cr6,0x823526b8
	if (!cr6.gt) goto loc_823526B8;
	// mulli r8,r30,6
	ctx.r8.s64 = ctx.r30.s64 * 6;
	// lbz r3,16(r25)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// lhzx r31,r8,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r10.u32);
	// addi r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rotlwi r8,r4,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// sthu r31,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r9.u32 = ea;
	// divw r30,r4,r5
	ctx.r30.s32 = PPCDivide(ctx.r4.s32, ctx.r5.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// mullw r31,r30,r5
	ctx.r31.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r5.s32);
	// andc r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ~ctx.r8.u64;
	// twllei r5,0
	// twlgei r8,-1
	// subf r30,r31,r4
	ctx.r30.s64 = ctx.r4.s64 - ctx.r31.s64;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// blt cr6,0x82352624
	if (cr6.lt) goto loc_82352624;
loc_82352678:
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x82352804
	if (!cr6.gt) goto loc_82352804;
	// addi r28,r23,452
	ctx.r28.s64 = ctx.r23.s64 + 452;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// li r29,256
	ctx.r29.s64 = 256;
loc_82352690:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// extsh r9,r27
	ctx.r9.s64 = ctx.r27.s16;
	// lwz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// srawi r7,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, xer);
	// bgt cr6,0x823526c4
	if (cr6.gt) goto loc_823526C4;
loc_823526B0:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x823526d8
	goto loc_823526D8;
loc_823526B8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x823526C4;
	sub_82A0F848(ctx, base);
loc_823526C4:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x823526b0
	if (cr6.lt) goto loc_823526B0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_823526D8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82352778
	if (cr6.eq) goto loc_82352778;
loc_823526EC:
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 76);
	// cmplwi cr6,r6,6
	cr6.compare<uint32_t>(ctx.r6.u32, 6, xer);
	// bne cr6,0x82352700
	if (!cr6.eq) goto loc_82352700;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82352700:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823526ec
	if (!cr6.eq) goto loc_823526EC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82352778
	if (!cr6.gt) goto loc_82352778;
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82352724
	if (cr6.gt) goto loc_82352724;
loc_8235271C:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82352738
	goto loc_82352738;
loc_82352724:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x8235271c
	if (cr6.lt) goto loc_8235271C;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82352738:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82352768
	goto loc_82352768;
loc_82352748:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x82352764
	if (!cr6.eq) goto loc_82352764;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82352774
	if (cr6.eq) goto loc_82352774;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82352764:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82352768:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82352748
	if (!cr6.eq) goto loc_82352748;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_82352774:
	// bl 0x82455088
	ctx.lr = 0x82352778;
	sub_82455088(ctx, base);
loc_82352778:
	// lbz r9,16(r25)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x823527b0
	if (!cr0.gt) goto loc_823527B0;
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lhzx r10,r29,r10
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r10.u32);
loc_82352790:
	// lhz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x823527b0
	if (cr6.eq) goto loc_823527B0;
	// lbz r8,16(r25)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r31,r8
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r8.s32, xer);
	// blt cr6,0x82352790
	if (cr6.lt) goto loc_82352790;
loc_823527B0:
	// cmpw cr6,r31,r9
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, xer);
	// blt cr6,0x823527ec
	if (cr6.lt) goto loc_823527EC;
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// sthx r26,r29,r11
	PPC_STORE_U16(ctx.r29.u32 + ctx.r11.u32, ctx.r26.u16);
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823527ec
	if (cr6.eq) goto loc_823527EC;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823527E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// stwx r22,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r22.u32);
loc_823527EC:
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352690
	if (cr6.lt) goto loc_82352690;
loc_82352804:
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// lis r24,-31920
	ctx.r24.s64 = -2091909120;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82352934
	if (cr0.eq) goto loc_82352934;
	// addi r28,r1,80
	ctx.r28.s64 = ctx.r1.s64 + 80;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
loc_82352824:
	// lbz r7,16(r25)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble 0x82352860
	if (!cr0.gt) goto loc_82352860;
	// lhz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// li r11,256
	ctx.r11.s64 = 256;
	// lwz r9,8(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
loc_82352840:
	// lhzx r6,r11,r9
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r8,r6
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, xer);
	// beq cr6,0x82352860
	if (cr6.eq) goto loc_82352860;
	// lbz r6,16(r25)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// blt cr6,0x82352840
	if (cr6.lt) goto loc_82352840;
loc_82352860:
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// blt cr6,0x82352920
	if (cr6.lt) goto loc_82352920;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmpw cr6,r29,r7
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r7.s32, xer);
	// bge cr6,0x8235289c
	if (!cr6.lt) goto loc_8235289C;
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
loc_8235287C:
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8235289c
	if (cr6.eq) goto loc_8235289C;
	// lbz r9,16(r25)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r30,r9
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, xer);
	// blt cr6,0x8235287c
	if (cr6.lt) goto loc_8235287C;
loc_8235289C:
	// addi r11,r30,128
	ctx.r11.s64 = ctx.r30.s64 + 128;
	// lhz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// lwz r9,8(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r10,r11,r9
	PPC_STORE_U16(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u16);
	// lbz r10,7(r25)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + 7);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// bne 0x823528e4
	if (!cr0.eq) goto loc_823528E4;
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823528d4
	if (!cr0.eq) goto loc_823528D4;
	// li r11,1709
	ctx.r11.s64 = 1709;
loc_823528D4:
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r3,32496(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32496);
	// bl 0x8227cc18
	ctx.lr = 0x823528E0;
	sub_8227CC18(ctx, base);
	// b 0x8235290c
	goto loc_8235290C;
loc_823528E4:
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,32520(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32520);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821d0a58
	ctx.lr = 0x823528F4;
	sub_821D0A58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82352904
	if (cr0.eq) goto loc_82352904;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x8235290c
	goto loc_8235290C;
loc_82352904:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// ori r3,r11,8192
	ctx.r3.u64 = ctx.r11.u64 | 8192;
loc_8235290C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82454a60
	ctx.lr = 0x82352914;
	sub_82454A60(ctx, base);
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r3.u32);
loc_82352920:
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352824
	if (cr6.lt) goto loc_82352824;
loc_82352934:
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82352ad4
	if (cr0.eq) goto loc_82352AD4;
	// addi r26,r1,80
	ctx.r26.s64 = ctx.r1.s64 + 80;
loc_82352948:
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82352ac0
	if (cr0.eq) goto loc_82352AC0;
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// li r11,256
	ctx.r11.s64 = 256;
	// lwz r8,8(r25)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
loc_82352964:
	// lhzx r9,r11,r8
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82352988
	if (cr6.eq) goto loc_82352988;
	// lbz r9,16(r25)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r29,r9
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r9.s32, xer);
	// blt cr6,0x82352964
	if (cr6.lt) goto loc_82352964;
	// b 0x82352ac0
	goto loc_82352AC0;
loc_82352988:
	// lwz r11,452(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// extsh r30,r27
	ctx.r30.s64 = ctx.r27.s16;
	// lwz r9,456(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// addi r31,r23,452
	ctx.r31.s64 = ctx.r23.s64 + 452;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bgt cr6,0x823529b0
	if (cr6.gt) goto loc_823529B0;
loc_823529A8:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x823529c4
	goto loc_823529C4;
loc_823529B0:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x823529a8
	if (cr6.lt) goto loc_823529A8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_823529C4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82352ac0
	if (cr6.eq) goto loc_82352AC0;
loc_823529D8:
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// cmplwi cr6,r7,6
	cr6.compare<uint32_t>(ctx.r7.u32, 6, xer);
	// bne cr6,0x823529ec
	if (!cr6.eq) goto loc_823529EC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823529EC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823529d8
	if (!cr6.eq) goto loc_823529D8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82352ac0
	if (!cr6.gt) goto loc_82352AC0;
	// lbz r11,7(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 7);
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82352a38
	if (!cr0.eq) goto loc_82352A38;
	// addi r11,r29,128
	ctx.r11.s64 = ctx.r29.s64 + 128;
	// lwz r3,32496(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32496);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// bl 0x8227cc18
	ctx.lr = 0x82352A24;
	sub_8227CC18(ctx, base);
	// bl 0x82412a20
	ctx.lr = 0x82352A28;
	sub_82412A20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 & ctx.r28.u64;
loc_82352A38:
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// srawi r10,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// lwz r4,40(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// bgt cr6,0x82352a68
	if (cr6.gt) goto loc_82352A68;
loc_82352A60:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82352a7c
	goto loc_82352A7C;
loc_82352A68:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82352a60
	if (cr6.lt) goto loc_82352A60;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82352A7C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82352aac
	goto loc_82352AAC;
loc_82352A8C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x82352aa8
	if (!cr6.eq) goto loc_82352AA8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82352ab8
	if (cr6.eq) goto loc_82352AB8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82352AA8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82352AAC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82352a8c
	if (!cr6.eq) goto loc_82352A8C;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_82352AB8:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x82454cf8
	ctx.lr = 0x82352AC0;
	sub_82454CF8(ctx, base);
loc_82352AC0:
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,2
	ctx.r26.s64 = ctx.r26.s64 + 2;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352948
	if (cr6.lt) goto loc_82352948;
loc_82352AD4:
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lbz r10,343(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 343);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82352b84
	if (cr0.eq) goto loc_82352B84;
	// lwz r11,12(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// blt 0x82352b84
	if (cr0.lt) goto loc_82352B84;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82352AFC:
	// lwz r8,456(r23)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwz r7,452(r23)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// bge cr6,0x82352b48
	if (!cr6.lt) goto loc_82352B48;
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82352b28
	if (cr6.gt) goto loc_82352B28;
loc_82352B20:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82352b3c
	goto loc_82352B3C;
loc_82352B28:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82352b20
	if (cr6.lt) goto loc_82352B20;
	// lwz r8,452(r23)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
loc_82352B3C:
	// lwz r8,92(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r8,r8,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// b 0x82352b74
	goto loc_82352B74;
loc_82352B48:
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82352b58
	if (cr6.gt) goto loc_82352B58;
loc_82352B50:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82352b6c
	goto loc_82352B6C;
loc_82352B58:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82352b50
	if (cr6.lt) goto loc_82352B50;
	// lwz r8,452(r23)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
loc_82352B6C:
	// lwz r8,92(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r8,r8,2
	ctx.r8.u64 = ctx.r8.u64 | 2;
loc_82352B74:
	// stw r8,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r8.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// bdnz 0x82352afc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82352AFC;
loc_82352B84:
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// addi r8,r23,452
	ctx.r8.s64 = ctx.r23.s64 + 452;
	// lwz r10,452(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// lwz r9,456(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lbz r11,343(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 343);
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82352bb0
	if (cr6.gt) goto loc_82352BB0;
loc_82352BA8:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82352bc4
	goto loc_82352BC4;
loc_82352BB0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82352ba8
	if (cr6.lt) goto loc_82352BA8;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82352BC4:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// lbz r10,343(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 343);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x82352c84
	if (!cr6.lt) goto loc_82352C84;
	// lwz r9,12(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// b 0x82352c74
	goto loc_82352C74;
loc_82352BF0:
	// lwz r7,4(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lbz r11,5(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 5);
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// blt cr6,0x82352c40
	if (cr6.lt) goto loc_82352C40;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82352c20
	if (cr6.gt) goto loc_82352C20;
loc_82352C18:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82352c34
	goto loc_82352C34;
loc_82352C20:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82352c18
	if (cr6.lt) goto loc_82352C18;
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_82352C34:
	// lwz r7,92(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r7,r7,0,31,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// b 0x82352c6c
	goto loc_82352C6C;
loc_82352C40:
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82352c50
	if (cr6.gt) goto loc_82352C50;
loc_82352C48:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82352c64
	goto loc_82352C64;
loc_82352C50:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82352c48
	if (cr6.lt) goto loc_82352C48;
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_82352C64:
	// lwz r7,92(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r7,r7,2
	ctx.r7.u64 = ctx.r7.u64 | 2;
loc_82352C6C:
	// stw r7,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r7.u32);
	// lbz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 16);
loc_82352C74:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352bf0
	if (cr6.lt) goto loc_82352BF0;
loc_82352C84:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82353210
	ctx.lr = 0x82352C8C;
	sub_82353210(ctx, base);
loc_82352C8C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82352C94"))) PPC_WEAK_FUNC(sub_82352C94);
PPC_FUNC_IMPL(__imp__sub_82352C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82352C98"))) PPC_WEAK_FUNC(sub_82352C98);
PPC_FUNC_IMPL(__imp__sub_82352C98) {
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
	ctx.lr = 0x82352CA0;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82352d78
	if (!cr0.gt) goto loc_82352D78;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,256
	ctx.r29.s64 = 256;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
loc_82352CC8:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lhzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x82352d60
	if (cr6.eq) goto loc_82352D60;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82352d08
	if (cr6.eq) goto loc_82352D08;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82352CFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stwx r11,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r11.u32);
loc_82352D08:
	// lbz r11,7(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 7);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// bne 0x82352d28
	if (!cr0.eq) goto loc_82352D28;
	// lwz r3,32496(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32496);
	// lhzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x8227cc18
	ctx.lr = 0x82352D24;
	sub_8227CC18(ctx, base);
	// b 0x82352d50
	goto loc_82352D50;
loc_82352D28:
	// lhzx r30,r11,r29
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// lwz r3,32520(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32520);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821d0a58
	ctx.lr = 0x82352D38;
	sub_821D0A58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82352d48
	if (cr0.eq) goto loc_82352D48;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82352d50
	goto loc_82352D50;
loc_82352D48:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// ori r3,r11,8192
	ctx.r3.u64 = ctx.r11.u64 | 8192;
loc_82352D50:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82454a60
	ctx.lr = 0x82352D58;
	sub_82454A60(ctx, base);
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
loc_82352D60:
	// lbz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352cc8
	if (cr6.lt) goto loc_82352CC8;
loc_82352D78:
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// li r8,-1
	ctx.r8.s64 = -1;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82352D88:
	// sthu r8,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82352d88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82352D88;
	// lbz r10,6(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 6);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82352e04
	if (!cr6.gt) goto loc_82352E04;
	// lwz r7,0(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r8,r1,78
	ctx.r8.s64 = ctx.r1.s64 + 78;
	// lwz r6,4(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r7,0(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
loc_82352DB0:
	// subf r5,r7,r6
	ctx.r5.s64 = ctx.r6.s64 - ctx.r7.s64;
	// li r4,6
	ctx.r4.s64 = 6;
	// divw r5,r5,r4
	ctx.r5.s32 = PPCDivide(ctx.r5.s32, ctx.r4.s32);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// ble cr6,0x82352e4c
	if (!cr6.gt) goto loc_82352E4C;
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// lbz r5,5(r28)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + 5);
	// mulli r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 * 6;
	// lhzx r3,r10,r7
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r7.u32);
	// rotlwi r10,r4,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// divw r31,r4,r5
	ctx.r31.s32 = PPCDivide(ctx.r4.s32, ctx.r5.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sthu r3,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r8.u32 = ea;
	// mullw r3,r31,r5
	ctx.r3.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r5.s32);
	// andc r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 & ~ctx.r10.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// twlgei r10,-1
	// twllei r5,0
	// subf r10,r3,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r3.s64;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352db0
	if (cr6.lt) goto loc_82352DB0;
loc_82352E04:
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82352fa8
	if (!cr6.gt) goto loc_82352FA8;
	// addi r26,r1,80
	ctx.r26.s64 = ctx.r1.s64 + 80;
loc_82352E14:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82352f94
	if (!cr6.gt) goto loc_82352F94;
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// li r10,256
	ctx.r10.s64 = 256;
	// lwz r8,8(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
loc_82352E2C:
	// lhzx r7,r8,r10
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r10.u32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// beq cr6,0x82352e58
	if (cr6.eq) goto loc_82352E58;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352e2c
	if (cr6.lt) goto loc_82352E2C;
	// b 0x82352f94
	goto loc_82352F94;
loc_82352E4C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82352E58;
	sub_82A0F848(ctx, base);
loc_82352E58:
	// lwz r11,328(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 328);
	// extsh r31,r27
	ctx.r31.s64 = ctx.r27.s16;
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// bgt cr6,0x82352e80
	if (cr6.gt) goto loc_82352E80;
loc_82352E78:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82352e94
	goto loc_82352E94;
loc_82352E80:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82352e78
	if (cr6.lt) goto loc_82352E78;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82352E94:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82352f94
	if (cr6.eq) goto loc_82352F94;
loc_82352EA8:
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// cmplwi cr6,r7,6
	cr6.compare<uint32_t>(ctx.r7.u32, 6, xer);
	// bne cr6,0x82352ebc
	if (!cr6.eq) goto loc_82352EBC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82352EBC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82352ea8
	if (!cr6.eq) goto loc_82352EA8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82352f94
	if (!cr6.gt) goto loc_82352F94;
	// lbz r11,7(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 7);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82352f08
	if (!cr0.eq) goto loc_82352F08;
	// addi r11,r30,128
	ctx.r11.s64 = ctx.r30.s64 + 128;
	// lwz r3,32496(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32496);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// bl 0x8227cc18
	ctx.lr = 0x82352EF4;
	sub_8227CC18(ctx, base);
	// bl 0x82412a20
	ctx.lr = 0x82352EF8;
	sub_82412A20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 & ctx.r29.u64;
loc_82352F08:
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 328);
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r4,40(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// subf r10,r8,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// bgt cr6,0x82352f3c
	if (cr6.gt) goto loc_82352F3C;
loc_82352F34:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82352f50
	goto loc_82352F50;
loc_82352F3C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82352f34
	if (cr6.lt) goto loc_82352F34;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82352F50:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82352f80
	goto loc_82352F80;
loc_82352F60:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x82352f7c
	if (!cr6.eq) goto loc_82352F7C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82352f8c
	if (cr6.eq) goto loc_82352F8C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82352F7C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82352F80:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82352f60
	if (!cr6.eq) goto loc_82352F60;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82352F8C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82454cf8
	ctx.lr = 0x82352F94;
	sub_82454CF8(ctx, base);
loc_82352F94:
	// lbz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,2
	ctx.r26.s64 = ctx.r26.s64 + 2;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82352e14
	if (cr6.lt) goto loc_82352E14;
loc_82352FA8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82352FB0"))) PPC_WEAK_FUNC(sub_82352FB0);
PPC_FUNC_IMPL(__imp__sub_82352FB0) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r8,r11,11
	ctx.r8.s64 = ctx.r11.s64 + 11;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82454b70
	ctx.lr = 0x82352FDC;
	sub_82454B70(ctx, base);
	// lwz r11,320(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82353060
	if (cr6.eq) goto loc_82353060;
loc_82352FF4:
	// lwz r6,8(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r6,76(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 76);
	// cmplwi cr6,r6,6
	cr6.compare<uint32_t>(ctx.r6.u32, 6, xer);
	// bne cr6,0x82353008
	if (!cr6.eq) goto loc_82353008;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_82353008:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82352ff4
	if (!cr6.eq) goto loc_82352FF4;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x82353060
	if (!cr6.gt) goto loc_82353060;
	// lwz r10,320(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8235304c
	goto loc_8235304C;
loc_8235302C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x82353048
	if (!cr6.eq) goto loc_82353048;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82353058
	if (cr6.eq) goto loc_82353058;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82353048:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8235304C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8235302c
	if (!cr6.eq) goto loc_8235302C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82353058:
	// bl 0x82454e00
	ctx.lr = 0x8235305C;
	sub_82454E00(ctx, base);
	// b 0x82353108
	goto loc_82353108;
loc_82353060:
	// lbz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lbz r7,1(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r6,0(r4)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lwz r5,400(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lfs f12,596(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 596);
	ctx.f12.f64 = double(temp.f32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r3,0(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f1,f11,f12
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f2,f13,f12
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f3,f0,f12
	ctx.f3.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// bl 0x8244e068
	ctx.lr = 0x823530C4;
	sub_8244E068(ctx, base);
	// cmpwi cr6,r8,12
	cr6.compare<int32_t>(ctx.r8.s32, 12, xer);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// bne cr6,0x823530dc
	if (!cr6.eq) goto loc_823530DC;
	// addi r11,r11,-14348
	ctx.r11.s64 = ctx.r11.s64 + -14348;
	// lfs f0,8280(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8280);
	ctx.f0.f64 = double(temp.f32);
	// b 0x823530e0
	goto loc_823530E0;
loc_823530DC:
	// lfs f0,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
loc_823530E0:
	// lbz r11,3(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// lwz r10,400(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f1,f0,f12
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// bl 0x82443948
	ctx.lr = 0x82353108;
	sub_82443948(ctx, base);
loc_82353108:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82353118"))) PPC_WEAK_FUNC(sub_82353118);
PPC_FUNC_IMPL(__imp__sub_82353118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82353120;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r28,6
	ctx.r28.s64 = 6;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823531fc
	if (cr0.eq) goto loc_823531FC;
	// lbz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// li r29,0
	ctx.r29.s64 = 0;
	// lbz r30,6(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823531fc
	if (cr0.eq) goto loc_823531FC;
loc_82353158:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// ble cr6,0x82353204
	if (!cr6.gt) goto loc_82353204;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mulli r8,r30,6
	ctx.r8.s64 = ctx.r30.s64 * 6;
	// lwz r11,328(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// lwz r7,456(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r8,r8,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r8.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// bgt cr6,0x823531a8
	if (cr6.gt) goto loc_823531A8;
loc_823531A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823531bc
	goto loc_823531BC;
loc_823531A8:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x823531a0
	if (cr6.lt) goto loc_823531A0;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_823531BC:
	// lbz r4,3(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// bl 0x82352fb0
	ctx.lr = 0x823531C4;
	sub_82352FB0(ctx, base);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lbz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lbz r9,5(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpw cr6,r29,r8
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r8.s32, xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// twlgei r11,-1
	// subf r30,r9,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r9.s64;
	// blt cr6,0x82353158
	if (cr6.lt) goto loc_82353158;
loc_823531FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82353204:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82353210;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82353210"))) PPC_WEAK_FUNC(sub_82353210);
PPC_FUNC_IMPL(__imp__sub_82353210) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82353218;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r27,6
	ctx.r27.s64 = 6;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r11,r11,r27
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8235333c
	if (cr0.eq) goto loc_8235333C;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82353258
	if (!cr6.gt) goto loc_82353258;
	// lbz r11,5(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// subf r30,r11,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r11.s64;
loc_82353258:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,33
	ctx.r4.s64 = 33;
	// lwz r3,328(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82353278;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8235333c
	if (cr0.eq) goto loc_8235333C;
	// mulli r29,r30,6
	ctx.r29.s64 = ctx.r30.s64 * 6;
loc_8235328C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82353324
	if (cr6.lt) goto loc_82353324;
	// lbz r11,5(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x82353324
	if (!cr6.lt) goto loc_82353324;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r27
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r27.s32);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82353344
	if (!cr6.gt) goto loc_82353344;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82353324
	if (cr0.eq) goto loc_82353324;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// extsh r10,r28
	ctx.r10.s64 = ctx.r28.s16;
	// lwz r11,328(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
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
	// bgt cr6,0x823532f8
	if (cr6.gt) goto loc_823532F8;
loc_823532F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8235330c
	goto loc_8235330C;
loc_823532F8:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x823532f0
	if (cr6.lt) goto loc_823532F0;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_8235330C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,34
	ctx.r4.s64 = 34;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82353324;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82353324:
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,6
	ctx.r29.s64 = ctx.r29.s64 + 6;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x8235328c
	if (cr6.lt) goto loc_8235328C;
loc_8235333C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82353344:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82353350;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82353350"))) PPC_WEAK_FUNC(sub_82353350);
PPC_FUNC_IMPL(__imp__sub_82353350) {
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
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// stw r5,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r5.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// bl 0x82352320
	ctx.lr = 0x82353390;
	sub_82352320(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x823533b8
	if (cr6.lt) goto loc_823533B8;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// lwz r3,328(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823533B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823533B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823533D0"))) PPC_WEAK_FUNC(sub_823533D0);
PPC_FUNC_IMPL(__imp__sub_823533D0) {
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
	// li r30,32
	ctx.r30.s64 = 32;
loc_823533EC:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82353410
	if (cr6.eq) goto loc_82353410;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82353408;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82353410:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x823533ec
	if (!cr0.eq) goto loc_823533EC;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82353434"))) PPC_WEAK_FUNC(sub_82353434);
PPC_FUNC_IMPL(__imp__sub_82353434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82353438"))) PPC_WEAK_FUNC(sub_82353438);
PPC_FUNC_IMPL(__imp__sub_82353438) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r3,r11,-29988
	ctx.r3.s64 = ctx.r11.s64 + -29988;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82353444"))) PPC_WEAK_FUNC(sub_82353444);
PPC_FUNC_IMPL(__imp__sub_82353444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82353448"))) PPC_WEAK_FUNC(sub_82353448);
PPC_FUNC_IMPL(__imp__sub_82353448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82353450;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1372
	ctx.r3.s64 = 1372;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x821b0158
	ctx.lr = 0x8235346C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82353490
	if (cr0.eq) goto loc_82353490;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r7,r11,-29988
	ctx.r7.s64 = ctx.r11.s64 + -29988;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823534a8
	ctx.lr = 0x8235348C;
	sub_823534A8(ctx, base);
	// b 0x82353494
	goto loc_82353494;
loc_82353490:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82353494:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823534a0
	if (cr6.eq) goto loc_823534A0;
	// stw r28,564(r3)
	PPC_STORE_U32(ctx.r3.u32 + 564, ctx.r28.u32);
loc_823534A0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823534A8"))) PPC_WEAK_FUNC(sub_823534A8);
PPC_FUNC_IMPL(__imp__sub_823534A8) {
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
	ctx.lr = 0x823534B0;
	__savegprlr_14(ctx, base);
	// stfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r4.u32);
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// mr r20,r6
	ctx.r20.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x8241ddc0
	ctx.lr = 0x823534D0;
	sub_8241DDC0(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r28,r3,240
	ctx.r28.s64 = ctx.r3.s64 + 240;
	// addi r10,r10,11512
	ctx.r10.s64 = ctx.r10.s64 + 11512;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r8,9
	ctx.r8.s64 = 9;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r30,564(r3)
	PPC_STORE_U32(ctx.r3.u32 + 564, ctx.r30.u32);
	// stw r30,568(r3)
	PPC_STORE_U32(ctx.r3.u32 + 568, ctx.r30.u32);
	// addi r10,r28,124
	ctx.r10.s64 = ctx.r28.s64 + 124;
	// stb r8,582(r3)
	PPC_STORE_U8(ctx.r3.u32 + 582, ctx.r8.u8);
	// addi r7,r28,254
	ctx.r7.s64 = ctx.r28.s64 + 254;
	// stb r9,583(r3)
	PPC_STORE_U8(ctx.r3.u32 + 583, ctx.r9.u8);
	// ori r6,r11,65535
	ctx.r6.u64 = ctx.r11.u64 | 65535;
loc_82353514:
	// stw r30,-124(r10)
	PPC_STORE_U32(ctx.r10.u32 + -124, ctx.r30.u32);
	// sthu r6,2(r7)
	ea = 2 + ctx.r7.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r7.u32 = ea;
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82353514
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82353514;
	// sth r30,332(r28)
	PPC_STORE_U16(ctx.r28.u32 + 332, ctx.r30.u16);
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r30,334(r28)
	PPC_STORE_U8(ctx.r28.u32 + 334, ctx.r30.u8);
	// stb r30,335(r28)
	PPC_STORE_U8(ctx.r28.u32 + 335, ctx.r30.u8);
	// addi r29,r31,584
	ctx.r29.s64 = ctx.r31.s64 + 584;
	// stb r30,336(r28)
	PPC_STORE_U8(ctx.r28.u32 + 336, ctx.r30.u8);
	// addi r23,r28,332
	ctx.r23.s64 = ctx.r28.s64 + 332;
	// stb r30,337(r28)
	PPC_STORE_U8(ctx.r28.u32 + 337, ctx.r30.u8);
	// stb r30,339(r28)
	PPC_STORE_U8(ctx.r28.u32 + 339, ctx.r30.u8);
	// addi r24,r28,335
	ctx.r24.s64 = ctx.r28.s64 + 335;
	// stb r30,338(r28)
	PPC_STORE_U8(ctx.r28.u32 + 338, ctx.r30.u8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stb r30,341(r28)
	PPC_STORE_U8(ctx.r28.u32 + 341, ctx.r30.u8);
	// addi r18,r28,338
	ctx.r18.s64 = ctx.r28.s64 + 338;
	// stb r30,340(r28)
	PPC_STORE_U8(ctx.r28.u32 + 340, ctx.r30.u8);
	// addi r10,r29,124
	ctx.r10.s64 = ctx.r29.s64 + 124;
	// stw r30,320(r28)
	PPC_STORE_U32(ctx.r28.u32 + 320, ctx.r30.u32);
	// addi r11,r29,254
	ctx.r11.s64 = ctx.r29.s64 + 254;
	// stw r30,908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 908, ctx.r30.u32);
	// stw r30,912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 912, ctx.r30.u32);
	// stb r8,926(r31)
	PPC_STORE_U8(ctx.r31.u32 + 926, ctx.r8.u8);
	// stb r9,927(r31)
	PPC_STORE_U8(ctx.r31.u32 + 927, ctx.r9.u8);
loc_8235357C:
	// stw r30,-124(r10)
	PPC_STORE_U32(ctx.r10.u32 + -124, ctx.r30.u32);
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8235357c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8235357C;
	// sth r30,332(r29)
	PPC_STORE_U16(ctx.r29.u32 + 332, ctx.r30.u16);
	// stb r30,334(r29)
	PPC_STORE_U8(ctx.r29.u32 + 334, ctx.r30.u8);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r30,335(r29)
	PPC_STORE_U8(ctx.r29.u32 + 335, ctx.r30.u8);
	// li r17,1
	ctx.r17.s64 = 1;
	// stb r30,336(r29)
	PPC_STORE_U8(ctx.r29.u32 + 336, ctx.r30.u8);
	// addi r19,r29,332
	ctx.r19.s64 = ctx.r29.s64 + 332;
	// stb r30,337(r29)
	PPC_STORE_U8(ctx.r29.u32 + 337, ctx.r30.u8);
	// stb r30,339(r29)
	PPC_STORE_U8(ctx.r29.u32 + 339, ctx.r30.u8);
	// addi r22,r29,335
	ctx.r22.s64 = ctx.r29.s64 + 335;
	// stb r30,338(r29)
	PPC_STORE_U8(ctx.r29.u32 + 338, ctx.r30.u8);
	// addi r16,r31,960
	ctx.r16.s64 = ctx.r31.s64 + 960;
	// stb r30,341(r29)
	PPC_STORE_U8(ctx.r29.u32 + 341, ctx.r30.u8);
	// addi r14,r29,338
	ctx.r14.s64 = ctx.r29.s64 + 338;
	// stb r30,340(r29)
	PPC_STORE_U8(ctx.r29.u32 + 340, ctx.r30.u8);
	// addi r15,r31,980
	ctx.r15.s64 = ctx.r31.s64 + 980;
	// stw r30,320(r29)
	PPC_STORE_U32(ctx.r29.u32 + 320, ctx.r30.u32);
	// addi r25,r31,1000
	ctx.r25.s64 = ctx.r31.s64 + 1000;
	// stw r30,928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 928, ctx.r30.u32);
	// mr r26,r17
	ctx.r26.u64 = ctx.r17.u64;
	// stw r30,932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 932, ctx.r30.u32);
	// stw r30,936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 936, ctx.r30.u32);
	// stw r30,944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 944, ctx.r30.u32);
	// stw r30,948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 948, ctx.r30.u32);
	// stw r30,952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 952, ctx.r30.u32);
	// stb r11,964(r31)
	PPC_STORE_U8(ctx.r31.u32 + 964, ctx.r11.u8);
	// stw r30,968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 968, ctx.r30.u32);
	// stw r30,972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 972, ctx.r30.u32);
	// stb r30,966(r31)
	PPC_STORE_U8(ctx.r31.u32 + 966, ctx.r30.u8);
	// stw r30,960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 960, ctx.r30.u32);
	// stb r30,976(r31)
	PPC_STORE_U8(ctx.r31.u32 + 976, ctx.r30.u8);
	// stb r30,965(r31)
	PPC_STORE_U8(ctx.r31.u32 + 965, ctx.r30.u8);
	// stb r30,967(r31)
	PPC_STORE_U8(ctx.r31.u32 + 967, ctx.r30.u8);
	// stb r11,984(r31)
	PPC_STORE_U8(ctx.r31.u32 + 984, ctx.r11.u8);
	// stw r30,988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 988, ctx.r30.u32);
	// stw r30,992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 992, ctx.r30.u32);
	// stb r30,986(r31)
	PPC_STORE_U8(ctx.r31.u32 + 986, ctx.r30.u8);
	// stw r30,980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 980, ctx.r30.u32);
	// stb r30,996(r31)
	PPC_STORE_U8(ctx.r31.u32 + 996, ctx.r30.u8);
	// stb r30,985(r31)
	PPC_STORE_U8(ctx.r31.u32 + 985, ctx.r30.u8);
	// stb r30,987(r31)
	PPC_STORE_U8(ctx.r31.u32 + 987, ctx.r30.u8);
loc_82353630:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821babe8
	ctx.lr = 0x82353640;
	sub_821BABE8(ctx, base);
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r25,r25,28
	ctx.r25.s64 = ctx.r25.s64 + 28;
	// bge 0x82353630
	if (!cr0.lt) goto loc_82353630;
	// addi r3,r31,1184
	ctx.r3.s64 = ctx.r31.s64 + 1184;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821bd230
	ctx.lr = 0x82353658;
	sub_821BD230(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r17,1328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1328, ctx.r17.u8);
	// stw r11,1228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1228, ctx.r11.u32);
	// stw r11,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r11.u32);
	// stw r11,1240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1240, ctx.r11.u32);
	// stw r11,1236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1236, ctx.r11.u32);
	// stw r11,1232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1232, ctx.r11.u32);
	// stb r11,1325(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1325, ctx.r11.u8);
	// stb r17,1329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1329, ctx.r17.u8);
	// stb r30,1327(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1327, ctx.r30.u8);
	// stw r30,1208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1208, ctx.r30.u32);
	// stw r30,1212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1212, ctx.r30.u32);
	// stb r30,1330(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1330, ctx.r30.u8);
	// stb r17,1331(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1331, ctx.r17.u8);
	// stw r30,1204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1204, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82353698;
	sub_822DCA78(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,0
	ctx.r9.s64 = 0;
	// stw r3,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r3.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r17,1332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1332, ctx.r17.u8);
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// stb r30,1333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1333, ctx.r30.u8);
	// li r8,3
	ctx.r8.s64 = 3;
	// stb r30,1334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1334, ctx.r30.u8);
	// lfs f31,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// stw r9,1364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1364, ctx.r9.u32);
	// stfs f31,1284(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1284, temp.u32);
	// stb r30,1339(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1339, ctx.r30.u8);
	// stfs f31,1276(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1276, temp.u32);
	// stb r30,1337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1337, ctx.r30.u8);
	// stfs f31,1252(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1252, temp.u32);
	// stb r17,1338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1338, ctx.r17.u8);
	// stfs f31,1244(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1244, temp.u32);
	// stb r8,1326(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1326, ctx.r8.u8);
	// stfs f31,1268(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1268, temp.u32);
	// stw r30,1216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1216, ctx.r30.u32);
	// stfs f31,1260(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1260, temp.u32);
	// stw r30,1356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1356, ctx.r30.u32);
	// stfs f31,1300(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1300, temp.u32);
	// stw r30,1220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1220, ctx.r30.u32);
	// stfs f31,1292(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1292, temp.u32);
	// stb r30,1335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1335, ctx.r30.u8);
	// stfs f31,1288(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1288, temp.u32);
	// stb r17,1336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1336, ctx.r17.u8);
	// stfs f31,1280(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1280, temp.u32);
	// stb r30,1360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1360, ctx.r30.u8);
	// stfs f31,1256(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1256, temp.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stfs f31,1248(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1248, temp.u32);
	// addi r9,r31,1340
	ctx.r9.s64 = ctx.r31.s64 + 1340;
	// stfs f31,1272(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1272, temp.u32);
	// stb r30,1368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1368, ctx.r30.u8);
	// stfs f31,1264(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1264, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stfs f31,1304(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1304, temp.u32);
	// stfs f31,1296(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1296, temp.u32);
loc_8235373C:
	// stbx r30,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8235373c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8235373C;
	// lwz r26,332(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x8235375C;
	sub_8241A9C0(ctx, base);
	// stb r20,1324(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1324, ctx.r20.u8);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82353778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,1324(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1324);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823537b0
	if (!cr0.eq) goto loc_823537B0;
	// rotlwi r20,r26,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r26.u32, 0);
	// lbz r26,18(r27)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r27.u32 + 18);
	// li r4,7
	ctx.r4.s64 = 7;
	// lbz r25,20(r27)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r27.u32 + 20);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823537AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823537d4
	goto loc_823537D4;
loc_823537B0:
	// lwz r3,332(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// li r4,8
	ctx.r4.s64 = 8;
	// lbz r26,21(r27)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r27.u32 + 21);
	// lbz r25,22(r27)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r27.u32 + 22);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823537D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r20,332(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
loc_823537D4:
	// lwz r11,400(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823537F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,436(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 436);
	// addi r21,r20,436
	ctx.r21.s64 = ctx.r20.s64 + 436;
	// lwz r10,440(r20)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r20.u32 + 440);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82353814
	if (!cr0.gt) goto loc_82353814;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82353818
	goto loc_82353818;
loc_82353814:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_82353818:
	// li r10,3
	ctx.r10.s64 = 3;
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lbz r8,17(r27)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r27.u32 + 17);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r7,r27,4
	ctx.r7.s64 = ctx.r27.s64 + 4;
	// addi r4,r27,9
	ctx.r4.s64 = ctx.r27.s64 + 9;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82353834:
	// lbzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// stbx r10,r23,r11
	PPC_STORE_U8(ctx.r23.u32 + ctx.r11.u32, ctx.r10.u8);
	// lbzx r10,r4,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r11.u32);
	// stbx r10,r24,r11
	PPC_STORE_U8(ctx.r24.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82353834
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82353834;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r5,r27,12
	ctx.r5.s64 = ctx.r27.s64 + 12;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8235385C:
	// lbzx r10,r5,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// stbx r10,r18,r11
	PPC_STORE_U8(ctx.r18.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8235385c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8235385C;
	// stb r26,343(r28)
	PPC_STORE_U8(ctx.r28.u32 + 343, ctx.r26.u8);
	// addi r11,r31,1056
	ctx.r11.s64 = ctx.r31.s64 + 1056;
	// stw r9,324(r28)
	PPC_STORE_U32(ctx.r28.u32 + 324, ctx.r9.u32);
	// stw r11,320(r28)
	PPC_STORE_U32(ctx.r28.u32 + 320, ctx.r11.u32);
	// stw r6,328(r28)
	PPC_STORE_U32(ctx.r28.u32 + 328, ctx.r6.u32);
	// stb r8,342(r28)
	PPC_STORE_U8(ctx.r28.u32 + 342, ctx.r8.u8);
	// lwz r10,4(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x823538a4
	if (!cr6.gt) goto loc_823538A4;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823538a8
	goto loc_823538A8;
loc_823538A4:
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
loc_823538A8:
	// li r10,3
	ctx.r10.s64 = 3;
	// lbz r9,19(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 19);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823538B8:
	// lbzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// stbx r10,r19,r11
	PPC_STORE_U8(ctx.r19.u32 + ctx.r11.u32, ctx.r10.u8);
	// lbzx r10,r4,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r11.u32);
	// stbx r10,r22,r11
	PPC_STORE_U8(ctx.r22.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x823538b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823538B8;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823538DC:
	// lbzx r10,r5,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// stbx r10,r14,r11
	PPC_STORE_U8(ctx.r14.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x823538dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823538DC;
	// stb r9,342(r29)
	PPC_STORE_U8(ctx.r29.u32 + 342, ctx.r9.u8);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r8,328(r29)
	PPC_STORE_U32(ctx.r29.u32 + 328, ctx.r8.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r25,343(r29)
	PPC_STORE_U8(ctx.r29.u32 + 343, ctx.r25.u8);
	// addi r9,r31,1320
	ctx.r9.s64 = ctx.r31.s64 + 1320;
	// stw r30,324(r29)
	PPC_STORE_U32(ctx.r29.u32 + 324, ctx.r30.u32);
	// stw r30,320(r29)
	PPC_STORE_U32(ctx.r29.u32 + 320, ctx.r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,7(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 7);
	// stb r10,1316(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1316, ctx.r10.u8);
	// lbz r10,8(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 8);
	// stb r10,1317(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1317, ctx.r10.u8);
loc_82353920:
	// lbzx r10,r4,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r11.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82353920
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82353920;
	// lbz r11,14(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 14);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r26,r31,1308
	ctx.r26.s64 = ctx.r31.s64 + 1308;
	// addi r4,r9,9080
	ctx.r4.s64 = ctx.r9.s64 + 9080;
	// stb r11,1318(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1318, ctx.r11.u8);
	// lwz r3,30724(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30724);
	// lbz r11,15(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 15);
	// stb r11,1319(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1319, ctx.r11.u8);
	// lbz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 16);
	// stb r11,1323(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1323, ctx.r11.u8);
	// stw r28,8(r16)
	PPC_STORE_U32(ctx.r16.u32 + 8, ctx.r28.u32);
	// lbz r11,342(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 342);
	// stb r11,16(r16)
	PPC_STORE_U8(ctx.r16.u32 + 16, ctx.r11.u8);
	// stw r29,8(r15)
	PPC_STORE_U32(ctx.r15.u32 + 8, ctx.r29.u32);
	// lbz r11,342(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 342);
	// stb r11,16(r15)
	PPC_STORE_U8(ctx.r15.u32 + 16, ctx.r11.u8);
	// stb r17,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r17.u8);
	// stw r30,1312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1312, ctx.r30.u32);
	// stw r30,1308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1308, ctx.r30.u32);
	// bl 0x824446d8
	ctx.lr = 0x82353984;
	sub_824446D8(ctx, base);
	// mr. r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// beq 0x82353cf8
	if (cr0.eq) goto loc_82353CF8;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,34
	ctx.r10.s64 = 34;
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// stw r10,1312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1312, ctx.r10.u32);
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// subfic r23,r31,-1308
	xer.ca = ctx.r31.u32 <= 4294965988;
	ctx.r23.s64 = -1308 - ctx.r31.s64;
	// addi r24,r11,11508
	ctx.r24.s64 = ctx.r11.s64 + 11508;
loc_823539B0:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// blt cr6,0x823539dc
	if (cr6.lt) goto loc_823539DC;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// lwz r10,4(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r27,r10
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r10.s32, xer);
	// bge cr6,0x823539dc
	if (!cr6.lt) goto loc_823539DC;
	// add r10,r23,r29
	ctx.r10.u64 = ctx.r23.u64 + ctx.r29.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x823539e0
	goto loc_823539E0;
loc_823539DC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_823539E0:
	// lbzx r10,r27,r24
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r24.u32);
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwzx r28,r10,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// ble cr6,0x82353a24
	if (!cr6.gt) goto loc_82353A24;
loc_82353A00:
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,46
	ctx.r4.s64 = 46;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82444780
	ctx.lr = 0x82353A14;
	sub_82444780(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r11.s32, xer);
	// blt cr6,0x82353a00
	if (cr6.lt) goto loc_82353A00;
loc_82353A24:
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,47
	ctx.r4.s64 = 47;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82444780
	ctx.lr = 0x82353A38;
	sub_82444780(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// stfs f31,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stb r17,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, ctx.r17.u8);
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stb r30,137(r1)
	PPC_STORE_U8(ctx.r1.u32 + 137, ctx.r30.u8);
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stb r30,138(r1)
	PPC_STORE_U8(ctx.r1.u32 + 138, ctx.r30.u8);
	// stfs f31,124(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stb r11,139(r1)
	PPC_STORE_U8(ctx.r1.u32 + 139, ctx.r11.u8);
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stb r30,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r30.u8);
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stb r30,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r30.u8);
	// sth r30,142(r1)
	PPC_STORE_U16(ctx.r1.u32 + 142, ctx.r30.u16);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8244e8b0
	ctx.lr = 0x82353A80;
	sub_8244E8B0(ctx, base);
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfs f0,-64(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + -64, temp.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stfs f13,-56(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + -56, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8244e8b0
	ctx.lr = 0x82353AA0;
	sub_8244E8B0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// stfs f0,-48(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + -48, temp.u32);
	// stfs f13,-40(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + -40, temp.u32);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// blt cr6,0x823539b0
	if (cr6.lt) goto loc_823539B0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82353AD0;
	sub_821BABE8(ctx, base);
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// ori r4,r4,19
	ctx.r4.u64 = ctx.r4.u64 | 19;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82353AE4;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82353AEC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82353aec
	if (!cr6.eq) goto loc_82353AEC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82353B10;
	sub_821BB018(ctx, base);
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// ori r4,r4,40
	ctx.r4.u64 = ctx.r4.u64 | 40;
	// bl 0x8245cb38
	ctx.lr = 0x82353B20;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82353B28:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82353b28
	if (!cr6.eq) goto loc_82353B28;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x82353B4C;
	sub_821D1210(ctx, base);
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// lwz r10,4(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x82353b6c
	if (!cr6.gt) goto loc_82353B6C;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82353b70
	goto loc_82353B70;
loc_82353B6C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82353B70:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82353ba8
	goto loc_82353BA8;
loc_82353B88:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82353ba4
	if (!cr6.eq) goto loc_82353BA4;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x82353bf8
	if (cr6.eq) goto loc_82353BF8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82353BA4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82353BA8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82353b88
	if (!cr6.eq) goto loc_82353B88;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82353BB4:
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x82353bcc
	if (!cr6.lt) goto loc_82353BCC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82353BCC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82353BDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// lwz r10,4(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82353c00
	if (!cr0.gt) goto loc_82353C00;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82353c04
	goto loc_82353C04;
loc_82353BF8:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82353bb4
	goto loc_82353BB4;
loc_82353C00:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82353C04:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82353c34
	goto loc_82353C34;
loc_82353C14:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x82353c30
	if (!cr6.eq) goto loc_82353C30;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82353c6c
	if (cr6.eq) goto loc_82353C6C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82353C30:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82353C34:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82353c14
	if (!cr6.eq) goto loc_82353C14;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82353C40:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// lwz r10,4(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x82353c74
	if (!cr6.gt) goto loc_82353C74;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82353c78
	goto loc_82353C78;
loc_82353C6C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82353c40
	goto loc_82353C40;
loc_82353C74:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82353C78:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82353ca8
	goto loc_82353CA8;
loc_82353C88:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x82353ca4
	if (!cr6.eq) goto loc_82353CA4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82353cb4
	if (cr6.eq) goto loc_82353CB4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82353CA4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82353CA8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82353c88
	if (!cr6.eq) goto loc_82353C88;
	// b 0x82353cb8
	goto loc_82353CB8;
loc_82353CB4:
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
loc_82353CB8:
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// lwz r11,400(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 400);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r3,1220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1220, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82353CE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82353CF8;
	sub_821BABE8(ctx, base);
loc_82353CF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82353D08"))) PPC_WEAK_FUNC(sub_82353D08);
PPC_FUNC_IMPL(__imp__sub_82353D08) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lwz r3,32520(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32520);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bl 0x82285af0
	ctx.lr = 0x82353D44;
	sub_82285AF0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82353d98
	if (!cr6.gt) goto loc_82353D98;
	// clrlwi r6,r7,24
	ctx.r6.u64 = ctx.r7.u32 & 0xFF;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r9,r8,-2
	ctx.r9.s64 = ctx.r8.s64 + -2;
	// lwz r8,32468(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
loc_82353D68:
	// lhz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82353d84
	if (cr6.eq) goto loc_82353D84;
	// addi r3,r8,100
	ctx.r3.s64 = ctx.r8.s64 + 100;
	// bl 0x82293f30
	ctx.lr = 0x82353D7C;
	sub_82293F30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82353d8c
	if (cr0.eq) goto loc_82353D8C;
loc_82353D84:
	// sthu r4,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r4.u16);
	ctx.r9.u32 = ea;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_82353D8C:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// bne 0x82353d68
	if (!cr0.eq) goto loc_82353D68;
loc_82353D98:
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

__attribute__((alias("__imp__sub_82353DB0"))) PPC_WEAK_FUNC(sub_82353DB0);
PPC_FUNC_IMPL(__imp__sub_82353DB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82353DB8;
	__savegprlr_26(ctx, base);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// rlwinm r26,r4,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,8240
	ctx.r31.s64 = ctx.r11.s64 + 8240;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r31,-88
	ctx.r11.s64 = ctx.r31.s64 + -88;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwzx r4,r26,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x82353d08
	ctx.lr = 0x82353DEC;
	sub_82353D08(ctx, base);
	// addi r11,r31,88
	ctx.r11.s64 = ctx.r31.s64 + 88;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// lwzx r8,r26,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// clrlwi r7,r3,16
	ctx.r7.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r10,r10,-19400
	ctx.r10.s64 = ctx.r10.s64 + -19400;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwzx r11,r26,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r10,r26,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x823546d0
	ctx.lr = 0x82353E24;
	sub_823546D0(ctx, base);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82353E2C"))) PPC_WEAK_FUNC(sub_82353E2C);
PPC_FUNC_IMPL(__imp__sub_82353E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82353E30"))) PPC_WEAK_FUNC(sub_82353E30);
PPC_FUNC_IMPL(__imp__sub_82353E30) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82353db0
	sub_82353DB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82353E40"))) PPC_WEAK_FUNC(sub_82353E40);
PPC_FUNC_IMPL(__imp__sub_82353E40) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82353db0
	sub_82353DB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82353E50"))) PPC_WEAK_FUNC(sub_82353E50);
PPC_FUNC_IMPL(__imp__sub_82353E50) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82353db0
	sub_82353DB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82353E60"))) PPC_WEAK_FUNC(sub_82353E60);
PPC_FUNC_IMPL(__imp__sub_82353E60) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82353db0
	sub_82353DB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82353E70"))) PPC_WEAK_FUNC(sub_82353E70);
PPC_FUNC_IMPL(__imp__sub_82353E70) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82410f88
	ctx.lr = 0x82353E98;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x82353EAC;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82353EC0"))) PPC_WEAK_FUNC(sub_82353EC0);
PPC_FUNC_IMPL(__imp__sub_82353EC0) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82410f88
	ctx.lr = 0x82353EE8;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x82353EFC;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82353F10"))) PPC_WEAK_FUNC(sub_82353F10);
PPC_FUNC_IMPL(__imp__sub_82353F10) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82410f88
	ctx.lr = 0x82353F38;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x82353F4C;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82353F60"))) PPC_WEAK_FUNC(sub_82353F60);
PPC_FUNC_IMPL(__imp__sub_82353F60) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82410f88
	ctx.lr = 0x82353F88;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x82353F9C;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82353FB0"))) PPC_WEAK_FUNC(sub_82353FB0);
PPC_FUNC_IMPL(__imp__sub_82353FB0) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82410f88
	ctx.lr = 0x82353FD8;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x82353FEC;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82354000"))) PPC_WEAK_FUNC(sub_82354000);
PPC_FUNC_IMPL(__imp__sub_82354000) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82410f88
	ctx.lr = 0x82354028;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x8235403C;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82354050"))) PPC_WEAK_FUNC(sub_82354050);
PPC_FUNC_IMPL(__imp__sub_82354050) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82410f88
	ctx.lr = 0x82354078;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x8235408C;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823540A0"))) PPC_WEAK_FUNC(sub_823540A0);
PPC_FUNC_IMPL(__imp__sub_823540A0) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82410f88
	ctx.lr = 0x823540C8;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x823540DC;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823540F0"))) PPC_WEAK_FUNC(sub_823540F0);
PPC_FUNC_IMPL(__imp__sub_823540F0) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x82410f88
	ctx.lr = 0x82354118;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x8235412C;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82354140"))) PPC_WEAK_FUNC(sub_82354140);
PPC_FUNC_IMPL(__imp__sub_82354140) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82353db0
	ctx.lr = 0x82354164;
	sub_82353DB0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82353db0
	ctx.lr = 0x82354178;
	sub_82353DB0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82353db0
	ctx.lr = 0x8235418C;
	sub_82353DB0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x823541A0;
	sub_82353DB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823541B4"))) PPC_WEAK_FUNC(sub_823541B4);
PPC_FUNC_IMPL(__imp__sub_823541B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823541B8"))) PPC_WEAK_FUNC(sub_823541B8);
PPC_FUNC_IMPL(__imp__sub_823541B8) {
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
	// rlwinm. r11,r4,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82354240
	if (cr0.eq) goto loc_82354240;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82354240
	if (cr0.eq) goto loc_82354240;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82410f88
	ctx.lr = 0x82354204;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x82354218;
	sub_82353DB0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82410f88
	ctx.lr = 0x8235422C;
	sub_82410F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x82354240;
	sub_82353DB0(ctx, base);
loc_82354240:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353e70
	ctx.lr = 0x82354248;
	sub_82353E70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353ec0
	ctx.lr = 0x82354250;
	sub_82353EC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353f10
	ctx.lr = 0x82354258;
	sub_82353F10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353f60
	ctx.lr = 0x82354260;
	sub_82353F60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353fb0
	ctx.lr = 0x82354268;
	sub_82353FB0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354050
	ctx.lr = 0x82354270;
	sub_82354050(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354000
	ctx.lr = 0x82354278;
	sub_82354000(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823540f0
	ctx.lr = 0x82354280;
	sub_823540F0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82354290
	if (!cr0.eq) goto loc_82354290;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823540a0
	ctx.lr = 0x82354290;
	sub_823540A0(ctx, base);
loc_82354290:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353db0
	ctx.lr = 0x823542A4;
	sub_82353DB0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823542BC"))) PPC_WEAK_FUNC(sub_823542BC);
PPC_FUNC_IMPL(__imp__sub_823542BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823542C0"))) PPC_WEAK_FUNC(sub_823542C0);
PPC_FUNC_IMPL(__imp__sub_823542C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82353d08
	ctx.lr = 0x823542E4;
	sub_82353D08(ctx, base);
	// li r9,-1
	ctx.r9.s64 = -1;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r8,300
	ctx.r8.s64 = 19660800;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r10,r10,11400
	ctx.r10.s64 = ctx.r10.s64 + 11400;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,459
	ctx.r8.u64 = ctx.r8.u64 | 459;
	// clrlwi r7,r11,16
	ctx.r7.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,26
	ctx.r4.s64 = 26;
	// bl 0x823546d0
	ctx.lr = 0x8235431C;
	sub_823546D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823541b8
	ctx.lr = 0x82354328;
	sub_823541B8(ctx, base);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8235433C"))) PPC_WEAK_FUNC(sub_8235433C);
PPC_FUNC_IMPL(__imp__sub_8235433C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82354340"))) PPC_WEAK_FUNC(sub_82354340);
PPC_FUNC_IMPL(__imp__sub_82354340) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,27
	ctx.r4.s64 = 27;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82353d08
	ctx.lr = 0x82354364;
	sub_82353D08(ctx, base);
	// lis r8,300
	ctx.r8.s64 = 19660800;
	// clrlwi r7,r3,16
	ctx.r7.u64 = ctx.r3.u32 & 0xFFFF;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// ori r8,r8,519
	ctx.r8.u64 = ctx.r8.u64 | 519;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823546d0
	ctx.lr = 0x82354394;
	sub_823546D0(ctx, base);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823543A8"))) PPC_WEAK_FUNC(sub_823543A8);
PPC_FUNC_IMPL(__imp__sub_823543A8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,30
	ctx.r4.s64 = 30;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82353d08
	ctx.lr = 0x823543D0;
	sub_82353D08(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82354430
	if (cr0.eq) goto loc_82354430;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82354430
	if (!cr6.gt) goto loc_82354430;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// rlwinm r5,r31,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x82a130a8
	ctx.lr = 0x823543F0;
	sub_82A130A8(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82354430
	if (!cr6.gt) goto loc_82354430;
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lis r8,102
	ctx.r8.s64 = 6684672;
	// addi r11,r11,-19400
	ctx.r11.s64 = ctx.r11.s64 + -19400;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,247
	ctx.r8.u64 = ctx.r8.u64 | 247;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// clrlwi r7,r31,16
	ctx.r7.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823546d0
	ctx.lr = 0x82354430;
	sub_823546D0(ctx, base);
loc_82354430:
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

__attribute__((alias("__imp__sub_82354448"))) PPC_WEAK_FUNC(sub_82354448);
PPC_FUNC_IMPL(__imp__sub_82354448) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x823543a8
	sub_823543A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82354458"))) PPC_WEAK_FUNC(sub_82354458);
PPC_FUNC_IMPL(__imp__sub_82354458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82354460;
	__savegprlr_27(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,32544(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32544);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r9,44(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x823544a0
	if (cr6.eq) goto loc_823544A0;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r11.s64;
loc_8235448C:
	// lhz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// sthx r7,r8,r10
	PPC_STORE_U16(ctx.r8.u32 + ctx.r10.u32, ctx.r7.u16);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8235448c
	if (!cr6.eq) goto loc_8235448C;
loc_823544A0:
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// lis r8,102
	ctx.r8.s64 = 6684672;
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,143
	ctx.r8.u64 = ctx.r8.u64 | 143;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// clrlwi r7,r11,16
	ctx.r7.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r28,r10,-19400
	ctx.r28.s64 = ctx.r10.s64 + -19400;
	// lwz r10,-19400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -19400);
	// bl 0x823546d0
	ctx.lr = 0x823544E0;
	sub_823546D0(ctx, base);
	// lwz r10,932(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 932);
	// lwz r11,32544(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32544);
	// li r27,1
	ctx.r27.s64 = 1;
	// stb r27,-46(r10)
	PPC_STORE_U8(ctx.r10.u32 + -46, ctx.r27.u8);
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82354520
	if (cr6.eq) goto loc_82354520;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
loc_8235450C:
	// lhz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// sthx r7,r8,r9
	PPC_STORE_U16(ctx.r8.u32 + ctx.r9.u32, ctx.r7.u16);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x8235450c
	if (!cr6.eq) goto loc_8235450C;
loc_82354520:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lis r8,102
	ctx.r8.s64 = 6684672;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,127
	ctx.r8.u64 = ctx.r8.u64 | 127;
	// clrlwi r7,r11,16
	ctx.r7.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823546d0
	ctx.lr = 0x82354554;
	sub_823546D0(ctx, base);
	// lwz r10,932(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 932);
	// stb r27,-46(r10)
	PPC_STORE_U8(ctx.r10.u32 + -46, ctx.r27.u8);
	// lwz r11,32544(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32544);
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// lwz r9,76(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82354590
	if (cr6.eq) goto loc_82354590;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// subf r7,r10,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r10.s64;
loc_8235457C:
	// lhz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// sthx r6,r7,r8
	PPC_STORE_U16(ctx.r7.u32 + ctx.r8.u32, ctx.r6.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x8235457c
	if (!cr6.eq) goto loc_8235457C;
loc_82354590:
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// srawi r9,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// beq cr6,0x823545d0
	if (cr6.eq) goto loc_823545D0;
	// subf r7,r10,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r10.s64;
loc_823545BC:
	// lhz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// sthx r6,r7,r8
	PPC_STORE_U16(ctx.r7.u32 + ctx.r8.u32, ctx.r6.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bne cr6,0x823545bc
	if (!cr6.eq) goto loc_823545BC;
loc_823545D0:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lis r8,102
	ctx.r8.s64 = 6684672;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// ori r8,r8,128
	ctx.r8.u64 = ctx.r8.u64 | 128;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// clrlwi r7,r11,16
	ctx.r7.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823546d0
	ctx.lr = 0x82354608;
	sub_823546D0(ctx, base);
	// lwz r10,932(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 932);
	// stb r27,-46(r10)
	PPC_STORE_U8(ctx.r10.u32 + -46, ctx.r27.u8);
	// lwz r11,32544(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32544);
	// lwz r10,104(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// lwz r9,108(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82354644
	if (cr6.eq) goto loc_82354644;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// subf r7,r10,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r10.s64;
loc_82354630:
	// lhz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// sthx r6,r8,r7
	PPC_STORE_U16(ctx.r8.u32 + ctx.r7.u32, ctx.r6.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82354630
	if (!cr6.eq) goto loc_82354630;
loc_82354644:
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// srawi r9,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// beq cr6,0x82354684
	if (cr6.eq) goto loc_82354684;
	// subf r7,r10,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r10.s64;
loc_82354670:
	// lhz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// sthx r6,r8,r7
	PPC_STORE_U16(ctx.r8.u32 + ctx.r7.u32, ctx.r6.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bne cr6,0x82354670
	if (!cr6.eq) goto loc_82354670;
loc_82354684:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// lis r8,102
	ctx.r8.s64 = 6684672;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// ori r8,r8,129
	ctx.r8.u64 = ctx.r8.u64 | 129;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// clrlwi r7,r11,16
	ctx.r7.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823546d0
	ctx.lr = 0x823546BC;
	sub_823546D0(ctx, base);
	// lwz r11,932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 932);
	// stb r27,-46(r11)
	PPC_STORE_U8(ctx.r11.u32 + -46, ctx.r27.u8);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823546CC"))) PPC_WEAK_FUNC(sub_823546CC);
PPC_FUNC_IMPL(__imp__sub_823546CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823546D0"))) PPC_WEAK_FUNC(sub_823546D0);
PPC_FUNC_IMPL(__imp__sub_823546D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x823546D8;
	__savegprlr_23(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// bl 0x821babe8
	ctx.lr = 0x8235471C;
	sub_821BABE8(ctx, base);
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// stb r25,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r25.u8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stb r24,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r24.u8);
	// sth r31,116(r1)
	PPC_STORE_U16(ctx.r1.u32 + 116, ctx.r31.u16);
	// stb r31,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r31.u8);
	// stw r23,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r23.u32);
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// beq cr6,0x8235476c
	if (cr6.eq) goto loc_8235476C;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82354744:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82354744
	if (!cr6.eq) goto loc_82354744;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8235476C;
	sub_821BB018(ctx, base);
loc_8235476C:
	// stb r31,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r31.u8);
	// clrlwi. r30,r29,16
	ctx.r30.u64 = ctx.r29.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r28,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r28.u32);
	// stb r31,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r31.u8);
	// ble 0x823547a4
	if (!cr0.gt) goto loc_823547A4;
	// addi r29,r27,-2
	ctx.r29.s64 = ctx.r27.s64 + -2;
loc_82354784:
	// lhzu r11,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82358260
	ctx.lr = 0x82354798;
	sub_82358260(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// blt cr6,0x82354784
	if (cr6.lt) goto loc_82354784;
loc_823547A4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r26,928
	ctx.r3.s64 = ctx.r26.s64 + 928;
	// bl 0x82358420
	ctx.lr = 0x823547B0;
	sub_82358420(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// bl 0x821babe8
	ctx.lr = 0x823547C0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823585b0
	ctx.lr = 0x823547C8;
	sub_823585B0(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823547D0"))) PPC_WEAK_FUNC(sub_823547D0);
PPC_FUNC_IMPL(__imp__sub_823547D0) {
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
	ctx.lr = 0x823547D8;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r19,1
	ctx.r19.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// stb r19,1330(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1330, ctx.r19.u8);
	// mr r20,r5
	ctx.r20.u64 = ctx.r5.u64;
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r21,6
	ctx.r21.s64 = 6;
	// beq 0x823548ec
	if (cr0.eq) goto loc_823548EC;
	// lwz r29,928(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// addi r26,r3,928
	ctx.r26.s64 = ctx.r3.s64 + 928;
	// lwz r11,932(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 932);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// beq cr6,0x823548ec
	if (cr6.eq) goto loc_823548EC;
	// addi r25,r29,17
	ctx.r25.s64 = ctx.r29.s64 + 17;
loc_82354814:
	// lbz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bne cr6,0x82354828
	if (!cr6.eq) goto loc_82354828;
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
	// addi r25,r25,64
	ctx.r25.s64 = ctx.r25.s64 + 64;
loc_82354828:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r21
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r21.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82354848
	if (cr0.eq) goto loc_82354848;
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
	// addi r25,r25,64
	ctx.r25.s64 = ctx.r25.s64 + 64;
	// b 0x823548e0
	goto loc_823548E0;
loc_82354848:
	// lwz r27,4(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r28,r29,64
	ctx.r28.s64 = ctx.r29.s64 + 64;
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r27.u32, xer);
	// beq cr6,0x823548c4
	if (cr6.eq) goto loc_823548C4;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_8235485C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,-17
	ctx.r3.s64 = ctx.r31.s64 + -17;
	// bl 0x823589e8
	ctx.lr = 0x82354868;
	sub_823589E8(ctx, base);
	// lbz r11,63(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 63);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,75
	ctx.r4.s64 = ctx.r31.s64 + 75;
	// addi r3,r31,11
	ctx.r3.s64 = ctx.r31.s64 + 11;
	// stb r11,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r11.u8);
	// lbz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 64);
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// lbz r11,65(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 65);
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// lhz r11,67(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 67);
	// sth r11,3(r31)
	PPC_STORE_U16(ctx.r31.u32 + 3, ctx.r11.u16);
	// lwz r11,71(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 71);
	// stw r11,7(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x823548A4;
	sub_821BB0D8(ctx, base);
	// lwz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 103);
	// addi r28,r28,64
	ctx.r28.s64 = ctx.r28.s64 + 64;
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r27.u32, xer);
	// stw r11,39(r31)
	PPC_STORE_U32(ctx.r31.u32 + 39, ctx.r11.u32);
	// lwz r11,107(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 107);
	// stw r11,43(r31)
	PPC_STORE_U32(ctx.r31.u32 + 43, ctx.r11.u32);
	// addi r31,r31,64
	ctx.r31.s64 = ctx.r31.s64 + 64;
	// bne cr6,0x8235485c
	if (!cr6.eq) goto loc_8235485C;
loc_823548C4:
	// lwz r4,4(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r5,r26,12
	ctx.r5.s64 = ctx.r26.s64 + 12;
	// addi r3,r4,-64
	ctx.r3.s64 = ctx.r4.s64 + -64;
	// bl 0x823588a0
	ctx.lr = 0x823548D4;
	sub_823588A0(ctx, base);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r11,r11,-64
	ctx.r11.s64 = ctx.r11.s64 + -64;
	// stw r11,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r11.u32);
loc_823548E0:
	// lwz r11,932(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 932);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82354814
	if (!cr6.eq) goto loc_82354814;
loc_823548EC:
	// lwz r11,932(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 932);
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r10,928(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 928);
	// mr r22,r24
	ctx.r22.u64 = ctx.r24.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82354a84
	if (!cr0.gt) goto loc_82354A84;
	// addi r25,r30,944
	ctx.r25.s64 = ctx.r30.s64 + 944;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// addi r27,r30,368
	ctx.r27.s64 = ctx.r30.s64 + 368;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
loc_8235491C:
	// lwz r11,928(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 928);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// stw r10,688(r27)
	PPC_STORE_U32(ctx.r27.u32 + 688, ctx.r10.u32);
	// divw r28,r9,r21
	ctx.r28.s32 = PPCDivide(ctx.r9.s32, ctx.r21.s32);
	// lwz r11,928(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 928);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,25
	cr6.compare<uint32_t>(ctx.r10.u32, 25, xer);
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// bne cr6,0x8235495c
	if (!cr6.eq) goto loc_8235495C;
	// mr r22,r19
	ctx.r22.u64 = ctx.r19.u64;
loc_8235495C:
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x8235497c
	if (cr6.eq) goto loc_8235497C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,31400(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 31400);
	// rotlwi r4,r10,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x821cf7f8
	ctx.lr = 0x82354978;
	sub_821CF7F8(ctx, base);
	// stw r3,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r3.u32);
loc_8235497C:
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8235499c
	if (!cr0.eq) goto loc_8235499C;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// beq cr6,0x8235499c
	if (cr6.eq) goto loc_8235499C;
	// cntlzw r11,r28
	ctx.r11.u64 = ctx.r28.u32 == 0 ? 32 : __builtin_clz(ctx.r28.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// b 0x823549e0
	goto loc_823549E0;
loc_8235499C:
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stb r19,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r19.u8);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x823549e0
	if (!cr6.gt) goto loc_823549E0;
	// lwz r9,928(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 928);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// lwzx r9,r29,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
loc_823549B8:
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r8,3(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 3);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823549dc
	if (cr0.eq) goto loc_823549DC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// cmpw cr6,r10,r28
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r28.s32, xer);
	// blt cr6,0x823549b8
	if (cr6.lt) goto loc_823549B8;
	// b 0x823549e0
	goto loc_823549E0;
loc_823549DC:
	// stb r24,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r24.u8);
loc_823549E0:
	// lwz r11,928(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 928);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r24,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r24.u8);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lbz r11,17(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// bl 0x82358260
	ctx.lr = 0x82354A00;
	sub_82358260(ctx, base);
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq cr6,0x82354a74
	if (cr6.eq) goto loc_82354A74;
	// extsb. r11,r18
	ctx.r11.s64 = ctx.r18.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82354a74
	if (cr0.lt) goto loc_82354A74;
	// lhz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// li r7,26
	ctx.r7.s64 = 26;
loc_82354A1C:
	// lhz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// bne cr6,0x82354a68
	if (!cr6.eq) goto loc_82354A68;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82354a68
	if (!cr6.gt) goto loc_82354A68;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
loc_82354A3C:
	// lwz r11,928(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 928);
	// lhz r5,2(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhzx r4,r10,r4
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r4.u32);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x82354a5c
	if (!cr6.eq) goto loc_82354A5C;
	// sth r8,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r8.u16);
loc_82354A5C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// bdnz 0x82354a3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82354A3C;
loc_82354A68:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x82354a1c
	if (!cr0.eq) goto loc_82354A1C;
loc_82354A74:
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
	// bne 0x8235491c
	if (!cr0.eq) goto loc_8235491C;
loc_82354A84:
	// lwz r11,944(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// addi r31,r30,944
	ctx.r31.s64 = ctx.r30.s64 + 944;
	// lwz r9,948(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 948);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw. r9,r9,r21
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r21.s32);
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82354aac
	if (!cr0.eq) goto loc_82354AAC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82354AAC;
	sub_82A0F848(ctx, base);
loc_82354AAC:
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,25
	cr6.compare<uint32_t>(ctx.r9.u32, 25, xer);
	// bne cr6,0x82354ac8
	if (!cr6.eq) goto loc_82354AC8;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r18,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r18.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82354ad4
	goto loc_82354AD4;
loc_82354AC8:
	// extsb r11,r18
	ctx.r11.s64 = ctx.r18.s8;
	// srawi r11,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 31;
	// and r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_82354AD4:
	// stw r31,960(r30)
	PPC_STORE_U32(ctx.r30.u32 + 960, ctx.r31.u32);
	// extsb r11,r18
	ctx.r11.s64 = ctx.r18.s8;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r3,r30,960
	ctx.r3.s64 = ctx.r30.s64 + 960;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// and r7,r11,r18
	ctx.r7.u64 = ctx.r11.u64 & ctx.r18.u64;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r10,r10,r21
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r21.s32);
	// beq 0x82354b14
	if (cr0.eq) goto loc_82354B14;
	// extsb r11,r7
	ctx.r11.s64 = ctx.r7.s8;
	// stb r10,965(r30)
	PPC_STORE_U8(ctx.r30.u32 + 965, ctx.r10.u8);
	// stw r11,972(r30)
	PPC_STORE_U32(ctx.r30.u32 + 972, ctx.r11.u32);
	// b 0x82354b68
	goto loc_82354B68;
loc_82354B14:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stb r10,965(r30)
	PPC_STORE_U8(ctx.r30.u32 + 965, ctx.r10.u8);
	// beq 0x82354b64
	if (cr0.eq) goto loc_82354B64;
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82354B30:
	// subf r6,r9,r8
	ctx.r6.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divw r6,r6,r21
	ctx.r6.s32 = PPCDivide(ctx.r6.s32, ctx.r21.s32);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// ble cr6,0x82354bd0
	if (!cr6.gt) goto loc_82354BD0;
	// lhzx r6,r10,r9
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// extsb r5,r7
	ctx.r5.s64 = ctx.r7.s8;
	// cmpw cr6,r5,r6
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r6.s32, xer);
	// beq cr6,0x82354b64
	if (cr6.eq) goto loc_82354B64;
	// lbz r6,5(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// blt cr6,0x82354b30
	if (cr6.lt) goto loc_82354B30;
loc_82354B64:
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_82354B68:
	// bl 0x82352320
	ctx.lr = 0x82354B6C;
	sub_82352320(ctx, base);
	// lwz r10,972(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 972);
	// lwz r11,928(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 928);
	// addi r3,r30,980
	ctx.r3.s64 = ctx.r30.s64 + 980;
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,18(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 18);
	// stb r11,987(r30)
	PPC_STORE_U8(ctx.r30.u32 + 987, ctx.r11.u8);
	// lbz r11,17(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 17);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lha r5,20(r4)
	ctx.r5.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 20));
	// lbz r6,1320(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1320);
	// bl 0x82353350
	ctx.lr = 0x82354B9C;
	sub_82353350(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82354e58
	ctx.lr = 0x82354BA8;
	sub_82354E58(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r21
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r21.s32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82354bdc
	if (!cr6.eq) goto loc_82354BDC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82354d30
	ctx.lr = 0x82354BCC;
	sub_82354D30(ctx, base);
	// b 0x82354be8
	goto loc_82354BE8;
loc_82354BD0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82354BDC;
	sub_82A0F848(ctx, base);
loc_82354BDC:
	// lbz r11,985(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 985);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bge cr6,0x82354c00
	if (!cr6.lt) goto loc_82354C00;
loc_82354BE8:
	// lwz r3,68(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// lbz r4,1319(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1319);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82354C00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82354C00:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,140(r30)
	PPC_STORE_U32(ctx.r30.u32 + 140, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82356ed8
	ctx.lr = 0x82354C14;
	sub_82356ED8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82356ed8
	ctx.lr = 0x82354C1C;
	sub_82356ED8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82354C24"))) PPC_WEAK_FUNC(sub_82354C24);
PPC_FUNC_IMPL(__imp__sub_82354C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82354C28"))) PPC_WEAK_FUNC(sub_82354C28);
PPC_FUNC_IMPL(__imp__sub_82354C28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,960(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 960);
	// li r9,6
	ctx.r9.s64 = 6;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// divw. r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82354c4c
	if (!cr0.eq) goto loc_82354C4C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82354c80
	goto loc_82354C80;
loc_82354C4C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,972(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// divw r9,r8,r9
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82354c74
	if (cr6.gt) goto loc_82354C74;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82354C74:
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
loc_82354C80:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82354ca8
	if (cr0.eq) goto loc_82354CA8;
	// lbz r4,1319(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1319);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82354CA8:
	// lbz r4,1318(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1318);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82354CBC"))) PPC_WEAK_FUNC(sub_82354CBC);
PPC_FUNC_IMPL(__imp__sub_82354CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82354CC0"))) PPC_WEAK_FUNC(sub_82354CC0);
PPC_FUNC_IMPL(__imp__sub_82354CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// addi r9,r3,960
	ctx.r9.s64 = ctx.r3.s64 + 960;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82354cd4
	if (cr6.eq) goto loc_82354CD4;
	// addi r9,r3,980
	ctx.r9.s64 = ctx.r3.s64 + 980;
loc_82354CD4:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// li r8,6
	ctx.r8.s64 = 6;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// divw. r10,r10,r8
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82354cf8
	if (!cr0.eq) goto loc_82354CF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82354CF8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// subf r9,r10,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r10.s64;
	// divw r9,r9,r8
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82354d20
	if (cr6.gt) goto loc_82354D20;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82354D20:
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r3,3(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82354D30"))) PPC_WEAK_FUNC(sub_82354D30);
PPC_FUNC_IMPL(__imp__sub_82354D30) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82357a88
	ctx.lr = 0x82354D54;
	sub_82357A88(ctx, base);
	// cmpwi cr6,r3,23
	cr6.compare<int32_t>(ctx.r3.s32, 23, xer);
	// beq cr6,0x82354e3c
	if (cr6.eq) goto loc_82354E3C;
	// lbz r11,964(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 964);
	// cmplwi cr6,r11,254
	cr6.compare<uint32_t>(ctx.r11.u32, 254, xer);
	// beq cr6,0x82354d70
	if (cr6.eq) goto loc_82354D70;
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// bl 0x82352320
	ctx.lr = 0x82354D70;
	sub_82352320(ctx, base);
loc_82354D70:
	// lbz r11,984(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 984);
	// cmplwi cr6,r11,254
	cr6.compare<uint32_t>(ctx.r11.u32, 254, xer);
	// beq cr6,0x82354d84
	if (cr6.eq) goto loc_82354D84;
	// addi r3,r31,980
	ctx.r3.s64 = ctx.r31.s64 + 980;
	// bl 0x82352320
	ctx.lr = 0x82354D84;
	sub_82352320(ctx, base);
loc_82354D84:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ca98
	ctx.lr = 0x82354D90;
	sub_8241CA98(ctx, base);
	// lwz r10,972(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 972);
	// lwz r11,928(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 928);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// stb r11,987(r31)
	PPC_STORE_U8(ctx.r31.u32 + 987, ctx.r11.u8);
	// bl 0x82356ed8
	ctx.lr = 0x82354DB0;
	sub_82356ED8(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lbz r4,1316(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1316);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// beq 0x82354dd4
	if (cr0.eq) goto loc_82354DD4;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82354DD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82354de4
	goto loc_82354DE4;
loc_82354DD4:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82354DE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82354DE4:
	// lwz r11,1212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82354dfc
	if (cr6.eq) goto loc_82354DFC;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82354DFC:
	// lwz r11,1208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1208);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82354e14
	if (cr6.eq) goto loc_82354E14;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82354E14:
	// lwz r11,1356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82354e3c
	if (cr6.eq) goto loc_82354E3C;
	// lbz r10,150(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82354e3c
	if (cr0.eq) goto loc_82354E3C;
	// lbz r10,1324(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1324);
	// li r9,1
	ctx.r9.s64 = 1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,151(r11)
	PPC_STORE_U8(ctx.r11.u32 + 151, ctx.r9.u8);
loc_82354E3C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82354E54"))) PPC_WEAK_FUNC(sub_82354E54);
PPC_FUNC_IMPL(__imp__sub_82354E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82354E58"))) PPC_WEAK_FUNC(sub_82354E58);
PPC_FUNC_IMPL(__imp__sub_82354E58) {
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
	// lbz r11,964(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 964);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,254
	cr6.compare<uint32_t>(ctx.r11.u32, 254, xer);
	// beq cr6,0x82354e88
	if (cr6.eq) goto loc_82354E88;
	// addi r3,r3,960
	ctx.r3.s64 = ctx.r3.s64 + 960;
	// bl 0x82352320
	ctx.lr = 0x82354E88;
	sub_82352320(ctx, base);
loc_82354E88:
	// lbz r11,984(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 984);
	// cmplwi cr6,r11,254
	cr6.compare<uint32_t>(ctx.r11.u32, 254, xer);
	// beq cr6,0x82354e9c
	if (cr6.eq) goto loc_82354E9C;
	// addi r3,r31,980
	ctx.r3.s64 = ctx.r31.s64 + 980;
	// bl 0x82352320
	ctx.lr = 0x82354E9C;
	sub_82352320(ctx, base);
loc_82354E9C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ca98
	ctx.lr = 0x82354EA8;
	sub_8241CA98(ctx, base);
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r4,1317(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1317);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// beq 0x82354ecc
	if (cr0.eq) goto loc_82354ECC;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82354EC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82354edc
	goto loc_82354EDC;
loc_82354ECC:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82354EDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82354EDC:
	// lwz r11,1212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82354ef4
	if (cr6.eq) goto loc_82354EF4;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82354EF4:
	// lwz r11,1208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1208);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82354f0c
	if (cr6.eq) goto loc_82354F0C;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82354F0C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357250
	ctx.lr = 0x82354F18;
	sub_82357250(ctx, base);
	// lwz r11,1356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82354f40
	if (cr6.eq) goto loc_82354F40;
	// lbz r10,150(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82354f40
	if (cr0.eq) goto loc_82354F40;
	// lbz r10,1324(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1324);
	// li r9,3
	ctx.r9.s64 = 3;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,151(r11)
	PPC_STORE_U8(ctx.r11.u32 + 151, ctx.r9.u8);
loc_82354F40:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82354F58"))) PPC_WEAK_FUNC(sub_82354F58);
PPC_FUNC_IMPL(__imp__sub_82354F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82354F60;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,980(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 980);
	// li r10,6
	ctx.r10.s64 = 6;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r31,r3,980
	ctx.r31.s64 = ctx.r3.s64 + 980;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw. r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82355030
	if (cr0.eq) goto loc_82355030;
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r29,6(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82355030
	if (cr0.eq) goto loc_82355030;
loc_82354FA0:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// extsh r10,r30
	ctx.r10.s64 = ctx.r30.s16;
	// lwz r11,328(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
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
	// bgt cr6,0x82354fcc
	if (cr6.gt) goto loc_82354FCC;
loc_82354FC4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82354fe0
	goto loc_82354FE0;
loc_82354FCC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82354fc4
	if (cr6.lt) goto loc_82354FC4;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82354FE0:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x82352fb0
	ctx.lr = 0x82354FF8;
	sub_82352FB0(ctx, base);
	// addi r10,r29,1
	ctx.r10.s64 = ctx.r29.s64 + 1;
	// lbz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lbz r9,5(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// cmpw cr6,r30,r8
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r8.s32, xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// twlgei r11,-1
	// subf r29,r9,r10
	ctx.r29.s64 = ctx.r10.s64 - ctx.r9.s64;
	// blt cr6,0x82354fa0
	if (cr6.lt) goto loc_82354FA0;
loc_82355030:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,1331(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1331, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82355048"))) PPC_WEAK_FUNC(sub_82355048);
PPC_FUNC_IMPL(__imp__sub_82355048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82355050;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8235508c
	goto loc_8235508C;
loc_8235506C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x82355088
	if (!cr6.eq) goto loc_82355088;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823550b4
	if (cr6.eq) goto loc_823550B4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82355088:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8235508C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8235506c
	if (!cr6.eq) goto loc_8235506C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355098:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823550c4
	if (cr6.eq) goto loc_823550C4;
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// beq 0x823550bc
	if (cr0.eq) goto loc_823550BC;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// b 0x823550c0
	goto loc_823550C0;
loc_823550B4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82355098
	goto loc_82355098;
loc_823550BC:
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_823550C0:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_823550C4:
	// lwz r11,404(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 404);
	// lwz r10,400(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r31,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x823550f8
	if (!cr0.gt) goto loc_823550F8;
	// li r30,0
	ctx.r30.s64 = 0;
loc_823550DC:
	// lwz r11,400(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x82355048
	ctx.lr = 0x823550EC;
	sub_82355048(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x823550dc
	if (!cr0.eq) goto loc_823550DC;
loc_823550F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82355100"))) PPC_WEAK_FUNC(sub_82355100);
PPC_FUNC_IMPL(__imp__sub_82355100) {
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
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82355048
	ctx.lr = 0x82355124;
	sub_82355048(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82355138
	if (cr0.eq) goto loc_82355138;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82355140
	goto loc_82355140;
loc_82355138:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
loc_82355140:
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r30,1336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1336, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82355180"))) PPC_WEAK_FUNC(sub_82355180);
PPC_FUNC_IMPL(__imp__sub_82355180) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,251
	cr6.compare<int32_t>(ctx.r11.s32, 251, xer);
	// bne cr6,0x823551dc
	if (!cr6.eq) goto loc_823551DC;
	// lbz r11,1329(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1329);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823551b4
	if (cr0.eq) goto loc_823551B4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82354f58
	ctx.lr = 0x823551B4;
	sub_82354F58(ctx, base);
loc_823551B4:
	// lbz r11,1334(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1334);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823551dc
	if (cr0.eq) goto loc_823551DC;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823551DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823551DC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82355100
	ctx.lr = 0x823551E8;
	sub_82355100(ctx, base);
	// li r11,250
	ctx.r11.s64 = 250;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82356ab8
	ctx.lr = 0x823551FC;
	sub_82356AB8(ctx, base);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82355230
	if (!cr6.eq) goto loc_82355230;
	// lwz r11,1356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82355230
	if (cr6.eq) goto loc_82355230;
	// lbz r10,150(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82355230
	if (cr0.eq) goto loc_82355230;
	// lbz r10,1324(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1324);
	// li r9,3
	ctx.r9.s64 = 3;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,151(r11)
	PPC_STORE_U8(ctx.r11.u32 + 151, ctx.r9.u8);
loc_82355230:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82355244"))) PPC_WEAK_FUNC(sub_82355244);
PPC_FUNC_IMPL(__imp__sub_82355244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82355248"))) PPC_WEAK_FUNC(sub_82355248);
PPC_FUNC_IMPL(__imp__sub_82355248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,1212(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82355280
	if (cr6.eq) goto loc_82355280;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// beq 0x82355278
	if (cr0.eq) goto loc_82355278;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// b 0x8235527c
	goto loc_8235527C;
loc_82355278:
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_8235527C:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82355280:
	// lwz r11,1208(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1208);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// beq 0x823552a0
	if (cr0.eq) goto loc_823552A0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// b 0x823552a4
	goto loc_823552A4;
loc_823552A0:
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_823552A4:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823552AC"))) PPC_WEAK_FUNC(sub_823552AC);
PPC_FUNC_IMPL(__imp__sub_823552AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823552B0"))) PPC_WEAK_FUNC(sub_823552B0);
PPC_FUNC_IMPL(__imp__sub_823552B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823552B8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,985(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 985);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r30,986(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 986);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823553a8
	if (cr0.eq) goto loc_823553A8;
	// lbz r11,926(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 926);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823553a8
	if (cr0.eq) goto loc_823553A8;
loc_823552E0:
	// lwz r11,980(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 980);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r25,0(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r25,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r25.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// ble cr6,0x823553b0
	if (!cr6.gt) goto loc_823553B0;
	// lwz r11,912(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 912);
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// mulli r26,r30,6
	ctx.r26.s64 = ctx.r30.s64 * 6;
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
	// bgt cr6,0x8235532c
	if (cr6.gt) goto loc_8235532C;
loc_82355324:
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x82355340
	goto loc_82355340;
loc_8235532C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82355324
	if (cr6.lt) goto loc_82355324;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r10,r11
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82355340:
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r28,0(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357a88
	ctx.lr = 0x82355350;
	sub_82357A88(ctx, base);
	// lwz r11,124(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 124);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lhzx r5,r26,r25
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r26.u32 + ctx.r25.u32);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lbz r8,926(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 926);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lbz r9,985(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 985);
	// cmpw cr6,r29,r8
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r8.s32, xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// twlgei r11,-1
	// subf r30,r9,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r9.s64;
	// blt cr6,0x823552e0
	if (cr6.lt) goto loc_823552E0;
loc_823553A8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_823553B0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x823553BC;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_823553BC"))) PPC_WEAK_FUNC(sub_823553BC);
PPC_FUNC_IMPL(__imp__sub_823553BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823553C0"))) PPC_WEAK_FUNC(sub_823553C0);
PPC_FUNC_IMPL(__imp__sub_823553C0) {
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
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,1236
	ctx.r10.s64 = ctx.r3.s64 + 1236;
loc_823553E0:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r9,r5
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r5.s32, xer);
	// beq cr6,0x82355428
	if (cr6.eq) goto loc_82355428;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x823553e0
	if (cr6.lt) goto loc_823553E0;
	// lwz r10,972(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
	// lwz r11,928(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82355548
	if (!cr0.eq) goto loc_82355548;
	// cmpwi cr6,r5,141
	cr6.compare<int32_t>(ctx.r5.s32, 141, xer);
	// bne cr6,0x8235545c
	if (!cr6.eq) goto loc_8235545C;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82355468
	goto loc_82355468;
loc_82355428:
	// mulli r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 * 28;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 + 1000;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82355444
	if (cr6.lt) goto loc_82355444;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355444:
	// lwz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
loc_82355450:
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x82355580
	goto loc_82355580;
loc_8235545C:
	// cmpwi cr6,r5,142
	cr6.compare<int32_t>(ctx.r5.s32, 142, xer);
	// bne cr6,0x8235547c
	if (!cr6.eq) goto loc_8235547C;
	// li r5,2
	ctx.r5.s64 = 2;
loc_82355468:
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// ori r4,r4,175
	ctx.r4.u64 = ctx.r4.u64 | 175;
	// bl 0x82441388
	ctx.lr = 0x82355478;
	sub_82441388(ctx, base);
	// b 0x82355538
	goto loc_82355538;
loc_8235547C:
	// cmpwi cr6,r5,1709
	cr6.compare<int32_t>(ctx.r5.s32, 1709, xer);
	// bne cr6,0x82355490
	if (!cr6.eq) goto loc_82355490;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,274
	ctx.r4.u64 = ctx.r4.u64 | 274;
	// b 0x823554b4
	goto loc_823554B4;
loc_82355490:
	// cmpwi cr6,r5,1372
	cr6.compare<int32_t>(ctx.r5.s32, 1372, xer);
	// bne cr6,0x823554a4
	if (!cr6.eq) goto loc_823554A4;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,177
	ctx.r4.u64 = ctx.r4.u64 | 177;
	// b 0x823554b4
	goto loc_823554B4;
loc_823554A4:
	// cmpwi cr6,r5,1373
	cr6.compare<int32_t>(ctx.r5.s32, 1373, xer);
	// bne cr6,0x823554d8
	if (!cr6.eq) goto loc_823554D8;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,178
	ctx.r4.u64 = ctx.r4.u64 | 178;
loc_823554B4:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x823554C0;
	sub_8245CB38(ctx, base);
loc_823554C0:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a10960
	ctx.lr = 0x823554D4;
	sub_82A10960(ctx, base);
	// b 0x82355538
	goto loc_82355538;
loc_823554D8:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bge cr6,0x823554ec
	if (!cr6.lt) goto loc_823554EC;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// b 0x82355530
	goto loc_82355530;
loc_823554EC:
	// cmpwi cr6,r5,1377
	cr6.compare<int32_t>(ctx.r5.s32, 1377, xer);
	// beq cr6,0x82355518
	if (cr6.eq) goto loc_82355518;
	// cmpwi cr6,r5,4096
	cr6.compare<int32_t>(ctx.r5.s32, 4096, xer);
	// beq cr6,0x82355518
	if (cr6.eq) goto loc_82355518;
	// cmpwi cr6,r5,4097
	cr6.compare<int32_t>(ctx.r5.s32, 4097, xer);
	// beq cr6,0x82355518
	if (cr6.eq) goto loc_82355518;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r4,r5,16
	ctx.r4.u64 = ctx.r5.u32 & 0xFFFF;
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x8227c990
	ctx.lr = 0x82355514;
	sub_8227C990(ctx, base);
	// b 0x823554c0
	goto loc_823554C0;
loc_82355518:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// ori r4,r4,3
	ctx.r4.u64 = ctx.r4.u64 | 3;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8235552C;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82355530:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a10960
	ctx.lr = 0x82355538;
	sub_82A10960(ctx, base);
loc_82355538:
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x82355450
	goto loc_82355450;
loc_82355548:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,176
	ctx.r31.s64 = ctx.r31.s64 + 176;
	// clrlwi r4,r5,16
	ctx.r4.u64 = ctx.r5.u32 & 0xFFFF;
	// lwz r3,32516(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32516);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82283e20
	ctx.lr = 0x82355560;
	sub_82283E20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r4,r3,r11
	ctx.r4.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82355580:
	// bctrl 
	ctx.lr = 0x82355584;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8235559C"))) PPC_WEAK_FUNC(sub_8235559C);
PPC_FUNC_IMPL(__imp__sub_8235559C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823555A0"))) PPC_WEAK_FUNC(sub_823555A0);
PPC_FUNC_IMPL(__imp__sub_823555A0) {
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
	// lwz r3,1220(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1220);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82355620
	if (cr6.eq) goto loc_82355620;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,251
	cr6.compare<int32_t>(ctx.r11.s32, 251, xer);
	// lbz r11,1335(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1335);
	// bne cr6,0x823555f8
	if (!cr6.eq) goto loc_823555F8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82355620
	if (!cr0.eq) goto loc_82355620;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,23
	ctx.r4.s64 = 23;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823555F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8235561c
	goto loc_8235561C;
loc_823555F8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82355620
	if (!cr6.eq) goto loc_82355620;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235561C:
	// stb r11,1335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1335, ctx.r11.u8);
loc_82355620:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82355634"))) PPC_WEAK_FUNC(sub_82355634);
PPC_FUNC_IMPL(__imp__sub_82355634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82355638"))) PPC_WEAK_FUNC(sub_82355638);
PPC_FUNC_IMPL(__imp__sub_82355638) {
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
	// lbz r11,987(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 987);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82355798
	if (cr0.eq) goto loc_82355798;
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,30
	ctx.r4.s64 = 30;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355674;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82355698
	if (!cr0.gt) goto loc_82355698;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8235569c
	goto loc_8235569C;
loc_82355698:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235569C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823556d4
	goto loc_823556D4;
loc_823556B4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823556d0
	if (!cr6.eq) goto loc_823556D0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82355720
	if (cr6.eq) goto loc_82355720;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823556D0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823556D4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823556b4
	if (!cr6.eq) goto loc_823556B4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823556E0:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,98
	ctx.r4.u64 = ctx.r4.u64 | 98;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823556FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82355728
	if (!cr0.gt) goto loc_82355728;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8235572c
	goto loc_8235572C;
loc_82355720:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x823556e0
	goto loc_823556E0;
loc_82355728:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235572C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82355764
	goto loc_82355764;
loc_82355744:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82355760
	if (!cr6.eq) goto loc_82355760;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x82355790
	if (cr6.eq) goto loc_82355790;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82355760:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355764:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82355744
	if (!cr6.eq) goto loc_82355744;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355770:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,98
	ctx.r4.u64 = ctx.r4.u64 | 98;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8235578C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82355a44
	goto loc_82355A44;
loc_82355790:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82355770
	goto loc_82355770;
loc_82355798:
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823557bc
	if (!cr0.gt) goto loc_823557BC;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823557c0
	goto loc_823557C0;
loc_823557BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823557C0:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823557f8
	goto loc_823557F8;
loc_823557D8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823557f4
	if (!cr6.eq) goto loc_823557F4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82355844
	if (cr6.eq) goto loc_82355844;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823557F4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823557F8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823557d8
	if (!cr6.eq) goto loc_823557D8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355804:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,171
	ctx.r4.u64 = ctx.r4.u64 | 171;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355820;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8235584c
	if (!cr0.gt) goto loc_8235584C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82355850
	goto loc_82355850;
loc_82355844:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82355804
	goto loc_82355804;
loc_8235584C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355850:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82355888
	goto loc_82355888;
loc_82355868:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82355884
	if (!cr6.eq) goto loc_82355884;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x82355900
	if (cr6.eq) goto loc_82355900;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82355884:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355888:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82355868
	if (!cr6.eq) goto loc_82355868;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355894:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,169
	ctx.r4.u64 = ctx.r4.u64 | 169;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823558B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,972(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 972);
	// lwz r10,944(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82355910
	if (cr0.lt) goto loc_82355910;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82355908
	if (!cr6.gt) goto loc_82355908;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82355910
	if (!cr6.gt) goto loc_82355910;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// ble cr6,0x823558f8
	if (!cr6.gt) goto loc_823558F8;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// beq cr6,0x82355908
	if (cr6.eq) goto loc_82355908;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// ble cr6,0x82355910
	if (!cr6.gt) goto loc_82355910;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// bgt cr6,0x82355910
	if (cr6.gt) goto loc_82355910;
loc_823558F8:
	// li r4,28
	ctx.r4.s64 = 28;
	// b 0x82355a2c
	goto loc_82355A2C;
loc_82355900:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82355894
	goto loc_82355894;
loc_82355908:
	// li r4,29
	ctx.r4.s64 = 29;
	// b 0x82355a2c
	goto loc_82355A2C;
loc_82355910:
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82355934
	if (!cr0.gt) goto loc_82355934;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82355938
	goto loc_82355938;
loc_82355934:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355938:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82355970
	goto loc_82355970;
loc_82355950:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8235596c
	if (!cr6.eq) goto loc_8235596C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x823559bc
	if (cr6.eq) goto loc_823559BC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8235596C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355970:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82355950
	if (!cr6.eq) goto loc_82355950;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235597C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,98
	ctx.r4.u64 = ctx.r4.u64 | 98;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355998;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823559c4
	if (!cr0.gt) goto loc_823559C4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823559c8
	goto loc_823559C8;
loc_823559BC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8235597c
	goto loc_8235597C;
loc_823559C4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823559C8:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82355a00
	goto loc_82355A00;
loc_823559E0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823559fc
	if (!cr6.eq) goto loc_823559FC;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x82355a58
	if (cr6.eq) goto loc_82355A58;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823559FC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355A00:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823559e0
	if (!cr6.eq) goto loc_823559E0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355A0C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,98
	ctx.r4.u64 = ctx.r4.u64 | 98;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355A28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,30
	ctx.r4.s64 = 30;
loc_82355A2C:
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355A44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82355A44:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82355A58:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82355a0c
	goto loc_82355A0C;
}

__attribute__((alias("__imp__sub_82355A60"))) PPC_WEAK_FUNC(sub_82355A60);
PPC_FUNC_IMPL(__imp__sub_82355A60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82355A68;
	__savegprlr_24(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r3,960
	ctx.r3.s64 = ctx.r3.s64 + 960;
	// bl 0x82353118
	ctx.lr = 0x82355A78;
	sub_82353118(ctx, base);
	// lbz r11,1331(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1331);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82355a8c
	if (cr0.eq) goto loc_82355A8C;
	// addi r3,r28,980
	ctx.r3.s64 = ctx.r28.s64 + 980;
	// bl 0x82353118
	ctx.lr = 0x82355A8C;
	sub_82353118(ctx, base);
loc_82355A8C:
	// lwz r11,972(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,944(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lhzx r26,r11,r10
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823579a8
	ctx.lr = 0x82355AA8;
	sub_823579A8(ctx, base);
	// lwz r9,68(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r11,440(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 440);
	// lwz r10,436(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82355ad0
	if (!cr0.gt) goto loc_82355AD0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82355ad4
	goto loc_82355AD4;
loc_82355AD0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355AD4:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82355b0c
	goto loc_82355B0C;
loc_82355AEC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bne cr6,0x82355b08
	if (!cr6.eq) goto loc_82355B08;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82355b40
	if (cr6.eq) goto loc_82355B40;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_82355B08:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355B0C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82355aec
	if (!cr6.eq) goto loc_82355AEC;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82355B18:
	// lwz r11,440(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 440);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,436(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82355b48
	if (!cr6.gt) goto loc_82355B48;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82355b4c
	goto loc_82355B4C;
loc_82355B40:
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// b 0x82355b18
	goto loc_82355B18;
loc_82355B48:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355B4C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,320(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82355bd0
	if (cr6.eq) goto loc_82355BD0;
loc_82355B68:
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82355b7c
	if (!cr6.eq) goto loc_82355B7C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82355B7C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82355b68
	if (!cr6.eq) goto loc_82355B68;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82355bd0
	if (!cr6.gt) goto loc_82355BD0;
	// lwz r10,320(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82355bc0
	goto loc_82355BC0;
loc_82355BA0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82355bbc
	if (!cr6.eq) goto loc_82355BBC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82355c48
	if (cr6.eq) goto loc_82355C48;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82355BBC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355BC0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82355ba0
	if (!cr6.eq) goto loc_82355BA0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355BCC:
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_82355BD0:
	// lbz r10,1325(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1325);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r25,r11,8456
	ctx.r25.s64 = ctx.r11.s64 + 8456;
	// cmpw cr6,r26,r10
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r10.s32, xer);
	// beq cr6,0x823560c8
	if (cr6.eq) goto loc_823560C8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82355638
	ctx.lr = 0x82355BF0;
	sub_82355638(ctx, base);
	// lwz r10,972(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// rlwinm r31,r10,6,0,25
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// stb r26,1325(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1325, ctx.r26.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82355c50
	if (cr6.lt) goto loc_82355C50;
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r11.u32);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82355c38
	if (cr6.lt) goto loc_82355C38;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355C38:
	// lwz r10,176(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 176);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x82355c78
	goto loc_82355C78;
loc_82355C48:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82355bcc
	goto loc_82355BCC;
loc_82355C50:
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82355c88
	if (cr6.eq) goto loc_82355C88;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82355c88
	if (cr6.eq) goto loc_82355C88;
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// lwz r10,176(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 176);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r11.u32);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
loc_82355C78:
	// addi r3,r27,176
	ctx.r3.s64 = ctx.r27.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355C84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82355c94
	goto loc_82355C94;
loc_82355C88:
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r11.u32);
loc_82355C94:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82355d2c
	if (cr6.eq) goto loc_82355D2C;
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82355ce8
	if (cr6.lt) goto loc_82355CE8;
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r11.u32);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82355cd8
	if (cr6.lt) goto loc_82355CD8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355CD8:
	// lwz r10,176(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x82355d10
	goto loc_82355D10;
loc_82355CE8:
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82355d20
	if (cr6.eq) goto loc_82355D20;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82355d20
	if (cr6.eq) goto loc_82355D20;
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// lwz r10,176(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r11.u32);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
loc_82355D10:
	// addi r3,r29,176
	ctx.r3.s64 = ctx.r29.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82355d2c
	goto loc_82355D2C;
loc_82355D20:
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r11.u32);
loc_82355D2C:
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// li r3,0
	ctx.r3.s64 = 0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82355d5c
	if (cr6.eq) goto loc_82355D5C;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r4,60(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,31400(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31400);
	// bl 0x821cf7f8
	ctx.lr = 0x82355D58;
	sub_821CF7F8(ctx, base);
	// b 0x82355d98
	goto loc_82355D98;
loc_82355D5C:
	// lwz r4,56(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82355D64:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82355d64
	if (!cr6.eq) goto loc_82355D64;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82355d98
	if (cr6.lt) goto loc_82355D98;
	// lwz r3,564(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 564);
	// bl 0x82442a10
	ctx.lr = 0x82355D90;
	sub_82442A10(ctx, base);
	// bl 0x824428e0
	ctx.lr = 0x82355D94;
	sub_824428E0(ctx, base);
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
loc_82355D98:
	// lwz r11,68(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82355dbc
	if (!cr0.gt) goto loc_82355DBC;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82355dc0
	goto loc_82355DC0;
loc_82355DBC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355DC0:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r3,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r3.u32);
	// stw r10,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r10.u32);
	// lwz r3,68(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// lwz r10,436(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82355df8
	if (!cr0.gt) goto loc_82355DF8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82355dfc
	goto loc_82355DFC;
loc_82355DF8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355DFC:
	// lwz r10,440(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// lwz r9,436(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r30,32(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x82355e28
	if (!cr6.gt) goto loc_82355E28;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82355e2c
	goto loc_82355E2C;
loc_82355E28:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355E2C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// cmplwi cr6,r26,29
	cr6.compare<uint32_t>(ctx.r26.u32, 29, xer);
	// lwz r31,32(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// bge cr6,0x82355e94
	if (!cr6.lt) goto loc_82355E94;
	// addi r11,r25,-32
	ctx.r11.s64 = ctx.r25.s64 + -32;
	// lbzx r4,r26,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,255
	cr6.compare<uint32_t>(ctx.r4.u32, 255, xer);
	// beq cr6,0x82355e94
	if (cr6.eq) goto loc_82355E94;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355E60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82410de0
	ctx.lr = 0x82355E70;
	sub_82410DE0(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82355f10
	if (cr6.eq) goto loc_82355F10;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82355f10
	if (cr6.eq) goto loc_82355F10;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410de0
	ctx.lr = 0x82355E90;
	sub_82410DE0(ctx, base);
	// b 0x82355f10
	goto loc_82355F10;
loc_82355E94:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82355EAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f12,32(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,1392(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1392);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82355ee4
	if (!cr6.gt) goto loc_82355EE4;
	// lwz r11,48(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// stfs f13,32(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 32, temp.u32);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,48(r27)
	PPC_STORE_U32(ctx.r27.u32 + 48, ctx.r11.u32);
loc_82355EE4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82355f10
	if (cr6.eq) goto loc_82355F10;
	// lfs f12,32(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82355f10
	if (!cr6.gt) goto loc_82355F10;
	// lwz r11,48(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 48);
	// stfs f13,32(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 32, temp.u32);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,48(r29)
	PPC_STORE_U32(ctx.r29.u32 + 48, ctx.r11.u32);
loc_82355F10:
	// lwz r10,972(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r10,18(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82356040
	if (!cr0.eq) goto loc_82356040;
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,22
	cr6.compare<uint32_t>(ctx.r10.u32, 22, xer);
	// beq cr6,0x82355f4c
	if (cr6.eq) goto loc_82355F4C;
	// lbz r11,17(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82356040
	if (cr6.eq) goto loc_82356040;
	// cmplwi cr6,r10,28
	cr6.compare<uint32_t>(ctx.r10.u32, 28, xer);
	// beq cr6,0x82356040
	if (cr6.eq) goto loc_82356040;
loc_82355F4C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82355F5C;
	sub_821BABE8(ctx, base);
	// lwz r10,972(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// li r9,6
	ctx.r9.s64 = 6;
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// ori r4,r4,575
	ctx.r4.u64 = ctx.r4.u64 | 575;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r5,r11,r9
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// bl 0x82441428
	ctx.lr = 0x82355F90;
	sub_82441428(ctx, base);
	// lwz r11,68(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82355fb4
	if (!cr0.gt) goto loc_82355FB4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82355fb8
	goto loc_82355FB8;
loc_82355FB4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355FB8:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82355ff0
	goto loc_82355FF0;
loc_82355FD0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82355fec
	if (!cr6.eq) goto loc_82355FEC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82356038
	if (cr6.eq) goto loc_82356038;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82355FEC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82355FF0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82355fd0
	if (!cr6.eq) goto loc_82355FD0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82355FFC:
	// lwz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x82356010
	if (!cr6.lt) goto loc_82356010;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82356010:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82356024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82356034;
	sub_821BABE8(ctx, base);
	// b 0x823560c8
	goto loc_823560C8;
loc_82356038:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82355ffc
	goto loc_82355FFC;
loc_82356040:
	// lwz r11,68(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82356064
	if (!cr0.gt) goto loc_82356064;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82356068
	goto loc_82356068;
loc_82356064:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82356068:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823560a0
	goto loc_823560A0;
loc_82356080:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8235609c
	if (!cr6.eq) goto loc_8235609C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x823560f0
	if (cr6.eq) goto loc_823560F0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8235609C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823560A0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82356080
	if (!cr6.eq) goto loc_82356080;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823560AC:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823560C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823560C8:
	// lwz r11,68(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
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
	// ble cr6,0x823560f8
	if (!cr6.gt) goto loc_823560F8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823560fc
	goto loc_823560FC;
loc_823560F0:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x823560ac
	goto loc_823560AC;
loc_823560F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823560FC:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82356134
	goto loc_82356134;
loc_82356114:
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82356130
	if (!cr6.eq) goto loc_82356130;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82356140
	if (cr6.eq) goto loc_82356140;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82356130:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82356134:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82356114
	if (!cr6.eq) goto loc_82356114;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82356140:
	// lwz r11,1232(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1232);
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, xer);
	// beq cr6,0x82356284
	if (cr6.eq) goto loc_82356284;
	// stw r24,1232(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1232, ctx.r24.u32);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823553c0
	ctx.lr = 0x8235615C;
	sub_823553C0(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,1212(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1212);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823561b4
	if (cr6.eq) goto loc_823561B4;
	// lwz r10,972(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8235619c
	if (cr0.eq) goto loc_8235619C;
	// clrlwi r5,r24,16
	ctx.r5.u64 = ctx.r24.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824556e8
	ctx.lr = 0x82356198;
	sub_824556E8(ctx, base);
	// b 0x823561b4
	goto loc_823561B4;
loc_8235619C:
	// clrlwi r4,r24,16
	ctx.r4.u64 = ctx.r24.u32 & 0xFFFF;
	// lwz r3,32496(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32496);
	// bl 0x8227cc18
	ctx.lr = 0x823561A8;
	sub_8227CC18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824554f0
	ctx.lr = 0x823561B4;
	sub_824554F0(ctx, base);
loc_823561B4:
	// lwz r4,1208(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1208);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x823561cc
	if (cr6.eq) goto loc_823561CC;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823553c0
	ctx.lr = 0x823561CC;
	sub_823553C0(ctx, base);
loc_823561CC:
	// lwz r11,68(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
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
	// ble cr6,0x823561f4
	if (!cr6.gt) goto loc_823561F4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823561f8
	goto loc_823561F8;
loc_823561F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823561F8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82356228
	goto loc_82356228;
loc_82356208:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x82356224
	if (!cr6.eq) goto loc_82356224;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82356234
	if (cr6.eq) goto loc_82356234;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82356224:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82356228:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82356208
	if (!cr6.eq) goto loc_82356208;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82356234:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82356284
	if (cr6.eq) goto loc_82356284;
	// lwz r11,972(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r10,928(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8235626c
	if (cr0.eq) goto loc_8235626C;
	// clrlwi r5,r24,16
	ctx.r5.u64 = ctx.r24.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824556e8
	ctx.lr = 0x82356268;
	sub_824556E8(ctx, base);
	// b 0x82356284
	goto loc_82356284;
loc_8235626C:
	// clrlwi r4,r24,16
	ctx.r4.u64 = ctx.r24.u32 & 0xFFFF;
	// lwz r3,32496(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32496);
	// bl 0x8227cc18
	ctx.lr = 0x82356278;
	sub_8227CC18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824554f0
	ctx.lr = 0x82356284;
	sub_824554F0(ctx, base);
loc_82356284:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823555a0
	ctx.lr = 0x8235628C;
	sub_823555A0(ctx, base);
	// lwz r11,1356(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82356364
	if (cr6.eq) goto loc_82356364;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823579a8
	ctx.lr = 0x823562A4;
	sub_823579A8(ctx, base);
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82356364
	if (!cr6.eq) goto loc_82356364;
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, xer);
	// beq cr6,0x82356364
	if (cr6.eq) goto loc_82356364;
	// lwz r11,1364(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1364);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// beq cr6,0x82356364
	if (cr6.eq) goto loc_82356364;
	// lbz r11,1324(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1324);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,1356(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1356);
	// extsb r4,r11
	ctx.r4.s64 = ctx.r11.s8;
	// bl 0x82351668
	ctx.lr = 0x823562DC;
	sub_82351668(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// bne cr6,0x82356310
	if (!cr6.eq) goto loc_82356310;
	// lwz r3,1356(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1356);
	// lbz r11,150(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 150);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82356358
	if (cr0.eq) goto loc_82356358;
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r4,1324(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1324);
	// bl 0x82351b00
	ctx.lr = 0x8235630C;
	sub_82351B00(ctx, base);
	// b 0x82356358
	goto loc_82356358;
loc_82356310:
	// lwz r31,1356(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1356);
	// lbz r30,1324(r28)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1324);
	// lbz r11,150(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 150);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82356358
	if (cr0.eq) goto loc_82356358;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82351b00
	ctx.lr = 0x82356334;
	sub_82351B00(ctx, base);
	// rlwinm r11,r30,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0x3FC;
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwzx r11,r11,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82356358:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,1364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1364, ctx.r29.u32);
	// stb r11,1368(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1368, ctx.r11.u8);
loc_82356364:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8235636C"))) PPC_WEAK_FUNC(sub_8235636C);
PPC_FUNC_IMPL(__imp__sub_8235636C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82356370"))) PPC_WEAK_FUNC(sub_82356370);
PPC_FUNC_IMPL(__imp__sub_82356370) {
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
	ctx.lr = 0x82356378;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r3,980
	ctx.r3.s64 = ctx.r3.s64 + 980;
	// bl 0x82352c98
	ctx.lr = 0x82356388;
	sub_82352C98(ctx, base);
	// lwz r11,972(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r10,944(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// li r4,1
	ctx.r4.s64 = 1;
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lhzx r26,r11,r10
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823579a8
	ctx.lr = 0x823563A4;
	sub_823579A8(ctx, base);
	// lwz r9,68(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r11,440(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 440);
	// lwz r10,436(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x823563cc
	if (!cr0.gt) goto loc_823563CC;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823563d0
	goto loc_823563D0;
loc_823563CC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823563D0:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82356408
	goto loc_82356408;
loc_823563E8:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bne cr6,0x82356404
	if (!cr6.eq) goto loc_82356404;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x8235643c
	if (cr6.eq) goto loc_8235643C;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_82356404:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82356408:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823563e8
	if (!cr6.eq) goto loc_823563E8;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82356414:
	// lwz r11,440(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 440);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,436(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82356444
	if (!cr6.gt) goto loc_82356444;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82356448
	goto loc_82356448;
loc_8235643C:
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// b 0x82356414
	goto loc_82356414;
loc_82356444:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82356448:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,320(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823564cc
	if (cr6.eq) goto loc_823564CC;
loc_82356464:
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82356478
	if (!cr6.eq) goto loc_82356478;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82356478:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82356464
	if (!cr6.eq) goto loc_82356464;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x823564cc
	if (!cr6.gt) goto loc_823564CC;
	// lwz r10,320(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823564bc
	goto loc_823564BC;
loc_8235649C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823564b8
	if (!cr6.eq) goto loc_823564B8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82356518
	if (cr6.eq) goto loc_82356518;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823564B8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823564BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8235649c
	if (!cr6.eq) goto loc_8235649C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823564C8:
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_823564CC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82355638
	ctx.lr = 0x823564D4;
	sub_82355638(ctx, base);
	// lwz r10,972(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// rlwinm r31,r10,6,0,25
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// stb r26,1325(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1325, ctx.r26.u8);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82356520
	if (cr6.lt) goto loc_82356520;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82356508
	if (cr6.lt) goto loc_82356508;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82356508:
	// lwz r10,176(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 176);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x82356548
	goto loc_82356548;
loc_82356518:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x823564c8
	goto loc_823564C8;
loc_82356520:
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82356558
	if (cr6.eq) goto loc_82356558;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82356558
	if (cr6.eq) goto loc_82356558;
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// lwz r10,176(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 176);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r11.u32);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
loc_82356548:
	// addi r3,r27,176
	ctx.r3.s64 = ctx.r27.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82356554;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82356564
	goto loc_82356564;
loc_82356558:
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r11.u32);
loc_82356564:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823565e8
	if (cr6.eq) goto loc_823565E8;
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x823565a4
	if (cr6.lt) goto loc_823565A4;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82356594
	if (cr6.lt) goto loc_82356594;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82356594:
	// lwz r10,176(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x823565cc
	goto loc_823565CC;
loc_823565A4:
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x823565dc
	if (cr6.eq) goto loc_823565DC;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x823565dc
	if (cr6.eq) goto loc_823565DC;
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// lwz r10,176(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r11.u32);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
loc_823565CC:
	// addi r3,r29,176
	ctx.r3.s64 = ctx.r29.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823565D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823565e8
	goto loc_823565E8;
loc_823565DC:
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r11.u32);
loc_823565E8:
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// li r3,0
	ctx.r3.s64 = 0;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82356618
	if (cr6.eq) goto loc_82356618;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r4,60(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,31400(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31400);
	// bl 0x821cf7f8
	ctx.lr = 0x82356614;
	sub_821CF7F8(ctx, base);
	// b 0x82356654
	goto loc_82356654;
loc_82356618:
	// lwz r4,56(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82356620:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82356620
	if (!cr6.eq) goto loc_82356620;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82356654
	if (cr6.lt) goto loc_82356654;
	// lwz r3,564(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 564);
	// bl 0x82442a10
	ctx.lr = 0x8235664C;
	sub_82442A10(ctx, base);
	// bl 0x824428e0
	ctx.lr = 0x82356650;
	sub_824428E0(ctx, base);
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
loc_82356654:
	// lwz r11,68(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82356678
	if (!cr0.gt) goto loc_82356678;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8235667c
	goto loc_8235667C;
loc_82356678:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235667C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r10,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r10.u32);
	// stw r3,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r3.u32);
	// lwz r3,68(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// lwz r10,436(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x823566b4
	if (!cr0.gt) goto loc_823566B4;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823566b8
	goto loc_823566B8;
loc_823566B4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823566B8:
	// lwz r10,440(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// lwz r9,436(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r30,32(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x823566e4
	if (!cr6.gt) goto loc_823566E4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823566e8
	goto loc_823566E8;
loc_823566E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823566E8:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// cmplwi cr6,r26,29
	cr6.compare<uint32_t>(ctx.r26.u32, 29, xer);
	// lwz r31,32(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// bge cr6,0x82356754
	if (!cr6.lt) goto loc_82356754;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r11,r11,8424
	ctx.r11.s64 = ctx.r11.s64 + 8424;
	// lbzx r4,r26,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,255
	cr6.compare<uint32_t>(ctx.r4.u32, 255, xer);
	// beq cr6,0x82356754
	if (cr6.eq) goto loc_82356754;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82356720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82410de0
	ctx.lr = 0x82356730;
	sub_82410DE0(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823567d0
	if (cr6.eq) goto loc_823567D0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823567d0
	if (cr6.eq) goto loc_823567D0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410de0
	ctx.lr = 0x82356750;
	sub_82410DE0(ctx, base);
	// b 0x823567d0
	goto loc_823567D0;
loc_82356754:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8235676C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f12,32(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,1392(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1392);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x823567a4
	if (!cr6.gt) goto loc_823567A4;
	// lwz r11,48(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// stfs f13,32(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 32, temp.u32);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,48(r27)
	PPC_STORE_U32(ctx.r27.u32 + 48, ctx.r11.u32);
loc_823567A4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823567d0
	if (cr6.eq) goto loc_823567D0;
	// lfs f12,32(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x823567d0
	if (!cr6.gt) goto loc_823567D0;
	// lwz r11,48(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 48);
	// stfs f13,32(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 32, temp.u32);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,48(r29)
	PPC_STORE_U32(ctx.r29.u32 + 48, ctx.r11.u32);
loc_823567D0:
	// lwz r11,68(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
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
	// ble cr6,0x823567f8
	if (!cr6.gt) goto loc_823567F8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823567fc
	goto loc_823567FC;
loc_823567F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823567FC:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82356834
	goto loc_82356834;
loc_82356814:
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82356830
	if (!cr6.eq) goto loc_82356830;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82356840
	if (cr6.eq) goto loc_82356840;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82356830:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82356834:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82356814
	if (!cr6.eq) goto loc_82356814;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82356840:
	// stw r25,1232(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1232, ctx.r25.u32);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823553c0
	ctx.lr = 0x82356850;
	sub_823553C0(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,1212(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1212);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823568a8
	if (cr6.eq) goto loc_823568A8;
	// lwz r10,972(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82356890
	if (cr0.eq) goto loc_82356890;
	// clrlwi r5,r25,16
	ctx.r5.u64 = ctx.r25.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824556e8
	ctx.lr = 0x8235688C;
	sub_824556E8(ctx, base);
	// b 0x823568a8
	goto loc_823568A8;
loc_82356890:
	// clrlwi r4,r25,16
	ctx.r4.u64 = ctx.r25.u32 & 0xFFFF;
	// lwz r3,32496(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32496);
	// bl 0x8227cc18
	ctx.lr = 0x8235689C;
	sub_8227CC18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824554f0
	ctx.lr = 0x823568A8;
	sub_824554F0(ctx, base);
loc_823568A8:
	// lwz r4,1208(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1208);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x823568c0
	if (cr6.eq) goto loc_823568C0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823553c0
	ctx.lr = 0x823568C0;
	sub_823553C0(ctx, base);
loc_823568C0:
	// lwz r11,68(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 68);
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
	// ble cr6,0x823568e8
	if (!cr6.gt) goto loc_823568E8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823568ec
	goto loc_823568EC;
loc_823568E8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823568EC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8235691c
	goto loc_8235691C;
loc_823568FC:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// bne cr6,0x82356918
	if (!cr6.eq) goto loc_82356918;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82356928
	if (cr6.eq) goto loc_82356928;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82356918:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8235691C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823568fc
	if (!cr6.eq) goto loc_823568FC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82356928:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82356978
	if (cr6.eq) goto loc_82356978;
	// lwz r10,972(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// lwz r11,928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 928);
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82356960
	if (cr0.eq) goto loc_82356960;
	// clrlwi r5,r25,16
	ctx.r5.u64 = ctx.r25.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824556e8
	ctx.lr = 0x8235695C;
	sub_824556E8(ctx, base);
	// b 0x82356978
	goto loc_82356978;
loc_82356960:
	// clrlwi r4,r25,16
	ctx.r4.u64 = ctx.r25.u32 & 0xFFFF;
	// lwz r3,32496(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32496);
	// bl 0x8227cc18
	ctx.lr = 0x8235696C;
	sub_8227CC18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824554f0
	ctx.lr = 0x82356978;
	sub_824554F0(ctx, base);
loc_82356978:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823555a0
	ctx.lr = 0x82356980;
	sub_823555A0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82356988"))) PPC_WEAK_FUNC(sub_82356988);
PPC_FUNC_IMPL(__imp__sub_82356988) {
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
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823569c8
	if (!cr0.gt) goto loc_823569C8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823569cc
	goto loc_823569CC;
loc_823569C8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823569CC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823569fc
	goto loc_823569FC;
loc_823569DC:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// bne cr6,0x823569f8
	if (!cr6.eq) goto loc_823569F8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82356a08
	if (cr6.eq) goto loc_82356A08;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823569F8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823569FC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823569dc
	if (!cr6.eq) goto loc_823569DC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82356A08:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82356A20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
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
	// ble cr6,0x82356a48
	if (!cr6.gt) goto loc_82356A48;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82356a4c
	goto loc_82356A4C;
loc_82356A48:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82356A4C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82356a7c
	goto loc_82356A7C;
loc_82356A5C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// bne cr6,0x82356a78
	if (!cr6.eq) goto loc_82356A78;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82356a88
	if (cr6.eq) goto loc_82356A88;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82356A78:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82356A7C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82356a5c
	if (!cr6.eq) goto loc_82356A5C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82356A88:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82356AA0;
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

__attribute__((alias("__imp__sub_82356AB8"))) PPC_WEAK_FUNC(sub_82356AB8);
PPC_FUNC_IMPL(__imp__sub_82356AB8) {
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
	// lbz r30,1327(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1327);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r4,1327(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1327, ctx.r4.u8);
	// bne 0x82356b00
	if (!cr0.eq) goto loc_82356B00;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82355248
	ctx.lr = 0x82356AEC;
	sub_82355248(ctx, base);
	// bl 0x8241dcc0
	ctx.lr = 0x82356AF0;
	sub_8241DCC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82356988
	ctx.lr = 0x82356AFC;
	sub_82356988(ctx, base);
	// b 0x82356b14
	goto loc_82356B14;
loc_82356B00:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82355100
	ctx.lr = 0x82356B08;
	sub_82355100(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241dcc0
	ctx.lr = 0x82356B14;
	sub_8241DCC0(ctx, base);
loc_82356B14:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82356B2C"))) PPC_WEAK_FUNC(sub_82356B2C);
PPC_FUNC_IMPL(__imp__sub_82356B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82356B30"))) PPC_WEAK_FUNC(sub_82356B30);
PPC_FUNC_IMPL(__imp__sub_82356B30) {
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
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r9,1327(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1327);
	// addi r10,r10,-251
	ctx.r10.s64 = ctx.r10.s64 + -251;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// subfe r10,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 & ctx.r11.u64;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82356b74
	if (!cr0.eq) goto loc_82356B74;
	// bl 0x8241dc50
	ctx.lr = 0x82356B74;
	sub_8241DC50(ctx, base);
loc_82356B74:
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

__attribute__((alias("__imp__sub_82356B8C"))) PPC_WEAK_FUNC(sub_82356B8C);
PPC_FUNC_IMPL(__imp__sub_82356B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82356B90"))) PPC_WEAK_FUNC(sub_82356B90);
PPC_FUNC_IMPL(__imp__sub_82356B90) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,1333(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1333, ctx.r11.u8);
	// bl 0x82356b30
	ctx.lr = 0x82356BB0;
	sub_82356B30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82356d24
	if (cr0.eq) goto loc_82356D24;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357a88
	ctx.lr = 0x82356BC4;
	sub_82357A88(ctx, base);
	// cmpwi cr6,r3,23
	cr6.compare<int32_t>(ctx.r3.s32, 23, xer);
	// bne cr6,0x82356bd4
	if (!cr6.eq) goto loc_82356BD4;
loc_82356BCC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82356bf4
	goto loc_82356BF4;
loc_82356BD4:
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82356bcc
	if (cr6.eq) goto loc_82356BCC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354cc0
	ctx.lr = 0x82356BE8;
	sub_82354CC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82356BF4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82356c0c
	if (cr0.eq) goto loc_82356C0C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82354d30
	ctx.lr = 0x82356C08;
	sub_82354D30(ctx, base);
	// b 0x82356d24
	goto loc_82356D24;
loc_82356C0C:
	// bl 0x82354cc0
	ctx.lr = 0x82356C10;
	sub_82354CC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82356c30
	if (cr0.eq) goto loc_82356C30;
loc_82356C18:
	// bl 0x82330c78
	ctx.lr = 0x82356C1C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82356C2C;
	sub_82441700(ctx, base);
	// b 0x82356d24
	goto loc_82356D24;
loc_82356C30:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,251
	cr6.compare<int32_t>(ctx.r11.s32, 251, xer);
	// beq cr6,0x82356d24
	if (cr6.eq) goto loc_82356D24;
	// lwz r11,980(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 980);
	// li r9,6
	ctx.r9.s64 = 6;
	// addi r3,r31,980
	ctx.r3.s64 = ctx.r31.s64 + 980;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// divw. r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82356c64
	if (!cr0.eq) goto loc_82356C64;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82356c98
	goto loc_82356C98;
loc_82356C64:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// divw r9,r8,r9
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82356c8c
	if (cr6.gt) goto loc_82356C8C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82356C8C;
	sub_82A0F848(ctx, base);
loc_82356C8C:
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
loc_82356C98:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82356c18
	if (!cr0.eq) goto loc_82356C18;
	// bl 0x82352320
	ctx.lr = 0x82356CA4;
	sub_82352320(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82355100
	ctx.lr = 0x82356CB0;
	sub_82355100(ctx, base);
	// lbz r11,1329(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1329);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82356cc8
	if (cr0.eq) goto loc_82356CC8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354f58
	ctx.lr = 0x82356CC8;
	sub_82354F58(ctx, base);
loc_82356CC8:
	// lwz r4,1220(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1220);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82356cf0
	if (cr6.eq) goto loc_82356CF0;
	// li r11,24
	ctx.r11.s64 = 24;
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r11,119(r31)
	PPC_STORE_U8(ctx.r31.u32 + 119, ctx.r11.u8);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241d1d8
	ctx.lr = 0x82356CF0;
	sub_8241D1D8(ctx, base);
loc_82356CF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,972(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 972);
	// bl 0x82356e28
	ctx.lr = 0x82356CFC;
	sub_82356E28(ctx, base);
	// lbz r11,1334(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1334);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82356d24
	if (cr0.eq) goto loc_82356D24;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82356D24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82356D24:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82356D38"))) PPC_WEAK_FUNC(sub_82356D38);
PPC_FUNC_IMPL(__imp__sub_82356D38) {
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
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,1333(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1333, ctx.r11.u8);
	// cmpwi cr6,r10,251
	cr6.compare<int32_t>(ctx.r10.s32, 251, xer);
	// bne cr6,0x82356d90
	if (!cr6.eq) goto loc_82356D90;
	// bl 0x82355180
	ctx.lr = 0x82356D64;
	sub_82355180(ctx, base);
	// lbz r11,1334(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1334);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82356e14
	if (cr0.eq) goto loc_82356E14;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82356D8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82356e14
	goto loc_82356E14;
loc_82356D90:
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82356db8
	if (cr6.eq) goto loc_82356DB8;
	// lwz r11,932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 932);
	// lwz r10,928(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 928);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// subfic r11,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82356DB8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82356dd0
	if (cr0.eq) goto loc_82356DD0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354e58
	ctx.lr = 0x82356DCC;
	sub_82354E58(ctx, base);
	// b 0x82356e14
	goto loc_82356E14;
loc_82356DD0:
	// lbz r11,1328(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1328);
	// li r10,252
	ctx.r10.s64 = 252;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82356dec
	if (!cr0.eq) goto loc_82356DEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241dc50
	ctx.lr = 0x82356DEC;
	sub_8241DC50(ctx, base);
loc_82356DEC:
	// lwz r11,1356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82356e14
	if (cr6.eq) goto loc_82356E14;
	// lbz r10,150(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 150);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82356e14
	if (cr0.eq) goto loc_82356E14;
	// lbz r10,1324(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1324);
	// li r9,3
	ctx.r9.s64 = 3;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,151(r11)
	PPC_STORE_U8(ctx.r11.u32 + 151, ctx.r9.u8);
loc_82356E14:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82356E28"))) PPC_WEAK_FUNC(sub_82356E28);
PPC_FUNC_IMPL(__imp__sub_82356E28) {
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
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82356ea0
	if (!cr6.eq) goto loc_82356EA0;
	// lwz r10,972(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
	// rlwinm r9,r4,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r11,928(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// addi r3,r3,980
	ctx.r3.s64 = ctx.r3.s64 + 980;
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18);
	// stb r11,987(r31)
	PPC_STORE_U8(ctx.r31.u32 + 987, ctx.r11.u8);
	// lbz r11,17(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 17);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lha r5,20(r4)
	ctx.r5.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 20));
	// lbz r6,1320(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1320);
	// bl 0x82353350
	ctx.lr = 0x82356E80;
	sub_82353350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354c28
	ctx.lr = 0x82356E88;
	sub_82354C28(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357250
	ctx.lr = 0x82356E94;
	sub_82357250(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82356ed8
	ctx.lr = 0x82356E9C;
	sub_82356ED8(ctx, base);
	// b 0x82356ec4
	goto loc_82356EC4;
loc_82356EA0:
	// lwz r11,972(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 972);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,928(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 928);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r9,992(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 992);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r9,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r9.u16);
	// bl 0x82357250
	ctx.lr = 0x82356EC4;
	sub_82357250(ctx, base);
loc_82356EC4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82356ED8"))) PPC_WEAK_FUNC(sub_82356ED8);
PPC_FUNC_IMPL(__imp__sub_82356ED8) {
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
	ctx.lr = 0x82356EE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,327
	ctx.r11.s64 = ctx.r4.s64 + 327;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r29,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82357248
	if (cr6.lt) goto loc_82357248;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x82356f28
	if (!cr6.eq) goto loc_82356F28;
	// lwz r10,972(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
	// li r9,6
	ctx.r9.s64 = 6;
	// lwz r11,928(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r11,r9
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// b 0x82356f40
	goto loc_82356F40;
loc_82356F28:
	// lwz r11,960(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 960);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
loc_82356F40:
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82356f74
	if (cr6.lt) goto loc_82356F74;
	// lwz r9,440(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r8,436(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r4,r9
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r9.s32, xer);
	// bge cr6,0x82356f74
	if (!cr6.lt) goto loc_82356F74;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x82356f78
	goto loc_82356F78;
loc_82356F74:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82356F78:
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// addi r9,r9,11508
	ctx.r9.s64 = ctx.r9.s64 + 11508;
	// lbzx r9,r4,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r9.u32);
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r30,r9,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bgt cr6,0x82356fa8
	if (cr6.gt) goto loc_82356FA8;
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// b 0x82357248
	goto loc_82357248;
loc_82356FA8:
	// addi r9,r4,311
	ctx.r9.s64 = ctx.r4.s64 + 311;
	// lwz r6,92(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// addi r5,r4,315
	ctx.r5.s64 = ctx.r4.s64 + 315;
	// addi r7,r4,313
	ctx.r7.s64 = ctx.r4.s64 + 313;
	// addi r31,r4,317
	ctx.r31.s64 = ctx.r4.s64 + 317;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r28,r5,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-14348
	ctx.r9.s64 = ctx.r11.s64 + -14348;
	// ori r11,r6,2
	ctx.r11.u64 = ctx.r6.u64 | 2;
	// lfsx f0,r8,r3
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r28,r3
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r3.u32);
	ctx.f13.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lfsx f12,r7,r3
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfsx f11,r31,r3
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	ctx.f11.f64 = double(temp.f32);
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// lwzx r11,r29,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r3.u32);
	// lfs f6,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// ble cr6,0x8235704c
	if (!cr6.gt) goto loc_8235704C;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r5,r4,325
	ctx.r5.s64 = ctx.r4.s64 + 325;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// addi r6,r4,323
	ctx.r6.s64 = ctx.r4.s64 + 323;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// rlwinm r31,r5,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// fdivs f0,f6,f0
	ctx.f0.f64 = double(float(ctx.f6.f64 / ctx.f0.f64));
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfsx f11,r6,r3
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + ctx.r3.u32, temp.u32);
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// stfsx f0,r31,r3
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r3.u32, temp.u32);
loc_8235704C:
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// lis r6,-31885
	ctx.r6.s64 = -2089615360;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r31,-31885
	ctx.r31.s64 = -2089615360;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r11,-31532(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + -31532);
	// clrlwi. r28,r11,31
	ctx.r28.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fdivs f0,f6,f0
	ctx.f0.f64 = double(float(ctx.f6.f64 / ctx.f0.f64));
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fmuls f10,f0,f12
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// bne 0x82357098
	if (!cr0.eq) goto loc_82357098;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// lfs f9,22468(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 22468);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,-31536(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + -31536, temp.u32);
	// stw r11,-31532(r6)
	PPC_STORE_U32(ctx.r6.u32 + -31532, ctx.r11.u32);
	// b 0x8235709c
	goto loc_8235709C;
loc_82357098:
	// lfs f9,-31536(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -31536);
	ctx.f9.f64 = double(temp.f32);
loc_8235709C:
	// fmuls f0,f11,f11
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmuls f8,f9,f9
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmadds f0,f10,f10,f0
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f0.f64));
	// fcmpu cr6,f0,f8
	cr6.compare(ctx.f0.f64, ctx.f8.f64);
	// bge cr6,0x823570bc
	if (!cr6.lt) goto loc_823570BC;
	// lfsx f13,r8,r3
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f0,r7,r3
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82357148
	goto loc_82357148;
loc_823570BC:
	// fmuls f11,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfsx f10,r8,r3
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	ctx.f10.f64 = double(temp.f32);
	// clrlwi. r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// fmadds f11,f12,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f11.f64));
	// lfs f0,28416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f8,f13,f0,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f10.f64));
	// srawi r11,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 1;
	// lfsx f7,r7,r3
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f7.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// fmadds f7,f12,f0,f7
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f7.f64));
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fdivs f11,f6,f11
	ctx.f11.f64 = double(float(ctx.f6.f64 / ctx.f11.f64));
	// fmuls f10,f11,f9
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmuls f9,f11,f9
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmuls f11,f10,f13
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f10,f9,f12
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// beq 0x82357128
	if (cr0.eq) goto loc_82357128;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fnmsubs f13,f0,f11,f8
	ctx.f13.f64 = double(float(-(ctx.f0.f64 * ctx.f11.f64 - ctx.f8.f64)));
	// fnmsubs f0,f0,f10,f7
	ctx.f0.f64 = double(float(-(ctx.f0.f64 * ctx.f10.f64 - ctx.f7.f64)));
	// b 0x82357148
	goto loc_82357148;
loc_82357128:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fnmsubs f12,f13,f11,f8
	ctx.f12.f64 = double(float(-(ctx.f13.f64 * ctx.f11.f64 - ctx.f8.f64)));
	// fnmsubs f9,f13,f10,f7
	ctx.f9.f64 = double(float(-(ctx.f13.f64 * ctx.f10.f64 - ctx.f7.f64)));
	// fmadds f13,f11,f0,f12
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fmadds f0,f10,f0,f9
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f9.f64));
loc_82357148:
	// addi r11,r4,319
	ctx.r11.s64 = ctx.r4.s64 + 319;
	// addi r9,r4,321
	ctx.r9.s64 = ctx.r4.s64 + 321;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi. r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stfsx f13,r11,r3
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, temp.u32);
	// stfsx f0,r9,r3
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, temp.u32);
	// bne 0x82357180
	if (!cr0.eq) goto loc_82357180;
	// addi r11,r4,323
	ctx.r11.s64 = ctx.r4.s64 + 323;
	// addi r9,r4,325
	ctx.r9.s64 = ctx.r4.s64 + 325;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f11,r11,r3
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, temp.u32);
	// stfsx f10,r9,r3
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, temp.u32);
loc_82357180:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82357208
	if (!cr6.gt) goto loc_82357208;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f12,1392(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1392);
	ctx.f12.f64 = double(temp.f32);
loc_8235719C:
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lfs f9,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// lwz r8,92(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// fsubs f9,f13,f9
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// ori r8,r8,2
	ctx.r8.u64 = ctx.r8.u64 | 2;
	// stw r8,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r8.u32);
	// fabs f9,f9
	ctx.f9.u64 = ctx.f9.u64 & ~0x8000000000000000;
	// fcmpu cr6,f9,f12
	cr6.compare(ctx.f9.f64, ctx.f12.f64);
	// ble cr6,0x823571d4
	if (!cr6.gt) goto loc_823571D4;
	// lwz r8,48(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f13,32(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 | 1;
	// stw r8,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r8.u32);
loc_823571D4:
	// lfs f9,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f9,f0,f9
	ctx.f9.f64 = double(float(ctx.f0.f64 - ctx.f9.f64));
	// fabs f9,f9
	ctx.f9.u64 = ctx.f9.u64 & ~0x8000000000000000;
	// fcmpu cr6,f9,f12
	cr6.compare(ctx.f9.f64, ctx.f12.f64);
	// ble cr6,0x823571f8
	if (!cr6.gt) goto loc_823571F8;
	// lwz r8,48(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f0,36(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// ori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 | 1;
	// stw r8,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r8.u32);
loc_823571F8:
	// fadds f13,f13,f11
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// fadds f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f10.f64));
	// bdnz 0x8235719c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8235719C;
loc_82357208:
	// lwzx r9,r29,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r3.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x82357244
	if (!cr6.lt) goto loc_82357244;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_8235721C:
	// lwz r9,400(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r8,92(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// rlwinm r8,r8,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r8,92(r9)
	PPC_STORE_U32(ctx.r9.u32 + 92, ctx.r8.u32);
	// lwzx r9,r29,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r3.u32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x8235721c
	if (cr6.lt) goto loc_8235721C;
loc_82357244:
	// bl 0x82357250
	ctx.lr = 0x82357248;
	sub_82357250(ctx, base);
loc_82357248:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82357250"))) PPC_WEAK_FUNC(sub_82357250);
PPC_FUNC_IMPL(__imp__sub_82357250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// addi r11,r4,327
	ctx.r11.s64 = ctx.r4.s64 + 327;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82357298
	if (cr6.lt) goto loc_82357298;
	// lwz r9,440(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r8,436(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r4,r9
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r9.s32, xer);
	// bge cr6,0x82357298
	if (!cr6.lt) goto loc_82357298;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x8235729c
	goto loc_8235729C;
loc_82357298:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235729C:
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// addi r9,r9,11508
	ctx.r9.s64 = ctx.r9.s64 + 11508;
	// lbzx r9,r4,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r9.u32);
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm. r9,r9,31,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bne cr6,0x823572dc
	if (!cr6.eq) goto loc_823572DC;
	// lwz r10,992(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 992);
	// b 0x823572e0
	goto loc_823572E0;
loc_823572DC:
	// lwz r10,972(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
loc_823572E0:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lfs f11,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// addi r9,r4,323
	ctx.r9.s64 = ctx.r4.s64 + 323;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r10,r4,319
	ctx.r10.s64 = ctx.r4.s64 + 319;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// addi r8,r8,-5728
	ctx.r8.s64 = ctx.r8.s64 + -5728;
	// lfsx f12,r9,r3
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f10,r10,r3
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,1392(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1392);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f12,f0,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f10.f64));
	// fsubs f11,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fabs f11,f11
	ctx.f11.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// ble cr6,0x82357340
	if (!cr6.gt) goto loc_82357340;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f12,32(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_82357340:
	// addi r10,r4,325
	ctx.r10.s64 = ctx.r4.s64 + 325;
	// lfs f12,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r4,321
	ctx.r9.s64 = ctx.r4.s64 + 321;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f11,r10,r3
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f10,r9,r3
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f0,f11,f0,f10
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f10.f64));
	// fsubs f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blelr cr6
	if (!cr6.gt) return;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f0,36(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357384"))) PPC_WEAK_FUNC(sub_82357384);
PPC_FUNC_IMPL(__imp__sub_82357384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357388"))) PPC_WEAK_FUNC(sub_82357388);
PPC_FUNC_IMPL(__imp__sub_82357388) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,1333(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1333, ctx.r11.u8);
	// bl 0x82356b30
	ctx.lr = 0x823573AC;
	sub_82356B30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82357464
	if (cr0.eq) goto loc_82357464;
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// addi r31,r30,960
	ctx.r31.s64 = ctx.r30.s64 + 960;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823573c8
	if (cr6.eq) goto loc_823573C8;
	// addi r31,r30,980
	ctx.r31.s64 = ctx.r30.s64 + 980;
loc_823573C8:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823573e4
	if (cr0.eq) goto loc_823573E4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241dc50
	ctx.lr = 0x823573E0;
	sub_8241DC50(ctx, base);
	// b 0x82357464
	goto loc_82357464;
loc_823573E4:
	// bl 0x82330c78
	ctx.lr = 0x823573E8;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x823573F8;
	sub_82441700(ctx, base);
	// lbz r11,5(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// twllei r11,0
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// twlgei r11,-1
	// bl 0x82352320
	ctx.lr = 0x82357434;
	sub_82352320(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r4,334(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 334);
	// stb r4,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r4.u8);
	// lwz r3,328(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82357458;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82356e28
	ctx.lr = 0x82357464;
	sub_82356E28(ctx, base);
loc_82357464:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8235747C"))) PPC_WEAK_FUNC(sub_8235747C);
PPC_FUNC_IMPL(__imp__sub_8235747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357480"))) PPC_WEAK_FUNC(sub_82357480);
PPC_FUNC_IMPL(__imp__sub_82357480) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,1333(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1333, ctx.r11.u8);
	// bl 0x82356b30
	ctx.lr = 0x823574A4;
	sub_82356B30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82357564
	if (cr0.eq) goto loc_82357564;
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// addi r31,r30,960
	ctx.r31.s64 = ctx.r30.s64 + 960;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823574c0
	if (cr6.eq) goto loc_823574C0;
	// addi r31,r30,980
	ctx.r31.s64 = ctx.r30.s64 + 980;
loc_823574C0:
	// lbz r11,5(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823574e8
	if (cr0.eq) goto loc_823574E8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241dc50
	ctx.lr = 0x823574E4;
	sub_8241DC50(ctx, base);
	// b 0x82357564
	goto loc_82357564;
loc_823574E8:
	// bl 0x82330c78
	ctx.lr = 0x823574EC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x823574FC;
	sub_82441700(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lbz r9,5(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// twllei r9,0
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// twlgei r11,-1
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// bl 0x82352320
	ctx.lr = 0x82357534;
	sub_82352320(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r4,333(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 333);
	// stb r4,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r4.u8);
	// lwz r3,328(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82357558;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82356e28
	ctx.lr = 0x82357564;
	sub_82356E28(ctx, base);
loc_82357564:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8235757C"))) PPC_WEAK_FUNC(sub_8235757C);
PPC_FUNC_IMPL(__imp__sub_8235757C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357580"))) PPC_WEAK_FUNC(sub_82357580);
PPC_FUNC_IMPL(__imp__sub_82357580) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82357588;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82356b30
	ctx.lr = 0x82357594;
	sub_82356B30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82357828
	if (cr0.eq) goto loc_82357828;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(ctx.r11.s32, 250, xer);
	// bne cr6,0x82357828
	if (!cr6.eq) goto loc_82357828;
	// lwz r11,1204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1204);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82357608
	if (!cr6.eq) goto loc_82357608;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823575ec
	if (cr6.eq) goto loc_823575EC;
	// lbz r11,1333(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1333);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823575ec
	if (!cr0.eq) goto loc_823575EC;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,1204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1204, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823575E0;
	sub_822DCA78(ctx, base);
	// stw r3,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r3.u32);
	// stb r28,1333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1333, ctx.r28.u8);
	// b 0x82357640
	goto loc_82357640;
loc_823575EC:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,1204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1204, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823575F8;
	sub_822DCA78(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r3.u32);
	// stb r11,1333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1333, ctx.r11.u8);
	// b 0x82357640
	goto loc_82357640;
loc_82357608:
	// bl 0x822dca78
	ctx.lr = 0x8235760C;
	sub_822DCA78(ctx, base);
	// lwz r11,1200(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1200);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82357620
	if (cr6.eq) goto loc_82357620;
	// lwz r11,1196(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1196);
	// b 0x82357624
	goto loc_82357624;
loc_82357620:
	// lwz r11,1192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1192);
loc_82357624:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,66
	cr6.compare<uint32_t>(ctx.r11.u32, 66, xer);
	// blt cr6,0x82357644
	if (cr6.lt) goto loc_82357644;
	// lwz r11,1204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1204);
	// stw r11,1204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1204, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x8235763C;
	sub_822DCA78(ctx, base);
	// stw r3,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r3.u32);
loc_82357640:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82357644:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82357828
	if (cr0.eq) goto loc_82357828;
	// lwz r11,1204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1204);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x823577f0
	if (!cr6.eq) goto loc_823577F0;
	// lbz r11,965(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 965);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// beq 0x82357724
	if (cr0.eq) goto loc_82357724;
loc_8235767C:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// mulli r9,r10,6
	ctx.r9.s64 = ctx.r10.s64 * 6;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,3(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x8235770c
	if (!cr0.eq) goto loc_8235770C;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// beq cr6,0x8235770c
	if (cr6.eq) goto loc_8235770C;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// beq cr6,0x8235770c
	if (cr6.eq) goto loc_8235770C;
	// lwz r11,928(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 928);
	// rlwinm r9,r10,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// li r8,6
	ctx.r8.s64 = 6;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw. r11,r11,r8
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r8.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8235770c
	if (!cr0.gt) goto loc_8235770C;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_823576D4:
	// lwz r11,928(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 928);
	// rlwinm r9,r10,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82357700
	if (!cr0.eq) goto loc_82357700;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228d1c0
	ctx.lr = 0x823576FC;
	sub_8228D1C0(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82357700:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,6
	ctx.r30.s64 = ctx.r30.s64 + 6;
	// bne 0x823576d4
	if (!cr0.eq) goto loc_823576D4;
loc_8235770C:
	// lbz r11,965(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 965);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x8235767c
	if (cr6.lt) goto loc_8235767C;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82357724:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r27,972(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 972);
	// subf r10,r29,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r29.s64;
	// srawi r30,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 2;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82357750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mulli r11,r30,100
	ctx.r11.s64 = ctx.r30.s64 * 100;
	// divwu r10,r3,r11
	ctx.r10.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// twllei r11,0
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// li r9,100
	ctx.r9.s64 = 100;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// beq cr6,0x823577a0
	if (cr6.eq) goto loc_823577A0;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8235778c
	if (cr6.gt) goto loc_8235778C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x8235778C;
	sub_82A0F848(ctx, base);
loc_8235778C:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stw r11,972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 972, ctx.r11.u32);
	// bl 0x82352320
	ctx.lr = 0x823577A0;
	sub_82352320(ctx, base);
loc_823577A0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354d30
	ctx.lr = 0x823577AC;
	sub_82354D30(ctx, base);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823577bc
	if (!cr6.eq) goto loc_823577BC;
	// li r28,1
	ctx.r28.s64 = 1;
loc_823577BC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357e98
	ctx.lr = 0x823577C8;
	sub_82357E98(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x823577CC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x823577DC;
	sub_82441700(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82357828
	if (cr6.eq) goto loc_82357828;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x823577EC;
	sub_82A10550(ctx, base);
	// b 0x82357828
	goto loc_82357828;
loc_823577F0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823579a8
	ctx.lr = 0x823577FC;
	sub_823579A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357e98
	ctx.lr = 0x8235780C;
	sub_82357E98(ctx, base);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// beq cr6,0x82357828
	if (cr6.eq) goto loc_82357828;
	// bl 0x82330c78
	ctx.lr = 0x82357818;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82357828;
	sub_82441700(ctx, base);
loc_82357828:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82357830"))) PPC_WEAK_FUNC(sub_82357830);
PPC_FUNC_IMPL(__imp__sub_82357830) {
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
	// lwz r11,1204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1204);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82357868
	if (cr6.eq) goto loc_82357868;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// beq cr6,0x82357868
	if (cr6.eq) goto loc_82357868;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1204(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1204, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82357864;
	sub_822DCA78(ctx, base);
	// stw r3,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r3.u32);
loc_82357868:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8235787C"))) PPC_WEAK_FUNC(sub_8235787C);
PPC_FUNC_IMPL(__imp__sub_8235787C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357880"))) PPC_WEAK_FUNC(sub_82357880);
PPC_FUNC_IMPL(__imp__sub_82357880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r9,6
	ctx.r9.s64 = 6;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x823578c4
	if (cr6.eq) goto loc_823578C4;
	// lwz r8,960(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 960);
	// lwz r11,972(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r8,4(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// divw r8,r8,r9
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823578b8
	if (cr6.gt) goto loc_823578B8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_823578B8:
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_823578C4:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmpwi cr6,r11,251
	cr6.compare<int32_t>(ctx.r11.s32, 251, xer);
	// bne cr6,0x82357948
	if (!cr6.eq) goto loc_82357948;
	// lwz r11,980(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 980);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// divw. r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82357948
	if (cr0.eq) goto loc_82357948;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,992(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 992);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// divw r9,r8,r9
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82357918
	if (cr6.gt) goto loc_82357918;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82357918:
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,1377
	cr6.compare<int32_t>(ctx.r11.s32, 1377, xer);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bnelr cr6
	if (!cr6.eq) return;
	// lbz r11,1324(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1324);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r10,r10,8124
	ctx.r10.s64 = ctx.r10.s64 + 8124;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x8235794c
	goto loc_8235794C;
loc_82357948:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_8235794C:
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357954"))) PPC_WEAK_FUNC(sub_82357954);
PPC_FUNC_IMPL(__imp__sub_82357954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357958"))) PPC_WEAK_FUNC(sub_82357958);
PPC_FUNC_IMPL(__imp__sub_82357958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,972(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82357998
	if (!cr6.gt) goto loc_82357998;
	// lwz r10,928(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82357974:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwzx r7,r11,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// li r6,6
	ctx.r6.s64 = 6;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// divw r9,r9,r6
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r6.s32);
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// bdnz 0x82357974
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82357974;
loc_82357998:
	// lwz r11,992(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 992);
	// add r3,r11,r8
	ctx.r3.u64 = ctx.r11.u64 + ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823579A4"))) PPC_WEAK_FUNC(sub_823579A4);
PPC_FUNC_IMPL(__imp__sub_823579A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823579A8"))) PPC_WEAK_FUNC(sub_823579A8);
PPC_FUNC_IMPL(__imp__sub_823579A8) {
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
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823579f4
	if (!cr0.eq) goto loc_823579F4;
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823579dc
	if (cr6.eq) goto loc_823579DC;
loc_823579D4:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82357a70
	goto loc_82357A70;
loc_823579DC:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,251
	cr6.compare<int32_t>(ctx.r11.s32, 251, xer);
	// beq cr6,0x823579f4
	if (cr6.eq) goto loc_823579F4;
	// lbz r11,1327(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1327);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823579d4
	if (!cr0.eq) goto loc_823579D4;
loc_823579F4:
	// lwz r11,980(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 980);
	// li r9,6
	ctx.r9.s64 = 6;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// divw. r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823579d4
	if (cr0.eq) goto loc_823579D4;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,992(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 992);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// divw r9,r8,r9
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82357a38
	if (cr6.gt) goto loc_82357A38;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82357A38;
	sub_82A0F848(ctx, base);
loc_82357A38:
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lhzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357a88
	ctx.lr = 0x82357A4C;
	sub_82357A88(ctx, base);
	// cmpwi cr6,r3,23
	cr6.compare<int32_t>(ctx.r3.s32, 23, xer);
	// bne cr6,0x82357a6c
	if (!cr6.eq) goto loc_82357A6C;
	// lbz r11,1324(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1324);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r10,r10,8124
	ctx.r10.s64 = ctx.r10.s64 + 8124;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82357A6C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82357A70:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357A88"))) PPC_WEAK_FUNC(sub_82357A88);
PPC_FUNC_IMPL(__imp__sub_82357A88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// bne cr6,0x82357ae8
	if (!cr6.eq) goto loc_82357AE8;
	// lwz r11,960(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 960);
	// li r9,6
	ctx.r9.s64 = 6;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// divw. r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82357ab4
	if (!cr0.eq) goto loc_82357AB4;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82357AB4:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,972(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// divw r9,r8,r9
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82357adc
	if (cr6.gt) goto loc_82357ADC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82357ADC:
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82357AE8:
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r9,948(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 948);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r10,r9,r10
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bgt cr6,0x82357b10
	if (cr6.gt) goto loc_82357B10;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82357B10:
	// mulli r10,r4,6
	ctx.r10.s64 = ctx.r4.s64 * 6;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357B1C"))) PPC_WEAK_FUNC(sub_82357B1C);
PPC_FUNC_IMPL(__imp__sub_82357B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357B20"))) PPC_WEAK_FUNC(sub_82357B20);
PPC_FUNC_IMPL(__imp__sub_82357B20) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,987(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 987);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357B28"))) PPC_WEAK_FUNC(sub_82357B28);
PPC_FUNC_IMPL(__imp__sub_82357B28) {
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
	// lwz r11,932(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 932);
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// lwz r10,928(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r6,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 6;
	// beq cr6,0x82357b58
	if (cr6.eq) goto loc_82357B58;
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x82357b5c
	if (!cr6.eq) goto loc_82357B5C;
loc_82357B58:
	// li r4,1377
	ctx.r4.s64 = 1377;
loc_82357B5C:
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x82357bc8
	if (!cr6.gt) goto loc_82357BC8;
	// lwz r11,928(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
loc_82357B6C:
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r8,6
	ctx.r8.s64 = 6;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// divw. r7,r10,r8
	ctx.r7.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble 0x82357bac
	if (!cr0.gt) goto loc_82357BAC;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
loc_82357B90:
	// lhzx r31,r8,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r10.u32);
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x82357bc0
	if (cr6.eq) goto loc_82357BC0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// blt cr6,0x82357b90
	if (cr6.lt) goto loc_82357B90;
loc_82357BAC:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmpw cr6,r5,r6
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r6.s32, xer);
	// blt cr6,0x82357b6c
	if (cr6.lt) goto loc_82357B6C;
	// b 0x82357bc8
	goto loc_82357BC8;
loc_82357BC0:
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x82357be0
	ctx.lr = 0x82357BC8;
	sub_82357BE0(ctx, base);
loc_82357BC8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357BDC"))) PPC_WEAK_FUNC(sub_82357BDC);
PPC_FUNC_IMPL(__imp__sub_82357BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357BE0"))) PPC_WEAK_FUNC(sub_82357BE0);
PPC_FUNC_IMPL(__imp__sub_82357BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82357BE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,965(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 965);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// bge cr6,0x82357c08
	if (!cr6.lt) goto loc_82357C08;
loc_82357C00:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82357c90
	goto loc_82357C90;
loc_82357C08:
	// lwz r11,928(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 928);
	// rlwinm r30,r5,6,0,25
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 6) & 0xFFFFFFC0;
	// li r10,6
	ctx.r10.s64 = 6;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// blt cr6,0x82357c00
	if (cr6.lt) goto loc_82357C00;
	// lwz r11,972(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 972);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// beq cr6,0x82357c68
	if (cr6.eq) goto loc_82357C68;
	// stw r5,972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 972, ctx.r5.u32);
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// bl 0x82352320
	ctx.lr = 0x82357C48;
	sub_82352320(ctx, base);
	// lwz r11,928(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 928);
	// addi r3,r31,980
	ctx.r3.s64 = ctx.r31.s64 + 980;
	// add r4,r11,r30
	ctx.r4.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lha r5,20(r4)
	ctx.r5.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 20));
	// lbz r11,17(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 17);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r6,1320(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1320);
	// bl 0x82353350
	ctx.lr = 0x82357C68;
	sub_82353350(ctx, base);
loc_82357C68:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354d30
	ctx.lr = 0x82357C74;
	sub_82354D30(ctx, base);
	// stw r29,992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 992, ctx.r29.u32);
	// addi r3,r31,980
	ctx.r3.s64 = ctx.r31.s64 + 980;
	// bl 0x82352320
	ctx.lr = 0x82357C80;
	sub_82352320(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82356e28
	ctx.lr = 0x82357C8C;
	sub_82356E28(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82357C90:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82357C98"))) PPC_WEAK_FUNC(sub_82357C98);
PPC_FUNC_IMPL(__imp__sub_82357C98) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357CA8"))) PPC_WEAK_FUNC(sub_82357CA8);
PPC_FUNC_IMPL(__imp__sub_82357CA8) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,251
	cr6.compare<int32_t>(ctx.r11.s32, 251, xer);
	// beq cr6,0x82357d1c
	if (cr6.eq) goto loc_82357D1C;
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82357ce4
	if (!cr6.eq) goto loc_82357CE4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82357CE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82357CE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82354cc0
	ctx.lr = 0x82357CEC;
	sub_82354CC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82357d00
	if (cr0.eq) goto loc_82357D00;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357e98
	ctx.lr = 0x82357D00;
	sub_82357E98(ctx, base);
loc_82357D00:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82357D14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,251
	ctx.r11.s64 = 251;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82357D1C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357D30"))) PPC_WEAK_FUNC(sub_82357D30);
PPC_FUNC_IMPL(__imp__sub_82357D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,932(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 932);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,928(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r6,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 6;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blelr 
	if (!cr0.gt) return;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82357D4C:
	// lwz r11,928(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82357d70
	goto loc_82357D70;
loc_82357D60:
	// lhz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmpw cr6,r8,r4
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r4.s32, xer);
	// beq cr6,0x82357d78
	if (cr6.eq) goto loc_82357D78;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_82357D70:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82357d60
	if (!cr6.eq) goto loc_82357D60;
loc_82357D78:
	// lwz r10,928(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r5,4(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82357da0
	if (cr6.eq) goto loc_82357DA0;
	// lbz r8,16(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 16);
	// cmplwi cr6,r8,25
	cr6.compare<uint32_t>(ctx.r8.u32, 25, xer);
	// bne cr6,0x82357db4
	if (!cr6.eq) goto loc_82357DB4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r10.u8);
loc_82357DA0:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, xer);
	// blt cr6,0x82357d4c
	if (cr6.lt) goto loc_82357D4C;
	// blr 
	return;
loc_82357DB4:
	// rlwinm r9,r7,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// beq cr6,0x82357df8
	if (cr6.eq) goto loc_82357DF8;
	// addi r10,r11,-6
	ctx.r10.s64 = ctx.r11.s64 + -6;
loc_82357DD0:
	// lhz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// lhz r7,2(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// sth r7,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r7.u16);
	// lhz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// sth r7,4(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4, ctx.r7.u16);
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82357dd0
	if (!cr6.eq) goto loc_82357DD0;
loc_82357DF8:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// addi r10,r11,-6
	ctx.r10.s64 = ctx.r11.s64 + -6;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82357e1c
	if (cr6.eq) goto loc_82357E1C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82357E10:
	// addi r8,r8,6
	ctx.r8.s64 = ctx.r8.s64 + 6;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bne cr6,0x82357e10
	if (!cr6.eq) goto loc_82357E10;
loc_82357E1C:
	// stw r10,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357E24"))) PPC_WEAK_FUNC(sub_82357E24);
PPC_FUNC_IMPL(__imp__sub_82357E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357E28"))) PPC_WEAK_FUNC(sub_82357E28);
PPC_FUNC_IMPL(__imp__sub_82357E28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,932(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 932);
	// lwz r10,928(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr 
	if (!cr0.gt) return;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82357E44:
	// lwz r11,928(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x82357e7c
	goto loc_82357E7C;
loc_82357E54:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, xer);
	// bne cr6,0x82357e70
	if (!cr6.eq) goto loc_82357E70;
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r10,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r10.u8);
loc_82357E70:
	// lwz r10,928(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_82357E7C:
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82357e54
	if (!cr6.eq) goto loc_82357E54;
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
	// bdnz 0x82357e44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82357E44;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82357E94"))) PPC_WEAK_FUNC(sub_82357E94);
PPC_FUNC_IMPL(__imp__sub_82357E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82357E98"))) PPC_WEAK_FUNC(sub_82357E98);
PPC_FUNC_IMPL(__imp__sub_82357E98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82357EA0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,972(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 972);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,928(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 928);
	// li r26,6
	ctx.r26.s64 = 6;
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// divw. r29,r10,r26
	ctx.r29.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble 0x82357f50
	if (!cr0.gt) goto loc_82357F50;
loc_82357EEC:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// divw r9,r9,r26
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r26.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x82357f78
	if (!cr6.gt) goto loc_82357F78;
	// mulli r9,r11,6
	ctx.r9.s64 = ctx.r11.s64 * 6;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r10,3(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82357f3c
	if (!cr0.eq) goto loc_82357F3C;
	// clrlwi. r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82357f2c
	if (!cr0.eq) goto loc_82357F2C;
	// lwz r10,992(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 992);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82357f3c
	if (cr6.eq) goto loc_82357F3C;
loc_82357F2C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228d1c0
	ctx.lr = 0x82357F38;
	sub_8228D1C0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82357F3C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// blt cr6,0x82357eec
	if (cr6.lt) goto loc_82357EEC;
	// lwz r28,96(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82357F50:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// srawi. r29,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// bne 0x82357f84
	if (!cr0.eq) goto loc_82357F84;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823579a8
	ctx.lr = 0x82357F70;
	sub_823579A8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82358064
	goto loc_82358064;
loc_82357F78:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82357F84;
	sub_82A0F848(ctx, base);
loc_82357F84:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bge cr6,0x82357f90
	if (!cr6.lt) goto loc_82357F90;
	// li r27,1
	ctx.r27.s64 = 1;
loc_82357F90:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82357FAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mulli r11,r27,100
	ctx.r11.s64 = ctx.r27.s64 * 100;
	// divwu r9,r3,r11
	ctx.r9.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// twllei r11,0
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// li r10,100
	ctx.r10.s64 = 100;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82357fdc
	if (cr6.gt) goto loc_82357FDC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82357FDC;
	sub_82A0F848(ctx, base);
loc_82357FDC:
	// lbz r10,17(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 17);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r31,980
	ctx.r29.s64 = ctx.r31.s64 + 980;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r5,r11,r28
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lbz r6,1320(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1320);
	// bl 0x82353350
	ctx.lr = 0x82358000;
	sub_82353350(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357250
	ctx.lr = 0x8235800C;
	sub_82357250(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82357250
	ctx.lr = 0x82358014;
	sub_82357250(ctx, base);
	// lwz r11,980(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 980);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw. r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82358034
	if (!cr0.eq) goto loc_82358034;
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82358064
	goto loc_82358064;
loc_82358034:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// divw r9,r9,r26
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r26.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8235805c
	if (cr6.gt) goto loc_8235805C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x8235805C;
	sub_82A0F848(ctx, base);
loc_8235805C:
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82358064:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82358074
	if (cr6.eq) goto loc_82358074;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x82358074;
	sub_82A10550(ctx, base);
loc_82358074:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82358080"))) PPC_WEAK_FUNC(sub_82358080);
PPC_FUNC_IMPL(__imp__sub_82358080) {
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82357880
	ctx.lr = 0x823580A0;
	sub_82357880(ctx, base);
	// lbz r10,1324(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1324);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r11,r11,8124
	ctx.r11.s64 = ctx.r11.s64 + 8124;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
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

__attribute__((alias("__imp__sub_823580DC"))) PPC_WEAK_FUNC(sub_823580DC);
PPC_FUNC_IMPL(__imp__sub_823580DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823580E0"))) PPC_WEAK_FUNC(sub_823580E0);
PPC_FUNC_IMPL(__imp__sub_823580E0) {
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
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,1332(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1332, ctx.r10.u8);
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
	// ble cr6,0x82358128
	if (!cr6.gt) goto loc_82358128;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8235812c
	goto loc_8235812C;
loc_82358128:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235812C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82358164
	goto loc_82358164;
loc_82358144:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82358160
	if (!cr6.eq) goto loc_82358160;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82358170
	if (cr6.eq) goto loc_82358170;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82358160:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82358164:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82358144
	if (!cr6.eq) goto loc_82358144;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82358170:
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r30,r11,-29504
	ctx.r30.s64 = ctx.r11.s64 + -29504;
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// bl 0x82447ba0
	ctx.lr = 0x82358180;
	sub_82447BA0(ctx, base);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823581a4
	if (!cr0.gt) goto loc_823581A4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823581a8
	goto loc_823581A8;
loc_823581A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823581A8:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823581e0
	goto loc_823581E0;
loc_823581C0:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x823581dc
	if (!cr6.eq) goto loc_823581DC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823581ec
	if (cr6.eq) goto loc_823581EC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823581DC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823581E0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823581c0
	if (!cr6.eq) goto loc_823581C0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_823581EC:
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// bl 0x82447ba0
	ctx.lr = 0x823581F4;
	sub_82447BA0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8235820C"))) PPC_WEAK_FUNC(sub_8235820C);
PPC_FUNC_IMPL(__imp__sub_8235820C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82358210"))) PPC_WEAK_FUNC(sub_82358210);
PPC_FUNC_IMPL(__imp__sub_82358210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stb r11,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r11.u8);
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// bne cr6,0x8235823c
	if (!cr6.eq) goto loc_8235823C;
	// li r10,3
	ctx.r10.s64 = 3;
loc_8235823C:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// stb r10,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r10.u8);
	// addi r11,r11,-19304
	ctx.r11.s64 = ctx.r11.s64 + -19304;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82358250"))) PPC_WEAK_FUNC(sub_82358250);
PPC_FUNC_IMPL(__imp__sub_82358250) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r3,-19304(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19304);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8235825C"))) PPC_WEAK_FUNC(sub_8235825C);
PPC_FUNC_IMPL(__imp__sub_8235825C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82358260"))) PPC_WEAK_FUNC(sub_82358260);
PPC_FUNC_IMPL(__imp__sub_82358260) {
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
	// bge cr6,0x82358298
	if (!cr6.lt) goto loc_82358298;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x8235829c
	if (!cr6.gt) goto loc_8235829C;
loc_82358298:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235829C:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq 0x8235835c
	if (cr0.eq) goto loc_8235835C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,6
	ctx.r11.s64 = 6;
	// subf r7,r10,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r10.s64;
	// divw r30,r7,r11
	ctx.r30.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// bne cr6,0x8235832c
	if (!cr6.eq) goto loc_8235832C;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lis r7,10922
	ctx.r7.s64 = 715784192;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// ori r7,r7,43689
	ctx.r7.u64 = ctx.r7.u64 | 43689;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x823582e4
	if (!cr6.gt) goto loc_823582E4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x823582E4;
	sub_82A0F810(ctx, base);
loc_823582E4:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x8235832c
	if (!cr6.gt) goto loc_8235832C;
	// lis r8,10922
	ctx.r8.s64 = 715784192;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,43690
	ctx.r8.u64 = ctx.r8.u64 | 43690;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82358318
	if (cr6.lt) goto loc_82358318;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82358318:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82358324
	if (!cr6.lt) goto loc_82358324;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82358324:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82358678
	ctx.lr = 0x8235832C;
	sub_82358678(ctx, base);
loc_8235832C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r30,6
	ctx.r9.s64 = ctx.r30.s64 * 6;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823583f8
	if (cr6.eq) goto loc_823583F8;
	// lhz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// lhz r9,2(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// lhz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// b 0x823583f4
	goto loc_823583F4;
loc_8235835C:
	// bne cr6,0x823583d4
	if (!cr6.eq) goto loc_823583D4;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,6
	ctx.r11.s64 = 6;
	// lis r7,10922
	ctx.r7.s64 = 715784192;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// ori r7,r7,43689
	ctx.r7.u64 = ctx.r7.u64 | 43689;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x8235838c
	if (!cr6.gt) goto loc_8235838C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x8235838C;
	sub_82A0F810(ctx, base);
loc_8235838C:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x823583d4
	if (!cr6.gt) goto loc_823583D4;
	// lis r8,10922
	ctx.r8.s64 = 715784192;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,43690
	ctx.r8.u64 = ctx.r8.u64 | 43690;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x823583c0
	if (cr6.lt) goto loc_823583C0;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_823583C0:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x823583cc
	if (!cr6.lt) goto loc_823583CC;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_823583CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82358678
	ctx.lr = 0x823583D4;
	sub_82358678(ctx, base);
loc_823583D4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823583f8
	if (cr6.eq) goto loc_823583F8;
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// lhz r10,2(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// lhz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
loc_823583F4:
	// sth r10,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r10.u16);
loc_823583F8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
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

__attribute__((alias("__imp__sub_8235841C"))) PPC_WEAK_FUNC(sub_8235841C);
PPC_FUNC_IMPL(__imp__sub_8235841C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82358420"))) PPC_WEAK_FUNC(sub_82358420);
PPC_FUNC_IMPL(__imp__sub_82358420) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82358458
	if (!cr6.lt) goto loc_82358458;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x8235845c
	if (!cr6.gt) goto loc_8235845C;
loc_82358458:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8235845C:
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq 0x82358504
	if (cr0.eq) goto loc_82358504;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r8,r11,r30
	ctx.r8.s64 = ctx.r30.s64 - ctx.r11.s64;
	// srawi r30,r8,6
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3F) != 0);
	ctx.r30.s64 = ctx.r8.s32 >> 6;
	// bne cr6,0x823584e8
	if (!cr6.eq) goto loc_823584E8;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// lis r8,1023
	ctx.r8.s64 = 67043328;
	// srawi r10,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 6;
	// ori r8,r8,65534
	ctx.r8.u64 = ctx.r8.u64 | 65534;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// ble cr6,0x823584a0
	if (!cr6.gt) goto loc_823584A0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x823584A0;
	sub_82A0F810(ctx, base);
loc_823584A0:
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x823584e8
	if (!cr6.gt) goto loc_823584E8;
	// lis r8,1023
	ctx.r8.s64 = 67043328;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,65535
	ctx.r8.u64 = ctx.r8.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x823584d4
	if (cr6.lt) goto loc_823584D4;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_823584D4:
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bge cr6,0x823584e0
	if (!cr6.lt) goto loc_823584E0;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
loc_823584E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82358798
	ctx.lr = 0x823584E8;
	sub_82358798(ctx, base);
loc_823584E8:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8235858c
	if (cr6.eq) goto loc_8235858C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82358588
	goto loc_82358588;
loc_82358504:
	// bne cr6,0x82358578
	if (!cr6.eq) goto loc_82358578;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r8,1023
	ctx.r8.s64 = 67043328;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r8,r8,65534
	ctx.r8.u64 = ctx.r8.u64 | 65534;
	// srawi r10,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 6;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// ble cr6,0x82358530
	if (!cr6.gt) goto loc_82358530;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82358530;
	sub_82A0F810(ctx, base);
loc_82358530:
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x82358578
	if (!cr6.gt) goto loc_82358578;
	// lis r8,1023
	ctx.r8.s64 = 67043328;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,65535
	ctx.r8.u64 = ctx.r8.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82358564
	if (cr6.lt) goto loc_82358564;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82358564:
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bge cr6,0x82358570
	if (!cr6.lt) goto loc_82358570;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
loc_82358570:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82358798
	ctx.lr = 0x82358578;
	sub_82358798(ctx, base);
loc_82358578:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8235858c
	if (cr6.eq) goto loc_8235858C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82358588:
	// bl 0x823588f8
	ctx.lr = 0x8235858C;
	sub_823588F8(ctx, base);
loc_8235858C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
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

__attribute__((alias("__imp__sub_823585B0"))) PPC_WEAK_FUNC(sub_823585B0);
PPC_FUNC_IMPL(__imp__sub_823585B0) {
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
	// beq cr6,0x823585f4
	if (cr6.eq) goto loc_823585F4;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x823585f0
	if (cr6.eq) goto loc_823585F0;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_823585E4:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823585e4
	if (!cr6.eq) goto loc_823585E4;
loc_823585F0:
	// bl 0x82a10550
	ctx.lr = 0x823585F4;
	sub_82A10550(ctx, base);
loc_823585F4:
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

__attribute__((alias("__imp__sub_82358618"))) PPC_WEAK_FUNC(sub_82358618);
PPC_FUNC_IMPL(__imp__sub_82358618) {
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
	// beq cr6,0x82358654
	if (cr6.eq) goto loc_82358654;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823588a0
	ctx.lr = 0x82358644;
	sub_823588A0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82358654
	if (cr6.eq) goto loc_82358654;
	// bl 0x82a10550
	ctx.lr = 0x82358654;
	sub_82A10550(ctx, base);
loc_82358654:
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

__attribute__((alias("__imp__sub_82358678"))) PPC_WEAK_FUNC(sub_82358678);
PPC_FUNC_IMPL(__imp__sub_82358678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82358680;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,10922
	ctx.r11.s64 = 715784192;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,43690
	ctx.r11.u64 = ctx.r11.u64 | 43690;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x823586a8
	if (!cr6.gt) goto loc_823586A8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x823586A8;
	sub_82A0F810(ctx, base);
loc_823586A8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r29,6
	ctx.r29.s64 = 6;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r29
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bge cr6,0x82358774
	if (!cr6.lt) goto loc_82358774;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823586e0
	if (cr6.eq) goto loc_823586E0;
	// mulli r3,r28,6
	ctx.r3.s64 = ctx.r28.s64 * 6;
	// bl 0x821b0158
	ctx.lr = 0x823586D8;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8235877c
	if (cr0.eq) goto loc_8235877C;
loc_823586E0:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x82358718
	goto loc_82358718;
loc_823586F0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82358710
	if (cr6.eq) goto loc_82358710;
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// lhz r8,2(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// lhz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
loc_82358710:
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_82358718:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x823586f0
	if (!cr6.eq) goto loc_823586F0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	// divw r29,r10,r29
	ctx.r29.s32 = PPCDivide(ctx.r10.s32, ctx.r29.s32);
	// beq cr6,0x82358758
	if (cr6.eq) goto loc_82358758;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82358754
	if (cr6.eq) goto loc_82358754;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82358748:
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82358748
	if (!cr6.eq) goto loc_82358748;
loc_82358754:
	// bl 0x82a10550
	ctx.lr = 0x82358758;
	sub_82A10550(ctx, base);
loc_82358758:
	// mulli r11,r28,6
	ctx.r11.s64 = ctx.r28.s64 * 6;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mulli r10,r29,6
	ctx.r10.s64 = ctx.r29.s64 * 6;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_82358774:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_8235877C:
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
	ctx.lr = 0x82358798;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82358798"))) PPC_WEAK_FUNC(sub_82358798);
PPC_FUNC_IMPL(__imp__sub_82358798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823587A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1023
	ctx.r11.s64 = 67043328;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x823587c8
	if (!cr6.gt) goto loc_823587C8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x823587C8;
	sub_82A0F810(ctx, base);
loc_823587C8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x8235887c
	if (!cr6.lt) goto loc_8235887C;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x823587fc
	if (cr6.eq) goto loc_823587FC;
	// rlwinm r3,r26,6,0,25
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 6) & 0xFFFFFFC0;
	// bl 0x821b0158
	ctx.lr = 0x823587F4;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82358884
	if (cr0.eq) goto loc_82358884;
loc_823587FC:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x82358828
	goto loc_82358828;
loc_8235880C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82358820
	if (cr6.eq) goto loc_82358820;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823588f8
	ctx.lr = 0x82358820;
	sub_823588F8(ctx, base);
loc_82358820:
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// addi r28,r28,64
	ctx.r28.s64 = ctx.r28.s64 + 64;
loc_82358828:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x8235880c
	if (!cr6.eq) goto loc_8235880C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// srawi r30,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 6;
	// beq cr6,0x82358860
	if (cr6.eq) goto loc_82358860;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x823588a0
	ctx.lr = 0x82358850;
	sub_823588A0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82358860
	if (cr6.eq) goto loc_82358860;
	// bl 0x82a10550
	ctx.lr = 0x82358860;
	sub_82A10550(ctx, base);
loc_82358860:
	// rlwinm r11,r26,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 6) & 0xFFFFFFC0;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_8235887C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_82358884:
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
	ctx.lr = 0x823588A0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_823588A0"))) PPC_WEAK_FUNC(sub_823588A0);
PPC_FUNC_IMPL(__imp__sub_823588A0) {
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
	// beq cr6,0x823588dc
	if (cr6.eq) goto loc_823588DC;
loc_823588C4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82358cd0
	ctx.lr = 0x823588D0;
	sub_82358CD0(ctx, base);
	// addi r31,r31,64
	ctx.r31.s64 = ctx.r31.s64 + 64;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x823588c4
	if (!cr6.eq) goto loc_823588C4;
loc_823588DC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823588F4"))) PPC_WEAK_FUNC(sub_823588F4);
PPC_FUNC_IMPL(__imp__sub_823588F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823588F8"))) PPC_WEAK_FUNC(sub_823588F8);
PPC_FUNC_IMPL(__imp__sub_823588F8) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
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
	// bl 0x82358c28
	ctx.lr = 0x8235893C;
	sub_82358C28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82358988
	if (cr0.eq) goto loc_82358988;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x8235897c
	goto loc_8235897C;
loc_82358954:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82358974
	if (cr6.eq) goto loc_82358974;
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// lhz r8,2(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// lhz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
loc_82358974:
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_8235897C:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82358954
	if (!cr6.eq) goto loc_82358954;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82358988:
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// addi r4,r30,28
	ctx.r4.s64 = ctx.r30.s64 + 28;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// lbz r11,17(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 17);
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
	// lbz r11,18(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 18);
	// stb r11,18(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18, ctx.r11.u8);
	// lhz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 20);
	// sth r11,20(r31)
	PPC_STORE_U16(ctx.r31.u32 + 20, ctx.r11.u16);
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823589BC;
	sub_8221EF40(ctx, base);
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823589E8"))) PPC_WEAK_FUNC(sub_823589E8);
PPC_FUNC_IMPL(__imp__sub_823589E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823589F0;
	__savegprlr_29(ctx, base);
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
	// beq cr6,0x82358c1c
	if (cr6.eq) goto loc_82358C1C;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r29,6
	ctx.r29.s64 = 6;
	// lwz r8,4(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// divw. r10,r10,r29
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r29.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82358a84
	if (!cr0.eq) goto loc_82358A84;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82358c1c
	if (cr6.eq) goto loc_82358C1C;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmplw cr6,r9,r9
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r9.u32, xer);
	// beq cr6,0x82358a60
	if (cr6.eq) goto loc_82358A60;
loc_82358A38:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// lhz r8,2(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// lhz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82358a38
	if (!cr6.eq) goto loc_82358A38;
loc_82358A60:
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82358b88
	if (cr6.eq) goto loc_82358B88;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_82358A74:
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82358a74
	if (!cr6.eq) goto loc_82358A74;
	// b 0x82358b88
	goto loc_82358B88;
loc_82358A84:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r9,r3,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r3.s64;
	// divw r9,r9,r29
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r29.s32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82358adc
	if (!cr6.gt) goto loc_82358ADC;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	// divw r8,r8,r29
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r29.s32);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x82358b90
	if (cr6.gt) goto loc_82358B90;
	// mulli r10,r9,6
	ctx.r10.s64 = ctx.r9.s64 * 6;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82358b44
	goto loc_82358B44;
loc_82358ABC:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r10,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r10.u16);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// sth r10,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r10.u16);
	// lhz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// sth r10,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r10.u16);
	// addi r3,r3,6
	ctx.r3.s64 = ctx.r3.s64 + 6;
loc_82358ADC:
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82358abc
	if (!cr6.eq) goto loc_82358ABC;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x82358b04
	if (cr6.eq) goto loc_82358B04;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82358AF8:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82358af8
	if (!cr6.eq) goto loc_82358AF8;
loc_82358B04:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r10,r10,r29
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r29.s32);
	// mulli r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 * 6;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82358b88
	goto loc_82358B88;
loc_82358B24:
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r9,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r9.u16);
	// lhz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// sth r9,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r9.u16);
	// lhz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// sth r9,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// addi r3,r3,6
	ctx.r3.s64 = ctx.r3.s64 + 6;
loc_82358B44:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82358b24
	if (!cr6.eq) goto loc_82358B24;
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x82358b80
	goto loc_82358B80;
loc_82358B58:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82358b78
	if (cr6.eq) goto loc_82358B78;
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// lhz r8,2(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// lhz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
loc_82358B78:
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_82358B80:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82358b58
	if (!cr6.eq) goto loc_82358B58;
loc_82358B88:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x82358c1c
	goto loc_82358C1C;
loc_82358B90:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82358bb8
	if (cr6.eq) goto loc_82358BB8;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r7
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r7.u32, xer);
	// beq cr6,0x82358bb4
	if (cr6.eq) goto loc_82358BB4;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_82358BA8:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82358ba8
	if (!cr6.eq) goto loc_82358BA8;
loc_82358BB4:
	// bl 0x82a10550
	ctx.lr = 0x82358BB8;
	sub_82A10550(ctx, base);
loc_82358BB8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r4,r11,r29
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// bl 0x82358c28
	ctx.lr = 0x82358BD0;
	sub_82358C28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82358c1c
	if (cr0.eq) goto loc_82358C1C;
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82358c10
	goto loc_82358C10;
loc_82358BE8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82358c08
	if (cr6.eq) goto loc_82358C08;
	// lhz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r8,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// lhz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// sth r8,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r8.u16);
	// lhz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// sth r8,4(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4, ctx.r8.u16);
loc_82358C08:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
loc_82358C10:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82358be8
	if (!cr6.eq) goto loc_82358BE8;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_82358C1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82358C28"))) PPC_WEAK_FUNC(sub_82358C28);
PPC_FUNC_IMPL(__imp__sub_82358C28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82358C30;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// bne cr6,0x82358c60
	if (!cr6.eq) goto loc_82358C60;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82358C58:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82358C60:
	// lis r11,10922
	ctx.r11.s64 = 715784192;
	// ori r11,r11,43690
	ctx.r11.u64 = ctx.r11.u64 | 43690;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82358c7c
	if (!cr6.gt) goto loc_82358C7C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82358C7C;
	sub_82A0F810(ctx, base);
loc_82358C7C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82358c98
	if (cr6.eq) goto loc_82358C98;
	// mulli r3,r30,6
	ctx.r3.s64 = ctx.r30.s64 * 6;
	// bl 0x821b0158
	ctx.lr = 0x82358C90;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82358cb4
	if (cr0.eq) goto loc_82358CB4;
loc_82358C98:
	// mulli r11,r30,6
	ctx.r11.s64 = ctx.r30.s64 * 6;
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
	// b 0x82358c58
	goto loc_82358C58;
loc_82358CB4:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x82358CCC;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82358CCC"))) PPC_WEAK_FUNC(sub_82358CCC);
PPC_FUNC_IMPL(__imp__sub_82358CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

