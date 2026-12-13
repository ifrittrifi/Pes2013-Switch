#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_823748E0"))) PPC_WEAK_FUNC(sub_823748E0);
PPC_FUNC_IMPL(__imp__sub_823748E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823748E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x82374ac4
	if (!cr6.lt) goto loc_82374AC4;
	// bl 0x82374560
	ctx.lr = 0x82374900;
	sub_82374560(ctx, base);
	// lwz r4,436(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 436);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x823749b4
	if (!cr6.eq) goto loc_823749B4;
	// lbz r11,469(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 469);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823749b4
	if (!cr0.eq) goto loc_823749B4;
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r10,r10,6748
	ctx.r10.s64 = ctx.r10.s64 + 6748;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// lis r7,6
	ctx.r7.s64 = 393216;
	// li r6,32
	ctx.r6.s64 = 32;
	// ori r7,r7,15492
	ctx.r7.u64 = ctx.r7.u64 | 15492;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,32468(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r7.u32);
	// subfc r9,r6,r10
	xer.ca = ctx.r10.u32 >= ctx.r6.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r6.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
loc_82374974:
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_8237497C:
	// bl 0x82a12c20
	ctx.lr = 0x82374980;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82374a28
	if (cr6.lt) goto loc_82374A28;
	// beq cr6,0x82374a08
	if (cr6.eq) goto loc_82374A08;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bge cr6,0x82374ac4
	if (!cr6.lt) goto loc_82374AC4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// ld r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// ld r6,96(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// ld r7,104(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// ld r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// bl 0x82374d90
	ctx.lr = 0x823749B0;
	sub_82374D90(ctx, base);
	// b 0x82374a44
	goto loc_82374A44;
loc_823749B4:
	// lbz r11,469(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 469);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82374974
	if (cr0.eq) goto loc_82374974;
	// lbz r11,468(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82374a00
	if (cr6.eq) goto loc_82374A00;
	// li r10,32
	ctx.r10.s64 = 32;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r10,32468(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// and r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 & ctx.r11.u64;
	// addi r11,r10,24896
	ctx.r11.s64 = ctx.r10.s64 + 24896;
	// mulli r10,r9,10792
	ctx.r10.s64 = ctx.r9.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_823749F8:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// b 0x8237497c
	goto loc_8237497C;
loc_82374A00:
	// lwz r11,464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 464);
	// b 0x823749f8
	goto loc_823749F8;
loc_82374A08:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// ld r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// ld r6,96(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// ld r7,104(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// ld r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// bl 0x82374c30
	ctx.lr = 0x82374A24;
	sub_82374C30(ctx, base);
	// b 0x82374a44
	goto loc_82374A44;
loc_82374A28:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// ld r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// ld r6,96(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// ld r7,104(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// ld r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// bl 0x82374ad0
	ctx.lr = 0x82374A44;
	sub_82374AD0(ctx, base);
loc_82374A44:
	// lwz r11,332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82374a84
	goto loc_82374A84;
loc_82374A64:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,19
	cr6.compare<uint32_t>(ctx.r8.u32, 19, xer);
	// bne cr6,0x82374a80
	if (!cr6.eq) goto loc_82374A80;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82374a90
	if (cr6.eq) goto loc_82374A90;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82374A80:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82374A84:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82374a64
	if (!cr6.eq) goto loc_82374A64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82374A90:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82455f88
	ctx.lr = 0x82374A9C;
	sub_82455F88(ctx, base);
	// addi r4,r29,1
	ctx.r4.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// blt cr6,0x82374abc
	if (cr6.lt) goto loc_82374ABC;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// blt cr6,0x82374abc
	if (cr6.lt) goto loc_82374ABC;
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x824477f0
	ctx.lr = 0x82374ABC;
	sub_824477F0(ctx, base);
loc_82374ABC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823750b8
	ctx.lr = 0x82374AC4;
	sub_823750B8(ctx, base);
loc_82374AC4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82374ACC"))) PPC_WEAK_FUNC(sub_82374ACC);
PPC_FUNC_IMPL(__imp__sub_82374ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82374AD0"))) PPC_WEAK_FUNC(sub_82374AD0);
PPC_FUNC_IMPL(__imp__sub_82374AD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82374AD8;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// std r4,208(r1)
	PPC_STORE_U64(ctx.r1.u32 + 208, ctx.r4.u64);
	// std r5,216(r1)
	PPC_STORE_U64(ctx.r1.u32 + 216, ctx.r5.u64);
	// std r6,224(r1)
	PPC_STORE_U64(ctx.r1.u32 + 224, ctx.r6.u64);
	// std r7,232(r1)
	PPC_STORE_U64(ctx.r1.u32 + 232, ctx.r7.u64);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// std r8,240(r1)
	PPC_STORE_U64(ctx.r1.u32 + 240, ctx.r8.u64);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82374b18
	if (!cr0.gt) goto loc_82374B18;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82374b1c
	goto loc_82374B1C;
loc_82374B18:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82374B1C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,228
	ctx.r4.s64 = ctx.r1.s64 + 228;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82374B2C;
	sub_82A12C20(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// addi r25,r31,452
	ctx.r25.s64 = ctx.r31.s64 + 452;
	// addi r27,r11,-19688
	ctx.r27.s64 = ctx.r11.s64 + -19688;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
loc_82374B40:
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// extsh r11,r24
	ctx.r11.s64 = ctx.r24.s16;
	// lwz r9,0(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82374b64
	if (cr6.gt) goto loc_82374B64;
loc_82374B5C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82374b78
	goto loc_82374B78;
loc_82374B64:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82374b5c
	if (cr6.lt) goto loc_82374B5C;
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82374B78:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82374ba8
	goto loc_82374BA8;
loc_82374B88:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82374ba4
	if (!cr6.eq) goto loc_82374BA4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82374bec
	if (cr6.eq) goto loc_82374BEC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82374BA4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82374BA8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82374b88
	if (!cr6.eq) goto loc_82374B88;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82374BB4:
	// lwz r29,0(r26)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r27,-128
	ctx.r30.s64 = ctx.r27.s64 + -128;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82374BC0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82297528
	ctx.lr = 0x82374BCC;
	sub_82297528(ctx, base);
	// bl 0x82297430
	ctx.lr = 0x82374BD0;
	sub_82297430(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// beq cr6,0x82374bf4
	if (cr6.eq) goto loc_82374BF4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x82374bc0
	if (cr6.lt) goto loc_82374BC0;
	// b 0x82374c18
	goto loc_82374C18;
loc_82374BEC:
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
	// b 0x82374bb4
	goto loc_82374BB4;
loc_82374BF4:
	// lwz r10,176(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 176);
	// addi r11,r27,-128
	ctx.r11.s64 = ctx.r27.s64 + -128;
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r3,r28,176
	ctx.r3.s64 = ctx.r28.s64 + 176;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82374C18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82374C18:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplwi cr6,r24,8
	cr6.compare<uint32_t>(ctx.r24.u32, 8, xer);
	// blt cr6,0x82374b40
	if (cr6.lt) goto loc_82374B40;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82374C30"))) PPC_WEAK_FUNC(sub_82374C30);
PPC_FUNC_IMPL(__imp__sub_82374C30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82374C38;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// std r4,208(r1)
	PPC_STORE_U64(ctx.r1.u32 + 208, ctx.r4.u64);
	// std r5,216(r1)
	PPC_STORE_U64(ctx.r1.u32 + 216, ctx.r5.u64);
	// std r6,224(r1)
	PPC_STORE_U64(ctx.r1.u32 + 224, ctx.r6.u64);
	// std r7,232(r1)
	PPC_STORE_U64(ctx.r1.u32 + 232, ctx.r7.u64);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// std r8,240(r1)
	PPC_STORE_U64(ctx.r1.u32 + 240, ctx.r8.u64);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82374c78
	if (!cr0.gt) goto loc_82374C78;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82374c7c
	goto loc_82374C7C;
loc_82374C78:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82374C7C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,228
	ctx.r4.s64 = ctx.r1.s64 + 228;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82374C8C;
	sub_82A12C20(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// addi r25,r31,452
	ctx.r25.s64 = ctx.r31.s64 + 452;
	// addi r27,r11,-19688
	ctx.r27.s64 = ctx.r11.s64 + -19688;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
loc_82374CA0:
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// extsh r11,r24
	ctx.r11.s64 = ctx.r24.s16;
	// lwz r9,0(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82374cc4
	if (cr6.gt) goto loc_82374CC4;
loc_82374CBC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82374cd8
	goto loc_82374CD8;
loc_82374CC4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82374cbc
	if (cr6.lt) goto loc_82374CBC;
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82374CD8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82374d08
	goto loc_82374D08;
loc_82374CE8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82374d04
	if (!cr6.eq) goto loc_82374D04;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82374d4c
	if (cr6.eq) goto loc_82374D4C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82374D04:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82374D08:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82374ce8
	if (!cr6.eq) goto loc_82374CE8;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82374D14:
	// lwz r29,0(r26)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r27,-64
	ctx.r30.s64 = ctx.r27.s64 + -64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82374D20:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82297528
	ctx.lr = 0x82374D2C;
	sub_82297528(ctx, base);
	// bl 0x82297430
	ctx.lr = 0x82374D30;
	sub_82297430(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// beq cr6,0x82374d54
	if (cr6.eq) goto loc_82374D54;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x82374d20
	if (cr6.lt) goto loc_82374D20;
	// b 0x82374d78
	goto loc_82374D78;
loc_82374D4C:
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
	// b 0x82374d14
	goto loc_82374D14;
loc_82374D54:
	// lwz r10,176(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 176);
	// addi r11,r27,-64
	ctx.r11.s64 = ctx.r27.s64 + -64;
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r3,r28,176
	ctx.r3.s64 = ctx.r28.s64 + 176;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82374D78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82374D78:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplwi cr6,r24,8
	cr6.compare<uint32_t>(ctx.r24.u32, 8, xer);
	// blt cr6,0x82374ca0
	if (cr6.lt) goto loc_82374CA0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82374D90"))) PPC_WEAK_FUNC(sub_82374D90);
PPC_FUNC_IMPL(__imp__sub_82374D90) {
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
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// std r5,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r5.u64);
	// std r6,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// std r7,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r7.u64);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// std r8,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r8.u64);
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
	// ble cr6,0x82374de8
	if (!cr6.gt) goto loc_82374DE8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82374dec
	goto loc_82374DEC;
loc_82374DE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82374DEC:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// addi r31,r11,452
	ctx.r31.s64 = ctx.r11.s64 + 452;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x82374e0c
	if (cr0.gt) goto loc_82374E0C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82374e14
	goto loc_82374E14;
loc_82374E0C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82374E14:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82374e44
	goto loc_82374E44;
loc_82374E24:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82374e40
	if (!cr6.eq) goto loc_82374E40;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82374e50
	if (cr6.eq) goto loc_82374E50;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82374E40:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82374E44:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82374e24
	if (!cr6.eq) goto loc_82374E24;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82374E50:
	// lbz r4,145(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 145);
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82374e7c
	if (cr0.lt) goto loc_82374E7C;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82374e7c
	if (!cr6.gt) goto loc_82374E7C;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82374E7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82374E7C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82374e9c
	if (cr6.gt) goto loc_82374E9C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82374ea4
	goto loc_82374EA4;
loc_82374E9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82374EA4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82374ed4
	goto loc_82374ED4;
loc_82374EB4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82374ed0
	if (!cr6.eq) goto loc_82374ED0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82374ee0
	if (cr6.eq) goto loc_82374EE0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82374ED0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82374ED4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82374eb4
	if (!cr6.eq) goto loc_82374EB4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82374EE0:
	// lbz r4,147(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 147);
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82374f0c
	if (cr0.lt) goto loc_82374F0C;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82374f0c
	if (!cr6.gt) goto loc_82374F0C;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82374F0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82374F0C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82374f2c
	if (cr6.gt) goto loc_82374F2C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82374f34
	goto loc_82374F34;
loc_82374F2C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82374F34:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82374f64
	goto loc_82374F64;
loc_82374F44:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82374f60
	if (!cr6.eq) goto loc_82374F60;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82374f70
	if (cr6.eq) goto loc_82374F70;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82374F60:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82374F64:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82374f44
	if (!cr6.eq) goto loc_82374F44;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82374F70:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lbz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 144);
	// addi r10,r10,-32532
	ctx.r10.s64 = ctx.r10.s64 + -32532;
	// lbzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82374fa8
	if (cr0.lt) goto loc_82374FA8;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82374fa8
	if (!cr6.gt) goto loc_82374FA8;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82374FA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82374FA8:
	// lwz r11,332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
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
	// ble cr6,0x82374fd4
	if (!cr6.gt) goto loc_82374FD4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82374fd8
	goto loc_82374FD8;
loc_82374FD4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82374FD8:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82374ff4
	if (cr0.gt) goto loc_82374FF4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82374ffc
	goto loc_82374FFC;
loc_82374FF4:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82374FFC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237502c
	goto loc_8237502C;
loc_8237500C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82375028
	if (!cr6.eq) goto loc_82375028;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82375038
	if (cr6.eq) goto loc_82375038;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82375028:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237502C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237500c
	if (!cr6.eq) goto loc_8237500C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82375038:
	// lbz r11,146(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 146);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 148);
	// bne 0x82375054
	if (!cr0.eq) goto loc_82375054;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82375060
	goto loc_82375060;
loc_82375054:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
loc_82375060:
	// extsh. r31,r4
	ctx.r31.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt 0x82375088
	if (cr0.lt) goto loc_82375088;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// ble cr6,0x82375088
	if (!cr6.gt) goto loc_82375088;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375088;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82375088:
	// lwz r3,332(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// bl 0x823735d8
	ctx.lr = 0x82375090;
	sub_823735D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,332(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// bl 0x82373670
	ctx.lr = 0x8237509C;
	sub_82373670(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823750B4"))) PPC_WEAK_FUNC(sub_823750B4);
PPC_FUNC_IMPL(__imp__sub_823750B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823750B8"))) PPC_WEAK_FUNC(sub_823750B8);
PPC_FUNC_IMPL(__imp__sub_823750B8) {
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
	// lwz r3,332(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823750f4
	if (cr6.eq) goto loc_823750F4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82375108
	if (!cr6.eq) goto loc_82375108;
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r5,r11,-26772
	ctx.r5.s64 = ctx.r11.s64 + -26772;
	// b 0x82375104
	goto loc_82375104;
loc_823750F4:
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,-26772
	ctx.r11.s64 = ctx.r11.s64 + -26772;
	// addi r5,r11,-472
	ctx.r5.s64 = ctx.r11.s64 + -472;
loc_82375104:
	// bl 0x8241d9e0
	ctx.lr = 0x82375108;
	sub_8241D9E0(ctx, base);
loc_82375108:
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241dae0
	ctx.lr = 0x82375110;
	sub_8241DAE0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82375124"))) PPC_WEAK_FUNC(sub_82375124);
PPC_FUNC_IMPL(__imp__sub_82375124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82375128"))) PPC_WEAK_FUNC(sub_82375128);
PPC_FUNC_IMPL(__imp__sub_82375128) {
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
	ctx.lr = 0x82375130;
	__savegprlr_14(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237517c
	if (!cr0.eq) goto loc_8237517C;
	// lwz r11,444(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82375170
	if (cr6.eq) goto loc_82375170;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82375170
	if (cr6.eq) goto loc_82375170;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x82375160;
	sub_82449C50(ctx, base);
	// lwz r11,452(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 452);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bne cr6,0x8237517c
	if (!cr6.eq) goto loc_8237517C;
	// b 0x823758e4
	goto loc_823758E4;
loc_82375170:
	// lwz r11,452(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 452);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x823758e4
	if (cr6.eq) goto loc_823758E4;
loc_8237517C:
	// lwz r16,444(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 444);
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x823751a4
	if (cr6.eq) goto loc_823751A4;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823751a4
	if (cr6.eq) goto loc_823751A4;
	// lwz r3,68(r16)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r16.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8237519C;
	sub_82449C50(ctx, base);
	// stw r3,452(r22)
	PPC_STORE_U32(ctx.r22.u32 + 452, ctx.r3.u32);
	// b 0x823751ac
	goto loc_823751AC;
loc_823751A4:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,452(r22)
	PPC_STORE_U32(ctx.r22.u32 + 452, ctx.r11.u32);
loc_823751AC:
	// lwz r15,68(r16)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r16.u32 + 68);
	// li r23,0
	ctx.r23.s64 = 0;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// lwz r11,400(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 400);
	// lwz r29,12(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823751ec
	goto loc_823751EC;
loc_823751CC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823751e8
	if (!cr6.eq) goto loc_823751E8;
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// beq cr6,0x82375208
	if (cr6.eq) goto loc_82375208;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823751E8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823751EC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823751cc
	if (!cr6.eq) goto loc_823751CC;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
loc_823751F8:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82375230
	goto loc_82375230;
loc_82375208:
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// b 0x823751f8
	goto loc_823751F8;
loc_82375210:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8237522c
	if (!cr6.eq) goto loc_8237522C;
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// beq cr6,0x8237524c
	if (cr6.eq) goto loc_8237524C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237522C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82375230:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82375210
	if (!cr6.eq) goto loc_82375210;
	// mr r14,r23
	ctx.r14.u64 = ctx.r23.u64;
loc_8237523C:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82375274
	goto loc_82375274;
loc_8237524C:
	// mr r14,r9
	ctx.r14.u64 = ctx.r9.u64;
	// b 0x8237523c
	goto loc_8237523C;
loc_82375254:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82375270
	if (!cr6.eq) goto loc_82375270;
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, xer);
	// beq cr6,0x82375290
	if (cr6.eq) goto loc_82375290;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82375270:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82375274:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82375254
	if (!cr6.eq) goto loc_82375254;
	// mr r17,r23
	ctx.r17.u64 = ctx.r23.u64;
loc_82375280:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823752b8
	goto loc_823752B8;
loc_82375290:
	// mr r17,r9
	ctx.r17.u64 = ctx.r9.u64;
	// b 0x82375280
	goto loc_82375280;
loc_82375298:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823752b4
	if (!cr6.eq) goto loc_823752B4;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x823752d4
	if (cr6.eq) goto loc_823752D4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823752B4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823752B8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82375298
	if (!cr6.eq) goto loc_82375298;
	// mr r19,r23
	ctx.r19.u64 = ctx.r23.u64;
loc_823752C4:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823752fc
	goto loc_823752FC;
loc_823752D4:
	// mr r19,r9
	ctx.r19.u64 = ctx.r9.u64;
	// b 0x823752c4
	goto loc_823752C4;
loc_823752DC:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823752f8
	if (!cr6.eq) goto loc_823752F8;
	// cmpwi cr6,r8,9
	cr6.compare<int32_t>(ctx.r8.s32, 9, xer);
	// beq cr6,0x82375318
	if (cr6.eq) goto loc_82375318;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823752F8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823752FC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823752dc
	if (!cr6.eq) goto loc_823752DC;
	// mr r18,r23
	ctx.r18.u64 = ctx.r23.u64;
loc_82375308:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82375340
	goto loc_82375340;
loc_82375318:
	// mr r18,r9
	ctx.r18.u64 = ctx.r9.u64;
	// b 0x82375308
	goto loc_82375308;
loc_82375320:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8237533c
	if (!cr6.eq) goto loc_8237533C;
	// cmpwi cr6,r8,8
	cr6.compare<int32_t>(ctx.r8.s32, 8, xer);
	// beq cr6,0x8237535c
	if (cr6.eq) goto loc_8237535C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237533C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82375340:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82375320
	if (!cr6.eq) goto loc_82375320;
	// mr r20,r23
	ctx.r20.u64 = ctx.r23.u64;
loc_8237534C:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82375384
	goto loc_82375384;
loc_8237535C:
	// mr r20,r9
	ctx.r20.u64 = ctx.r9.u64;
	// b 0x8237534c
	goto loc_8237534C;
loc_82375364:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82375380
	if (!cr6.eq) goto loc_82375380;
	// cmpwi cr6,r8,7
	cr6.compare<int32_t>(ctx.r8.s32, 7, xer);
	// beq cr6,0x823753a0
	if (cr6.eq) goto loc_823753A0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82375380:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82375384:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82375364
	if (!cr6.eq) goto loc_82375364;
	// mr r21,r23
	ctx.r21.u64 = ctx.r23.u64;
loc_82375390:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823753c8
	goto loc_823753C8;
loc_823753A0:
	// mr r21,r9
	ctx.r21.u64 = ctx.r9.u64;
	// b 0x82375390
	goto loc_82375390;
loc_823753A8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823753c4
	if (!cr6.eq) goto loc_823753C4;
	// cmpwi cr6,r8,6
	cr6.compare<int32_t>(ctx.r8.s32, 6, xer);
	// beq cr6,0x823753d4
	if (cr6.eq) goto loc_823753D4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823753C4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823753C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823753a8
	if (!cr6.eq) goto loc_823753A8;
	// b 0x823753d8
	goto loc_823753D8;
loc_823753D4:
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
loc_823753D8:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r25,436(r22)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r22.u32 + 436);
	// lis r9,6
	ctx.r9.s64 = 393216;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r26,4
	ctx.r26.s64 = 4;
	// ori r30,r9,15492
	ctx.r30.u64 = ctx.r9.u64 | 15492;
	// lwz r31,32468(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// li r28,32
	ctx.r28.s64 = 32;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// addi r27,r11,6748
	ctx.r27.s64 = ctx.r11.s64 + 6748;
	// bne cr6,0x82375454
	if (!cr6.eq) goto loc_82375454;
	// lbz r24,469(r22)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r22.u32 + 469);
	// cmplwi r24,0
	cr0.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// bne 0x82375454
	if (!cr0.eq) goto loc_82375454;
	// lwz r11,324(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 324);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,40
	ctx.r5.s64 = 40;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// subfc r10,r26,r11
	xer.ca = ctx.r11.u32 >= ctx.r26.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r26.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// subfc r10,r28,r11
	xer.ca = ctx.r11.u32 >= ctx.r28.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r28.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// b 0x82375494
	goto loc_82375494;
loc_82375454:
	// lbz r24,469(r22)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r22.u32 + 469);
	// cmplwi r24,0
	cr0.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq 0x823754a4
	if (cr0.eq) goto loc_823754A4;
	// lbz r11,468(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 468);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82375490
	if (cr6.eq) goto loc_82375490;
	// subfc r10,r28,r11
	xer.ca = ctx.r11.u32 >= ctx.r28.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r28.s64;
	// addi r10,r31,24896
	ctx.r10.s64 = ctx.r31.s64 + 24896;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82375494
	goto loc_82375494;
loc_82375490:
	// lwz r11,464(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 464);
loc_82375494:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x8237549C;
	sub_82A12C20(ctx, base);
	// lbz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 132);
	// b 0x823754b8
	goto loc_823754B8;
loc_823754A4:
	// addi r4,r25,20
	ctx.r4.s64 = ctx.r25.s64 + 20;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x823754B4;
	sub_82A12C20(ctx, base);
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
loc_823754B8:
	// lwz r10,72(r16)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x823754d8
	if (cr6.eq) goto loc_823754D8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x823754d8
	if (cr6.eq) goto loc_823754D8;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82449c50
	ctx.lr = 0x823754D4;
	sub_82449C50(ctx, base);
	// b 0x823754dc
	goto loc_823754DC;
loc_823754D8:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_823754DC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8237579c
	if (cr6.lt) goto loc_8237579C;
	// beq cr6,0x823756e4
	if (cr6.eq) goto loc_823756E4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x8237579c
	if (!cr6.lt) goto loc_8237579C;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne cr6,0x82375540
	if (!cr6.eq) goto loc_82375540;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// bne cr6,0x82375548
	if (!cr6.eq) goto loc_82375548;
	// lwz r11,324(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 324);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// subfc r10,r26,r11
	xer.ca = ctx.r11.u32 >= ctx.r26.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r26.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// subfc r10,r28,r11
	xer.ca = ctx.r11.u32 >= ctx.r28.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r28.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// b 0x82375588
	goto loc_82375588;
loc_82375540:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82375584
	if (cr6.eq) goto loc_82375584;
loc_82375548:
	// lbz r11,468(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 468);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8237557c
	if (cr6.eq) goto loc_8237557C;
	// subfc r10,r28,r11
	xer.ca = ctx.r11.u32 >= ctx.r28.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r28.s64;
	// addi r10,r31,24896
	ctx.r10.s64 = ctx.r31.s64 + 24896;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82375574:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// b 0x82375590
	goto loc_82375590;
loc_8237557C:
	// lwz r11,464(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 464);
	// b 0x82375574
	goto loc_82375574;
loc_82375584:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
loc_82375588:
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
loc_82375590:
	// bl 0x82a12c20
	ctx.lr = 0x82375594;
	sub_82A12C20(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// li r27,8
	ctx.r27.s64 = 8;
	// addi r28,r11,-19752
	ctx.r28.s64 = ctx.r11.s64 + -19752;
	// li r31,-1
	ctx.r31.s64 = -1;
	// addi r11,r28,-64
	ctx.r11.s64 = ctx.r28.s64 + -64;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
loc_823755AC:
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// lwz r4,-4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x82297528
	ctx.lr = 0x823755B8;
	sub_82297528(ctx, base);
	// bl 0x82297430
	ctx.lr = 0x823755BC;
	sub_82297430(ctx, base);
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bgt cr6,0x8237565c
	if (cr6.gt) goto loc_8237565C;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82375624
	if (cr6.eq) goto loc_82375624;
	// bdz 0x8237560c
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8237560C;
	// bdz 0x823755ec
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_823755EC;
	// bdz 0x82375618
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82375618;
	// bdz 0x82375638
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82375638;
	// bdz 0x82375648
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82375648;
	// bdz 0x82375630
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82375630;
	// b 0x82375640
	goto loc_82375640;
loc_823755EC:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_823755F8:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375608;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8237565c
	goto loc_8237565C;
loc_8237560C:
	// lwz r11,176(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 176);
	// addi r3,r14,176
	ctx.r3.s64 = ctx.r14.s64 + 176;
	// b 0x823755f8
	goto loc_823755F8;
loc_82375618:
	// lwz r11,176(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 176);
	// addi r3,r17,176
	ctx.r3.s64 = ctx.r17.s64 + 176;
	// b 0x823755f8
	goto loc_823755F8;
loc_82375624:
	// lwz r11,176(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 176);
	// addi r3,r19,176
	ctx.r3.s64 = ctx.r19.s64 + 176;
	// b 0x823755f8
	goto loc_823755F8;
loc_82375630:
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x8237564c
	goto loc_8237564C;
loc_82375638:
	// li r4,10
	ctx.r4.s64 = 10;
	// b 0x8237564c
	goto loc_8237564C;
loc_82375640:
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x8237564c
	goto loc_8237564C;
loc_82375648:
	// li r4,12
	ctx.r4.s64 = 12;
loc_8237564C:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410648
	ctx.lr = 0x8237565C;
	sub_82410648(ctx, base);
loc_8237565C:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// bne 0x823755ac
	if (!cr0.eq) goto loc_823755AC;
	// li r30,8
	ctx.r30.s64 = 8;
	// addi r31,r28,4
	ctx.r31.s64 = ctx.r28.s64 + 4;
loc_82375670:
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// lwz r4,-4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// bl 0x82297528
	ctx.lr = 0x8237567C;
	sub_82297528(ctx, base);
	// bl 0x82297430
	ctx.lr = 0x82375680;
	sub_82297430(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x823756bc
	if (cr6.lt) goto loc_823756BC;
	// beq cr6,0x823756b0
	if (cr6.eq) goto loc_823756B0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x823756a4
	if (cr6.lt) goto loc_823756A4;
	// bne cr6,0x823756d4
	if (!cr6.eq) goto loc_823756D4;
	// lwz r11,176(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 176);
	// addi r3,r21,176
	ctx.r3.s64 = ctx.r21.s64 + 176;
	// b 0x823756c4
	goto loc_823756C4;
loc_823756A4:
	// lwz r11,176(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 176);
	// addi r3,r18,176
	ctx.r3.s64 = ctx.r18.s64 + 176;
	// b 0x823756c4
	goto loc_823756C4;
loc_823756B0:
	// lwz r11,176(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 176);
	// addi r3,r20,176
	ctx.r3.s64 = ctx.r20.s64 + 176;
	// b 0x823756c4
	goto loc_823756C4;
loc_823756BC:
	// lwz r11,176(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 176);
	// addi r3,r23,176
	ctx.r3.s64 = ctx.r23.s64 + 176;
loc_823756C4:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823756D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823756D4:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x82375670
	if (!cr0.eq) goto loc_82375670;
	// b 0x823758e4
	goto loc_823758E4;
loc_823756E4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375704;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r14,176
	ctx.r3.s64 = ctx.r14.s64 + 176;
	// ori r4,r4,24
	ctx.r4.u64 = ctx.r4.u64 | 24;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r17,176
	ctx.r3.s64 = ctx.r17.s64 + 176;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237573C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r19,176
	ctx.r3.s64 = ctx.r19.s64 + 176;
	// ori r4,r4,25
	ctx.r4.u64 = ctx.r4.u64 | 25;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375758;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r18,176
	ctx.r3.s64 = ctx.r18.s64 + 176;
	// ori r4,r4,28
	ctx.r4.u64 = ctx.r4.u64 | 28;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375774;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 176);
	// lis r4,56
	ctx.r4.s64 = 3670016;
	// addi r3,r20,176
	ctx.r3.s64 = ctx.r20.s64 + 176;
	// ori r4,r4,173
	ctx.r4.u64 = ctx.r4.u64 | 173;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375790;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// ori r4,r4,26
	ctx.r4.u64 = ctx.r4.u64 | 26;
	// b 0x82375850
	goto loc_82375850;
loc_8237579C:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823757BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r14,176
	ctx.r3.s64 = ctx.r14.s64 + 176;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823757D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r17,176
	ctx.r3.s64 = ctx.r17.s64 + 176;
	// ori r4,r4,24
	ctx.r4.u64 = ctx.r4.u64 | 24;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823757F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r19,176
	ctx.r3.s64 = ctx.r19.s64 + 176;
	// ori r4,r4,25
	ctx.r4.u64 = ctx.r4.u64 | 25;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375810;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 176);
	// lis r4,56
	ctx.r4.s64 = 3670016;
	// addi r3,r18,176
	ctx.r3.s64 = ctx.r18.s64 + 176;
	// ori r4,r4,173
	ctx.r4.u64 = ctx.r4.u64 | 173;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237582C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r20,176
	ctx.r3.s64 = ctx.r20.s64 + 176;
	// ori r4,r4,26
	ctx.r4.u64 = ctx.r4.u64 | 26;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375848;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// ori r4,r4,28
	ctx.r4.u64 = ctx.r4.u64 | 28;
loc_82375850:
	// lwz r11,176(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 176);
	// addi r3,r21,176
	ctx.r3.s64 = ctx.r21.s64 + 176;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375864;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 176);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r23,176
	ctx.r3.s64 = ctx.r23.s64 + 176;
	// ori r4,r4,29
	ctx.r4.u64 = ctx.r4.u64 | 29;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82375880;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r31,-1
	ctx.r31.s64 = -1;
	// lis r5,5
	ctx.r5.s64 = 327680;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,59
	ctx.r5.u64 = ctx.r5.u64 | 59;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410648
	ctx.lr = 0x8237589C;
	sub_82410648(ctx, base);
	// lis r5,5
	ctx.r5.s64 = 327680;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,8
	ctx.r5.u64 = ctx.r5.u64 | 8;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410648
	ctx.lr = 0x823758B4;
	sub_82410648(ctx, base);
	// lis r5,5
	ctx.r5.s64 = 327680;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,30
	ctx.r5.u64 = ctx.r5.u64 | 30;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410648
	ctx.lr = 0x823758CC;
	sub_82410648(ctx, base);
	// lis r5,5
	ctx.r5.s64 = 327680;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,9
	ctx.r5.u64 = ctx.r5.u64 | 9;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410648
	ctx.lr = 0x823758E4;
	sub_82410648(ctx, base);
loc_823758E4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823758EC"))) PPC_WEAK_FUNC(sub_823758EC);
PPC_FUNC_IMPL(__imp__sub_823758EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823758F0"))) PPC_WEAK_FUNC(sub_823758F0);
PPC_FUNC_IMPL(__imp__sub_823758F0) {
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
	ctx.lr = 0x823758F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823759f4
	if (!cr6.eq) goto loc_823759F4;
	// lbz r10,469(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 469);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823759f4
	if (!cr0.eq) goto loc_823759F4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r10,324(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r29,r11,6748
	ctx.r29.s64 = ctx.r11.s64 + 6748;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// add r28,r11,r29
	ctx.r28.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// li r7,32
	ctx.r7.s64 = 32;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// ori r8,r8,15492
	ctx.r8.u64 = ctx.r8.u64 | 15492;
	// lwz r30,32468(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// subfc r10,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r9.s64;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// subfc r10,r7,r11
	xer.ca = ctx.r11.u32 >= ctx.r7.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82375984;
	sub_82A12C20(ctx, base);
	// addi r4,r31,376
	ctx.r4.s64 = ctx.r31.s64 + 376;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375994;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r31,392
	ctx.r9.s64 = ctx.r31.s64 + 392;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823759A4:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823759a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823759A4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82278330
	ctx.lr = 0x823759BC;
	sub_82278330(ctx, base);
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lwzx r9,r9,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x82375a80
	goto loc_82375A80;
loc_823759F4:
	// lbz r10,469(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82375a90
	if (cr0.eq) goto loc_82375A90;
	// addi r11,r1,86
	ctx.r11.s64 = ctx.r1.s64 + 86;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// sth r30,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r30.u16);
	// sth r30,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r30.u16);
	// stb r30,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r30.u8);
	// bl 0x82297358
	ctx.lr = 0x82375A1C;
	sub_82297358(ctx, base);
	// addi r4,r31,376
	ctx.r4.s64 = ctx.r31.s64 + 376;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375A2C;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r31,392
	ctx.r9.s64 = ctx.r31.s64 + 392;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82375A3C:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82375a3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375A3C;
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82375a78
	if (cr6.eq) goto loc_82375A78;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x82375a70
	if (!cr6.lt) goto loc_82375A70;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// mulli r10,r11,10792
	ctx.r10.s64 = ctx.r11.s64 * 10792;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r30,r11,24896
	ctx.r30.s64 = ctx.r11.s64 + 24896;
loc_82375A70:
	// addi r3,r30,332
	ctx.r3.s64 = ctx.r30.s64 + 332;
	// b 0x82375a80
	goto loc_82375A80;
loc_82375A78:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
loc_82375A80:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82375A8C;
	sub_82A12C20(ctx, base);
	// b 0x82375ac0
	goto loc_82375AC0;
loc_82375A90:
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// addi r4,r31,376
	ctx.r4.s64 = ctx.r31.s64 + 376;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375AA0;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r31,392
	ctx.r10.s64 = ctx.r31.s64 + 392;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
loc_82375AB4:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82375ab4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375AB4;
loc_82375AC0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82375AC8"))) PPC_WEAK_FUNC(sub_82375AC8);
PPC_FUNC_IMPL(__imp__sub_82375AC8) {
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
	ctx.lr = 0x82375AD0;
	__savegprlr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,436(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82375ba0
	if (!cr6.eq) goto loc_82375BA0;
	// lbz r11,469(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 469);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82375ba0
	if (!cr0.eq) goto loc_82375BA0;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r25,4
	ctx.r25.s64 = 4;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r10,6748
	ctx.r28.s64 = ctx.r10.s64 + 6748;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// li r26,32
	ctx.r26.s64 = 32;
	// ori r29,r10,15492
	ctx.r29.u64 = ctx.r10.u64 | 15492;
	// lwzx r10,r27,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// addi r3,r3,376
	ctx.r3.s64 = ctx.r3.s64 + 376;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// li r5,20
	ctx.r5.s64 = 20;
	// subfc r11,r25,r10
	xer.ca = ctx.r10.u32 >= ctx.r25.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r25.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// subfc r10,r26,r11
	xer.ca = ctx.r11.u32 >= ctx.r26.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r26.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,25248
	ctx.r4.s64 = ctx.r11.s64 + 25248;
	// bl 0x82a12c20
	ctx.lr = 0x82375B54;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,392
	ctx.r10.s64 = ctx.r30.s64 + 392;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwzx r11,r27,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// subfc r9,r25,r11
	xer.ca = ctx.r11.u32 >= ctx.r25.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r25.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// subfc r9,r26,r11
	xer.ca = ctx.r11.u32 >= ctx.r26.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r26.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,25224
	ctx.r11.s64 = ctx.r11.s64 + 25224;
loc_82375B90:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82375b90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375B90;
	// b 0x82375c50
	goto loc_82375C50;
loc_82375BA0:
	// lbz r11,469(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 469);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82375c24
	if (cr0.eq) goto loc_82375C24;
	// lbz r11,468(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82375be8
	if (cr6.eq) goto loc_82375BE8;
	// li r10,32
	ctx.r10.s64 = 32;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r10,32468(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// and r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 & ctx.r11.u64;
	// addi r11,r10,24896
	ctx.r11.s64 = ctx.r10.s64 + 24896;
	// mulli r10,r9,10792
	ctx.r10.s64 = ctx.r9.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82375bec
	goto loc_82375BEC;
loc_82375BE8:
	// lwz r11,464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 464);
loc_82375BEC:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82375BF4;
	sub_82A12C20(ctx, base);
	// addi r3,r30,376
	ctx.r3.s64 = ctx.r30.s64 + 376;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375C04;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r30,392
	ctx.r9.s64 = ctx.r30.s64 + 392;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82375C14:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82375c14
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375C14;
	// b 0x82375c50
	goto loc_82375C50;
loc_82375C24:
	// addi r4,r31,20
	ctx.r4.s64 = ctx.r31.s64 + 20;
	// addi r3,r30,376
	ctx.r3.s64 = ctx.r30.s64 + 376;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375C34;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r9,r30,392
	ctx.r9.s64 = ctx.r30.s64 + 392;
	// addi r10,r31,-4
	ctx.r10.s64 = ctx.r31.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82375C44:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82375c44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375C44;
loc_82375C50:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82375C58"))) PPC_WEAK_FUNC(sub_82375C58);
PPC_FUNC_IMPL(__imp__sub_82375C58) {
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
	ctx.lr = 0x82375C60;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r24,328(r3)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(ctx.r24.s32, 1, xer);
	// bgt cr6,0x82375f4c
	if (cr6.gt) goto loc_82375F4C;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r28,436(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// addi r29,r11,6748
	ctx.r29.s64 = ctx.r11.s64 + 6748;
	// lwz r30,32468(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82375cf8
	if (!cr6.eq) goto loc_82375CF8;
	// lbz r26,469(r3)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r3.u32 + 469);
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne 0x82375cf8
	if (!cr0.eq) goto loc_82375CF8;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r10,4
	ctx.r10.s64 = 4;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// li r8,32
	ctx.r8.s64 = 32;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// subfc r10,r8,r11
	xer.ca = ctx.r11.u32 >= ctx.r8.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r8.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// b 0x82375d48
	goto loc_82375D48;
loc_82375CF8:
	// lbz r26,469(r31)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq 0x82375d44
	if (cr0.eq) goto loc_82375D44;
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82375d3c
	if (cr6.eq) goto loc_82375D3C;
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r10,r30,24896
	ctx.r10.s64 = ctx.r30.s64 + 24896;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82375D34:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// b 0x82375d50
	goto loc_82375D50;
loc_82375D3C:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// b 0x82375d34
	goto loc_82375D34;
loc_82375D44:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82375D48:
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_82375D50:
	// bl 0x82a12c20
	ctx.lr = 0x82375D54;
	sub_82A12C20(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,164
	ctx.r4.s64 = ctx.r1.s64 + 164;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375D64;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82375D7C:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82375d7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375D7C;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82297358
	ctx.lr = 0x82375D90;
	sub_82297358(ctx, base);
	// addi r10,r1,86
	ctx.r10.s64 = ctx.r1.s64 + 86;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r25,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r25.u8);
	// stb r25,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r25.u8);
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(ctx.r24.s32, 1, xer);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// stb r25,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r25.u8);
	// stb r11,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r11.u8);
	// stb r25,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r25.u8);
	// sth r25,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r25.u16);
	// sth r25,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r25.u16);
	// stb r25,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r25.u8);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// bne cr6,0x82375e00
	if (!cr6.eq) goto loc_82375E00;
	// stb r11,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r11.u8);
	// li r6,7
	ctx.r6.s64 = 7;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822973b8
	ctx.lr = 0x82375DE4;
	sub_822973B8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822973b8
	ctx.lr = 0x82375DF0;
	sub_822973B8(ctx, base);
	// li r6,6
	ctx.r6.s64 = 6;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822973b8
	ctx.lr = 0x82375E00;
	sub_822973B8(ctx, base);
loc_82375E00:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82375e90
	if (!cr6.eq) goto loc_82375E90;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82375e98
	if (!cr6.eq) goto loc_82375E98;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375E20;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82375E38:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82375e38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375E38;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82278330
	ctx.lr = 0x82375E58;
	sub_82278330(ctx, base);
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lwzx r9,r9,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// b 0x82375f00
	goto loc_82375F00;
loc_82375E90:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82375f10
	if (cr6.eq) goto loc_82375F10;
loc_82375E98:
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375EA8;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82375EC0:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82375ec0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375EC0;
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82375ef8
	if (cr6.eq) goto loc_82375EF8;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82375ee8
	if (cr6.lt) goto loc_82375EE8;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x82375efc
	goto loc_82375EFC;
loc_82375EE8:
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// b 0x82375efc
	goto loc_82375EFC;
loc_82375EF8:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
loc_82375EFC:
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
loc_82375F00:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82375F0C;
	sub_82A12C20(ctx, base);
	// b 0x82375f40
	goto loc_82375F40;
loc_82375F10:
	// addi r3,r28,20
	ctx.r3.s64 = ctx.r28.s64 + 20;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82375F20;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
loc_82375F34:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82375f34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82375F34;
loc_82375F40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x823748e0
	ctx.lr = 0x82375F4C;
	sub_823748E0(ctx, base);
loc_82375F4C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82375F54"))) PPC_WEAK_FUNC(sub_82375F54);
PPC_FUNC_IMPL(__imp__sub_82375F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82375F58"))) PPC_WEAK_FUNC(sub_82375F58);
PPC_FUNC_IMPL(__imp__sub_82375F58) {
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
	ctx.lr = 0x82375F60;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82375f7c
	if (cr6.eq) goto loc_82375F7C;
loc_82375F74:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82376084
	goto loc_82376084;
loc_82375F7C:
	// lbz r11,440(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 440);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82375f74
	if (cr0.eq) goto loc_82375F74;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r9,4
	ctx.r9.s64 = 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,6748
	ctx.r10.s64 = ctx.r10.s64 + 6748;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// lis r7,6
	ctx.r7.s64 = 393216;
	// li r6,32
	ctx.r6.s64 = 32;
	// ori r7,r7,15492
	ctx.r7.u64 = ctx.r7.u64 | 15492;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r30,32468(r8)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// li r5,40
	ctx.r5.s64 = 40;
	// subfc r10,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// subfc r10,r6,r11
	xer.ca = ctx.r11.u32 >= ctx.r6.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r6.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82375FF0;
	sub_82A12C20(ctx, base);
	// li r3,5992
	ctx.r3.s64 = 5992;
	// bl 0x821b0158
	ctx.lr = 0x82375FF8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237600c
	if (cr0.eq) goto loc_8237600C;
	// bl 0x82276a18
	ctx.lr = 0x82376004;
	sub_82276A18(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82376010
	goto loc_82376010;
loc_8237600C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82376010:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82376080
	if (cr6.eq) goto loc_82376080;
	// addis r30,r30,6
	ctx.r30.s64 = ctx.r30.s64 + 393216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r30,9500
	ctx.r30.s64 = ctx.r30.s64 + 9500;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823732c8
	ctx.lr = 0x8237602C;
	sub_823732C8(ctx, base);
	// lbz r11,440(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 440);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// li r5,40
	ctx.r5.s64 = 40;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,2748
	ctx.r3.s64 = ctx.r11.s64 + 2748;
	// bl 0x82a12c20
	ctx.lr = 0x82376050;
	sub_82A12C20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823732c8
	ctx.lr = 0x8237605C;
	sub_823732C8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r31,2712
	ctx.r10.s64 = ctx.r31.s64 + 2712;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
loc_82376070:
	// stwu r11,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82376070
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82376070;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82376080;
	sub_82A10550(ctx, base);
loc_82376080:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82376084:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237608C"))) PPC_WEAK_FUNC(sub_8237608C);
PPC_FUNC_IMPL(__imp__sub_8237608C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82376090"))) PPC_WEAK_FUNC(sub_82376090);
PPC_FUNC_IMPL(__imp__sub_82376090) {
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
	// lwz r7,332(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,68(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x823760B0;
	sub_82449C50(ctx, base);
	// stw r3,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r3.u32);
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823760d8
	if (!cr0.gt) goto loc_823760D8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823760dc
	goto loc_823760DC;
loc_823760D8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823760DC:
	// lwz r9,456(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// extsh r10,r3
	ctx.r10.s64 = ctx.r3.s16;
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82376100
	if (cr6.gt) goto loc_82376100;
loc_823760F8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82376114
	goto loc_82376114;
loc_82376100:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x823760f8
	if (cr6.lt) goto loc_823760F8;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82376114:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241dae0
	ctx.lr = 0x82376128;
	sub_8241DAE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x82376130;
	sub_824166A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82376144"))) PPC_WEAK_FUNC(sub_82376144);
PPC_FUNC_IMPL(__imp__sub_82376144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82376148"))) PPC_WEAK_FUNC(sub_82376148);
PPC_FUNC_IMPL(__imp__sub_82376148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82376150;
	__savegprlr_17(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x82376164;
	sub_82449C50(ctx, base);
	// lwz r10,336(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r18,436(r31)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addic r8,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r19,0
	ctx.r19.s64 = 0;
	// lwz r23,32468(r9)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// addi r21,r11,6748
	ctx.r21.s64 = ctx.r11.s64 + 6748;
	// subfe r20,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r20.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// bne cr6,0x82376204
	if (!cr6.eq) goto loc_82376204;
	// lbz r17,469(r31)
	ctx.r17.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// bne 0x82376204
	if (!cr0.eq) goto loc_82376204;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r10,4
	ctx.r10.s64 = 4;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// li r8,32
	ctx.r8.s64 = 32;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwzx r11,r11,r21
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r21.u32);
	// mr r19,r23
	ctx.r19.u64 = ctx.r23.u64;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r23,r11
	ctx.r11.u64 = ctx.r23.u64 + ctx.r11.u64;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// subfc r10,r8,r11
	xer.ca = ctx.r11.u32 >= ctx.r8.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r8.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
loc_823761F4:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x823761FC;
	sub_82A12C20(ctx, base);
	// addi r4,r1,164
	ctx.r4.s64 = ctx.r1.s64 + 164;
	// b 0x82376250
	goto loc_82376250;
loc_82376204:
	// lbz r17,469(r31)
	ctx.r17.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r17,0
	cr0.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq 0x8237624c
	if (cr0.eq) goto loc_8237624C;
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82376244
	if (cr6.eq) goto loc_82376244;
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r10,r23,24896
	ctx.r10.s64 = ctx.r23.s64 + 24896;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x823761f4
	goto loc_823761F4;
loc_82376244:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// b 0x823761f4
	goto loc_823761F4;
loc_8237624C:
	// addi r4,r18,20
	ctx.r4.s64 = ctx.r18.s64 + 20;
loc_82376250:
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x8237625C;
	sub_82A12C20(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r29,r11,-19688
	ctx.r29.s64 = ctx.r11.s64 + -19688;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,20
	ctx.r5.s64 = 20;
	// lwzx r25,r11,r29
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82376280;
	sub_82A12C20(ctx, base);
	// rlwinm r28,r20,3,0,28
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r30,0
	ctx.r30.s64 = 0;
	// add r27,r28,r11
	ctx.r27.u64 = ctx.r28.u64 + ctx.r11.u64;
loc_82376290:
	// lbzx r4,r27,r30
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r30.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// extsb r22,r4
	ctx.r22.s64 = ctx.r4.s8;
	// bl 0x82297528
	ctx.lr = 0x823762A0;
	sub_82297528(ctx, base);
	// bl 0x82297430
	ctx.lr = 0x823762A4;
	sub_82297430(ctx, base);
	// li r24,-1
	ctx.r24.s64 = -1;
	// cmplw cr6,r3,r25
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r25.u32, xer);
	// beq cr6,0x823762c0
	if (cr6.eq) goto loc_823762C0;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// blt cr6,0x82376290
	if (cr6.lt) goto loc_82376290;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_823762C0:
	// rlwinm r11,r26,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,20
	ctx.r5.s64 = 20;
	// lwzx r27,r11,r29
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82a12c20
	ctx.lr = 0x823762D8;
	sub_82A12C20(ctx, base);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r29,0
	ctx.r29.s64 = 0;
	// add r28,r28,r11
	ctx.r28.u64 = ctx.r28.u64 + ctx.r11.u64;
loc_823762E4:
	// lbzx r4,r28,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r29.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// extsb r26,r4
	ctx.r26.s64 = ctx.r4.s8;
	// bl 0x82297528
	ctx.lr = 0x823762F4;
	sub_82297528(ctx, base);
	// bl 0x82297430
	ctx.lr = 0x823762F8;
	sub_82297430(ctx, base);
	// cmplw cr6,r3,r27
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r27.u32, xer);
	// beq cr6,0x82376380
	if (cr6.eq) goto loc_82376380;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(ctx.r29.u32, 8, xer);
	// blt cr6,0x823762e4
	if (cr6.lt) goto loc_823762E4;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
loc_82376310:
	// extsb. r11,r22
	ctx.r11.s64 = ctx.r22.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82376320
	if (cr0.eq) goto loc_82376320;
	// extsb. r11,r26
	ctx.r11.s64 = ctx.r26.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82376388
	if (!cr0.eq) goto loc_82376388;
loc_82376320:
	// cmplwi cr6,r25,6
	cr6.compare<uint32_t>(ctx.r25.u32, 6, xer);
	// beq cr6,0x82376330
	if (cr6.eq) goto loc_82376330;
	// cmplwi cr6,r25,4
	cr6.compare<uint32_t>(ctx.r25.u32, 4, xer);
	// bne cr6,0x82376340
	if (!cr6.eq) goto loc_82376340;
loc_82376330:
	// cmplwi cr6,r27,6
	cr6.compare<uint32_t>(ctx.r27.u32, 6, xer);
	// beq cr6,0x82376388
	if (cr6.eq) goto loc_82376388;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// beq cr6,0x82376388
	if (cr6.eq) goto loc_82376388;
loc_82376340:
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// lwz r5,320(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,-25068
	ctx.r3.s64 = ctx.r11.s64 + -25068;
	// bl 0x824301c0
	ctx.lr = 0x82376354;
	sub_824301C0(ctx, base);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stb r11,124(r10)
	PPC_STORE_U8(ctx.r10.u32 + 124, ctx.r11.u8);
	// stb r11,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r11.u8);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82416720
	ctx.lr = 0x82376378;
	sub_82416720(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82376498
	goto loc_82376498;
loc_82376380:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// b 0x82376310
	goto loc_82376310;
loc_82376388:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822973b8
	ctx.lr = 0x82376398;
	sub_822973B8(ctx, base);
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// bne cr6,0x8237640c
	if (!cr6.eq) goto loc_8237640C;
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// bne cr6,0x82376414
	if (!cr6.eq) goto loc_82376414;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x823763B8;
	sub_82A12C20(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r21
	ctx.r4.u64 = ctx.r11.u64 + ctx.r21.u64;
	// bl 0x82278330
	ctx.lr = 0x823763CC;
	sub_82278330(ctx, base);
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwzx r9,r9,r21
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r21.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r19
	ctx.r3.u64 = ctx.r11.u64 + ctx.r19.u64;
	// b 0x8237647c
	goto loc_8237647C;
loc_8237640C:
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq cr6,0x82376470
	if (cr6.eq) goto loc_82376470;
loc_82376414:
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82376424;
	sub_82A12C20(ctx, base);
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8237645c
	if (cr6.eq) goto loc_8237645C;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82376440
	if (cr6.lt) goto loc_82376440;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8237644c
	goto loc_8237644C;
loc_82376440:
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
loc_8237644C:
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,40
	ctx.r5.s64 = 40;
	// b 0x8237647c
	goto loc_8237647C;
loc_8237645C:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
	// b 0x8237647c
	goto loc_8237647C;
loc_82376470:
	// addi r3,r18,20
	ctx.r3.s64 = ctx.r18.s64 + 20;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,20
	ctx.r5.s64 = 20;
loc_8237647C:
	// bl 0x82a12c20
	ctx.lr = 0x82376480;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x823748e0
	ctx.lr = 0x8237648C;
	sub_823748E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823764a0
	ctx.lr = 0x82376494;
	sub_823764A0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82376498:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823764A0"))) PPC_WEAK_FUNC(sub_823764A0);
PPC_FUNC_IMPL(__imp__sub_823764A0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823764dc
	if (!cr0.gt) goto loc_823764DC;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823764e0
	goto loc_823764E0;
loc_823764DC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823764E0:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r9,416(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// extsh r10,r9
	ctx.r10.s64 = ctx.r9.s16;
	// srawi r9,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82376508
	if (cr6.gt) goto loc_82376508;
loc_82376500:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8237651c
	goto loc_8237651C;
loc_82376508:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82376500
	if (cr6.lt) goto loc_82376500;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_8237651C:
	// lwz r8,92(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// ori r8,r8,4
	ctx.r8.u64 = ctx.r8.u64 | 4;
	// stw r8,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r8.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82376558
	goto loc_82376558;
loc_82376538:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82376554
	if (!cr6.eq) goto loc_82376554;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82376564
	if (cr6.eq) goto loc_82376564;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82376554:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376558:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82376538
	if (!cr6.eq) goto loc_82376538;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82376564:
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r4,r11,-29504
	ctx.r4.s64 = ctx.r11.s64 + -29504;
	// bl 0x82447ba0
	ctx.lr = 0x82376570;
	sub_82447BA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823750b8
	ctx.lr = 0x82376578;
	sub_823750B8(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82376594"))) PPC_WEAK_FUNC(sub_82376594);
PPC_FUNC_IMPL(__imp__sub_82376594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82376598"))) PPC_WEAK_FUNC(sub_82376598);
PPC_FUNC_IMPL(__imp__sub_82376598) {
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
	ctx.lr = 0x823765A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r30,32468(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// addi r27,r10,6748
	ctx.r27.s64 = ctx.r10.s64 + 6748;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237665c
	if (!cr6.eq) goto loc_8237665C;
	// lbz r10,469(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 469);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8237665c
	if (!cr0.eq) goto loc_8237665C;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r10,4
	ctx.r10.s64 = 4;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// li r8,32
	ctx.r8.s64 = 32;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// subfc r10,r8,r11
	xer.ca = ctx.r11.u32 >= ctx.r8.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r8.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82376634;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8237664C:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8237664c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237664C;
	// b 0x823766ec
	goto loc_823766EC;
loc_8237665C:
	// lbz r10,469(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823766d0
	if (cr0.eq) goto loc_823766D0;
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8237669c
	if (cr6.eq) goto loc_8237669C;
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r10,r30,24896
	ctx.r10.s64 = ctx.r30.s64 + 24896;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x823766a0
	goto loc_823766A0;
loc_8237669C:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
loc_823766A0:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x823766A8;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823766C0:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x823766c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823766C0;
	// b 0x823766ec
	goto loc_823766EC;
loc_823766D0:
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823766E0:
	// lwzu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x823766e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823766E0;
loc_823766EC:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// beq cr6,0x82376740
	if (cr6.eq) goto loc_82376740;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// beq cr6,0x82376730
	if (cr6.eq) goto loc_82376730;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// beq cr6,0x82376720
	if (cr6.eq) goto loc_82376720;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// bne cr6,0x8237696c
	if (!cr6.eq) goto loc_8237696C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82376ad8
	ctx.lr = 0x82376718;
	sub_82376AD8(ctx, base);
	// lwz r30,32468(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// b 0x823767d8
	goto loc_823767D8;
loc_82376720:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82376a20
	ctx.lr = 0x8237672C;
	sub_82376A20(ctx, base);
	// b 0x823767d8
	goto loc_823767D8;
loc_82376730:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82376978
	ctx.lr = 0x8237673C;
	sub_82376978(ctx, base);
	// b 0x823767d8
	goto loc_823767D8;
loc_82376740:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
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
	// ble cr6,0x8237676c
	if (!cr6.gt) goto loc_8237676C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82376770
	goto loc_82376770;
loc_8237676C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82376770:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237678c
	if (cr0.gt) goto loc_8237678C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82376794
	goto loc_82376794;
loc_8237678C:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376794:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823767c4
	goto loc_823767C4;
loc_823767A4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x823767c0
	if (!cr6.eq) goto loc_823767C0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82376804
	if (cr6.eq) goto loc_82376804;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823767C0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823767C4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823767a4
	if (!cr6.eq) goto loc_823767A4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823767D0:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
loc_823767D8:
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237680c
	if (!cr0.gt) goto loc_8237680C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82376810
	goto loc_82376810;
loc_82376804:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x823767d0
	goto loc_823767D0;
loc_8237680C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82376810:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82376840
	goto loc_82376840;
loc_82376820:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237683c
	if (!cr6.eq) goto loc_8237683C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x823768dc
	if (cr6.eq) goto loc_823768DC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237683C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376840:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82376820
	if (!cr6.eq) goto loc_82376820;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237684C:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// lwz r9,436(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x823768e4
	if (!cr6.eq) goto loc_823768E4;
	// lbz r11,469(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823768e4
	if (!cr0.eq) goto loc_823768E4;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82376884:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82376884
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82376884;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82278330
	ctx.lr = 0x823768A4;
	sub_82278330(ctx, base);
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lwzx r9,r9,r27
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r27.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r26
	ctx.r3.u64 = ctx.r11.u64 + ctx.r26.u64;
	// b 0x82376948
	goto loc_82376948;
loc_823768DC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8237684c
	goto loc_8237684C;
loc_823768E4:
	// lbz r11,469(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,5
	ctx.r11.s64 = 5;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82376958
	if (cr0.eq) goto loc_82376958;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_82376908:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82376908
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82376908;
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82376940
	if (cr6.eq) goto loc_82376940;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82376930
	if (cr6.lt) goto loc_82376930;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82376944
	goto loc_82376944;
loc_82376930:
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// b 0x82376944
	goto loc_82376944;
loc_82376940:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
loc_82376944:
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
loc_82376948:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82376954;
	sub_82A12C20(ctx, base);
	// b 0x8237696c
	goto loc_8237696C;
loc_82376958:
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
loc_82376960:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82376960
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82376960;
loc_8237696C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82376974"))) PPC_WEAK_FUNC(sub_82376974);
PPC_FUNC_IMPL(__imp__sub_82376974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82376978"))) PPC_WEAK_FUNC(sub_82376978);
PPC_FUNC_IMPL(__imp__sub_82376978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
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
	// ble cr6,0x823769a4
	if (!cr6.gt) goto loc_823769A4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823769a8
	goto loc_823769A8;
loc_823769A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823769A8:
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
	// bgt cr6,0x823769c8
	if (cr6.gt) goto loc_823769C8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x823769d0
	goto loc_823769D0;
loc_823769C8:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_823769D0:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82376a00
	goto loc_82376A00;
loc_823769E0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x823769fc
	if (!cr6.eq) goto loc_823769FC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82376a18
	if (cr6.eq) goto loc_82376A18;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823769FC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376A00:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823769e0
	if (!cr6.eq) goto loc_823769E0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82376A0C:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// stb r11,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r11.u8);
	// blr 
	return;
loc_82376A18:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82376a0c
	goto loc_82376A0C;
}

__attribute__((alias("__imp__sub_82376A20"))) PPC_WEAK_FUNC(sub_82376A20);
PPC_FUNC_IMPL(__imp__sub_82376A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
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
	// ble cr6,0x82376a4c
	if (!cr6.gt) goto loc_82376A4C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82376a50
	goto loc_82376A50;
loc_82376A4C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82376A50:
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
	// bgt cr6,0x82376a70
	if (cr6.gt) goto loc_82376A70;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82376a78
	goto loc_82376A78;
loc_82376A70:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82376A78:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82376aa8
	goto loc_82376AA8;
loc_82376A88:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82376aa4
	if (!cr6.eq) goto loc_82376AA4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82376acc
	if (cr6.eq) goto loc_82376ACC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82376AA4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376AA8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82376a88
	if (!cr6.eq) goto loc_82376A88;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82376AB4:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// addi r10,r10,-32532
	ctx.r10.s64 = ctx.r10.s64 + -32532;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
	// blr 
	return;
loc_82376ACC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82376ab4
	goto loc_82376AB4;
}

__attribute__((alias("__imp__sub_82376AD4"))) PPC_WEAK_FUNC(sub_82376AD4);
PPC_FUNC_IMPL(__imp__sub_82376AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82376AD8"))) PPC_WEAK_FUNC(sub_82376AD8);
PPC_FUNC_IMPL(__imp__sub_82376AD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r3,332(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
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
	// ble cr6,0x82376b08
	if (!cr6.gt) goto loc_82376B08;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82376b0c
	goto loc_82376B0C;
loc_82376B08:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_82376B0C:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82376b28
	if (cr0.gt) goto loc_82376B28;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// b 0x82376b30
	goto loc_82376B30;
loc_82376B28:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376B30:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82376b60
	goto loc_82376B60;
loc_82376B40:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x82376b5c
	if (!cr6.eq) goto loc_82376B5C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82376b94
	if (cr6.eq) goto loc_82376B94;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82376B5C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376B60:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82376b40
	if (!cr6.eq) goto loc_82376B40;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_82376B6C:
	// lhz r10,422(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82376bb8
	if (cr6.lt) goto loc_82376BB8;
	// beq cr6,0x82376ba8
	if (cr6.eq) goto loc_82376BA8;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82376b9c
	if (cr6.lt) goto loc_82376B9C;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r11.u8);
	// b 0x82376bbc
	goto loc_82376BBC;
loc_82376B94:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82376b6c
	goto loc_82376B6C;
loc_82376B9C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r11.u8);
	// b 0x82376bb0
	goto loc_82376BB0;
loc_82376BA8:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r7,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r7.u8);
loc_82376BB0:
	// stb r11,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r11.u8);
	// b 0x82376bc0
	goto loc_82376BC0;
loc_82376BB8:
	// stb r7,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r7.u8);
loc_82376BBC:
	// stb r7,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r7.u8);
loc_82376BC0:
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// b 0x82373670
	sub_82373670(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82376BC8"))) PPC_WEAK_FUNC(sub_82376BC8);
PPC_FUNC_IMPL(__imp__sub_82376BC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82376BCC"))) PPC_WEAK_FUNC(sub_82376BCC);
PPC_FUNC_IMPL(__imp__sub_82376BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82376BD0"))) PPC_WEAK_FUNC(sub_82376BD0);
PPC_FUNC_IMPL(__imp__sub_82376BD0) {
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
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82376d8c
	if (cr6.gt) goto loc_82376D8C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-14152
	ctx.r12.s64 = ctx.r12.s64 + -14152;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32201
	ctx.r12.s64 = -2110324736;
	// nop 
	// addi r12,r12,27672
	ctx.r12.s64 = ctx.r12.s64 + 27672;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82376D8C;
	case 1:
		goto loc_82376D8C;
	case 2:
		goto loc_82376C18;
	case 3:
		goto loc_82376C6C;
	case 4:
		goto loc_82376CA4;
	case 5:
		goto loc_82376DC4;
	case 6:
		goto loc_82376CBC;
	case 7:
		goto loc_82376CE4;
	case 8:
		goto loc_82376D68;
	case 9:
		goto loc_82376D68;
	default:
		return;
	}
loc_82376C18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82376148
	ctx.lr = 0x82376C20;
	sub_82376148(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bne cr6,0x82376c60
	if (!cr6.eq) goto loc_82376C60;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,108
	ctx.r9.s64 = 7077888;
	// stw r10,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r10.u32);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// ori r9,r9,41
	ctx.r9.u64 = ctx.r9.u64 | 41;
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r9,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r9.u32);
	// b 0x82376dc4
	goto loc_82376DC4;
loc_82376C60:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r10.u32);
	// b 0x82376dc4
	goto loc_82376DC4;
loc_82376C6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823764a0
	ctx.lr = 0x82376C74;
	sub_823764A0(ctx, base);
	// lwz r9,332(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// stw r11,244(r9)
	PPC_STORE_U32(ctx.r9.u32 + 244, ctx.r11.u32);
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
	// b 0x82376dc0
	goto loc_82376DC0;
loc_82376CA4:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r10,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r10.u32);
loc_82376CB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x82376CB8;
	sub_824166A8(ctx, base);
	// b 0x82376dc4
	goto loc_82376DC4;
loc_82376CBC:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,248(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// bl 0x82376598
	ctx.lr = 0x82376CCC;
	sub_82376598(ctx, base);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
	// bl 0x823750b8
	ctx.lr = 0x82376CE0;
	sub_823750B8(ctx, base);
	// b 0x82376dc4
	goto loc_82376DC4;
loc_82376CE4:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,26
	ctx.r4.s64 = 26;
	// stw r10,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r10.u32);
	// lwz r3,448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82376D0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82421a20
	ctx.lr = 0x82376D1C;
	sub_82421A20(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r5,444(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82421a20
	ctx.lr = 0x82376D3C;
	sub_82421A20(ctx, base);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241dcc0
	ctx.lr = 0x82376D58;
	sub_8241DCC0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x8241dcc0
	ctx.lr = 0x82376D64;
	sub_8241DCC0(ctx, base);
	// b 0x82376cb0
	goto loc_82376CB0;
loc_82376D68:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r4,r11,31
	ctx.r4.u64 = ctx.r11.u32 & 0x1;
	// bl 0x823748e0
	ctx.lr = 0x82376D7C;
	sub_823748E0(ctx, base);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
	// b 0x82376dc4
	goto loc_82376DC4;
loc_82376D8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82376090
	ctx.lr = 0x82376D94;
	sub_82376090(ctx, base);
	// lwz r9,332(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r11,2
	ctx.r11.s64 = 2;
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// ori r10,r10,40
	ctx.r10.u64 = ctx.r10.u64 | 40;
	// stw r11,244(r9)
	PPC_STORE_U32(ctx.r9.u32 + 244, ctx.r11.u32);
	// lwz r9,156(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// ori r11,r9,32
	ctx.r11.u64 = ctx.r9.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
loc_82376DC0:
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_82376DC4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82376DD8"))) PPC_WEAK_FUNC(sub_82376DD8);
PPC_FUNC_IMPL(__imp__sub_82376DD8) {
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
	ctx.lr = 0x82376DE0;
	__savegprlr_25(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r28,436(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r31,32468(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// ori r26,r9,15492
	ctx.r26.u64 = ctx.r9.u64 | 15492;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// addi r30,r11,6748
	ctx.r30.s64 = ctx.r11.s64 + 6748;
	// bne cr6,0x82376e98
	if (!cr6.eq) goto loc_82376E98;
	// lbz r25,469(r3)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r3.u32 + 469);
	// cmplwi r25,0
	cr0.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne 0x82376e98
	if (!cr0.eq) goto loc_82376E98;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,32
	ctx.r9.s64 = 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r26.u32);
	// subfc r10,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82376E70;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82376E88:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82376e88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82376E88;
	// b 0x82376f28
	goto loc_82376F28;
loc_82376E98:
	// lbz r25,469(r29)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r29.u32 + 469);
	// cmplwi r25,0
	cr0.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq 0x82376f0c
	if (cr0.eq) goto loc_82376F0C;
	// lbz r11,468(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 468);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82376ed8
	if (cr6.eq) goto loc_82376ED8;
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r10,r31,24896
	ctx.r10.s64 = ctx.r31.s64 + 24896;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82376edc
	goto loc_82376EDC;
loc_82376ED8:
	// lwz r11,464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 464);
loc_82376EDC:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82376EE4;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82376EFC:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82376efc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82376EFC;
	// b 0x82376f28
	goto loc_82376F28;
loc_82376F0C:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r28,-4
	ctx.r9.s64 = ctx.r28.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82376F1C:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82376f1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82376F1C;
loc_82376F28:
	// lwz r11,448(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 448);
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82376f54
	if (!cr0.gt) goto loc_82376F54;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82376f58
	goto loc_82376F58;
loc_82376F54:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82376F58:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82376f74
	if (cr0.gt) goto loc_82376F74;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82376f7c
	goto loc_82376F7C;
loc_82376F74:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376F7C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82376fac
	goto loc_82376FAC;
loc_82376F8C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82376fa8
	if (!cr6.eq) goto loc_82376FA8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237705c
	if (cr6.eq) goto loc_8237705C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82376FA8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82376FAC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82376f8c
	if (!cr6.eq) goto loc_82376F8C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82376FB8:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bne cr6,0x823770e8
	if (!cr6.eq) goto loc_823770E8;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne cr6,0x823770f0
	if (!cr6.eq) goto loc_823770F0;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82376FE8:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82376fe8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82376FE8;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r30
	ctx.r4.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82278330
	ctx.lr = 0x82377008;
	sub_82278330(ctx, base);
	// lwz r9,324(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwzx r9,r9,r30
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82377048;
	sub_82A12C20(ctx, base);
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82377064
	if (cr6.lt) goto loc_82377064;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x8237706c
	goto loc_8237706C;
loc_8237705C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82376fb8
	goto loc_82376FB8;
loc_82377064:
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lbzx r30,r11,r26
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r26.u32);
loc_8237706C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82377070:
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x823770d4
	if (cr6.eq) goto loc_823770D4;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x8237708c
	if (cr6.lt) goto loc_8237708C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82377094
	goto loc_82377094;
loc_8237708C:
	// add r11,r31,r27
	ctx.r11.u64 = ctx.r31.u64 + ctx.r27.u64;
	// lbzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r26.u32);
loc_82377094:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x823770d4
	if (!cr6.eq) goto loc_823770D4;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r5,40
	ctx.r5.s64 = 40;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823770D4;
	sub_82A12C20(ctx, base);
loc_823770D4:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x82377070
	if (cr6.lt) goto loc_82377070;
	// b 0x82377174
	goto loc_82377174;
loc_823770E8:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82377158
	if (cr6.eq) goto loc_82377158;
loc_823770F0:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82377108:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82377108
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82377108;
	// lbz r11,468(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 468);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82377140
	if (cr6.eq) goto loc_82377140;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82377130
	if (cr6.lt) goto loc_82377130;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82377144
	goto loc_82377144;
loc_82377130:
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// b 0x82377144
	goto loc_82377144;
loc_82377140:
	// lwz r11,464(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 464);
loc_82377144:
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82a12c20
	ctx.lr = 0x82377154;
	sub_82A12C20(ctx, base);
	// b 0x82377174
	goto loc_82377174;
loc_82377158:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r28,-4
	ctx.r9.s64 = ctx.r28.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82377168:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82377168
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82377168;
loc_82377174:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237717C"))) PPC_WEAK_FUNC(sub_8237717C);
PPC_FUNC_IMPL(__imp__sub_8237717C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82377180"))) PPC_WEAK_FUNC(sub_82377180);
PPC_FUNC_IMPL(__imp__sub_82377180) {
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
	ctx.lr = 0x82377188;
	__savegprlr_24(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r24,-1
	ctx.r24.s64 = -1;
	// li r27,0
	ctx.r27.s64 = 0;
	// stw r24,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, ctx.r24.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stb r27,432(r3)
	PPC_STORE_U8(ctx.r3.u32 + 432, ctx.r27.u8);
	// lwz r31,-31904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82377234
	if (cr0.eq) goto loc_82377234;
	// lbz r6,19320(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// mr. r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82377230
	if (cr0.eq) goto loc_82377230;
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// bl 0x82307580
	ctx.lr = 0x823771C4;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82377234
	if (cr0.eq) goto loc_82377234;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x823771e0
	if (!cr6.eq) goto loc_823771E0;
	// stb r6,440(r28)
	PPC_STORE_U8(ctx.r28.u32 + 440, ctx.r6.u8);
	// b 0x82377238
	goto loc_82377238;
loc_823771E0:
	// li r30,1
	ctx.r30.s64 = 1;
loc_823771E4:
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4828
	ctx.lr = 0x823771F0;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82377214
	if (cr0.eq) goto loc_82377214;
	// lbz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 256);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82377214
	if (!cr6.eq) goto loc_82377214;
	// lbz r11,257(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 257);
	// lwz r10,324(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82377224
	if (cr6.eq) goto loc_82377224;
loc_82377214:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// ble cr6,0x823771e4
	if (!cr6.gt) goto loc_823771E4;
	// b 0x82377234
	goto loc_82377234;
loc_82377224:
	// lbz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 224);
	// stb r11,440(r28)
	PPC_STORE_U8(ctx.r28.u32 + 440, ctx.r11.u8);
	// b 0x82377238
	goto loc_82377238;
loc_82377230:
	// stb r27,440(r28)
	PPC_STORE_U8(ctx.r28.u32 + 440, ctx.r27.u8);
loc_82377234:
	// stb r27,440(r28)
	PPC_STORE_U8(ctx.r28.u32 + 440, ctx.r27.u8);
loc_82377238:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r4,r10,16452
	ctx.r4.s64 = ctx.r10.s64 + 16452;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8237724C;
	sub_824446D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82377254;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82448e40
	ctx.lr = 0x82377268;
	sub_82448E40(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r25,448(r28)
	PPC_STORE_U32(ctx.r28.u32 + 448, ctx.r25.u32);
	// lwz r11,432(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 432);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82373be0
	ctx.lr = 0x82377284;
	sub_82373BE0(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823772bc
	goto loc_823772BC;
loc_8237729C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823772b8
	if (!cr6.eq) goto loc_823772B8;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x823772f4
	if (cr6.eq) goto loc_823772F4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823772B8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823772BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237729c
	if (!cr6.eq) goto loc_8237729C;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_823772C8:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,5
	ctx.r4.s64 = 327680;
	// ori r4,r4,19
	ctx.r4.u64 = ctx.r4.u64 | 19;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823772E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237731c
	goto loc_8237731C;
loc_823772F4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x823772c8
	goto loc_823772C8;
loc_823772FC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82377318
	if (!cr6.eq) goto loc_82377318;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x82377404
	if (cr6.eq) goto loc_82377404;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377318:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237731C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823772fc
	if (!cr6.eq) goto loc_823772FC;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82377328:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,5
	ctx.r4.s64 = 327680;
	// ori r4,r4,20
	ctx.r4.u64 = ctx.r4.u64 | 20;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82377344;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,432(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 432);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82374080
	ctx.lr = 0x82377358;
	sub_82374080(ctx, base);
	// lwz r11,436(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 436);
	// li r26,4
	ctx.r26.s64 = 4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237740c
	if (!cr6.eq) goto loc_8237740C;
	// lbz r10,469(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 469);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8237740c
	if (!cr0.eq) goto loc_8237740C;
	// lwz r11,324(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r10,r10,6748
	ctx.r10.s64 = ctx.r10.s64 + 6748;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,6
	ctx.r7.s64 = 393216;
	// li r6,32
	ctx.r6.s64 = 32;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// ori r9,r7,15492
	ctx.r9.u64 = ctx.r7.u64 | 15492;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// li r5,40
	ctx.r5.s64 = 40;
	// subfc r8,r26,r10
	xer.ca = ctx.r10.u32 >= ctx.r26.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r26.s64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// subfc r9,r6,r10
	xer.ca = ctx.r10.u32 >= ctx.r6.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r6.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x823773D8;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lbz r31,148(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 148);
loc_823773F4:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x823773f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823773F4;
	// b 0x823774ac
	goto loc_823774AC;
loc_82377404:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82377328
	goto loc_82377328;
loc_8237740C:
	// lbz r10,469(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 469);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8237748c
	if (cr0.eq) goto loc_8237748C;
	// lbz r11,468(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 468);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82377454
	if (cr6.eq) goto loc_82377454;
	// li r10,32
	ctx.r10.s64 = 32;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r10,32468(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// and r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 & ctx.r11.u64;
	// addi r11,r10,24896
	ctx.r11.s64 = ctx.r10.s64 + 24896;
	// mulli r10,r9,10792
	ctx.r10.s64 = ctx.r9.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82377458
	goto loc_82377458;
loc_82377454:
	// lwz r11,464(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 464);
loc_82377458:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82377460;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lbz r31,148(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 148);
loc_8237747C:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8237747c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237747C;
	// b 0x823774ac
	goto loc_823774AC;
loc_8237748C:
	// li r10,5
	ctx.r10.s64 = 5;
	// lbz r31,36(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 36);
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823774A0:
	// lwzu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x823774a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823774A0;
loc_823774AC:
	// lwz r3,448(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 448);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,26
	ctx.r4.s64 = 26;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823774C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,332(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 332);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82421a20
	ctx.lr = 0x823774D8;
	sub_82421A20(ctx, base);
	// lwz r11,332(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 332);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r5,444(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// bl 0x82421a20
	ctx.lr = 0x823774F8;
	sub_82421A20(ctx, base);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,332(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 332);
	// bl 0x8241dcc0
	ctx.lr = 0x82377514;
	sub_8241DCC0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,444(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// bl 0x8241dcc0
	ctx.lr = 0x82377520;
	sub_8241DCC0(ctx, base);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// clrlwi r29,r31,24
	ctx.r29.u64 = ctx.r31.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449aa0
	ctx.lr = 0x82377534;
	sub_82449AA0(ctx, base);
	// lwz r3,448(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 448);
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
	ctx.lr = 0x82377550;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,448(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 448);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237756C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,448(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 448);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,34
	ctx.r4.s64 = 34;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82377588;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,436
	ctx.r30.s64 = ctx.r30.s64 + 436;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x823775ac
	if (!cr6.gt) goto loc_823775AC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823775b0
	goto loc_823775B0;
loc_823775AC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_823775B0:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// addi r31,r11,452
	ctx.r31.s64 = ctx.r11.s64 + 452;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x823775d0
	if (cr0.gt) goto loc_823775D0;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x823775d8
	goto loc_823775D8;
loc_823775D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823775D8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377608
	goto loc_82377608;
loc_823775E8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82377604
	if (!cr6.eq) goto loc_82377604;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377614
	if (cr6.eq) goto loc_82377614;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377604:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377608:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823775e8
	if (!cr6.eq) goto loc_823775E8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82377614:
	// bl 0x824542d8
	ctx.lr = 0x82377618;
	sub_824542D8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82377638
	if (cr6.gt) goto loc_82377638;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x82377640
	goto loc_82377640;
loc_82377638:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82377640:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377670
	goto loc_82377670;
loc_82377650:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x8237766c
	if (!cr6.eq) goto loc_8237766C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237767c
	if (cr6.eq) goto loc_8237767C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237766C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377670:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377650
	if (!cr6.eq) goto loc_82377650;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_8237767C:
	// bl 0x824542d8
	ctx.lr = 0x82377680;
	sub_824542D8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x823776a0
	if (cr6.gt) goto loc_823776A0;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x823776a8
	goto loc_823776A8;
loc_823776A0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_823776A8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823776d8
	goto loc_823776D8;
loc_823776B8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x823776d4
	if (!cr6.eq) goto loc_823776D4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823776e4
	if (cr6.eq) goto loc_823776E4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823776D4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823776D8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823776b8
	if (!cr6.eq) goto loc_823776B8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_823776E4:
	// bl 0x824542d8
	ctx.lr = 0x823776E8;
	sub_824542D8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bne cr6,0x82377754
	if (!cr6.eq) goto loc_82377754;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82377710
	if (cr6.gt) goto loc_82377710;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x82377718
	goto loc_82377718;
loc_82377710:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82377718:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377748
	goto loc_82377748;
loc_82377728:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82377744
	if (!cr6.eq) goto loc_82377744;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377808
	if (cr6.eq) goto loc_82377808;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377744:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377748:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377728
	if (!cr6.eq) goto loc_82377728;
	// b 0x82377804
	goto loc_82377804;
loc_82377754:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x823777b4
	if (!cr6.eq) goto loc_823777B4;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82377770
	if (cr6.gt) goto loc_82377770;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x82377778
	goto loc_82377778;
loc_82377770:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82377778:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823777a8
	goto loc_823777A8;
loc_82377788:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x823777a4
	if (!cr6.eq) goto loc_823777A4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377808
	if (cr6.eq) goto loc_82377808;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823777A4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823777A8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377788
	if (!cr6.eq) goto loc_82377788;
	// b 0x82377804
	goto loc_82377804;
loc_823777B4:
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x823777c4
	if (cr0.gt) goto loc_823777C4;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x823777cc
	goto loc_823777CC;
loc_823777C4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823777CC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823777fc
	goto loc_823777FC;
loc_823777DC:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x823777f8
	if (!cr6.eq) goto loc_823777F8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377808
	if (cr6.eq) goto loc_82377808;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823777F8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823777FC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823777dc
	if (!cr6.eq) goto loc_823777DC;
loc_82377804:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82377808:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454250
	ctx.lr = 0x82377810;
	sub_82454250(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237782c
	if (!cr0.gt) goto loc_8237782C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82377830
	goto loc_82377830;
loc_8237782C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82377830:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237784c
	if (cr0.gt) goto loc_8237784C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82377854
	goto loc_82377854;
loc_8237784C:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377854:
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377884
	goto loc_82377884;
loc_82377864:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82377880
	if (!cr6.eq) goto loc_82377880;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377890
	if (cr6.eq) goto loc_82377890;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377880:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377884:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377864
	if (!cr6.eq) goto loc_82377864;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82377890:
	// lis r5,5
	ctx.r5.s64 = 327680;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// ori r5,r5,64
	ctx.r5.u64 = ctx.r5.u64 | 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82410648
	ctx.lr = 0x823778A4;
	sub_82410648(ctx, base);
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,-31668
	ctx.r4.s64 = ctx.r11.s64 + -31668;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823778C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x823778f8
	if (cr0.lt) goto loc_823778F8;
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x823778f8
	if (!cr6.gt) goto loc_823778F8;
	// sth r4,420(r31)
	PPC_STORE_U16(ctx.r31.u32 + 420, ctx.r4.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823778F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823778F8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82375128
	ctx.lr = 0x82377904;
	sub_82375128(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82375ac8
	ctx.lr = 0x8237790C;
	sub_82375AC8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823748e0
	ctx.lr = 0x82377918;
	sub_823748E0(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82377934;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,460(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 460);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8237794c
	if (cr0.eq) goto loc_8237794C;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,444(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// bl 0x8241ca98
	ctx.lr = 0x8237794C;
	sub_8241CA98(ctx, base);
loc_8237794C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82373b30
	ctx.lr = 0x82377958;
	sub_82373B30(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r25,160(r28)
	PPC_STORE_U32(ctx.r28.u32 + 160, ctx.r25.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r26,220(r28)
	PPC_STORE_U32(ctx.r28.u32 + 220, ctx.r26.u32);
	// stw r26,224(r28)
	PPC_STORE_U32(ctx.r28.u32 + 224, ctx.r26.u32);
	// stw r26,228(r28)
	PPC_STORE_U32(ctx.r28.u32 + 228, ctx.r26.u32);
	// stw r26,232(r28)
	PPC_STORE_U32(ctx.r28.u32 + 232, ctx.r26.u32);
	// stb r11,213(r28)
	PPC_STORE_U8(ctx.r28.u32 + 213, ctx.r11.u8);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82377980"))) PPC_WEAK_FUNC(sub_82377980);
PPC_FUNC_IMPL(__imp__sub_82377980) {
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
	// lbz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 432);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823779a4
	if (!cr0.eq) goto loc_823779A4;
	// bl 0x823758f0
	ctx.lr = 0x823779A4;
	sub_823758F0(ctx, base);
loc_823779A4:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,30396(r10)
	PPC_STORE_U32(ctx.r10.u32 + 30396, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823779C8"))) PPC_WEAK_FUNC(sub_823779C8);
PPC_FUNC_IMPL(__imp__sub_823779C8) {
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
	ctx.lr = 0x823779D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823782ac
	if (!cr6.eq) goto loc_823782AC;
	// lbz r4,471(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 471);
	// cmplwi cr6,r4,255
	cr6.compare<uint32_t>(ctx.r4.u32, 255, xer);
	// beq cr6,0x82377a24
	if (cr6.eq) goto loc_82377A24;
	// lwz r3,448(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// bl 0x82444b88
	ctx.lr = 0x823779F8;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82377a24
	if (!cr0.eq) goto loc_82377A24;
	// lwz r3,448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82377A1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,471(r31)
	PPC_STORE_U8(ctx.r31.u32 + 471, ctx.r11.u8);
loc_82377A24:
	// lwz r10,256(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r9,252(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82377a4c
	if (cr6.lt) goto loc_82377A4C;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82377a5c
	goto loc_82377A5C;
loc_82377A4C:
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_82377A5C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82378030
	if (cr0.eq) goto loc_82378030;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82375128
	ctx.lr = 0x82377A70;
	sub_82375128(ctx, base);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,251
	cr6.compare<int32_t>(ctx.r10.s32, 251, xer);
	// bne cr6,0x82377fec
	if (!cr6.eq) goto loc_82377FEC;
	// li r10,250
	ctx.r10.s64 = 250;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82377ab0
	if (!cr6.eq) goto loc_82377AB0;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 432, ctx.r11.u8);
	// bl 0x82376dd8
	ctx.lr = 0x82377AA8;
	sub_82376DD8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823782e0
	goto loc_823782E0;
loc_82377AB0:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x82377AB8;
	sub_82449C50(ctx, base);
	// stw r3,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r3.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82377ad8
	if (cr6.lt) goto loc_82377AD8;
	// beq cr6,0x82377ad0
	if (cr6.eq) goto loc_82377AD0;
	// li r27,2
	ctx.r27.s64 = 2;
	// b 0x82377adc
	goto loc_82377ADC;
loc_82377AD0:
	// li r27,1
	ctx.r27.s64 = 1;
	// b 0x82377adc
	goto loc_82377ADC;
loc_82377AD8:
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
loc_82377ADC:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82377bd0
	if (!cr6.eq) goto loc_82377BD0;
	// lbz r10,469(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82377bd0
	if (!cr0.eq) goto loc_82377BD0;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r9,4
	ctx.r9.s64 = 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r10,6748
	ctx.r28.s64 = ctx.r10.s64 + 6748;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// add r29,r11,r28
	ctx.r29.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// li r7,32
	ctx.r7.s64 = 32;
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// ori r8,r8,15492
	ctx.r8.u64 = ctx.r8.u64 | 15492;
	// lwz r30,32468(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// subfc r10,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r9.s64;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// subfc r10,r7,r11
	xer.ca = ctx.r11.u32 >= ctx.r7.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82377B60;
	sub_82A12C20(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82377B70;
	sub_82A12C20(ctx, base);
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82377B84;
	sub_82A12C20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82278330
	ctx.lr = 0x82377B90;
	sub_82278330(ctx, base);
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwzx r9,r9,r28
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r28.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x82377cb4
	goto loc_82377CB4;
loc_82377BD0:
	// lbz r10,469(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82377c90
	if (cr0.eq) goto loc_82377C90;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r30,468(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// cmplwi cr6,r30,255
	cr6.compare<uint32_t>(ctx.r30.u32, 255, xer);
	// li r5,40
	ctx.r5.s64 = 40;
	// lwz r29,32468(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// beq cr6,0x82377c18
	if (cr6.eq) goto loc_82377C18;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r29,24896
	ctx.r11.s64 = ctx.r29.s64 + 24896;
	// subfc r10,r10,r30
	xer.ca = ctx.r30.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & ctx.r30.u64;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82377c1c
	goto loc_82377C1C;
loc_82377C18:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
loc_82377C1C:
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82377C24;
	sub_82A12C20(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82377C34;
	sub_82A12C20(ctx, base);
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82377C48;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r30,255
	cr6.compare<uint32_t>(ctx.r30.u32, 255, xer);
	// beq cr6,0x82377c7c
	if (cr6.eq) goto loc_82377C7C;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82377c60
	if (cr6.lt) goto loc_82377C60;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82377c6c
	goto loc_82377C6C;
loc_82377C60:
	// mulli r11,r30,10792
	ctx.r11.s64 = ctx.r30.s64 * 10792;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
loc_82377C6C:
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// b 0x82377cb4
	goto loc_82377CB4;
loc_82377C7C:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
	// b 0x82377cb4
	goto loc_82377CB4;
loc_82377C90:
	// addi r30,r11,20
	ctx.r30.s64 = ctx.r11.s64 + 20;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82377CA4;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82377CB4:
	// bl 0x82a12c20
	ctx.lr = 0x82377CB8;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82375c58
	ctx.lr = 0x82377CC0;
	sub_82375C58(ctx, base);
	// cmplwi cr6,r27,2
	cr6.compare<uint32_t>(ctx.r27.u32, 2, xer);
	// beq cr6,0x82377f00
	if (cr6.eq) goto loc_82377F00;
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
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
	// ble cr6,0x82377cf8
	if (!cr6.gt) goto loc_82377CF8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82377cfc
	goto loc_82377CFC;
loc_82377CF8:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82377CFC:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// addi r31,r11,452
	ctx.r31.s64 = ctx.r11.s64 + 452;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x82377d1c
	if (cr0.gt) goto loc_82377D1C;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82377d24
	goto loc_82377D24;
loc_82377D1C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377D24:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377d54
	goto loc_82377D54;
loc_82377D34:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82377d50
	if (!cr6.eq) goto loc_82377D50;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377d60
	if (cr6.eq) goto loc_82377D60;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377D50:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377D54:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377d34
	if (!cr6.eq) goto loc_82377D34;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82377D60:
	// bl 0x824542d8
	ctx.lr = 0x82377D64;
	sub_824542D8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82377d84
	if (cr6.gt) goto loc_82377D84;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82377d8c
	goto loc_82377D8C;
loc_82377D84:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82377D8C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377dbc
	goto loc_82377DBC;
loc_82377D9C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82377db8
	if (!cr6.eq) goto loc_82377DB8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377dc8
	if (cr6.eq) goto loc_82377DC8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377DB8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377DBC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377d9c
	if (!cr6.eq) goto loc_82377D9C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82377DC8:
	// bl 0x824542d8
	ctx.lr = 0x82377DCC;
	sub_824542D8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82377dec
	if (cr6.gt) goto loc_82377DEC;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82377df4
	goto loc_82377DF4;
loc_82377DEC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82377DF4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377e24
	goto loc_82377E24;
loc_82377E04:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82377e20
	if (!cr6.eq) goto loc_82377E20;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377e30
	if (cr6.eq) goto loc_82377E30;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377E20:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377E24:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377e04
	if (!cr6.eq) goto loc_82377E04;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82377E30:
	// bl 0x824542d8
	ctx.lr = 0x82377E34;
	sub_824542D8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bne cr6,0x82377ea0
	if (!cr6.eq) goto loc_82377EA0;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82377e5c
	if (cr6.gt) goto loc_82377E5C;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82377e64
	goto loc_82377E64;
loc_82377E5C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82377E64:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377e94
	goto loc_82377E94;
loc_82377E74:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82377e90
	if (!cr6.eq) goto loc_82377E90;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377ef4
	if (cr6.eq) goto loc_82377EF4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377E90:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377E94:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377e74
	if (!cr6.eq) goto loc_82377E74;
	// b 0x82377ef0
	goto loc_82377EF0;
loc_82377EA0:
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x82377eb0
	if (cr0.gt) goto loc_82377EB0;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82377eb8
	goto loc_82377EB8;
loc_82377EB0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377EB8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82377ee8
	goto loc_82377EE8;
loc_82377EC8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82377ee4
	if (!cr6.eq) goto loc_82377EE4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82377ef4
	if (cr6.eq) goto loc_82377EF4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82377EE4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82377EE8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82377ec8
	if (!cr6.eq) goto loc_82377EC8;
loc_82377EF0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82377EF4:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454250
	ctx.lr = 0x82377EFC;
	sub_82454250(ctx, base);
	// b 0x823782dc
	goto loc_823782DC;
loc_82377F00:
	// lwz r3,448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,25
	ctx.r4.s64 = 25;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82377F1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r4,448(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8241d1d8
	ctx.lr = 0x82377F34;
	sub_8241D1D8(ctx, base);
	// stb r26,471(r31)
	PPC_STORE_U8(ctx.r31.u32 + 471, ctx.r26.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421a20
	ctx.lr = 0x82377F48;
	sub_82421A20(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r5,444(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82421a20
	ctx.lr = 0x82377F68;
	sub_82421A20(ctx, base);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241dcc0
	ctx.lr = 0x82377F88;
	sub_8241DCC0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x8241dcc0
	ctx.lr = 0x82377F94;
	sub_8241DCC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241ca98
	ctx.lr = 0x82377FA0;
	sub_8241CA98(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82377fc8
	if (!cr0.gt) goto loc_82377FC8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82377fcc
	goto loc_82377FCC;
loc_82377FC8:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82377FCC:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244d280
	ctx.lr = 0x82377FD4;
	sub_8244D280(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823748e0
	ctx.lr = 0x82377FE0;
	sub_823748E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823750b8
	ctx.lr = 0x82377FE8;
	sub_823750B8(ctx, base);
	// b 0x823782dc
	goto loc_823782DC;
loc_82377FEC:
	// cmpwi cr6,r10,252
	cr6.compare<int32_t>(ctx.r10.s32, 252, xer);
	// bne cr6,0x823782dc
	if (!cr6.eq) goto loc_823782DC;
	// li r10,250
	ctx.r10.s64 = 250;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// lbz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 460);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82378014
	if (cr0.eq) goto loc_82378014;
	// bl 0x823758f0
	ctx.lr = 0x82378010;
	sub_823758F0(ctx, base);
	// b 0x82378018
	goto loc_82378018;
loc_82378014:
	// bl 0x82376dd8
	ctx.lr = 0x82378018;
	sub_82376DD8(ctx, base);
loc_82378018:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82375f58
	ctx.lr = 0x82378020;
	sub_82375F58(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
loc_82378024:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 432, ctx.r11.u8);
	// b 0x823782e0
	goto loc_823782E0;
loc_82378030:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,251
	cr6.compare<int32_t>(ctx.r10.s32, 251, xer);
	// bne cr6,0x82378058
	if (!cr6.eq) goto loc_82378058;
	// li r10,250
	ctx.r10.s64 = 250;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// bl 0x82375f58
	ctx.lr = 0x82378050;
	sub_82375F58(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82378024
	goto loc_82378024;
loc_82378058:
	// cmpwi cr6,r10,252
	cr6.compare<int32_t>(ctx.r10.s32, 252, xer);
	// bne cr6,0x8237828c
	if (!cr6.eq) goto loc_8237828C;
	// li r10,250
	ctx.r10.s64 = 250;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// bl 0x82375f58
	ctx.lr = 0x82378070;
	sub_82375F58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82375128
	ctx.lr = 0x8237807C;
	sub_82375128(ctx, base);
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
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
	// ble cr6,0x823780ac
	if (!cr6.gt) goto loc_823780AC;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823780b0
	goto loc_823780B0;
loc_823780AC:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_823780B0:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// addi r30,r11,452
	ctx.r30.s64 = ctx.r11.s64 + 452;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x823780d0
	if (cr0.gt) goto loc_823780D0;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x823780d8
	goto loc_823780D8;
loc_823780D0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823780D8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378108
	goto loc_82378108;
loc_823780E8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82378104
	if (!cr6.eq) goto loc_82378104;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378114
	if (cr6.eq) goto loc_82378114;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378104:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378108:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823780e8
	if (!cr6.eq) goto loc_823780E8;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82378114:
	// bl 0x824542d8
	ctx.lr = 0x82378118;
	sub_824542D8(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82378138
	if (cr6.gt) goto loc_82378138;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82378140
	goto loc_82378140;
loc_82378138:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82378140:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378170
	goto loc_82378170;
loc_82378150:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x8237816c
	if (!cr6.eq) goto loc_8237816C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237817c
	if (cr6.eq) goto loc_8237817C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237816C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378170:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378150
	if (!cr6.eq) goto loc_82378150;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_8237817C:
	// bl 0x824542d8
	ctx.lr = 0x82378180;
	sub_824542D8(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x823781a0
	if (cr6.gt) goto loc_823781A0;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x823781a8
	goto loc_823781A8;
loc_823781A0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_823781A8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823781d8
	goto loc_823781D8;
loc_823781B8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x823781d4
	if (!cr6.eq) goto loc_823781D4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823781e4
	if (cr6.eq) goto loc_823781E4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823781D4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823781D8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823781b8
	if (!cr6.eq) goto loc_823781B8;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_823781E4:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454250
	ctx.lr = 0x823781EC;
	sub_82454250(ctx, base);
	// lwz r3,448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,26
	ctx.r4.s64 = 26;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82378208;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r4,448(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// li r5,2
	ctx.r5.s64 = 2;
	// bl 0x8241d1d8
	ctx.lr = 0x82378220;
	sub_8241D1D8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stb r11,471(r31)
	PPC_STORE_U8(ctx.r31.u32 + 471, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421a20
	ctx.lr = 0x82378238;
	sub_82421A20(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r5,444(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82421a20
	ctx.lr = 0x82378258;
	sub_82421A20(ctx, base);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241dcc0
	ctx.lr = 0x82378274;
	sub_8241DCC0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x8241dcc0
	ctx.lr = 0x82378280;
	sub_8241DCC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x82378288;
	sub_824166A8(ctx, base);
	// b 0x823782dc
	goto loc_823782DC;
loc_8237828C:
	// lwz r4,244(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x823782dc
	if (cr6.eq) goto loc_823782DC;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x823782dc
	if (cr6.eq) goto loc_823782DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82376bd0
	ctx.lr = 0x823782A8;
	sub_82376BD0(ctx, base);
	// b 0x823782dc
	goto loc_823782DC;
loc_823782AC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823782d0
	if (cr6.eq) goto loc_823782D0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x823782d0
	if (!cr6.eq) goto loc_823782D0;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823782d0
	if (!cr6.eq) goto loc_823782D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82375c58
	ctx.lr = 0x823782D0;
	sub_82375C58(ctx, base);
loc_823782D0:
	// li r26,0
	ctx.r26.s64 = 0;
	// stw r26,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r26.u32);
	// stw r26,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r26.u32);
loc_823782DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823782E0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823782E8"))) PPC_WEAK_FUNC(sub_823782E8);
PPC_FUNC_IMPL(__imp__sub_823782E8) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82378340
	if (!cr6.eq) goto loc_82378340;
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// stw r10,428(r3)
	PPC_STORE_U32(ctx.r3.u32 + 428, ctx.r10.u32);
	// bne cr6,0x82378350
	if (!cr6.eq) goto loc_82378350;
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,580(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 580);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82378334
	if (!cr6.eq) goto loc_82378334;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// b 0x8237833c
	goto loc_8237833C;
loc_82378334:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8237833C;
	sub_82449C50(ctx, base);
loc_8237833C:
	// stw r3,328(r7)
	PPC_STORE_U32(ctx.r7.u32 + 328, ctx.r3.u32);
loc_82378340:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82378350
	if (!cr6.eq) goto loc_82378350;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,428(r7)
	PPC_STORE_U32(ctx.r7.u32 + 428, ctx.r11.u32);
loc_82378350:
	// lwz r11,332(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 332);
	// stb r6,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r6.u8);
	// stb r6,212(r7)
	PPC_STORE_U8(ctx.r7.u32 + 212, ctx.r6.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237836C"))) PPC_WEAK_FUNC(sub_8237836C);
PPC_FUNC_IMPL(__imp__sub_8237836C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82378370"))) PPC_WEAK_FUNC(sub_82378370);
PPC_FUNC_IMPL(__imp__sub_82378370) {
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
	// lbz r11,460(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 460);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8237839c
	if (!cr0.eq) goto loc_8237839C;
	// lbz r11,470(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 470);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823783ac
	if (cr0.eq) goto loc_823783AC;
loc_8237839C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x823783AC;
	sub_82416AC0(ctx, base);
loc_823783AC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82373b30
	ctx.lr = 0x823783B8;
	sub_82373B30(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823783CC;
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

__attribute__((alias("__imp__sub_823783E0"))) PPC_WEAK_FUNC(sub_823783E0);
PPC_FUNC_IMPL(__imp__sub_823783E0) {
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
	// lbz r11,460(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 460);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8237840c
	if (!cr0.eq) goto loc_8237840C;
	// lbz r11,470(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 470);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8237841c
	if (cr0.eq) goto loc_8237841C;
loc_8237840C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8237841C;
	sub_82416AC0(ctx, base);
loc_8237841C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82373b30
	ctx.lr = 0x82378428;
	sub_82373B30(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237843C;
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

__attribute__((alias("__imp__sub_82378450"))) PPC_WEAK_FUNC(sub_82378450);
PPC_FUNC_IMPL(__imp__sub_82378450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,461(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 461);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r9,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,-29452(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29452);
	// and r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 & ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237846C"))) PPC_WEAK_FUNC(sub_8237846C);
PPC_FUNC_IMPL(__imp__sub_8237846C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82378470"))) PPC_WEAK_FUNC(sub_82378470);
PPC_FUNC_IMPL(__imp__sub_82378470) {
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
	ctx.lr = 0x8237849C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823784ac
	if (cr0.eq) goto loc_823784AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823784AC;
	sub_82A10550(ctx, base);
loc_823784AC:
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

__attribute__((alias("__imp__sub_823784C8"))) PPC_WEAK_FUNC(sub_823784C8);
PPC_FUNC_IMPL(__imp__sub_823784C8) {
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
	// addi r11,r11,17016
	ctx.r11.s64 = ctx.r11.s64 + 17016;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x823784F4;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82378504
	if (cr0.eq) goto loc_82378504;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82378504;
	sub_82A10550(ctx, base);
loc_82378504:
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

__attribute__((alias("__imp__sub_82378520"))) PPC_WEAK_FUNC(sub_82378520);
PPC_FUNC_IMPL(__imp__sub_82378520) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82378528;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lhz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// sth r4,256(r3)
	PPC_STORE_U16(ctx.r3.u32 + 256, ctx.r4.u16);
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378574
	goto loc_82378574;
loc_82378554:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82378570
	if (!cr6.eq) goto loc_82378570;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378580
	if (cr6.eq) goto loc_82378580;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378570:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378574:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378554
	if (!cr6.eq) goto loc_82378554;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82378580:
	// lhz r11,2(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 2);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823785a8
	if (!cr6.eq) goto loc_823785A8;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x823785cc
	if (cr0.lt) goto loc_823785CC;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x823785cc
	if (!cr6.gt) goto loc_823785CC;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// b 0x823785bc
	goto loc_823785BC;
loc_823785A8:
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x823785cc
	if (!cr6.gt) goto loc_823785CC;
	// sth r28,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r28.u16);
	// li r4,0
	ctx.r4.s64 = 0;
loc_823785BC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823785CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823785CC:
	// lwz r11,272(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 272);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378600
	goto loc_82378600;
loc_823785E0:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x823785fc
	if (!cr6.eq) goto loc_823785FC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237860c
	if (cr6.eq) goto loc_8237860C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823785FC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378600:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823785e0
	if (!cr6.eq) goto loc_823785E0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8237860C:
	// lhz r4,4(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 4);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82378638
	if (cr0.lt) goto loc_82378638;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82378638
	if (!cr6.gt) goto loc_82378638;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82378638;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82378638:
	// lwz r30,276(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 276);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237866c
	goto loc_8237866C;
loc_8237864C:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x82378668
	if (!cr6.eq) goto loc_82378668;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378678
	if (cr6.eq) goto loc_82378678;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378668:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237866C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237864c
	if (!cr6.eq) goto loc_8237864C;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82378678:
	// stw r28,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r28.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82456898
	ctx.lr = 0x82378688;
	sub_82456898(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lha r4,6(r27)
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + 6));
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823786A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241cfa8
	ctx.lr = 0x823786B0;
	sub_8241CFA8(ctx, base);
	// lwz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 280);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823786e4
	goto loc_823786E4;
loc_823786C4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x823786e0
	if (!cr6.eq) goto loc_823786E0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823786f0
	if (cr6.eq) goto loc_823786F0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823786E0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823786E4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823786c4
	if (!cr6.eq) goto loc_823786C4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823786F0:
	// lhz r4,8(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 8);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237871c
	if (cr0.lt) goto loc_8237871C;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237871c
	if (!cr6.gt) goto loc_8237871C;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237871C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237871C:
	// lwz r11,284(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378750
	goto loc_82378750;
loc_82378730:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237874c
	if (!cr6.eq) goto loc_8237874C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237875c
	if (cr6.eq) goto loc_8237875C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237874C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378750:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378730
	if (!cr6.eq) goto loc_82378730;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8237875C:
	// lhz r4,10(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 10);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82378788
	if (cr0.lt) goto loc_82378788;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82378788
	if (!cr6.gt) goto loc_82378788;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82378788;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82378788:
	// lwz r11,288(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 288);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823787bc
	goto loc_823787BC;
loc_8237879C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x823787b8
	if (!cr6.eq) goto loc_823787B8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823787c8
	if (cr6.eq) goto loc_823787C8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823787B8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823787BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237879c
	if (!cr6.eq) goto loc_8237879C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823787C8:
	// lhz r4,12(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 12);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x823787f4
	if (cr0.lt) goto loc_823787F4;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x823787f4
	if (!cr6.gt) goto loc_823787F4;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823787F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823787F4:
	// lwz r11,292(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 292);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378828
	goto loc_82378828;
loc_82378808:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82378824
	if (!cr6.eq) goto loc_82378824;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378834
	if (cr6.eq) goto loc_82378834;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378824:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378828:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378808
	if (!cr6.eq) goto loc_82378808;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82378834:
	// lhz r4,14(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 14);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82378860
	if (cr0.lt) goto loc_82378860;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82378860
	if (!cr6.gt) goto loc_82378860;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82378860;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82378860:
	// lwz r11,296(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 296);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378894
	goto loc_82378894;
loc_82378874:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82378890
	if (!cr6.eq) goto loc_82378890;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823788a0
	if (cr6.eq) goto loc_823788A0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378890:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378894:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378874
	if (!cr6.eq) goto loc_82378874;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823788A0:
	// lhz r4,16(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 16);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x823788cc
	if (cr0.lt) goto loc_823788CC;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x823788cc
	if (!cr6.gt) goto loc_823788CC;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823788CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823788CC:
	// lwz r11,300(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 300);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378900
	goto loc_82378900;
loc_823788E0:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x823788fc
	if (!cr6.eq) goto loc_823788FC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237890c
	if (cr6.eq) goto loc_8237890C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823788FC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378900:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823788e0
	if (!cr6.eq) goto loc_823788E0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8237890C:
	// lhz r4,18(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 18);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82378938
	if (cr0.lt) goto loc_82378938;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82378938
	if (!cr6.gt) goto loc_82378938;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82378938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82378938:
	// lwz r11,304(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 304);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237896c
	goto loc_8237896C;
loc_8237894C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82378968
	if (!cr6.eq) goto loc_82378968;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378978
	if (cr6.eq) goto loc_82378978;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378968:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237896C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237894c
	if (!cr6.eq) goto loc_8237894C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82378978:
	// lhz r4,20(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 20);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x823789a4
	if (cr0.lt) goto loc_823789A4;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x823789a4
	if (!cr6.gt) goto loc_823789A4;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823789A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823789A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823789AC"))) PPC_WEAK_FUNC(sub_823789AC);
PPC_FUNC_IMPL(__imp__sub_823789AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823789B0"))) PPC_WEAK_FUNC(sub_823789B0);
PPC_FUNC_IMPL(__imp__sub_823789B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823789e4
	goto loc_823789E4;
loc_823789C4:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x823789e0
	if (!cr6.eq) goto loc_823789E0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378a10
	if (cr6.eq) goto loc_82378A10;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823789E0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823789E4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823789c4
	if (!cr6.eq) goto loc_823789C4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823789F0:
	// lwz r10,260(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82378a18
	if (!cr6.eq) goto loc_82378A18;
	// lhz r10,422(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82378a18
	if (!cr0.eq) goto loc_82378A18;
	// lhz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 256);
	// b 0x82378a20
	goto loc_82378A20;
loc_82378A10:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x823789f0
	goto loc_823789F0;
loc_82378A18:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// li r10,1
	ctx.r10.s64 = 1;
loc_82378A20:
	// sth r11,0(r4)
	PPC_STORE_U16(ctx.r4.u32 + 0, ctx.r11.u16);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,272(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// sth r10,2(r4)
	PPC_STORE_U16(ctx.r4.u32 + 2, ctx.r10.u16);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378a5c
	goto loc_82378A5C;
loc_82378A3C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82378a58
	if (!cr6.eq) goto loc_82378A58;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82378a84
	if (cr6.eq) goto loc_82378A84;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82378A58:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378A5C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378a3c
	if (!cr6.eq) goto loc_82378A3C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378A68:
	// lwz r10,276(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 276);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// sth r11,4(r4)
	PPC_STORE_U16(ctx.r4.u32 + 4, ctx.r11.u16);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378aac
	goto loc_82378AAC;
loc_82378A84:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82378a68
	goto loc_82378A68;
loc_82378A8C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,5
	cr6.compare<uint32_t>(ctx.r7.u32, 5, xer);
	// bne cr6,0x82378aa8
	if (!cr6.eq) goto loc_82378AA8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378ad4
	if (cr6.eq) goto loc_82378AD4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378AA8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378AAC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378a8c
	if (!cr6.eq) goto loc_82378A8C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378AB8:
	// lwz r10,280(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// sth r11,6(r4)
	PPC_STORE_U16(ctx.r4.u32 + 6, ctx.r11.u16);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378afc
	goto loc_82378AFC;
loc_82378AD4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82378ab8
	goto loc_82378AB8;
loc_82378ADC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82378af8
	if (!cr6.eq) goto loc_82378AF8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378b24
	if (cr6.eq) goto loc_82378B24;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378AF8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378AFC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378adc
	if (!cr6.eq) goto loc_82378ADC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378B08:
	// lwz r10,284(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// sth r11,8(r4)
	PPC_STORE_U16(ctx.r4.u32 + 8, ctx.r11.u16);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378b4c
	goto loc_82378B4C;
loc_82378B24:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82378b08
	goto loc_82378B08;
loc_82378B2C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82378b48
	if (!cr6.eq) goto loc_82378B48;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378b74
	if (cr6.eq) goto loc_82378B74;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378B48:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378B4C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378b2c
	if (!cr6.eq) goto loc_82378B2C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378B58:
	// lwz r10,288(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// sth r11,10(r4)
	PPC_STORE_U16(ctx.r4.u32 + 10, ctx.r11.u16);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378b9c
	goto loc_82378B9C;
loc_82378B74:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82378b58
	goto loc_82378B58;
loc_82378B7C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82378b98
	if (!cr6.eq) goto loc_82378B98;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378bc4
	if (cr6.eq) goto loc_82378BC4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378B98:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378B9C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378b7c
	if (!cr6.eq) goto loc_82378B7C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378BA8:
	// lwz r10,292(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// sth r11,12(r4)
	PPC_STORE_U16(ctx.r4.u32 + 12, ctx.r11.u16);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378bec
	goto loc_82378BEC;
loc_82378BC4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82378ba8
	goto loc_82378BA8;
loc_82378BCC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82378be8
	if (!cr6.eq) goto loc_82378BE8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378c14
	if (cr6.eq) goto loc_82378C14;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378BE8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378BEC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378bcc
	if (!cr6.eq) goto loc_82378BCC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378BF8:
	// lwz r10,296(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// sth r11,14(r4)
	PPC_STORE_U16(ctx.r4.u32 + 14, ctx.r11.u16);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378c3c
	goto loc_82378C3C;
loc_82378C14:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82378bf8
	goto loc_82378BF8;
loc_82378C1C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82378c38
	if (!cr6.eq) goto loc_82378C38;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378c64
	if (cr6.eq) goto loc_82378C64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378C38:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378C3C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378c1c
	if (!cr6.eq) goto loc_82378C1C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378C48:
	// lwz r10,300(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// sth r11,16(r4)
	PPC_STORE_U16(ctx.r4.u32 + 16, ctx.r11.u16);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378c8c
	goto loc_82378C8C;
loc_82378C64:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82378c48
	goto loc_82378C48;
loc_82378C6C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82378c88
	if (!cr6.eq) goto loc_82378C88;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378cb4
	if (cr6.eq) goto loc_82378CB4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378C88:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378C8C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378c6c
	if (!cr6.eq) goto loc_82378C6C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378C98:
	// lwz r10,304(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 304);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// sth r11,18(r4)
	PPC_STORE_U16(ctx.r4.u32 + 18, ctx.r11.u16);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82378cdc
	goto loc_82378CDC;
loc_82378CB4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82378c98
	goto loc_82378C98;
loc_82378CBC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82378cd8
	if (!cr6.eq) goto loc_82378CD8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82378cf4
	if (cr6.eq) goto loc_82378CF4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82378CD8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82378CDC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82378cbc
	if (!cr6.eq) goto loc_82378CBC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82378CE8:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// sth r11,20(r4)
	PPC_STORE_U16(ctx.r4.u32 + 20, ctx.r11.u16);
	// blr 
	return;
loc_82378CF4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82378ce8
	goto loc_82378CE8;
}

__attribute__((alias("__imp__sub_82378CFC"))) PPC_WEAK_FUNC(sub_82378CFC);
PPC_FUNC_IMPL(__imp__sub_82378CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82378D00"))) PPC_WEAK_FUNC(sub_82378D00);
PPC_FUNC_IMPL(__imp__sub_82378D00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82378D08;
	__savegprlr_27(ctx, base);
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
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x82421468
	ctx.lr = 0x82378D24;
	sub_82421468(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r29,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r29.u32);
	// addi r10,r10,17016
	ctx.r10.s64 = ctx.r10.s64 + 17016;
	// stw r28,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r28.u32);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r11.u8);
	// ori r4,r4,1277
	ctx.r4.u64 = ctx.r4.u64 | 1277;
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// stb r11,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r11.u8);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// stb r11,352(r31)
	PPC_STORE_U8(ctx.r31.u32 + 352, ctx.r11.u8);
	// stb r27,353(r31)
	PPC_STORE_U8(ctx.r31.u32 + 353, ctx.r27.u8);
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// stb r11,360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 360, ctx.r11.u8);
	// stb r11,361(r31)
	PPC_STORE_U8(ctx.r31.u32 + 361, ctx.r11.u8);
	// bl 0x82416b58
	ctx.lr = 0x82378D7C;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1290
	ctx.r4.u64 = ctx.r4.u64 | 1290;
	// bl 0x82416b58
	ctx.lr = 0x82378D8C;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1292
	ctx.r4.u64 = ctx.r4.u64 | 1292;
	// bl 0x82416b58
	ctx.lr = 0x82378D9C;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,6
	ctx.r4.u64 = ctx.r4.u64 | 6;
	// bl 0x82416b58
	ctx.lr = 0x82378DAC;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,7
	ctx.r4.u64 = ctx.r4.u64 | 7;
	// bl 0x82416b58
	ctx.lr = 0x82378DBC;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,4
	ctx.r4.u64 = ctx.r4.u64 | 4;
	// bl 0x82416b58
	ctx.lr = 0x82378DCC;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82378DD8"))) PPC_WEAK_FUNC(sub_82378DD8);
PPC_FUNC_IMPL(__imp__sub_82378DD8) {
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
	// lwz r10,252(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r10,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82378e20
	if (!cr0.gt) goto loc_82378E20;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82378E08:
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r9,0
	ctx.r9.s64 = 0;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stb r9,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r9.u8);
	// bdnz 0x82378e08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82378E08;
loc_82378E20:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lbz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 116);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82378e64
	if (!cr6.eq) goto loc_82378E64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82378e54
	if (!cr0.eq) goto loc_82378E54;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82378e64
	if (!cr6.eq) goto loc_82378E64;
loc_82378E54:
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241d010
	ctx.lr = 0x82378E64;
	sub_8241D010(ctx, base);
loc_82378E64:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82378E80"))) PPC_WEAK_FUNC(sub_82378E80);
PPC_FUNC_IMPL(__imp__sub_82378E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82378E88;
	__savegprlr_24(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r26,344(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// lis r9,6
	ctx.r9.s64 = 393216;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r31,32468(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// li r24,4
	ctx.r24.s64 = 4;
	// ori r30,r9,15492
	ctx.r30.u64 = ctx.r9.u64 | 15492;
	// li r25,32
	ctx.r25.s64 = 32;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// addi r27,r11,6732
	ctx.r27.s64 = ctx.r11.s64 + 6732;
	// bne cr6,0x82378f10
	if (!cr6.eq) goto loc_82378F10;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// li r5,160
	ctx.r5.s64 = 160;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfc r10,r24,r11
	xer.ca = ctx.r11.u32 >= ctx.r24.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r24.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// subfc r10,r25,r11
	xer.ca = ctx.r11.u32 >= ctx.r25.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r25.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,172
	ctx.r4.s64 = ctx.r11.s64 + 172;
	// bl 0x82a12c20
	ctx.lr = 0x82378F0C;
	sub_82A12C20(ctx, base);
	// addi r26,r1,128
	ctx.r26.s64 = ctx.r1.s64 + 128;
loc_82378F10:
	// lwz r9,348(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 348);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82378f68
	if (!cr6.eq) goto loc_82378F68;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// subfc r10,r24,r11
	xer.ca = ctx.r11.u32 >= ctx.r24.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r24.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// subfc r10,r25,r11
	xer.ca = ctx.r11.u32 >= ctx.r25.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r25.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82378F64;
	sub_82A12C20(ctx, base);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
loc_82378F68:
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// li r8,2
	ctx.r8.s64 = 2;
	// lwz r10,328(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// sth r11,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r11.u16);
	// bne cr6,0x82378f94
	if (!cr6.eq) goto loc_82378F94;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82378fc4
	if (cr6.lt) goto loc_82378FC4;
	// sth r8,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r8.u16);
	// b 0x82378fc4
	goto loc_82378FC4;
loc_82378F94:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82378fac
	if (!cr6.eq) goto loc_82378FAC;
	// extsh. r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82378fe0
	if (cr0.eq) goto loc_82378FE0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x82378fdc
	goto loc_82378FDC;
loc_82378FAC:
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82378fbc
	if (cr6.lt) goto loc_82378FBC;
	// sth r8,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r8.u16);
loc_82378FBC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82378fe0
	if (!cr6.eq) goto loc_82378FE0;
loc_82378FC4:
	// lha r11,0(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 0));
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r10,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82378FDC:
	// sth r11,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r11.u16);
loc_82378FE0:
	// lbz r11,2(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne 0x82378ff4
	if (!cr0.eq) goto loc_82378FF4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82378FF4:
	// sth r11,2(r28)
	PPC_STORE_U16(ctx.r28.u32 + 2, ctx.r11.u16);
	// lbz r11,1(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 1);
	// lbz r10,332(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 332);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// sth r11,4(r28)
	PPC_STORE_U16(ctx.r28.u32 + 4, ctx.r11.u16);
	// bne 0x82379020
	if (!cr0.eq) goto loc_82379020;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82379020
	if (!cr6.eq) goto loc_82379020;
	// li r11,3
	ctx.r11.s64 = 3;
	// sth r11,4(r28)
	PPC_STORE_U16(ctx.r28.u32 + 4, ctx.r11.u16);
loc_82379020:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82379038
	if (!cr6.eq) goto loc_82379038;
	// lhz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82379038
	if (!cr6.eq) goto loc_82379038;
	// sth r8,4(r28)
	PPC_STORE_U16(ctx.r28.u32 + 4, ctx.r8.u16);
loc_82379038:
	// lbz r11,152(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 152);
	// li r10,25
	ctx.r10.s64 = 25;
	// lbz r8,157(r26)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r26.u32 + 157);
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// lbz r7,158(r26)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r26.u32 + 158);
	// lbz r10,154(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 154);
	// lbz r6,155(r26)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r26.u32 + 155);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r5,156(r26)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r26.u32 + 156);
	// lbz r4,153(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 153);
	// lwz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// sth r11,6(r28)
	PPC_STORE_U16(ctx.r28.u32 + 6, ctx.r11.u16);
	// sth r8,8(r28)
	PPC_STORE_U16(ctx.r28.u32 + 8, ctx.r8.u16);
	// sth r7,10(r28)
	PPC_STORE_U16(ctx.r28.u32 + 10, ctx.r7.u16);
	// sth r10,12(r28)
	PPC_STORE_U16(ctx.r28.u32 + 12, ctx.r10.u16);
	// sth r6,14(r28)
	PPC_STORE_U16(ctx.r28.u32 + 14, ctx.r6.u16);
	// sth r5,16(r28)
	PPC_STORE_U16(ctx.r28.u32 + 16, ctx.r5.u16);
	// sth r4,18(r28)
	PPC_STORE_U16(ctx.r28.u32 + 18, ctx.r4.u16);
	// sth r9,20(r28)
	PPC_STORE_U16(ctx.r28.u32 + 20, ctx.r9.u16);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237908C"))) PPC_WEAK_FUNC(sub_8237908C);
PPC_FUNC_IMPL(__imp__sub_8237908C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82379090"))) PPC_WEAK_FUNC(sub_82379090);
PPC_FUNC_IMPL(__imp__sub_82379090) {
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
	ctx.lr = 0x82379098;
	__savegprlr_20(ctx, base);
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r30,356(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// lis r9,6
	ctx.r9.s64 = 393216;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// lwz r31,32468(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// li r20,4
	ctx.r20.s64 = 4;
	// ori r22,r9,15492
	ctx.r22.u64 = ctx.r9.u64 | 15492;
	// addi r23,r11,6732
	ctx.r23.s64 = ctx.r11.s64 + 6732;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// li r5,160
	ctx.r5.s64 = 160;
	// bne cr6,0x82379180
	if (!cr6.eq) goto loc_82379180;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// li r30,32
	ctx.r30.s64 = 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r11,r23
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r23.u32);
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// subfc r10,r20,r11
	xer.ca = ctx.r11.u32 >= ctx.r20.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r20.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r22
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
	// subfc r10,r30,r11
	xer.ca = ctx.r11.u32 >= ctx.r30.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,172
	ctx.r4.s64 = ctx.r11.s64 + 172;
	// bl 0x82a12c20
	ctx.lr = 0x8237911C;
	sub_82A12C20(ctx, base);
	// subfc r11,r20,r28
	xer.ca = ctx.r28.u32 >= ctx.r20.u32;
	ctx.r11.s64 = ctx.r28.s64 - ctx.r20.s64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r5,40
	ctx.r5.s64 = 40;
	// and r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 & ctx.r28.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbzx r11,r11,r22
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
	// subfc r10,r30,r11
	xer.ca = ctx.r11.u32 >= ctx.r30.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x82379158;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82379170:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82379170
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82379170;
	// b 0x823791bc
	goto loc_823791BC;
loc_82379180:
	// addi r4,r30,172
	ctx.r4.s64 = ctx.r30.s64 + 172;
	// bl 0x82a12c20
	ctx.lr = 0x82379188;
	sub_82A12C20(ctx, base);
	// addi r4,r30,332
	ctx.r4.s64 = ctx.r30.s64 + 332;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82379198;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823791B0:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x823791b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823791B0;
loc_823791BC:
	// lwz r10,324(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// ori r27,r9,8184
	ctx.r27.u64 = ctx.r9.u64 | 8184;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// li r5,160
	ctx.r5.s64 = 160;
	// lwzx r10,r10,r23
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r23.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r9,r8
	temp.u8 = (~ctx.r9.u32 + ctx.r8.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82379204;
	sub_82A12C20(ctx, base);
	// lbz r10,352(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 352);
	// lis r9,6
	ctx.r9.s64 = 393216;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r24,r9,9500
	ctx.r24.u64 = ctx.r9.u64 | 9500;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r21,r11,-13460
	ctx.r21.s64 = ctx.r11.s64 + -13460;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823792b4
	if (cr0.eq) goto loc_823792B4;
	// li r3,5992
	ctx.r3.s64 = 5992;
	// bl 0x821b0158
	ctx.lr = 0x8237922C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82379240
	if (cr0.eq) goto loc_82379240;
	// bl 0x82276a18
	ctx.lr = 0x82379238;
	sub_82276A18(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82379244
	goto loc_82379244;
loc_82379240:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379244:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823792b4
	if (cr6.eq) goto loc_823792B4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r4,r31,r24
	ctx.r4.u64 = ctx.r31.u64 + ctx.r24.u64;
	// bl 0x823732c8
	ctx.lr = 0x82379258;
	sub_823732C8(ctx, base);
	// lbz r10,352(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 352);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// li r5,160
	ctx.r5.s64 = 160;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r11,3260
	ctx.r4.s64 = ctx.r11.s64 + 3260;
	// bl 0x82a12c20
	ctx.lr = 0x82379294;
	sub_82A12C20(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r10,r30,2712
	ctx.r10.s64 = ctx.r30.s64 + 2712;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823792A4:
	// stwu r21,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r21.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823792a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823792A4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x823792B4;
	sub_82A10550(ctx, base);
loc_823792B4:
	// lwz r10,328(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82379344
	if (cr6.eq) goto loc_82379344;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x823792d8
	if (!cr6.eq) goto loc_823792D8;
	// lha r11,0(r25)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 0));
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_823792D0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x82379304
	goto loc_82379304;
loc_823792D8:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x823792fc
	if (!cr6.eq) goto loc_823792FC;
	// lha r11,0(r25)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 0));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823792f4
	if (!cr0.eq) goto loc_823792F4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82379304
	goto loc_82379304;
loc_823792F4:
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// b 0x823792d0
	goto loc_823792D0;
loc_823792FC:
	// lhz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82379304:
	// clrlwi. r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stb r11,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r11.u8);
	// stb r11,320(r1)
	PPC_STORE_U8(ctx.r1.u32 + 320, ctx.r11.u8);
	// beq 0x82379318
	if (cr0.eq) goto loc_82379318;
	// stb r11,480(r1)
	PPC_STORE_U8(ctx.r1.u32 + 480, ctx.r11.u8);
loc_82379318:
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82379344
	if (cr6.eq) goto loc_82379344;
	// lis r10,-31955
	ctx.r10.s64 = -2094202880;
	// lha r11,2(r25)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 2));
	// addi r10,r10,25948
	ctx.r10.s64 = ctx.r10.s64 + 25948;
	// clrlwi. r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stb r11,162(r1)
	PPC_STORE_U8(ctx.r1.u32 + 162, ctx.r11.u8);
	// stb r11,322(r1)
	PPC_STORE_U8(ctx.r1.u32 + 322, ctx.r11.u8);
	// beq 0x82379344
	if (cr0.eq) goto loc_82379344;
	// stb r11,482(r1)
	PPC_STORE_U8(ctx.r1.u32 + 482, ctx.r11.u8);
loc_82379344:
	// lhz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82379364
	if (!cr6.eq) goto loc_82379364;
	// lbz r11,332(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 332);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// sth r11,4(r25)
	PPC_STORE_U16(ctx.r25.u32 + 4, ctx.r11.u16);
loc_82379364:
	// lhz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 4);
	// clrlwi. r26,r28,24
	ctx.r26.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,161(r1)
	PPC_STORE_U8(ctx.r1.u32 + 161, ctx.r11.u8);
	// stb r11,321(r1)
	PPC_STORE_U8(ctx.r1.u32 + 321, ctx.r11.u8);
	// beq 0x82379380
	if (cr0.eq) goto loc_82379380;
	// stb r11,481(r1)
	PPC_STORE_U8(ctx.r1.u32 + 481, ctx.r11.u8);
loc_82379380:
	// lha r11,6(r25)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 6));
	// lhz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r25.u32 + 8);
	// mulli r11,r11,25
	ctx.r11.s64 = ctx.r11.s64 * 25;
	// lhz r9,10(r25)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r25.u32 + 10);
	// lhz r8,12(r25)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r25.u32 + 12);
	// lha r4,20(r25)
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 20));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lhz r7,14(r25)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r25.u32 + 14);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lhz r6,16(r25)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r25.u32 + 16);
	// stb r10,317(r1)
	PPC_STORE_U8(ctx.r1.u32 + 317, ctx.r10.u8);
	// stb r10,477(r1)
	PPC_STORE_U8(ctx.r1.u32 + 477, ctx.r10.u8);
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// lhz r5,18(r25)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r25.u32 + 18);
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r8,r7,24
	ctx.r8.u64 = ctx.r7.u32 & 0xFF;
	// stb r11,312(r1)
	PPC_STORE_U8(ctx.r1.u32 + 312, ctx.r11.u8);
	// stb r11,472(r1)
	PPC_STORE_U8(ctx.r1.u32 + 472, ctx.r11.u8);
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// lwz r3,344(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 344);
	// clrlwi r7,r5,24
	ctx.r7.u64 = ctx.r5.u32 & 0xFF;
	// stb r10,318(r1)
	PPC_STORE_U8(ctx.r1.u32 + 318, ctx.r10.u8);
	// stb r10,478(r1)
	PPC_STORE_U8(ctx.r1.u32 + 478, ctx.r10.u8);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// stw r4,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r4.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,314(r1)
	PPC_STORE_U8(ctx.r1.u32 + 314, ctx.r9.u8);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stb r9,474(r1)
	PPC_STORE_U8(ctx.r1.u32 + 474, ctx.r9.u8);
	// stb r8,315(r1)
	PPC_STORE_U8(ctx.r1.u32 + 315, ctx.r8.u8);
	// stb r8,475(r1)
	PPC_STORE_U8(ctx.r1.u32 + 475, ctx.r8.u8);
	// stb r11,316(r1)
	PPC_STORE_U8(ctx.r1.u32 + 316, ctx.r11.u8);
	// stb r11,476(r1)
	PPC_STORE_U8(ctx.r1.u32 + 476, ctx.r11.u8);
	// stb r7,313(r1)
	PPC_STORE_U8(ctx.r1.u32 + 313, ctx.r7.u8);
	// stb r7,473(r1)
	PPC_STORE_U8(ctx.r1.u32 + 473, ctx.r7.u8);
	// bne cr6,0x823795a4
	if (!cr6.eq) goto loc_823795A4;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r23
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r23.u32);
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x822783d8
	ctx.lr = 0x82379428;
	sub_822783D8(ctx, base);
	// lwz r9,324(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// li r5,160
	ctx.r5.s64 = 160;
	// lwzx r9,r9,r23
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r23.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82379468;
	sub_82A12C20(ctx, base);
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x8237947c
	if (cr6.lt) goto loc_8237947C;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x82379484
	goto loc_82379484;
loc_8237947C:
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbzx r28,r11,r22
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
loc_82379484:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379488:
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x823794ec
	if (cr6.eq) goto loc_823794EC;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x823794a4
	if (cr6.lt) goto loc_823794A4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x823794ac
	goto loc_823794AC;
loc_823794A4:
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbzx r11,r11,r22
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
loc_823794AC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x823794ec
	if (!cr6.eq) goto loc_823794EC;
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r10,r30,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r30.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r5,160
	ctx.r5.s64 = 160;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823794EC;
	sub_82A12C20(ctx, base);
loc_823794EC:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x82379488
	if (cr6.lt) goto loc_82379488;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x823795bc
	if (cr6.eq) goto loc_823795BC;
	// li r3,5992
	ctx.r3.s64 = 5992;
	// bl 0x821b0158
	ctx.lr = 0x8237950C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82379520
	if (cr0.eq) goto loc_82379520;
	// bl 0x82276a18
	ctx.lr = 0x82379518;
	sub_82276A18(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82379524
	goto loc_82379524;
loc_82379520:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379524:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823795bc
	if (cr6.eq) goto loc_823795BC;
	// add r28,r31,r24
	ctx.r28.u64 = ctx.r31.u64 + ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823732c8
	ctx.lr = 0x8237953C;
	sub_823732C8(ctx, base);
	// lbz r10,352(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 352);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// li r5,160
	ctx.r5.s64 = 160;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r11,3260
	ctx.r3.s64 = ctx.r11.s64 + 3260;
	// bl 0x82a12c20
	ctx.lr = 0x82379578;
	sub_82A12C20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823732c8
	ctx.lr = 0x82379584;
	sub_823732C8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r30,2712
	ctx.r10.s64 = ctx.r30.s64 + 2712;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82379590:
	// stwu r21,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r21.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82379590
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82379590;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x823795A0;
	sub_82A10550(ctx, base);
	// b 0x823795bc
	goto loc_823795BC;
loc_823795A4:
	// lwz r11,356(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 356);
	// li r5,160
	ctx.r5.s64 = 160;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823795b8
	if (cr6.eq) goto loc_823795B8;
	// addi r3,r11,172
	ctx.r3.s64 = ctx.r11.s64 + 172;
loc_823795B8:
	// bl 0x82a12c20
	ctx.lr = 0x823795BC;
	sub_82A12C20(ctx, base);
loc_823795BC:
	// lwz r9,348(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 348);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x823796e4
	if (!cr6.eq) goto loc_823796E4;
	// lwz r11,356(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823796e4
	if (!cr6.eq) goto loc_823796E4;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823795EC:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x823795ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823795EC;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r23
	ctx.r4.u64 = ctx.r11.u64 + ctx.r23.u64;
	// bl 0x82278330
	ctx.lr = 0x8237960C;
	sub_82278330(ctx, base);
	// lwz r9,324(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r20,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 1) & 0x1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwzx r9,r9,r23
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r23.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8237964C;
	sub_82A12C20(ctx, base);
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82379660
	if (cr6.lt) goto loc_82379660;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x82379668
	goto loc_82379668;
loc_82379660:
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbzx r28,r11,r22
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
loc_82379668:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8237966C:
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x823796d0
	if (cr6.eq) goto loc_823796D0;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x82379688
	if (cr6.lt) goto loc_82379688;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82379690
	goto loc_82379690;
loc_82379688:
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbzx r11,r11,r22
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
loc_82379690:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x823796d0
	if (!cr6.eq) goto loc_823796D0;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// rlwinm r10,r30,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r9,r20,r30
	xer.ca = ctx.r30.u32 >= ctx.r20.u32;
	ctx.r9.s64 = ctx.r30.s64 - ctx.r20.s64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r5,40
	ctx.r5.s64 = 40;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823796D0;
	sub_82A12C20(ctx, base);
loc_823796D0:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x8237966c
	if (cr6.lt) goto loc_8237966C;
	// b 0x8237973c
	goto loc_8237973C;
loc_823796E4:
	// li r11,5
	ctx.r11.s64 = 5;
	// lwz r7,356(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 356);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x82379728
	if (cr6.eq) goto loc_82379728;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_82379708:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82379708
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82379708;
	// addi r3,r7,332
	ctx.r3.s64 = ctx.r7.s64 + 332;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82379724;
	sub_82A12C20(ctx, base);
	// b 0x8237973c
	goto loc_8237973C;
loc_82379728:
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
loc_82379730:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82379730
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82379730;
loc_8237973C:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82379744"))) PPC_WEAK_FUNC(sub_82379744);
PPC_FUNC_IMPL(__imp__sub_82379744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82379748"))) PPC_WEAK_FUNC(sub_82379748);
PPC_FUNC_IMPL(__imp__sub_82379748) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82379750;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,308
	ctx.r3.s64 = 308;
	// lbz r29,360(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 360);
	// lwz r28,328(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x821b0158
	ctx.lr = 0x82379768;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823797b8
	if (cr0.eq) goto loc_823797B8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82430240
	ctx.lr = 0x8237977C;
	sub_82430240(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,11
	ctx.r11.s64 = 11;
	// stw r28,260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 260, ctx.r28.u32);
	// addi r9,r10,16888
	ctx.r9.s64 = ctx.r10.s64 + 16888;
	// addi r10,r30,264
	ctx.r10.s64 = ctx.r30.s64 + 264;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r8,256(r30)
	PPC_STORE_U16(ctx.r30.u32 + 256, ctx.r8.u16);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823797A8:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823797a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823797A8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x823797bc
	goto loc_823797BC;
loc_823797B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823797BC:
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// ori r4,r4,44
	ctx.r4.u64 = ctx.r4.u64 | 44;
	// bl 0x824305b8
	ctx.lr = 0x823797CC;
	sub_824305B8(ctx, base);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82379800
	goto loc_82379800;
loc_823797E0:
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x823797fc
	if (!cr6.eq) goto loc_823797FC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237980c
	if (cr6.eq) goto loc_8237980C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823797FC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82379800:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823797e0
	if (!cr6.eq) goto loc_823797E0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8237980C:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379820;
	sub_8241CEC8(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// addi r27,r11,28116
	ctx.r27.s64 = ctx.r11.s64 + 28116;
	// addi r28,r10,-20016
	ctx.r28.s64 = ctx.r10.s64 + -20016;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82379868
	if (!cr6.eq) goto loc_82379868;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r28,-40
	ctx.r4.s64 = ctx.r28.s64 + -40;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379858;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r11.u32);
	// b 0x823798dc
	goto loc_823798DC;
loc_82379868:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82379894
	if (!cr6.eq) goto loc_82379894;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r28,-24
	ctx.r4.s64 = ctx.r28.s64 + -24;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237988C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r5,r28,56
	ctx.r5.s64 = ctx.r28.s64 + 56;
	// b 0x823798d0
	goto loc_823798D0;
loc_82379894:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x823798c0
	if (!cr6.eq) goto loc_823798C0;
	// addi r4,r27,-5976
	ctx.r4.s64 = ctx.r27.s64 + -5976;
	// li r5,3
	ctx.r5.s64 = 3;
	// bctrl 
	ctx.lr = 0x823798B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r5,r27,-1664
	ctx.r5.s64 = ctx.r27.s64 + -1664;
	// b 0x823798d0
	goto loc_823798D0;
loc_823798C0:
	// addi r4,r28,-40
	ctx.r4.s64 = ctx.r28.s64 + -40;
	// li r5,4
	ctx.r5.s64 = 4;
	// bctrl 
	ctx.lr = 0x823798CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r5,r28,40
	ctx.r5.s64 = ctx.r28.s64 + 40;
loc_823798D0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241db80
	ctx.lr = 0x823798DC;
	sub_8241DB80(ctx, base);
loc_823798DC:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// stw r29,264(r11)
	PPC_STORE_U32(ctx.r11.u32 + 264, ctx.r29.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824305b8
	ctx.lr = 0x823798F4;
	sub_824305B8(ctx, base);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82379928
	goto loc_82379928;
loc_82379908:
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82379924
	if (!cr6.eq) goto loc_82379924;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82379934
	if (cr6.eq) goto loc_82379934;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82379924:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82379928:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82379908
	if (!cr6.eq) goto loc_82379908;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379934:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82379f70
	ctx.lr = 0x82379940;
	sub_82379F70(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379954;
	sub_8241CEC8(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r29,272(r11)
	PPC_STORE_U32(ctx.r11.u32 + 272, ctx.r29.u32);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x823799a8
	if (!cr6.eq) goto loc_823799A8;
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82379990
	if (!cr0.gt) goto loc_82379990;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82379994
	goto loc_82379994;
loc_82379990:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82379994:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r26,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r26.s64 = ctx.r11.s32 >> 2;
	// b 0x823799ac
	goto loc_823799AC;
loc_823799A8:
	// li r26,0
	ctx.r26.s64 = 0;
loc_823799AC:
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824303e0
	ctx.lr = 0x823799B8;
	sub_824303E0(ctx, base);
	// lwz r9,320(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x823799ec
	goto loc_823799EC;
loc_823799CC:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x823799e8
	if (!cr6.eq) goto loc_823799E8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x823799f8
	if (cr6.eq) goto loc_823799F8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823799E8:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_823799EC:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x823799cc
	if (!cr6.eq) goto loc_823799CC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823799F8:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,69
	ctx.r4.s64 = 4521984;
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379A14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r4,56
	ctx.r4.s64 = 3670016;
	// ori r4,r4,187
	ctx.r4.u64 = ctx.r4.u64 | 187;
	// stw r30,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r30.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824305b8
	ctx.lr = 0x82379A2C;
	sub_824305B8(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82379a60
	goto loc_82379A60;
loc_82379A40:
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82379a5c
	if (!cr6.eq) goto loc_82379A5C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82379a6c
	if (cr6.eq) goto loc_82379A6C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82379A5C:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82379A60:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82379a40
	if (!cr6.eq) goto loc_82379A40;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379A6C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r28,-16
	ctx.r4.s64 = ctx.r28.s64 + -16;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379A88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379A9C;
	sub_8241CEC8(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r4,50
	ctx.r4.s64 = 3276800;
	// ori r4,r4,26
	ctx.r4.u64 = ctx.r4.u64 | 26;
	// stw r29,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r29.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824305b8
	ctx.lr = 0x82379AB4;
	sub_824305B8(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82379ae8
	goto loc_82379AE8;
loc_82379AC8:
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82379ae4
	if (!cr6.eq) goto loc_82379AE4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82379af4
	if (cr6.eq) goto loc_82379AF4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82379AE4:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82379AE8:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82379ac8
	if (!cr6.eq) goto loc_82379AC8;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379AF4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r28,-16
	ctx.r4.s64 = ctx.r28.s64 + -16;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379B10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379B24;
	sub_8241CEC8(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r4,29
	ctx.r4.s64 = 1900544;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// stw r29,284(r11)
	PPC_STORE_U32(ctx.r11.u32 + 284, ctx.r29.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824305b8
	ctx.lr = 0x82379B3C;
	sub_824305B8(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82379b70
	goto loc_82379B70;
loc_82379B50:
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82379b6c
	if (!cr6.eq) goto loc_82379B6C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82379b7c
	if (cr6.eq) goto loc_82379B7C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82379B6C:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82379B70:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82379b50
	if (!cr6.eq) goto loc_82379B50;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379B7C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r28,-16
	ctx.r4.s64 = ctx.r28.s64 + -16;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379B98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379BAC;
	sub_8241CEC8(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r4,29
	ctx.r4.s64 = 1900544;
	// ori r4,r4,355
	ctx.r4.u64 = ctx.r4.u64 | 355;
	// stw r29,288(r11)
	PPC_STORE_U32(ctx.r11.u32 + 288, ctx.r29.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824305b8
	ctx.lr = 0x82379BC4;
	sub_824305B8(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82379bf8
	goto loc_82379BF8;
loc_82379BD8:
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82379bf4
	if (!cr6.eq) goto loc_82379BF4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82379c04
	if (cr6.eq) goto loc_82379C04;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82379BF4:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82379BF8:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82379bd8
	if (!cr6.eq) goto loc_82379BD8;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379C04:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r28,-16
	ctx.r4.s64 = ctx.r28.s64 + -16;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379C20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379C34;
	sub_8241CEC8(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r4,29
	ctx.r4.s64 = 1900544;
	// ori r4,r4,357
	ctx.r4.u64 = ctx.r4.u64 | 357;
	// stw r29,292(r11)
	PPC_STORE_U32(ctx.r11.u32 + 292, ctx.r29.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824305b8
	ctx.lr = 0x82379C4C;
	sub_824305B8(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82379c80
	goto loc_82379C80;
loc_82379C60:
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82379c7c
	if (!cr6.eq) goto loc_82379C7C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82379c8c
	if (cr6.eq) goto loc_82379C8C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82379C7C:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82379C80:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82379c60
	if (!cr6.eq) goto loc_82379C60;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379C8C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r28,-16
	ctx.r4.s64 = ctx.r28.s64 + -16;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379CA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379CBC;
	sub_8241CEC8(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r4,69
	ctx.r4.s64 = 4521984;
	// ori r4,r4,36
	ctx.r4.u64 = ctx.r4.u64 | 36;
	// stw r29,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r29.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824305b8
	ctx.lr = 0x82379CD4;
	sub_824305B8(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82379d08
	goto loc_82379D08;
loc_82379CE8:
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82379d04
	if (!cr6.eq) goto loc_82379D04;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82379d14
	if (cr6.eq) goto loc_82379D14;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82379D04:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82379D08:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82379ce8
	if (!cr6.eq) goto loc_82379CE8;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379D14:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r27,-2680
	ctx.r4.s64 = ctx.r27.s64 + -2680;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379D30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379D44;
	sub_8241CEC8(ctx, base);
	// addi r5,r27,-592
	ctx.r5.s64 = ctx.r27.s64 + -592;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241db80
	ctx.lr = 0x82379D54;
	sub_8241DB80(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// ori r4,r4,65
	ctx.r4.u64 = ctx.r4.u64 | 65;
	// stw r29,300(r11)
	PPC_STORE_U32(ctx.r11.u32 + 300, ctx.r29.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824305b8
	ctx.lr = 0x82379D6C;
	sub_824305B8(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82379da0
	goto loc_82379DA0;
loc_82379D80:
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82379d9c
	if (!cr6.eq) goto loc_82379D9C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82379dac
	if (cr6.eq) goto loc_82379DAC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82379D9C:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82379DA0:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82379d80
	if (!cr6.eq) goto loc_82379D80;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82379DAC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r28,-8
	ctx.r4.s64 = ctx.r28.s64 + -8;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379DC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82379DDC;
	sub_8241CEC8(ctx, base);
	// addi r5,r28,64
	ctx.r5.s64 = ctx.r28.s64 + 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241db80
	ctx.lr = 0x82379DEC;
	sub_8241DB80(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r29,304(r11)
	PPC_STORE_U32(ctx.r11.u32 + 304, ctx.r29.u32);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r10,248(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82379e24
	if (cr6.eq) goto loc_82379E24;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lis r4,50
	ctx.r4.s64 = 3276800;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// ori r4,r4,25
	ctx.r4.u64 = ctx.r4.u64 | 25;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379E24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82379E24:
	// lbz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 360);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82379ea8
	if (cr0.eq) goto loc_82379EA8;
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82379e94
	if (cr6.eq) goto loc_82379E94;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82379e70
	goto loc_82379E70;
loc_82379E50:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82379e6c
	if (!cr6.eq) goto loc_82379E6C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82379ea0
	if (cr6.eq) goto loc_82379EA0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82379E6C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82379E70:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82379e50
	if (!cr6.eq) goto loc_82379E50;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82379E7C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82379E94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82379E94:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r4,252(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// b 0x82379eb0
	goto loc_82379EB0;
loc_82379EA0:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82379e7c
	goto loc_82379E7C;
loc_82379EA8:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82379EB0:
	// bl 0x8241ca98
	ctx.lr = 0x82379EB4;
	sub_8241CA98(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241b2b0
	ctx.lr = 0x82379EC0;
	sub_8241B2B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82421890
	ctx.lr = 0x82379ECC;
	sub_82421890(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241d9e0
	ctx.lr = 0x82379EDC;
	sub_8241D9E0(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82379f1c
	if (!cr6.eq) goto loc_82379F1C;
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82379f10
	if (!cr0.gt) goto loc_82379F10;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82379f14
	goto loc_82379F14;
loc_82379F10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82379F14:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8244d280
	ctx.lr = 0x82379F1C;
	sub_8244D280(ctx, base);
loc_82379F1C:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82379f44
	if (cr6.eq) goto loc_82379F44;
	// lwz r11,68(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x82379f3c
	goto loc_82379F3C;
loc_82379F34:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_82379F3C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82379f34
	if (!cr6.eq) goto loc_82379F34;
loc_82379F44:
	// stw r10,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r10.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82379F6C"))) PPC_WEAK_FUNC(sub_82379F6C);
PPC_FUNC_IMPL(__imp__sub_82379F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82379F70"))) PPC_WEAK_FUNC(sub_82379F70);
PPC_FUNC_IMPL(__imp__sub_82379F70) {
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
	ctx.lr = 0x82379F78;
	__savegprlr_27(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r30,r1,160
	ctx.r30.s64 = ctx.r1.s64 + 160;
	// li r31,3
	ctx.r31.s64 = 3;
loc_82379F8C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82379F9C;
	sub_821BABE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,28
	ctx.r30.s64 = ctx.r30.s64 + 28;
	// bge 0x82379f8c
	if (!cr0.lt) goto loc_82379F8C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82379fd4
	if (cr6.eq) goto loc_82379FD4;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82379fcc
	if (cr6.eq) goto loc_82379FCC;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x82379fd4
	if (!cr6.eq) goto loc_82379FD4;
loc_82379FCC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82379fd8
	goto loc_82379FD8;
loc_82379FD4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82379FD8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237a0a8
	if (cr0.eq) goto loc_8237A0A8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a000
	if (cr6.eq) goto loc_8237A000;
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// rlwinm. r11,r11,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8237a004
	if (!cr0.eq) goto loc_8237A004;
loc_8237A000:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237A004:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237a0a8
	if (cr0.eq) goto loc_8237A0A8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r29,324(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x8237a074
	if (cr0.eq) goto loc_8237A074;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x8237A02C;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,-1
	ctx.r11.s64 = -1;
	// beq 0x8237a03c
	if (cr0.eq) goto loc_8237A03C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_8237A03C:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// beq cr6,0x8237a074
	if (cr6.eq) goto loc_8237A074;
	// li r31,1
	ctx.r31.s64 = 1;
loc_8237A048:
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b4828
	ctx.lr = 0x8237A054;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237a068
	if (cr0.eq) goto loc_8237A068;
	// lbz r11,257(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 257);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x8237a074
	if (cr6.eq) goto loc_8237A074;
loc_8237A068:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// ble cr6,0x8237a048
	if (!cr6.gt) goto loc_8237A048;
loc_8237A074:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// addi r31,r11,30720
	ctx.r31.s64 = ctx.r11.s64 + 30720;
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8237A08C;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8237A094:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237a094
	if (!cr6.eq) goto loc_8237A094;
	// b 0x8237a0d8
	goto loc_8237A0D8;
loc_8237A0A8:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// addi r31,r11,30720
	ctx.r31.s64 = ctx.r11.s64 + 30720;
	// ori r4,r4,50
	ctx.r4.u64 = ctx.r4.u64 | 50;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8237A0C0;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8237A0C8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237a0c8
	if (!cr6.eq) goto loc_8237A0C8;
loc_8237A0D8:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8237A0EC;
	sub_821BB018(ctx, base);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r29,2
	ctx.r29.s64 = 2;
	// ori r4,r4,11
	ctx.r4.u64 = ctx.r4.u64 | 11;
	// bl 0x8245cb38
	ctx.lr = 0x8237A100;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8237A108:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237a108
	if (!cr6.eq) goto loc_8237A108;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,188
	ctx.r3.s64 = ctx.r1.s64 + 188;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8237A12C;
	sub_821BB018(ctx, base);
	// lwz r10,324(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,6732
	ctx.r11.s64 = ctx.r11.s64 + 6732;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82a38840
	ctx.lr = 0x8237A150;
	sub_82A38840(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// lbz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// stb r9,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r9.u8);
loc_8237A16C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8237a16c
	if (!cr6.eq) goto loc_8237A16C;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237a1d4
	if (cr0.eq) goto loc_8237A1D4;
	// lis r4,503
	ctx.r4.s64 = 32964608;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r29,3
	ctx.r29.s64 = 3;
	// ori r4,r4,2
	ctx.r4.u64 = ctx.r4.u64 | 2;
	// bl 0x8245cb38
	ctx.lr = 0x8237A1A0;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8237A1A8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237a1a8
	if (!cr6.eq) goto loc_8237A1A8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8237A1CC;
	sub_821BB018(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237a1d8
	goto loc_8237A1D8;
loc_8237A1D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237A1D8:
	// stb r11,332(r28)
	PPC_STORE_U8(ctx.r28.u32 + 332, ctx.r11.u8);
	// lis r4,6
	ctx.r4.s64 = 393216;
	// mulli r10,r29,28
	ctx.r10.s64 = ctx.r29.s64 * 28;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
	// ori r4,r4,43
	ctx.r4.u64 = ctx.r4.u64 | 43;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r31,r29,1
	ctx.r31.s64 = ctx.r29.s64 + 1;
	// bl 0x8245cb38
	ctx.lr = 0x8237A1FC;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8237A204:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237a204
	if (!cr6.eq) goto loc_8237A204;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8237A228;
	sub_821BB018(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x8237a264
	if (!cr6.gt) goto loc_8237A264;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mtctr r31
	ctr.u64 = ctx.r31.u64;
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
loc_8237A240:
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x8237a254
	if (cr6.lt) goto loc_8237A254;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237a258
	goto loc_8237A258;
loc_8237A254:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_8237A258:
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// bdnz 0x8237a240
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237A240;
loc_8237A264:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237A280;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r1,272
	ctx.r31.s64 = ctx.r1.s64 + 272;
	// li r30,3
	ctx.r30.s64 = 3;
loc_8237A288:
	// addi r31,r31,-28
	ctx.r31.s64 = ctx.r31.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x8237A29C;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x8237a288
	if (!cr0.lt) goto loc_8237A288;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237A2AC"))) PPC_WEAK_FUNC(sub_8237A2AC);
PPC_FUNC_IMPL(__imp__sub_8237A2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237A2B0"))) PPC_WEAK_FUNC(sub_8237A2B0);
PPC_FUNC_IMPL(__imp__sub_8237A2B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8237A2B8;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8237a328
	if (!cr6.eq) goto loc_8237A328;
	// lwz r11,31284(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a2fc
	if (cr6.eq) goto loc_8237A2FC;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237a2f4
	if (cr6.eq) goto loc_8237A2F4;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237a2fc
	if (!cr6.eq) goto loc_8237A2FC;
loc_8237A2F4:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237a300
	goto loc_8237A300;
loc_8237A2FC:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_8237A300:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237a328
	if (cr0.eq) goto loc_8237A328;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8237a328
	if (!cr0.eq) goto loc_8237A328;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,328(r28)
	PPC_STORE_U32(ctx.r28.u32 + 328, ctx.r11.u32);
loc_8237A328:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x8237a3bc
	if (cr0.eq) goto loc_8237A3BC;
	// lbz r6,19320(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 19320);
	// mr. r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x8237a3b8
	if (cr0.eq) goto loc_8237A3B8;
	// lwz r3,324(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// bl 0x82307580
	ctx.lr = 0x8237A34C;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237a3bc
	if (cr0.eq) goto loc_8237A3BC;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x8237a368
	if (!cr6.eq) goto loc_8237A368;
	// stb r6,352(r28)
	PPC_STORE_U8(ctx.r28.u32 + 352, ctx.r6.u8);
	// b 0x8237a3c0
	goto loc_8237A3C0;
loc_8237A368:
	// li r31,1
	ctx.r31.s64 = 1;
loc_8237A36C:
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b4828
	ctx.lr = 0x8237A378;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237a39c
	if (cr0.eq) goto loc_8237A39C;
	// lbz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 256);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x8237a39c
	if (!cr6.eq) goto loc_8237A39C;
	// lbz r11,257(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 257);
	// lwz r10,324(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8237a3ac
	if (cr6.eq) goto loc_8237A3AC;
loc_8237A39C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// ble cr6,0x8237a36c
	if (!cr6.gt) goto loc_8237A36C;
	// b 0x8237a3bc
	goto loc_8237A3BC;
loc_8237A3AC:
	// lbz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 224);
	// stb r11,352(r28)
	PPC_STORE_U8(ctx.r28.u32 + 352, ctx.r11.u8);
	// b 0x8237a3c0
	goto loc_8237A3C0;
loc_8237A3B8:
	// stb r26,352(r28)
	PPC_STORE_U8(ctx.r28.u32 + 352, ctx.r26.u8);
loc_8237A3BC:
	// stb r26,352(r28)
	PPC_STORE_U8(ctx.r28.u32 + 352, ctx.r26.u8);
loc_8237A3C0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82379748
	ctx.lr = 0x8237A3C8;
	sub_82379748(ctx, base);
	// lwz r11,31284(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a3f0
	if (cr6.eq) goto loc_8237A3F0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237a3e8
	if (cr6.eq) goto loc_8237A3E8;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237a3f0
	if (!cr6.eq) goto loc_8237A3F0;
loc_8237A3E8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237a3f4
	goto loc_8237A3F4;
loc_8237A3F0:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_8237A3F4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237a410
	if (!cr0.eq) goto loc_8237A410;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,3
	ctx.r4.u64 = ctx.r4.u64 | 3;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82416460
	ctx.lr = 0x8237A410;
	sub_82416460(ctx, base);
loc_8237A410:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82378e80
	ctx.lr = 0x8237A41C;
	sub_82378E80(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,336(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 336);
	// bl 0x82378520
	ctx.lr = 0x8237A428;
	sub_82378520(ctx, base);
	// lwz r11,31284(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a450
	if (cr6.eq) goto loc_8237A450;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237a448
	if (cr6.eq) goto loc_8237A448;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237a450
	if (!cr6.eq) goto loc_8237A450;
loc_8237A448:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237a454
	goto loc_8237A454;
loc_8237A450:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_8237A454:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237a4c0
	if (!cr6.eq) goto loc_8237A4C0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a480
	if (cr6.eq) goto loc_8237A480;
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// rlwinm. r11,r11,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8237a484
	if (!cr0.eq) goto loc_8237A484;
loc_8237A480:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_8237A484:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237a4c0
	if (!cr6.eq) goto loc_8237A4C0;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,276
	ctx.r10.s64 = 276;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8237A49C:
	// lwz r11,336(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 336);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a4b8
	if (cr6.eq) goto loc_8237A4B8;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,30,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
loc_8237A4B8:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8237a49c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237A49C;
loc_8237A4C0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237A4CC"))) PPC_WEAK_FUNC(sub_8237A4CC);
PPC_FUNC_IMPL(__imp__sub_8237A4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237A4D0"))) PPC_WEAK_FUNC(sub_8237A4D0);
PPC_FUNC_IMPL(__imp__sub_8237A4D0) {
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
	// lwz r11,356(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a520
	if (cr6.eq) goto loc_8237A520;
	// lwz r3,344(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237a50c
	if (cr6.eq) goto loc_8237A50C;
	// bl 0x82a10550
	ctx.lr = 0x8237A508;
	sub_82A10550(ctx, base);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
loc_8237A50C:
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237a520
	if (cr6.eq) goto loc_8237A520;
	// bl 0x82a10550
	ctx.lr = 0x8237A51C;
	sub_82A10550(ctx, base);
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
loc_8237A520:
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

__attribute__((alias("__imp__sub_8237A53C"))) PPC_WEAK_FUNC(sub_8237A53C);
PPC_FUNC_IMPL(__imp__sub_8237A53C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237A540"))) PPC_WEAK_FUNC(sub_8237A540);
PPC_FUNC_IMPL(__imp__sub_8237A540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lwz r11,336(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a564
	if (cr6.eq) goto loc_8237A564;
	// li r10,250
	ctx.r10.s64 = 250;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
loc_8237A564:
	// lbz r11,340(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 340);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237a578
	if (!cr6.eq) goto loc_8237A578;
loc_8237A570:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8237a618
	goto loc_8237A618;
loc_8237A578:
	// cmpwi cr6,r4,251
	cr6.compare<int32_t>(ctx.r4.s32, 251, xer);
	// bne cr6,0x8237a5a8
	if (!cr6.eq) goto loc_8237A5A8;
	// lwz r3,336(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237a5a0
	if (cr6.eq) goto loc_8237A5A0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x823789b0
	ctx.lr = 0x8237A594;
	sub_823789B0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82379090
	ctx.lr = 0x8237A5A0;
	sub_82379090(ctx, base);
loc_8237A5A0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8237a618
	goto loc_8237A618;
loc_8237A5A8:
	// cmpwi cr6,r4,252
	cr6.compare<int32_t>(ctx.r4.s32, 252, xer);
	// bne cr6,0x8237a614
	if (!cr6.eq) goto loc_8237A614;
	// lbz r11,360(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 360);
	// lwz r3,336(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 336);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237a570
	if (cr6.eq) goto loc_8237A570;
	// bne 0x8237a5e0
	if (!cr0.eq) goto loc_8237A5E0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x823789b0
	ctx.lr = 0x8237A5D0;
	sub_823789B0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82379090
	ctx.lr = 0x8237A5DC;
	sub_82379090(ctx, base);
	// b 0x8237a570
	goto loc_8237A570;
loc_8237A5E0:
	// lwz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237a600
	if (cr6.eq) goto loc_8237A600;
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// lwz r10,252(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8237a604
	if (cr6.eq) goto loc_8237A604;
loc_8237A600:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237A604:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237a570
	if (!cr0.eq) goto loc_8237A570;
	// lwz r4,252(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// bl 0x8241ca98
	ctx.lr = 0x8237A614;
	sub_8241CA98(ctx, base);
loc_8237A614:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237A618:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237A628"))) PPC_WEAK_FUNC(sub_8237A628);
PPC_FUNC_IMPL(__imp__sub_8237A628) {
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
	// lbz r11,353(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 353);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8237a654
	if (cr0.eq) goto loc_8237A654;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82416ac0
	ctx.lr = 0x8237A654;
	sub_82416AC0(ctx, base);
loc_8237A654:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237A668;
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

__attribute__((alias("__imp__sub_8237A67C"))) PPC_WEAK_FUNC(sub_8237A67C);
PPC_FUNC_IMPL(__imp__sub_8237A67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237A680"))) PPC_WEAK_FUNC(sub_8237A680);
PPC_FUNC_IMPL(__imp__sub_8237A680) {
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
	// lbz r11,353(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 353);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8237a6ac
	if (cr0.eq) goto loc_8237A6AC;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x8237A6AC;
	sub_82416AC0(ctx, base);
loc_8237A6AC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237A6C0;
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

__attribute__((alias("__imp__sub_8237A6D4"))) PPC_WEAK_FUNC(sub_8237A6D4);
PPC_FUNC_IMPL(__imp__sub_8237A6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237A6D8"))) PPC_WEAK_FUNC(sub_8237A6D8);
PPC_FUNC_IMPL(__imp__sub_8237A6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,361(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 361);
	// lis r10,-31955
	ctx.r10.s64 = -2094202880;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r9,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,29060(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29060);
	// and r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 & ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237A6F4"))) PPC_WEAK_FUNC(sub_8237A6F4);
PPC_FUNC_IMPL(__imp__sub_8237A6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237A6F8"))) PPC_WEAK_FUNC(sub_8237A6F8);
PPC_FUNC_IMPL(__imp__sub_8237A6F8) {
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
	// addi r11,r11,17184
	ctx.r11.s64 = ctx.r11.s64 + 17184;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8237A724;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237a734
	if (cr0.eq) goto loc_8237A734;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237A734;
	sub_82A10550(ctx, base);
loc_8237A734:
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

__attribute__((alias("__imp__sub_8237A750"))) PPC_WEAK_FUNC(sub_8237A750);
PPC_FUNC_IMPL(__imp__sub_8237A750) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237a774
	if (!cr0.gt) goto loc_8237A774;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237a778
	goto loc_8237A778;
loc_8237A774:
	// li r5,0
	ctx.r5.s64 = 0;
loc_8237A778:
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// addi r6,r4,-2
	ctx.r6.s64 = ctx.r4.s64 + -2;
	// addi r7,r10,-20072
	ctx.r7.s64 = ctx.r10.s64 + -20072;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8237A78C:
	// lwz r10,456(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 456);
	// lwz r9,452(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 452);
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8237a7b4
	if (cr6.gt) goto loc_8237A7B4;
loc_8237A7AC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8237a7c8
	goto loc_8237A7C8;
loc_8237A7B4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8237a7ac
	if (cr6.lt) goto loc_8237A7AC;
	// lwz r10,452(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8237A7C8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237a7f8
	goto loc_8237A7F8;
loc_8237A7D8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r4,76(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// bne cr6,0x8237a7f4
	if (!cr6.eq) goto loc_8237A7F4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237a81c
	if (cr6.eq) goto loc_8237A81C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237A7F4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237A7F8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237a7d8
	if (!cr6.eq) goto loc_8237A7D8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237A804:
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// sthu r11,2(r6)
	ea = 2 + ctx.r6.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r6.u32 = ea;
	// bdnz 0x8237a78c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237A78C;
	// blr 
	return;
loc_8237A81C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8237a804
	goto loc_8237A804;
}

__attribute__((alias("__imp__sub_8237A824"))) PPC_WEAK_FUNC(sub_8237A824);
PPC_FUNC_IMPL(__imp__sub_8237A824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237A828"))) PPC_WEAK_FUNC(sub_8237A828);
PPC_FUNC_IMPL(__imp__sub_8237A828) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a158c8
	ctx.lr = 0x8237A838;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lbz r9,3(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// lbz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r6,1(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lfs f31,-14348(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// extsb r8,r7
	ctx.r8.s64 = ctx.r7.s8;
	// extsb r11,r6
	ctx.r11.s64 = ctx.r6.s8;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f11,88(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f10,f0
	ctx.f10.f64 = double(ctx.f0.s64);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lfs f0,5288(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5288);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmadds f12,f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f31.f64));
	// fmadds f10,f10,f0,f31
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f31.f64));
	// fmadds f11,f11,f0,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f31.f64));
	// fmadds f0,f13,f0,f31
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f31.f64));
	// fmuls f30,f10,f12
	ctx.f30.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f29,f11,f12
	ctx.f29.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f28,f0,f12
	ctx.f28.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// bl 0x82305bc8
	ctx.lr = 0x8237A8D0;
	sub_82305BC8(ctx, base);
	// stfs f30,64(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// stfs f29,68(r3)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f28,72(r3)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stfs f31,76(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// stfs f31,76(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a15914
	ctx.lr = 0x8237A8F0;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237A8FC"))) PPC_WEAK_FUNC(sub_8237A8FC);
PPC_FUNC_IMPL(__imp__sub_8237A8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237A900"))) PPC_WEAK_FUNC(sub_8237A900);
PPC_FUNC_IMPL(__imp__sub_8237A900) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x8237a750
	ctx.lr = 0x8237A914;
	sub_8237A750(ctx, base);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r10,r1,86
	ctx.r10.s64 = ctx.r1.s64 + 86;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8237A924:
	// lhau r9,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ea));
	ctx.r10.u32 = ea;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r9,r9,-6
	ctx.r9.s64 = ctx.r9.s64 + -6;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// stbx r9,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8237a924
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237A924;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8237a828
	ctx.lr = 0x8237A948;
	sub_8237A828(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237A958"))) PPC_WEAK_FUNC(sub_8237A958);
PPC_FUNC_IMPL(__imp__sub_8237A958) {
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
	// addi r11,r11,17312
	ctx.r11.s64 = ctx.r11.s64 + 17312;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8237A984;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237a994
	if (cr0.eq) goto loc_8237A994;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237A994;
	sub_82A10550(ctx, base);
loc_8237A994:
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

__attribute__((alias("__imp__sub_8237A9B0"))) PPC_WEAK_FUNC(sub_8237A9B0);
PPC_FUNC_IMPL(__imp__sub_8237A9B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// lwz r11,32468(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
loc_8237A9D8:
	// lwzu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8237a9d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237A9D8;
	// lbz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// li r11,4
	ctx.r11.s64 = 4;
	// lbz r8,97(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 97);
	// addi r10,r1,86
	ctx.r10.s64 = ctx.r1.s64 + 86;
	// extsb r7,r9
	ctx.r7.s64 = ctx.r9.s8;
	// lbz r5,98(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 98);
	// lbz r9,99(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 99);
	// extsb r6,r8
	ctx.r6.s64 = ctx.r8.s8;
	// extsb r8,r5
	ctx.r8.s64 = ctx.r5.s8;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r7,6
	ctx.r11.s64 = ctx.r7.s64 + 6;
	// addi r7,r6,6
	ctx.r7.s64 = ctx.r6.s64 + 6;
	// addi r8,r8,6
	ctx.r8.s64 = ctx.r8.s64 + 6;
	// sth r11,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r11.u16);
	// addi r9,r9,6
	ctx.r9.s64 = ctx.r9.s64 + 6;
	// sth r7,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r7.u16);
	// sth r8,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r8.u16);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r9,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r9.u16);
loc_8237AA34:
	// lhau r9,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ea));
	ctx.r10.u32 = ea;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r9,r9,-6
	ctx.r9.s64 = ctx.r9.s64 + -6;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// stbx r9,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8237aa34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237AA34;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8237a828
	ctx.lr = 0x8237AA58;
	sub_8237A828(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237AA68"))) PPC_WEAK_FUNC(sub_8237AA68);
PPC_FUNC_IMPL(__imp__sub_8237AA68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8237AA70;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// sth r29,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r29.u16);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// sth r29,2(r8)
	PPC_STORE_U16(ctx.r8.u32 + 2, ctx.r29.u16);
	// sth r29,4(r8)
	PPC_STORE_U16(ctx.r8.u32 + 4, ctx.r29.u16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// sth r29,6(r8)
	PPC_STORE_U16(ctx.r8.u32 + 6, ctx.r29.u16);
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_8237AAA8:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8237aaa8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237AAA8;
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lbz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// lbz r8,98(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 98);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// lbz r9,97(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 97);
	// lbz r7,99(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 99);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// addi r8,r8,6
	ctx.r8.s64 = ctx.r8.s64 + 6;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// extsb r7,r7
	ctx.r7.s64 = ctx.r7.s8;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// lwz r6,440(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// addi r9,r9,6
	ctx.r9.s64 = ctx.r9.s64 + 6;
	// lwz r5,436(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// addi r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 + 6;
	// sth r9,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r9.u16);
	// subf r6,r5,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r5.s64;
	// sth r10,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r10.u16);
	// sth r7,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r7.u16);
	// rlwinm. r8,r6,0,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x8237ab20
	if (!cr0.gt) goto loc_8237AB20;
	// rotlwi r11,r5,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// lwz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237ab24
	goto loc_8237AB24;
loc_8237AB20:
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
loc_8237AB24:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// addi r28,r10,-2
	ctx.r28.s64 = ctx.r10.s64 + -2;
	// addi r31,r11,-20072
	ctx.r31.s64 = ctx.r11.s64 + -20072;
	// li r30,4
	ctx.r30.s64 = 4;
loc_8237AB38:
	// lwz r10,456(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 456);
	// lwz r9,452(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 452);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8237ab60
	if (cr6.gt) goto loc_8237AB60;
loc_8237AB58:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x8237ab74
	goto loc_8237AB74;
loc_8237AB60:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8237ab58
	if (cr6.lt) goto loc_8237AB58;
	// lwz r10,452(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8237AB74:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237aba4
	goto loc_8237ABA4;
loc_8237AB84:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237aba0
	if (!cr6.eq) goto loc_8237ABA0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237abb0
	if (cr6.eq) goto loc_8237ABB0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237ABA0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237ABA4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237ab84
	if (!cr6.eq) goto loc_8237AB84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8237ABB0:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhau r4,2(r28)
	ea = 2 + ctx.r28.u32;
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ea));
	ctx.r28.u32 = ea;
	// lwz r11,76(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237ABC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8237ab38
	if (!cr0.eq) goto loc_8237AB38;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237ABD8"))) PPC_WEAK_FUNC(sub_8237ABD8);
PPC_FUNC_IMPL(__imp__sub_8237ABD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r11.u16);
	// sth r11,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r11.u16);
	// sth r11,4(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4, ctx.r11.u16);
	// sth r11,6(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6, ctx.r11.u16);
	// bl 0x8237a750
	ctx.lr = 0x8237AC08;
	sub_8237A750(ctx, base);
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// lwz r10,32468(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r10,80
	ctx.r11.s64 = ctx.r10.s64 + 80;
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
loc_8237AC28:
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8237ac28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237AC28;
	// li r10,5
	ctx.r10.s64 = 5;
	// lha r8,80(r1)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 80));
	// lha r7,82(r1)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 82));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lha r6,84(r1)
	ctx.r6.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 84));
	// addi r10,r8,-6
	ctx.r10.s64 = ctx.r8.s64 + -6;
	// lha r5,86(r1)
	ctx.r5.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 86));
	// addi r8,r7,-6
	ctx.r8.s64 = ctx.r7.s64 + -6;
	// addi r7,r6,-6
	ctx.r7.s64 = ctx.r6.s64 + -6;
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// stb r8,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r8.u8);
	// addi r6,r5,-6
	ctx.r6.s64 = ctx.r5.s64 + -6;
	// stb r7,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r7.u8);
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// stb r6,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r6.u8);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
loc_8237AC78:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8237ac78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237AC78;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237AC94"))) PPC_WEAK_FUNC(sub_8237AC94);
PPC_FUNC_IMPL(__imp__sub_8237AC94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237AC98"))) PPC_WEAK_FUNC(sub_8237AC98);
PPC_FUNC_IMPL(__imp__sub_8237AC98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8237ACA0;
	__savegprlr_24(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,240
	ctx.r3.s64 = 240;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x8237ACB4;
	sub_821B0158(ctx, base);
	// li r24,0
	ctx.r24.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237acd4
	if (cr0.eq) goto loc_8237ACD4;
	// bl 0x8241ddc0
	ctx.lr = 0x8237ACC4;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r11,r11,17184
	ctx.r11.s64 = ctx.r11.s64 + 17184;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x8237acd8
	goto loc_8237ACD8;
loc_8237ACD4:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_8237ACD8:
	// stw r3,320(r28)
	PPC_STORE_U32(ctx.r28.u32 + 320, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r5,324(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// bl 0x8241a9c0
	ctx.lr = 0x8237ACE8;
	sub_8241A9C0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,320(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x8237ACF4;
	sub_82421890(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// addi r30,r11,-20072
	ctx.r30.s64 = ctx.r11.s64 + -20072;
	// addi r5,r30,-16
	ctx.r5.s64 = ctx.r30.s64 + -16;
	// bl 0x8241d9e0
	ctx.lr = 0x8237AD0C;
	sub_8241D9E0(ctx, base);
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r10,440(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// addi r26,r31,436
	ctx.r26.s64 = ctx.r31.s64 + 436;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237ad2c
	if (!cr0.gt) goto loc_8237AD2C;
	// lwz r25,0(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237ad30
	goto loc_8237AD30;
loc_8237AD2C:
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
loc_8237AD30:
	// li r27,4
	ctx.r27.s64 = 4;
loc_8237AD34:
	// lwz r10,456(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 456);
	// lwz r9,452(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 452);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8237ad5c
	if (cr6.gt) goto loc_8237AD5C;
loc_8237AD54:
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// b 0x8237ad70
	goto loc_8237AD70;
loc_8237AD5C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8237ad54
	if (cr6.lt) goto loc_8237AD54;
	// lwz r10,452(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 452);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8237AD70:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237ada0
	goto loc_8237ADA0;
loc_8237AD80:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237ad9c
	if (!cr6.eq) goto loc_8237AD9C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237adac
	if (cr6.eq) goto loc_8237ADAC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237AD9C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237ADA0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237ad80
	if (!cr6.eq) goto loc_8237AD80;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_8237ADAC:
	// stw r24,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r24.u32);
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82456898
	ctx.lr = 0x8237ADBC;
	sub_82456898(ctx, base);
	// li r11,-6
	ctx.r11.s64 = -6;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,320(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// bl 0x8241cfa8
	ctx.lr = 0x8237ADD4;
	sub_8241CFA8(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8237ad34
	if (!cr0.eq) goto loc_8237AD34;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8244c928
	ctx.lr = 0x8237ADF4;
	sub_8244C928(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x8237ae14
	if (!cr6.gt) goto loc_8237AE14;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8237ae18
	goto loc_8237AE18;
loc_8237AE14:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_8237AE18:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244c928
	ctx.lr = 0x8237AE28;
	sub_8244C928(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,320(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// bl 0x8241c458
	ctx.lr = 0x8237AE38;
	sub_8241C458(ctx, base);
	// lwz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237ae50
	if (!cr6.eq) goto loc_8237AE50;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x8237ae68
	goto loc_8237AE68;
loc_8237AE50:
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8237ae60
	goto loc_8237AE60;
loc_8237AE58:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
loc_8237AE60:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x8237ae58
	if (!cr6.eq) goto loc_8237AE58;
loc_8237AE68:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r10,328(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 328);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bne cr6,0x8237af64
	if (!cr6.eq) goto loc_8237AF64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x8237AE8C;
	sub_821BABE8(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
loc_8237AEC0:
	// lwz r10,148(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// clrlwi r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	// rlwinm r30,r31,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7FFFFFFF;
	// stw r24,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r24.u32);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bge cr6,0x8237aee4
	if (!cr6.lt) goto loc_8237AEE4;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
loc_8237AEE4:
	// stb r24,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r24.u8);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x8245cb38
	ctx.lr = 0x8237AEFC;
	sub_8245CB38(ctx, base);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lwz r11,30720(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwzx r4,r10,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x8245cb38
	ctx.lr = 0x8237AF18;
	sub_8245CB38(ctx, base);
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,276
	ctx.r4.u64 = ctx.r4.u64 | 276;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82441428
	ctx.lr = 0x8237AF30;
	sub_82441428(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824103e8
	ctx.lr = 0x8237AF44;
	sub_824103E8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x8237aec0
	if (cr6.lt) goto loc_8237AEC0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x8237AF60;
	sub_821BABE8(ctx, base);
	// b 0x8237afbc
	goto loc_8237AFBC;
loc_8237AF64:
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
loc_8237AF68:
	// lwz r10,320(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237af98
	goto loc_8237AF98;
loc_8237AF78:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bne cr6,0x8237af94
	if (!cr6.eq) goto loc_8237AF94;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// beq cr6,0x8237afc4
	if (cr6.eq) goto loc_8237AFC4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237AF94:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237AF98:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237af78
	if (!cr6.eq) goto loc_8237AF78;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_8237AFA4:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// blt cr6,0x8237af68
	if (cr6.lt) goto loc_8237AF68;
loc_8237AFBC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
loc_8237AFC4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8237afa4
	goto loc_8237AFA4;
}

__attribute__((alias("__imp__sub_8237AFCC"))) PPC_WEAK_FUNC(sub_8237AFCC);
PPC_FUNC_IMPL(__imp__sub_8237AFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237AFD0"))) PPC_WEAK_FUNC(sub_8237AFD0);
PPC_FUNC_IMPL(__imp__sub_8237AFD0) {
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
	// stwu r1,-4080(r1)
	ea = -4080 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// stb r11,348(r3)
	PPC_STORE_U8(ctx.r3.u32 + 348, ctx.r11.u8);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,17172
	ctx.r4.s64 = ctx.r11.s64 + 17172;
	// lwz r3,30724(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8237B004;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8237B00C;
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
	ctx.lr = 0x8237B020;
	sub_82448E40(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,432(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8237ac98
	ctx.lr = 0x8237B034;
	sub_8237AC98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x8237B040;
	sub_8241CA98(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237b06c
	if (cr6.eq) goto loc_8237B06C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237b064
	if (cr6.eq) goto loc_8237B064;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237b06c
	if (!cr6.eq) goto loc_8237B06C;
loc_8237B064:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237b070
	goto loc_8237B070;
loc_8237B06C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237B070:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237b08c
	if (!cr0.eq) goto loc_8237B08C;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,4
	ctx.r4.u64 = ctx.r4.u64 | 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x8237B08C;
	sub_82416460(ctx, base);
loc_8237B08C:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x8237b0b4
	if (cr6.eq) goto loc_8237B0B4;
	// li r4,5
	ctx.r4.s64 = 5;
loc_8237B0B4:
	// bctrl 
	ctx.lr = 0x8237B0B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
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
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// bl 0x8237aa68
	ctx.lr = 0x8237B0E0;
	sub_8237AA68(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x8237B0E4;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8237B0E8;
	sub_824156B0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r31,20384
	ctx.r4.s64 = ctx.r31.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x8237B100;
	sub_82A12C20(ctx, base);
	// lhz r11,3078(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 3078);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// sth r11,3078(r1)
	PPC_STORE_U16(ctx.r1.u32 + 3078, ctx.r11.u16);
	// bl 0x82277438
	ctx.lr = 0x8237B118;
	sub_82277438(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,4080
	ctx.r1.s64 = ctx.r1.s64 + 4080;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237B134"))) PPC_WEAK_FUNC(sub_8237B134);
PPC_FUNC_IMPL(__imp__sub_8237B134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237B138"))) PPC_WEAK_FUNC(sub_8237B138);
PPC_FUNC_IMPL(__imp__sub_8237B138) {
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
	// lbz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 348);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8237b154
	if (!cr0.eq) goto loc_8237B154;
	// bl 0x8237a9b0
	ctx.lr = 0x8237B154;
	sub_8237A9B0(ctx, base);
loc_8237B154:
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

__attribute__((alias("__imp__sub_8237B168"))) PPC_WEAK_FUNC(sub_8237B168);
PPC_FUNC_IMPL(__imp__sub_8237B168) {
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
	// cmpwi cr6,r4,252
	cr6.compare<int32_t>(ctx.r4.s32, 252, xer);
	// bne cr6,0x8237b1b8
	if (!cr6.eq) goto loc_8237B1B8;
	// bl 0x8237abd8
	ctx.lr = 0x8237B188;
	sub_8237ABD8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r11.u8);
	// bl 0x82415548
	ctx.lr = 0x8237B194;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x8237B198;
	sub_824155E0(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237b1b0
	if (!cr6.eq) goto loc_8237B1B0;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241b3a0
	ctx.lr = 0x8237B1B0;
	sub_8241B3A0(ctx, base);
loc_8237B1B0:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8237b1bc
	goto loc_8237B1BC;
loc_8237B1B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237B1BC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237B1D0"))) PPC_WEAK_FUNC(sub_8237B1D0);
PPC_FUNC_IMPL(__imp__sub_8237B1D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237B1D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r29,r7,1268
	ctx.r29.s64 = ctx.r7.s64 + 1268;
	// addi r11,r11,22792
	ctx.r11.s64 = ctx.r11.s64 + 22792;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r9,r11,-128
	ctx.r9.s64 = ctx.r11.s64 + -128;
	// addi r8,r11,-64
	ctx.r8.s64 = ctx.r11.s64 + -64;
	// stb r31,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r31.u8);
	// stw r9,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r9.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stb r31,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r31.u8);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// stb r31,14(r29)
	PPC_STORE_U8(ctx.r29.u32 + 14, ctx.r31.u8);
	// stw r8,1268(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1268, ctx.r8.u32);
	// stb r31,12(r29)
	PPC_STORE_U8(ctx.r29.u32 + 12, ctx.r31.u8);
	// stb r31,13(r29)
	PPC_STORE_U8(ctx.r29.u32 + 13, ctx.r31.u8);
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// bl 0x824178c0
	ctx.lr = 0x8237B23C;
	sub_824178C0(ctx, base);
	// lis r11,-31954
	ctx.r11.s64 = -2094137344;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r31,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r31.u8);
	// addi r11,r11,-24164
	ctx.r11.s64 = ctx.r11.s64 + -24164;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r9,r11,424
	ctx.r9.s64 = ctx.r11.s64 + 424;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r10,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r10.u8);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// bl 0x824178c0
	ctx.lr = 0x8237B26C;
	sub_824178C0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r9,8(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r8,12(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// stw r9,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r9.u32);
	// stw r8,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237B298"))) PPC_WEAK_FUNC(sub_8237B298);
PPC_FUNC_IMPL(__imp__sub_8237B298) {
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
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// bl 0x82429c58
	ctx.lr = 0x8237B2B8;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r4.u32);
	// beq 0x8237b2cc
	if (cr0.eq) goto loc_8237B2CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237B2CC;
	sub_821B1B88(ctx, base);
loc_8237B2CC:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r30,r11,-20096
	ctx.r30.s64 = ctx.r11.s64 + -20096;
	// addi r4,r30,-8
	ctx.r4.s64 = ctx.r30.s64 + -8;
	// bl 0x82429d38
	ctx.lr = 0x8237B2E4;
	sub_82429D38(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237b300
	if (cr6.eq) goto loc_8237B300;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241d9e0
	ctx.lr = 0x8237B300;
	sub_8241D9E0(ctx, base);
loc_8237B300:
	// lbz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 340);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8237b32c
	if (cr0.eq) goto loc_8237B32C;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237b3dc
	if (cr6.eq) goto loc_8237B3DC;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// bl 0x8242a2f8
	ctx.lr = 0x8237B328;
	sub_8242A2F8(ctx, base);
	// b 0x8237b3dc
	goto loc_8237B3DC;
loc_8237B32C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x8237B33C;
	sub_821BABE8(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,100
	ctx.r4.s64 = 6553600;
	// ori r4,r4,43
	ctx.r4.u64 = ctx.r4.u64 | 43;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8237B350;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8237B358:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237b358
	if (!cr6.eq) goto loc_8237B358;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8237B37C;
	sub_821BB018(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221efd0
	ctx.lr = 0x8237B38C;
	sub_8221EFD0(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,49
	ctx.r11.s64 = ctx.r11.s64 + 49;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x8221efd0
	ctx.lr = 0x8237B3A4;
	sub_8221EFD0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x8237b3b8
	if (!cr6.lt) goto loc_8237B3B8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_8237B3B8:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237b3cc
	if (cr6.eq) goto loc_8237B3CC;
	// bl 0x8242a400
	ctx.lr = 0x8237B3CC;
	sub_8242A400(ctx, base);
loc_8237B3CC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x8237B3DC;
	sub_821BABE8(ctx, base);
loc_8237B3DC:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8237b408
	if (cr6.eq) goto loc_8237B408;
	// lwz r9,68(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x8237b400
	goto loc_8237B400;
loc_8237B3F8:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lwz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
loc_8237B400:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8237b3f8
	if (!cr6.eq) goto loc_8237B3F8;
loc_8237B408:
	// stw r10,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r9.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r9.u32);
	// stw r9,228(r11)
	PPC_STORE_U32(ctx.r11.u32 + 228, ctx.r9.u32);
	// stw r9,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r9.u32);
	// stb r10,213(r11)
	PPC_STORE_U8(ctx.r11.u32 + 213, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_8237B444"))) PPC_WEAK_FUNC(sub_8237B444);
PPC_FUNC_IMPL(__imp__sub_8237B444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237B448"))) PPC_WEAK_FUNC(sub_8237B448);
PPC_FUNC_IMPL(__imp__sub_8237B448) {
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
	ctx.lr = 0x8237B450;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8237b4d0
	if (!cr0.eq) goto loc_8237B4D0;
	// lwz r3,328(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bge cr6,0x8237b494
	if (!cr6.lt) goto loc_8237B494;
	// bl 0x824433b0
	ctx.lr = 0x8237B478;
	sub_824433B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237b494
	if (cr0.eq) goto loc_8237B494;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lbz r30,17(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// bl 0x82443458
	ctx.lr = 0x8237B48C;
	sub_82443458(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x8237b498
	goto loc_8237B498;
loc_8237B494:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8237B498:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237b4d0
	if (!cr0.eq) goto loc_8237B4D0;
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237b4b0
	if (cr6.eq) goto loc_8237B4B0;
	// bl 0x82373a60
	ctx.lr = 0x8237B4B0;
	sub_82373A60(ctx, base);
loc_8237B4B0:
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237b4c0
	if (cr6.eq) goto loc_8237B4C0;
	// bl 0x82378dd8
	ctx.lr = 0x8237B4C0;
	sub_82378DD8(ctx, base);
loc_8237B4C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r11.u8);
	// b 0x8237b580
	goto loc_8237B580;
loc_8237B4D0:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237b4fc
	if (!cr6.eq) goto loc_8237B4FC;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237b4fc
	if (!cr6.eq) goto loc_8237B4FC;
	// lbz r11,341(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 341);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237b4fc
	if (!cr6.eq) goto loc_8237B4FC;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8237b580
	goto loc_8237B580;
loc_8237B4FC:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8237b538
	if (!cr6.eq) goto loc_8237B538;
	// stw r29,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r29.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237B520;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// bl 0x824173f0
	ctx.lr = 0x8237B530;
	sub_824173F0(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x8237b56c
	goto loc_8237B56C;
loc_8237B538:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237b568
	if (!cr6.eq) goto loc_8237B568;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237B554;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r29.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,224(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// bl 0x824173f0
	ctx.lr = 0x8237B568;
	sub_824173F0(ctx, base);
loc_8237B568:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8237B56C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_8237B580:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237B588"))) PPC_WEAK_FUNC(sub_8237B588);
PPC_FUNC_IMPL(__imp__sub_8237B588) {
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
	// bne cr6,0x8237b5e0
	if (!cr6.eq) goto loc_8237B5E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237B5B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,344(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8237b5c8
	if (cr6.eq) goto loc_8237B5C8;
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
loc_8237B5C8:
	// lwz r10,348(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8237b5d8
	if (cr6.eq) goto loc_8237B5D8;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
loc_8237B5D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8237b60c
	goto loc_8237B60C;
loc_8237B5E0:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x8237b5f8
	if (!cr6.eq) goto loc_8237B5F8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8237B5EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// b 0x8237b60c
	goto loc_8237B60C;
loc_8237B5F8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8237b608
	if (!cr6.eq) goto loc_8237B608;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8237b5ec
	goto loc_8237B5EC;
loc_8237B608:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8237B60C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237B620"))) PPC_WEAK_FUNC(sub_8237B620);
PPC_FUNC_IMPL(__imp__sub_8237B620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237B628;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237b64c
	if (!cr6.eq) goto loc_8237B64C;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8237b658
	goto loc_8237B658;
loc_8237B64C:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8237B654;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8237B658:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8237b6b8
	if (cr6.lt) goto loc_8237B6B8;
	// bne cr6,0x8237b788
	if (!cr6.eq) goto loc_8237B788;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237b788
	if (cr6.eq) goto loc_8237B788;
	// li r3,472
	ctx.r3.s64 = 472;
	// lwz r30,328(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r29,324(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x821b0158
	ctx.lr = 0x8237B680;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237b6a4
	if (cr0.eq) goto loc_8237B6A4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82373938
	ctx.lr = 0x8237B69C;
	sub_82373938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8237b6a8
	goto loc_8237B6A8;
loc_8237B6A4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8237B6A8:
	// stw r4,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8237b788
	if (cr0.eq) goto loc_8237B788;
	// b 0x8237b780
	goto loc_8237B780;
loc_8237B6B8:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237b788
	if (cr6.eq) goto loc_8237B788;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237b6f0
	if (cr6.eq) goto loc_8237B6F0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8237b6e8
	if (cr6.eq) goto loc_8237B6E8;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x8237b6f0
	if (!cr6.eq) goto loc_8237B6F0;
loc_8237B6E8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237b6f4
	goto loc_8237B6F4;
loc_8237B6F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237B6F4:
	// lwz r30,328(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r29,324(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r3,364
	ctx.r3.s64 = 364;
	// beq 0x8237b71c
	if (cr0.eq) goto loc_8237B71C;
	// bl 0x821b0158
	ctx.lr = 0x8237B70C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237b760
	if (cr0.eq) goto loc_8237B760;
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x8237b74c
	goto loc_8237B74C;
loc_8237B71C:
	// lbz r11,342(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 342);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8237b73c
	if (cr0.eq) goto loc_8237B73C;
	// bl 0x821b0158
	ctx.lr = 0x8237B72C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237b760
	if (cr0.eq) goto loc_8237B760;
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x8237b74c
	goto loc_8237B74C;
loc_8237B73C:
	// bl 0x821b0158
	ctx.lr = 0x8237B740;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237b760
	if (cr0.eq) goto loc_8237B760;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8237B74C:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82378d00
	ctx.lr = 0x8237B75C;
	sub_82378D00(ctx, base);
	// b 0x8237b764
	goto loc_8237B764;
loc_8237B760:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237B764:
	// rotlwi r11,r3,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r3.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,341(r11)
	PPC_STORE_U8(ctx.r11.u32 + 341, ctx.r10.u8);
	// lwz r4,348(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8237b788
	if (cr6.eq) goto loc_8237B788;
loc_8237B780:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237B788;
	sub_821B1B88(ctx, base);
loc_8237B788:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237B790"))) PPC_WEAK_FUNC(sub_8237B790);
PPC_FUNC_IMPL(__imp__sub_8237B790) {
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
	// lwz r3,332(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// bl 0x82415f18
	ctx.lr = 0x8237B7AC;
	sub_82415F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237B7C8"))) PPC_WEAK_FUNC(sub_8237B7C8);
PPC_FUNC_IMPL(__imp__sub_8237B7C8) {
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
	// addi r11,r11,17640
	ctx.r11.s64 = ctx.r11.s64 + 17640;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8237B7F4;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237b804
	if (cr0.eq) goto loc_8237B804;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237B804;
	sub_82A10550(ctx, base);
loc_8237B804:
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

__attribute__((alias("__imp__sub_8237B820"))) PPC_WEAK_FUNC(sub_8237B820);
PPC_FUNC_IMPL(__imp__sub_8237B820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237B828;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r31,r11,80
	ctx.r31.s64 = ctx.r11.s64 + 80;
	// lbz r30,84(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 84);
	// lbz r29,85(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 85);
	// bl 0x82305bc8
	ctx.lr = 0x8237B84C;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237b860
	if (!cr6.eq) goto loc_8237B860;
	// lfs f30,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f30.f64 = double(temp.f32);
	// b 0x8237b864
	goto loc_8237B864;
loc_8237B860:
	// lfs f30,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f30.f64 = double(temp.f32);
loc_8237B864:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r10,r11,-14348
	ctx.r10.s64 = ctx.r11.s64 + -14348;
	// lfs f31,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// lfs f0,8284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8284);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// blt cr6,0x8237b884
	if (cr6.lt) goto loc_8237B884;
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// ble cr6,0x8237b8e0
	if (!cr6.gt) goto loc_8237B8E0;
loc_8237B884:
	// bl 0x82305bc8
	ctx.lr = 0x8237B888;
	sub_82305BC8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// addi r9,r31,-4
	ctx.r9.s64 = ctx.r31.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8237B89C:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8237b89c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237B89C;
	// bl 0x82305bc8
	ctx.lr = 0x8237B8AC;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237b8c0
	if (!cr6.eq) goto loc_8237B8C0;
	// stfs f31,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// b 0x8237b8c4
	goto loc_8237B8C4;
loc_8237B8C0:
	// stfs f31,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_8237B8C4:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r31,-4
	ctx.r9.s64 = ctx.r31.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8237B8D4:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8237b8d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237B8D4;
loc_8237B8E0:
	// bl 0x82305bc8
	ctx.lr = 0x8237B8E4;
	sub_82305BC8(ctx, base);
	// extsb r11,r30
	ctx.r11.s64 = ctx.r30.s8;
	// extsb r10,r29
	ctx.r10.s64 = ctx.r29.s8;
	// stfs f30,60(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237B908"))) PPC_WEAK_FUNC(sub_8237B908);
PPC_FUNC_IMPL(__imp__sub_8237B908) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f31,332(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	ctx.f31.f64 = double(temp.f32);
	// lbz r31,329(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 329);
	// lbz r30,328(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 328);
	// bl 0x82305bc8
	ctx.lr = 0x8237B930;
	sub_82305BC8(ctx, base);
	// extsb r11,r30
	ctx.r11.s64 = ctx.r30.s8;
	// stfs f31,60(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// extsb r10,r31
	ctx.r10.s64 = ctx.r31.s8;
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237B960"))) PPC_WEAK_FUNC(sub_8237B960);
PPC_FUNC_IMPL(__imp__sub_8237B960) {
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
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// lwz r10,32468(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// addi r31,r10,80
	ctx.r31.s64 = ctx.r10.s64 + 80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
loc_8237B994:
	// lwzu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8237b994
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237B994;
	// lbz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 328);
	// lfs f31,332(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	ctx.f31.f64 = double(temp.f32);
	// lbz r10,329(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 329);
	// stb r11,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r11.u8);
	// stb r10,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r10.u8);
	// bl 0x82305bc8
	ctx.lr = 0x8237B9B8;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237b9cc
	if (!cr6.eq) goto loc_8237B9CC;
	// stfs f31,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// b 0x8237b9d0
	goto loc_8237B9D0;
loc_8237B9CC:
	// stfs f31,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_8237B9D0:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r31,-4
	ctx.r9.s64 = ctx.r31.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8237B9E0:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8237b9e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237B9E0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237BA04"))) PPC_WEAK_FUNC(sub_8237BA04);
PPC_FUNC_IMPL(__imp__sub_8237BA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237BA08"))) PPC_WEAK_FUNC(sub_8237BA08);
PPC_FUNC_IMPL(__imp__sub_8237BA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237BA10;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82330c78
	ctx.lr = 0x8237BA1C;
	sub_82330C78(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x824434d8
	ctx.lr = 0x8237BA2C;
	sub_824434D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237ba44
	if (cr0.eq) goto loc_8237BA44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8237b960
	ctx.lr = 0x8237BA3C;
	sub_8237B960(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8237bbe4
	goto loc_8237BBE4;
loc_8237BA44:
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x824434d8
	ctx.lr = 0x8237BA50;
	sub_824434D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237ba88
	if (cr0.eq) goto loc_8237BA88;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r11.u8);
	// stb r11,329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 329, ctx.r11.u8);
	// bl 0x82305bc8
	ctx.lr = 0x8237BA68;
	sub_82305BC8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,28296
	ctx.r11.s64 = ctx.r11.s64 + 28296;
	// lfs f0,22892(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 22892);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,332(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 332, temp.u32);
	// bl 0x8237b908
	ctx.lr = 0x8237BA80;
	sub_8237B908(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8237bbd0
	goto loc_8237BBD0;
loc_8237BA88:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x824435a8
	ctx.lr = 0x8237BA94;
	sub_824435A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237bab8
	if (cr0.eq) goto loc_8237BAB8;
	// lbz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 328);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,-100
	cr6.compare<int32_t>(ctx.r11.s32, -100, xer);
	// ble cr6,0x8237bab8
	if (!cr6.gt) goto loc_8237BAB8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_8237BAB0:
	// stb r11,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r11.u8);
	// b 0x8237bbc4
	goto loc_8237BBC4;
loc_8237BAB8:
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x824435a8
	ctx.lr = 0x8237BAC4;
	sub_824435A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237bae4
	if (cr0.eq) goto loc_8237BAE4;
	// lbz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 328);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bge cr6,0x8237bae4
	if (!cr6.lt) goto loc_8237BAE4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x8237bab0
	goto loc_8237BAB0;
loc_8237BAE4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x824435a8
	ctx.lr = 0x8237BAF0;
	sub_824435A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237bb14
	if (cr0.eq) goto loc_8237BB14;
	// lbz r11,329(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 329);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bge cr6,0x8237bb14
	if (!cr6.lt) goto loc_8237BB14;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_8237BB0C:
	// stb r11,329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 329, ctx.r11.u8);
	// b 0x8237bbc4
	goto loc_8237BBC4;
loc_8237BB14:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x824435a8
	ctx.lr = 0x8237BB20;
	sub_824435A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237bb40
	if (cr0.eq) goto loc_8237BB40;
	// lbz r11,329(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 329);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,-100
	cr6.compare<int32_t>(ctx.r11.s32, -100, xer);
	// ble cr6,0x8237bb40
	if (!cr6.gt) goto loc_8237BB40;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x8237bb0c
	goto loc_8237BB0C;
loc_8237BB40:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,332(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	ctx.f13.f64 = double(temp.f32);
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lfs f0,28072(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28072);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r29,86(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// bl 0x824435a8
	ctx.lr = 0x8237BB68;
	sub_824435A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237bb90
	if (cr0.eq) goto loc_8237BB90;
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// ble cr6,0x8237bb90
	if (!cr6.gt) goto loc_8237BB90;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lfs f13,332(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,28296(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28296);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// b 0x8237bbc0
	goto loc_8237BBC0;
loc_8237BB90:
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x824435a8
	ctx.lr = 0x8237BB9C;
	sub_824435A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237bbe0
	if (cr0.eq) goto loc_8237BBE0;
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bge cr6,0x8237bbe0
	if (!cr6.lt) goto loc_8237BBE0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lfs f13,332(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,28296(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28296);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
loc_8237BBC0:
	// stfs f0,332(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 332, temp.u32);
loc_8237BBC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8237b908
	ctx.lr = 0x8237BBCC;
	sub_8237B908(ctx, base);
	// li r4,12
	ctx.r4.s64 = 12;
loc_8237BBD0:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82441700
	ctx.lr = 0x8237BBE0;
	sub_82441700(ctx, base);
loc_8237BBE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237BBE4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237BBEC"))) PPC_WEAK_FUNC(sub_8237BBEC);
PPC_FUNC_IMPL(__imp__sub_8237BBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237BBF0"))) PPC_WEAK_FUNC(sub_8237BBF0);
PPC_FUNC_IMPL(__imp__sub_8237BBF0) {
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
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// bl 0x824433b0
	ctx.lr = 0x8237BC10;
	sub_824433B0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// stb r11,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r11.u8);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,17628
	ctx.r4.s64 = ctx.r11.s64 + 17628;
	// lwz r3,30724(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8237BC30;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8237BC38;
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
	ctx.lr = 0x8237BC4C;
	sub_82444780(ctx, base);
	// stw r3,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443878
	ctx.lr = 0x8237BC58;
	sub_82443878(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lwz r30,32468(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// lbz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 84);
	// stb r11,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r11.u8);
	// lbz r11,85(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 85);
	// stb r11,329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 329, ctx.r11.u8);
	// bl 0x82305bc8
	ctx.lr = 0x8237BC98;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237bcac
	if (!cr6.eq) goto loc_8237BCAC;
	// lfs f0,92(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// b 0x8237bcb0
	goto loc_8237BCB0;
loc_8237BCAC:
	// lfs f0,88(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
loc_8237BCB0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stfs f0,332(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 332, temp.u32);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237bce0
	if (cr6.eq) goto loc_8237BCE0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237bcd8
	if (cr6.eq) goto loc_8237BCD8;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237bce0
	if (!cr6.eq) goto loc_8237BCE0;
loc_8237BCD8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237bce4
	goto loc_8237BCE4;
loc_8237BCE0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237BCE4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237bd00
	if (!cr0.eq) goto loc_8237BD00;
	// lis r4,9
	ctx.r4.s64 = 589824;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,6
	ctx.r4.u64 = ctx.r4.u64 | 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x8237BD00;
	sub_82416460(ctx, base);
loc_8237BD00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8237b908
	ctx.lr = 0x8237BD08;
	sub_8237B908(ctx, base);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// ori r9,r9,32768
	ctx.r9.u64 = ctx.r9.u64 | 32768;
	// ori r11,r11,56
	ctx.r11.u64 = ctx.r11.u64 | 56;
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237BD48"))) PPC_WEAK_FUNC(sub_8237BD48);
PPC_FUNC_IMPL(__imp__sub_8237BD48) {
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
	// lbz r11,336(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 336);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8237bd6c
	if (!cr0.eq) goto loc_8237BD6C;
	// bl 0x8237b820
	ctx.lr = 0x8237BD6C;
	sub_8237B820(ctx, base);
loc_8237BD6C:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237bd84
	if (cr6.eq) goto loc_8237BD84;
	// bl 0x82443458
	ctx.lr = 0x8237BD7C;
	sub_82443458(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
loc_8237BD84:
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

__attribute__((alias("__imp__sub_8237BD9C"))) PPC_WEAK_FUNC(sub_8237BD9C);
PPC_FUNC_IMPL(__imp__sub_8237BD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237BDA0"))) PPC_WEAK_FUNC(sub_8237BDA0);
PPC_FUNC_IMPL(__imp__sub_8237BDA0) {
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
	// bl 0x8237ba08
	ctx.lr = 0x8237BDB8;
	sub_8237BA08(ctx, base);
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237bdc8
	if (!cr0.eq) goto loc_8237BDC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8237bde4
	goto loc_8237BDE4;
loc_8237BDC8:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,1
	ctx.r10.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stb r10,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r10.u8);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
loc_8237BDE4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237BDF8"))) PPC_WEAK_FUNC(sub_8237BDF8);
PPC_FUNC_IMPL(__imp__sub_8237BDF8) {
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
	// addi r11,r11,17800
	ctx.r11.s64 = ctx.r11.s64 + 17800;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8237BE24;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237be34
	if (cr0.eq) goto loc_8237BE34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237BE34;
	sub_82A10550(ctx, base);
loc_8237BE34:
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

__attribute__((alias("__imp__sub_8237BE50"))) PPC_WEAK_FUNC(sub_8237BE50);
PPC_FUNC_IMPL(__imp__sub_8237BE50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237BE58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8237be7c
	if (!cr6.eq) goto loc_8237BE7C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,328(r29)
	PPC_STORE_U32(ctx.r29.u32 + 328, ctx.r11.u32);
	// b 0x8237bf70
	goto loc_8237BF70;
loc_8237BE7C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237bf6c
	if (!cr6.eq) goto loc_8237BF6C;
	// lwz r3,324(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237BE98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,328(r29)
	PPC_STORE_U32(ctx.r29.u32 + 328, ctx.r30.u32);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237bebc
	if (!cr6.eq) goto loc_8237BEBC;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8237bec8
	goto loc_8237BEC8;
loc_8237BEBC:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8237BEC4;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8237BEC8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8237bf18
	if (cr6.lt) goto loc_8237BF18;
	// bne cr6,0x8237bf6c
	if (!cr6.eq) goto loc_8237BF6C;
	// li r3,268
	ctx.r3.s64 = 268;
	// bl 0x821b0158
	ctx.lr = 0x8237BEDC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8237bf58
	if (cr0.eq) goto loc_8237BF58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415c28
	ctx.lr = 0x8237BEEC;
	sub_82415C28(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// addi r11,r11,3112
	ctx.r11.s64 = ctx.r11.s64 + 3112;
	// stb r30,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r30.u8);
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r10,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r9,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r9.u32);
	// b 0x8237bf5c
	goto loc_8237BF5C;
loc_8237BF18:
	// li r3,268
	ctx.r3.s64 = 268;
	// bl 0x821b0158
	ctx.lr = 0x8237BF20;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8237bf58
	if (cr0.eq) goto loc_8237BF58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415c28
	ctx.lr = 0x8237BF30;
	sub_82415C28(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,16
	ctx.r10.s64 = 16;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// addi r11,r11,3112
	ctx.r11.s64 = ctx.r11.s64 + 3112;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// stb r30,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r10.u32);
	// b 0x8237bf5c
	goto loc_8237BF5C;
loc_8237BF58:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_8237BF5C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8237bf6c
	if (cr6.eq) goto loc_8237BF6C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237BF6C;
	sub_821B1B88(ctx, base);
loc_8237BF6C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8237BF70:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237BF78"))) PPC_WEAK_FUNC(sub_8237BF78);
PPC_FUNC_IMPL(__imp__sub_8237BF78) {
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
	// bl 0x82429c58
	ctx.lr = 0x8237BF98;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r4.u32);
	// beq 0x8237bfac
	if (cr0.eq) goto loc_8237BFAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237BFAC;
	sub_821B1B88(ctx, base);
loc_8237BFAC:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r30,r11,-20112
	ctx.r30.s64 = ctx.r11.s64 + -20112;
	// addi r4,r30,-8
	ctx.r4.s64 = ctx.r30.s64 + -8;
	// bl 0x82429d38
	ctx.lr = 0x8237BFC4;
	sub_82429D38(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237bfe0
	if (cr6.eq) goto loc_8237BFE0;
	// lis r4,53
	ctx.r4.s64 = 3473408;
	// ori r4,r4,201
	ctx.r4.u64 = ctx.r4.u64 | 201;
	// bl 0x8242a2f8
	ctx.lr = 0x8237BFE0;
	sub_8242A2F8(ctx, base);
loc_8237BFE0:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237bffc
	if (!cr6.eq) goto loc_8237BFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x8237c018
	goto loc_8237C018;
loc_8237BFFC:
	// lwz r9,68(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x8237c00c
	goto loc_8237C00C;
loc_8237C004:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lwz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
loc_8237C00C:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8237c004
	if (!cr6.eq) goto loc_8237C004;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8237C018:
	// stw r9,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r10.u32);
	// stw r10,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r10.u32);
	// stw r10,228(r11)
	PPC_STORE_U32(ctx.r11.u32 + 228, ctx.r10.u32);
	// stw r10,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r10.u32);
	// stb r9,213(r11)
	PPC_STORE_U8(ctx.r11.u32 + 213, ctx.r9.u8);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237c054
	if (cr6.eq) goto loc_8237C054;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241d9e0
	ctx.lr = 0x8237C054;
	sub_8241D9E0(ctx, base);
loc_8237C054:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237c080
	if (cr6.eq) goto loc_8237C080;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237c078
	if (cr6.eq) goto loc_8237C078;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237c080
	if (!cr6.eq) goto loc_8237C080;
loc_8237C078:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237c084
	goto loc_8237C084;
loc_8237C080:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237C084:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237c0a0
	if (!cr0.eq) goto loc_8237C0A0;
	// lis r4,53
	ctx.r4.s64 = 3473408;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,201
	ctx.r4.u64 = ctx.r4.u64 | 201;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x8237C0A0;
	sub_82416460(ctx, base);
loc_8237C0A0:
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

__attribute__((alias("__imp__sub_8237C0BC"))) PPC_WEAK_FUNC(sub_8237C0BC);
PPC_FUNC_IMPL(__imp__sub_8237C0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237C0C0"))) PPC_WEAK_FUNC(sub_8237C0C0);
PPC_FUNC_IMPL(__imp__sub_8237C0C0) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8237be50
	ctx.lr = 0x8237C0D0;
	sub_8237BE50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237C0F4"))) PPC_WEAK_FUNC(sub_8237C0F4);
PPC_FUNC_IMPL(__imp__sub_8237C0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237C0F8"))) PPC_WEAK_FUNC(sub_8237C0F8);
PPC_FUNC_IMPL(__imp__sub_8237C0F8) {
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
	// bne cr6,0x8237c130
	if (!cr6.eq) goto loc_8237C130;
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237C128;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8237c14c
	goto loc_8237C14C;
loc_8237C130:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x8237c140
	if (!cr6.eq) goto loc_8237C140;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237c14c
	goto loc_8237C14C;
loc_8237C140:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8237c150
	if (!cr6.eq) goto loc_8237C150;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8237C14C:
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
loc_8237C150:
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

__attribute__((alias("__imp__sub_8237C168"))) PPC_WEAK_FUNC(sub_8237C168);
PPC_FUNC_IMPL(__imp__sub_8237C168) {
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
	// addi r11,r11,17992
	ctx.r11.s64 = ctx.r11.s64 + 17992;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8237C194;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237c1a4
	if (cr0.eq) goto loc_8237C1A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237C1A4;
	sub_82A10550(ctx, base);
loc_8237C1A4:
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

__attribute__((alias("__imp__sub_8237C1C0"))) PPC_WEAK_FUNC(sub_8237C1C0);
PPC_FUNC_IMPL(__imp__sub_8237C1C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// addi r8,r10,-12980
	ctx.r8.s64 = ctx.r10.s64 + -12980;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lfs f12,-12980(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12980);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-15388(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15388);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-1368(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -1368);
	ctx.f13.f64 = double(temp.f32);
	// lbz r11,24659(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24659);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmadds f0,f11,f0,f13
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fsubs f31,f0,f12
	ctx.f31.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// bl 0x82305bc8
	ctx.lr = 0x8237C218;
	sub_82305BC8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82305e98
	ctx.lr = 0x8237C224;
	sub_82305E98(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x82305dd8
	ctx.lr = 0x8237C234;
	sub_82305DD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237C24C"))) PPC_WEAK_FUNC(sub_8237C24C);
PPC_FUNC_IMPL(__imp__sub_8237C24C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237C250"))) PPC_WEAK_FUNC(sub_8237C250);
PPC_FUNC_IMPL(__imp__sub_8237C250) {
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
	// stwu r1,-4096(r1)
	ea = -4096 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237c288
	if (cr6.eq) goto loc_8237C288;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241aed8
	ctx.lr = 0x8237C280;
	sub_8241AED8(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
loc_8237C288:
	// bl 0x82305bc8
	ctx.lr = 0x8237C28C;
	sub_82305BC8(ctx, base);
	// extsb r11,r31
	ctx.r11.s64 = ctx.r31.s8;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// addi r11,r10,-12980
	ctx.r11.s64 = ctx.r10.s64 + -12980;
	// lfs f0,-15388(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15388);
	ctx.f0.f64 = double(temp.f32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lfs f12,-12980(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12980);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-1368(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -1368);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f11,f0,f13
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fsubs f1,f0,f12
	ctx.f1.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// bl 0x82305e98
	ctx.lr = 0x8237C2C8;
	sub_82305E98(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,36(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82305dd8
	ctx.lr = 0x8237C2D8;
	sub_82305DD8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// lwz r30,32468(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r30,20384
	ctx.r4.s64 = ctx.r30.s64 + 20384;
	// stb r31,24659(r30)
	PPC_STORE_U8(ctx.r30.u32 + 24659, ctx.r31.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8237C2F4;
	sub_82A12C20(ctx, base);
	// stb r31,3134(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3134, ctx.r31.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// bl 0x82277438
	ctx.lr = 0x8237C304;
	sub_82277438(ctx, base);
	// addi r1,r1,4096
	ctx.r1.s64 = ctx.r1.s64 + 4096;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237C31C"))) PPC_WEAK_FUNC(sub_8237C31C);
PPC_FUNC_IMPL(__imp__sub_8237C31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237C320"))) PPC_WEAK_FUNC(sub_8237C320);
PPC_FUNC_IMPL(__imp__sub_8237C320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237C328;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// stb r11,332(r3)
	PPC_STORE_U8(ctx.r3.u32 + 332, ctx.r11.u8);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,17972
	ctx.r4.s64 = ctx.r11.s64 + 17972;
	// lwz r3,30724(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8237C34C;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8237C354;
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
	ctx.lr = 0x8237C368;
	sub_82448E40(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,240
	ctx.r3.s64 = 240;
	// lwz r11,432(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 432);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821b0158
	ctx.lr = 0x8237C37C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237c38c
	if (cr0.eq) goto loc_8237C38C;
	// bl 0x8241ddc0
	ctx.lr = 0x8237C388;
	sub_8241DDC0(ctx, base);
	// b 0x8237c390
	goto loc_8237C390;
loc_8237C38C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237C390:
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r7,324(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8241aa10
	ctx.lr = 0x8237C3AC;
	sub_8241AA10(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// addi r30,r11,11588
	ctx.r30.s64 = ctx.r11.s64 + 11588;
	// addi r5,r30,864
	ctx.r5.s64 = ctx.r30.s64 + 864;
	// bl 0x8241d9e0
	ctx.lr = 0x8237C3C4;
	sub_8241D9E0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5
	ctx.r5.s64 = 5;
	// bl 0x8241b028
	ctx.lr = 0x8237C3DC;
	sub_8241B028(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r11,24659(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24659);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
	// bl 0x8241af58
	ctx.lr = 0x8237C404;
	sub_8241AF58(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x8237C410;
	sub_8241CA98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x8237C41C;
	sub_82421890(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237c448
	if (cr6.eq) goto loc_8237C448;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237c440
	if (cr6.eq) goto loc_8237C440;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237c448
	if (!cr6.eq) goto loc_8237C448;
loc_8237C440:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237c44c
	goto loc_8237C44C;
loc_8237C448:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237C44C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237c468
	if (!cr0.eq) goto loc_8237C468;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,16
	ctx.r4.u64 = ctx.r4.u64 | 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x8237C468;
	sub_82416460(ctx, base);
loc_8237C468:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r29,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r29.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// bl 0x8237c1c0
	ctx.lr = 0x8237C48C;
	sub_8237C1C0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237C498"))) PPC_WEAK_FUNC(sub_8237C498);
PPC_FUNC_IMPL(__imp__sub_8237C498) {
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
	// lbz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 332);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8237c4b4
	if (!cr0.eq) goto loc_8237C4B4;
	// bl 0x8237c1c0
	ctx.lr = 0x8237C4B4;
	sub_8237C1C0(ctx, base);
loc_8237C4B4:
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

__attribute__((alias("__imp__sub_8237C4C8"))) PPC_WEAK_FUNC(sub_8237C4C8);
PPC_FUNC_IMPL(__imp__sub_8237C4C8) {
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
	// cmpwi cr6,r4,252
	cr6.compare<int32_t>(ctx.r4.s32, 252, xer);
	// bne cr6,0x8237c4f8
	if (!cr6.eq) goto loc_8237C4F8;
	// bl 0x8237c250
	ctx.lr = 0x8237C4E8;
	sub_8237C250(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// stb r11,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r11.u8);
	// b 0x8237c4fc
	goto loc_8237C4FC;
loc_8237C4F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237C4FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237C510"))) PPC_WEAK_FUNC(sub_8237C510);
PPC_FUNC_IMPL(__imp__sub_8237C510) {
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
	// addi r11,r11,18160
	ctx.r11.s64 = ctx.r11.s64 + 18160;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8237C53C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237c54c
	if (cr0.eq) goto loc_8237C54C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237C54C;
	sub_82A10550(ctx, base);
loc_8237C54C:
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

__attribute__((alias("__imp__sub_8237C568"))) PPC_WEAK_FUNC(sub_8237C568);
PPC_FUNC_IMPL(__imp__sub_8237C568) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8237C570;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237c5a0
	if (!cr0.gt) goto loc_8237C5A0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237c5a4
	goto loc_8237C5A4;
loc_8237C5A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237C5A4:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237c5c0
	if (cr0.gt) goto loc_8237C5C0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8237c5c8
	goto loc_8237C5C8;
loc_8237C5C0:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237C5C8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237c5f8
	goto loc_8237C5F8;
loc_8237C5D8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237c5f4
	if (!cr6.eq) goto loc_8237C5F4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237c604
	if (cr6.eq) goto loc_8237C604;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237C5F4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237C5F8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237c5d8
	if (!cr6.eq) goto loc_8237C5D8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237C604:
	// lhz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237c630
	if (cr0.lt) goto loc_8237C630;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237c630
	if (!cr6.gt) goto loc_8237C630;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237C630;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237C630:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8237c928
	ctx.lr = 0x8237C638;
	sub_8237C928(ctx, base);
	// lhz r31,6(r28)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r28.u32 + 6);
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82311790
	ctx.lr = 0x8237C648;
	sub_82311790(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8237c860
	ctx.lr = 0x8237C654;
	sub_8237C860(ctx, base);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237c684
	goto loc_8237C684;
loc_8237C664:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237c680
	if (!cr6.eq) goto loc_8237C680;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237c690
	if (cr6.eq) goto loc_8237C690;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237C680:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237C684:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237c664
	if (!cr6.eq) goto loc_8237C664;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237C690:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237C6A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r31,246(r29)
	PPC_STORE_U16(ctx.r29.u32 + 246, ctx.r31.u16);
	// lhz r31,8(r28)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r28.u32 + 8);
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823117e0
	ctx.lr = 0x8237C6B8;
	sub_823117E0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8237c860
	ctx.lr = 0x8237C6C4;
	sub_8237C860(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237c6f4
	goto loc_8237C6F4;
loc_8237C6D4:
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237c6f0
	if (!cr6.eq) goto loc_8237C6F0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237c700
	if (cr6.eq) goto loc_8237C700;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237C6F0:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8237C6F4:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8237c6d4
	if (!cr6.eq) goto loc_8237C6D4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237C700:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237C714;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r31,248(r29)
	PPC_STORE_U16(ctx.r29.u32 + 248, ctx.r31.u16);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lhz r5,10(r28)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + 10);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8237c738
	ctx.lr = 0x8237C72C;
	sub_8237C738(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237C734"))) PPC_WEAK_FUNC(sub_8237C734);
PPC_FUNC_IMPL(__imp__sub_8237C734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237C738"))) PPC_WEAK_FUNC(sub_8237C738);
PPC_FUNC_IMPL(__imp__sub_8237C738) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8237C740;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x8237c858
	if (cr6.lt) goto loc_8237C858;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bge cr6,0x8237c858
	if (!cr6.lt) goto loc_8237C858;
	// addi r11,r4,123
	ctx.r11.s64 = ctx.r4.s64 + 123;
	// extsh r30,r5
	ctx.r30.s64 = ctx.r5.s16;
	// rlwinm r28,r11,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r11,r28,r3
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + ctx.r3.u32));
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bne cr6,0x8237c784
	if (!cr6.eq) goto loc_8237C784;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237c858
	if (!cr6.eq) goto loc_8237C858;
loc_8237C784:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x8237c7f0
	if (cr6.lt) goto loc_8237C7F0;
	// beq cr6,0x8237c7e4
	if (cr6.eq) goto loc_8237C7E4;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bge cr6,0x8237c7f8
	if (!cr6.lt) goto loc_8237C7F8;
	// mulli r11,r30,15
	ctx.r11.s64 = ctx.r30.s64 * 15;
	// li r10,15
	ctx.r10.s64 = 15;
	// divwu. r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237c7b4
	if (!cr0.eq) goto loc_8237C7B4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8237c7b4
	if (cr6.eq) goto loc_8237C7B4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8237C7B4:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// stw r11,19804(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19804, ctx.r11.u32);
	// ble cr6,0x8237c7cc
	if (!cr6.gt) goto loc_8237C7CC;
	// li r4,15
	ctx.r4.s64 = 15;
loc_8237C7CC:
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,13
	ctx.r3.u64 = ctx.r3.u64 | 13;
	// bl 0x82317580
	ctx.lr = 0x8237C7E0;
	sub_82317580(ctx, base);
	// b 0x8237c7f8
	goto loc_8237C7F8;
loc_8237C7E4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823117e0
	ctx.lr = 0x8237C7EC;
	sub_823117E0(ctx, base);
	// b 0x8237c7f8
	goto loc_8237C7F8;
loc_8237C7F0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82311790
	ctx.lr = 0x8237C7F8;
	sub_82311790(ctx, base);
loc_8237C7F8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8237c860
	ctx.lr = 0x8237C804;
	sub_8237C860(ctx, base);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237c834
	goto loc_8237C834;
loc_8237C814:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237c830
	if (!cr6.eq) goto loc_8237C830;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237c840
	if (cr6.eq) goto loc_8237C840;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237C830:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237C834:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237c814
	if (!cr6.eq) goto loc_8237C814;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237C840:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237C854;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sthx r27,r28,r29
	PPC_STORE_U16(ctx.r28.u32 + ctx.r29.u32, ctx.r27.u16);
loc_8237C858:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237C860"))) PPC_WEAK_FUNC(sub_8237C860);
PPC_FUNC_IMPL(__imp__sub_8237C860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8237c874
	if (cr6.eq) goto loc_8237C874;
loc_8237C86C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8237C874:
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237c898
	if (!cr0.gt) goto loc_8237C898;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237c89c
	goto loc_8237C89C;
loc_8237C898:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237C89C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237c86c
	if (cr6.eq) goto loc_8237C86C;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x8237c900
	if (cr6.lt) goto loc_8237C900;
	// beq cr6,0x8237c8dc
	if (cr6.eq) goto loc_8237C8DC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x8237c86c
	if (!cr6.lt) goto loc_8237C86C;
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
	// ble cr6,0x8237c86c
	if (!cr6.gt) goto loc_8237C86C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// blr 
	return;
loc_8237C8DC:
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
	// ble cr6,0x8237c86c
	if (!cr6.gt) goto loc_8237C86C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// blr 
	return;
loc_8237C900:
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
	// ble cr6,0x8237c86c
	if (!cr6.gt) goto loc_8237C86C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237C924"))) PPC_WEAK_FUNC(sub_8237C924);
PPC_FUNC_IMPL(__imp__sub_8237C924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237C928"))) PPC_WEAK_FUNC(sub_8237C928);
PPC_FUNC_IMPL(__imp__sub_8237C928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237c94c
	if (!cr0.gt) goto loc_8237C94C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237c950
	goto loc_8237C950;
loc_8237C94C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237C950:
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bgt 0x8237c96c
	if (cr0.gt) goto loc_8237C96C;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8237c974
	goto loc_8237C974;
loc_8237C96C:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8237C974:
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bgt cr6,0x8237c984
	if (cr6.gt) goto loc_8237C984;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x8237c98c
	goto loc_8237C98C;
loc_8237C984:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8237C98C:
	// lwz r10,320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237c9bc
	goto loc_8237C9BC;
loc_8237C99C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x8237c9b8
	if (!cr6.eq) goto loc_8237C9B8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237c9e0
	if (cr6.eq) goto loc_8237C9E0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237C9B8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237C9BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237c99c
	if (!cr6.eq) goto loc_8237C99C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237C9C8:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,92(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 92);
	// bne 0x8237c9e8
	if (!cr0.eq) goto loc_8237C9E8;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// b 0x8237c9ec
	goto loc_8237C9EC;
loc_8237C9E0:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8237c9c8
	goto loc_8237C9C8;
loc_8237C9E8:
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_8237C9EC:
	// stw r11,92(r7)
	PPC_STORE_U32(ctx.r7.u32 + 92, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237C9F4"))) PPC_WEAK_FUNC(sub_8237C9F4);
PPC_FUNC_IMPL(__imp__sub_8237C9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237C9F8"))) PPC_WEAK_FUNC(sub_8237C9F8);
PPC_FUNC_IMPL(__imp__sub_8237C9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// li r11,252
	ctx.r11.s64 = 252;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237CA10"))) PPC_WEAK_FUNC(sub_8237CA10);
PPC_FUNC_IMPL(__imp__sub_8237CA10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8237CA28;
	sub_82449C50(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
loc_8237CA48:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r10,r3
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r3.s32, xer);
	// beq cr6,0x8237ca68
	if (cr6.eq) goto loc_8237CA68;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x8237ca48
	if (cr6.lt) goto loc_8237CA48;
	// li r4,-1
	ctx.r4.s64 = -1;
loc_8237CA68:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x8237caa0
	if (cr6.lt) goto loc_8237CAA0;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bge cr6,0x8237caa0
	if (!cr6.lt) goto loc_8237CAA0;
	// addi r11,r4,123
	ctx.r11.s64 = ctx.r4.s64 + 123;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r11,r11,r7
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r7.u32));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8237caa0
	if (!cr0.gt) goto loc_8237CAA0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8237c738
	ctx.lr = 0x8237CAA0;
	sub_8237C738(ctx, base);
loc_8237CAA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237CAB0"))) PPC_WEAK_FUNC(sub_8237CAB0);
PPC_FUNC_IMPL(__imp__sub_8237CAB0) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8237CAC8;
	sub_82449C50(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
loc_8237CAE8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r10,r3
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r3.s32, xer);
	// beq cr6,0x8237cb08
	if (cr6.eq) goto loc_8237CB08;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x8237cae8
	if (cr6.lt) goto loc_8237CAE8;
	// li r4,-1
	ctx.r4.s64 = -1;
loc_8237CB08:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x8237cb40
	if (cr6.lt) goto loc_8237CB40;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bge cr6,0x8237cb40
	if (!cr6.lt) goto loc_8237CB40;
	// addi r11,r4,123
	ctx.r11.s64 = ctx.r4.s64 + 123;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r11,r11,r7
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r7.u32));
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bge cr6,0x8237cb40
	if (!cr6.lt) goto loc_8237CB40;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8237c738
	ctx.lr = 0x8237CB40;
	sub_8237C738(ctx, base);
loc_8237CB40:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237CB50"))) PPC_WEAK_FUNC(sub_8237CB50);
PPC_FUNC_IMPL(__imp__sub_8237CB50) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8237CB68;
	sub_82449C50(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_8237CB88:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r9,r3
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r3.s32, xer);
	// beq cr6,0x8237cba8
	if (cr6.eq) goto loc_8237CBA8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8237cb88
	if (cr6.lt) goto loc_8237CB88;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_8237CBA8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8237cbd4
	if (cr6.lt) goto loc_8237CBD4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x8237cbd4
	if (!cr6.lt) goto loc_8237CBD4;
	// cmpwi cr6,r4,15
	cr6.compare<int32_t>(ctx.r4.s32, 15, xer);
	// bgt cr6,0x8237cbd4
	if (cr6.gt) goto loc_8237CBD4;
	// extsh r5,r4
	ctx.r5.s64 = ctx.r4.s16;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8237c738
	ctx.lr = 0x8237CBD4;
	sub_8237C738(ctx, base);
loc_8237CBD4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237CBE4"))) PPC_WEAK_FUNC(sub_8237CBE4);
PPC_FUNC_IMPL(__imp__sub_8237CBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237CBE8"))) PPC_WEAK_FUNC(sub_8237CBE8);
PPC_FUNC_IMPL(__imp__sub_8237CBE8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8237CC00;
	sub_82449C50(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_8237CC20:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r9,r3
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r3.s32, xer);
	// beq cr6,0x8237cc40
	if (cr6.eq) goto loc_8237CC40;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8237cc20
	if (cr6.lt) goto loc_8237CC20;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_8237CC40:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8237cc90
	if (cr6.lt) goto loc_8237CC90;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x8237cc90
	if (!cr6.lt) goto loc_8237CC90;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8237c860
	ctx.lr = 0x8237CC5C;
	sub_8237C860(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8237cc90
	if (cr0.eq) goto loc_8237CC90;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8237CC90;
	sub_8241D1D8(ctx, base);
loc_8237CC90:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237CCA0"))) PPC_WEAK_FUNC(sub_8237CCA0);
PPC_FUNC_IMPL(__imp__sub_8237CCA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,72(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8237ccd8
	if (cr6.lt) goto loc_8237CCD8;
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
	// bge cr6,0x8237ccd8
	if (!cr6.lt) goto loc_8237CCD8;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x8237ccdc
	goto loc_8237CCDC;
loc_8237CCD8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237CCDC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lha r8,440(r11)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 440));
	// lha r9,438(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 438));
	// lha r10,442(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 442));
	// mullw r11,r8,r9
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// b 0x8237c928
	sub_8237C928(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237CD00"))) PPC_WEAK_FUNC(sub_8237CD00);
PPC_FUNC_IMPL(__imp__sub_8237CD00) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237CD04"))) PPC_WEAK_FUNC(sub_8237CD04);
PPC_FUNC_IMPL(__imp__sub_8237CD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237CD08"))) PPC_WEAK_FUNC(sub_8237CD08);
PPC_FUNC_IMPL(__imp__sub_8237CD08) {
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
	// addi r11,r11,18288
	ctx.r11.s64 = ctx.r11.s64 + 18288;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8237CD34;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237cd44
	if (cr0.eq) goto loc_8237CD44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237CD44;
	sub_82A10550(ctx, base);
loc_8237CD44:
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

__attribute__((alias("__imp__sub_8237CD60"))) PPC_WEAK_FUNC(sub_8237CD60);
PPC_FUNC_IMPL(__imp__sub_8237CD60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8237CD68;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r7,320(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237cd94
	if (!cr0.gt) goto loc_8237CD94;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237cd98
	goto loc_8237CD98;
loc_8237CD94:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237CD98:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237cdb4
	if (cr0.gt) goto loc_8237CDB4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8237cdbc
	goto loc_8237CDBC;
loc_8237CDB4:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237CDBC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237cdec
	goto loc_8237CDEC;
loc_8237CDCC:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x8237cde8
	if (!cr6.eq) goto loc_8237CDE8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237ce58
	if (cr6.eq) goto loc_8237CE58;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237CDE8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237CDEC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237cdcc
	if (!cr6.eq) goto loc_8237CDCC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237CDF8:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lha r30,422(r11)
	ctx.r30.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// lwz r11,32468(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,6
	ctx.r5.s64 = 6;
	// lhz r29,246(r7)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r7.u32 + 246);
	// addi r31,r11,73
	ctx.r31.s64 = ctx.r11.s64 + 73;
	// lhz r28,248(r7)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r7.u32 + 248);
	// lhz r27,250(r7)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r7.u32 + 250);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8237CE24;
	sub_82A12C20(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r29,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r29.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stb r28,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r28.u8);
	// stb r27,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r27.u8);
	// li r5,6
	ctx.r5.s64 = 6;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8237CE50;
	sub_82A12C20(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8237CE58:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8237cdf8
	goto loc_8237CDF8;
}

__attribute__((alias("__imp__sub_8237CE60"))) PPC_WEAK_FUNC(sub_8237CE60);
PPC_FUNC_IMPL(__imp__sub_8237CE60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8237CE68;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,252
	ctx.r3.s64 = 252;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x8237CE7C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237ceb8
	if (cr0.eq) goto loc_8237CEB8;
	// bl 0x8241ddc0
	ctx.lr = 0x8237CE88;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r10,r11,18160
	ctx.r10.s64 = ctx.r11.s64 + 18160;
	// stb r28,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r28.u8);
	// addi r11,r3,246
	ctx.r11.s64 = ctx.r3.s64 + 246;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// sth r28,242(r3)
	PPC_STORE_U16(ctx.r3.u32 + 242, ctx.r28.u16);
	// sth r28,244(r3)
	PPC_STORE_U16(ctx.r3.u32 + 244, ctx.r28.u16);
	// sth r28,246(r3)
	PPC_STORE_U16(ctx.r3.u32 + 246, ctx.r28.u16);
	// sth r28,248(r3)
	PPC_STORE_U16(ctx.r3.u32 + 248, ctx.r28.u16);
	// sth r28,250(r3)
	PPC_STORE_U16(ctx.r3.u32 + 250, ctx.r28.u16);
	// b 0x8237cec0
	goto loc_8237CEC0;
loc_8237CEB8:
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8237CEC0:
	// stw r3,320(r26)
	PPC_STORE_U32(ctx.r26.u32 + 320, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r5,324(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 324);
	// bl 0x8241a9c0
	ctx.lr = 0x8237CED0;
	sub_8241A9C0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,320(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x8237CEDC;
	sub_82421890(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// addi r29,r11,-20144
	ctx.r29.s64 = ctx.r11.s64 + -20144;
	// addi r5,r29,8
	ctx.r5.s64 = ctx.r29.s64 + 8;
	// bl 0x8241d9e0
	ctx.lr = 0x8237CEF4;
	sub_8241D9E0(ctx, base);
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r10,440(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// addi r25,r31,436
	ctx.r25.s64 = ctx.r31.s64 + 436;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237cf14
	if (!cr0.gt) goto loc_8237CF14;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237cf18
	goto loc_8237CF18;
loc_8237CF14:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_8237CF18:
	// li r6,6
	ctx.r6.s64 = 6;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8244c928
	ctx.lr = 0x8237CF2C;
	sub_8244C928(ctx, base);
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// addi r27,r31,452
	ctx.r27.s64 = ctx.r31.s64 + 452;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237cf4c
	if (!cr0.gt) goto loc_8237CF4C;
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237CF4C:
	// lwz r10,320(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237cf7c
	goto loc_8237CF7C;
loc_8237CF5C:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237cf78
	if (!cr6.eq) goto loc_8237CF78;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237cf88
	if (cr6.eq) goto loc_8237CF88;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237CF78:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237CF7C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237cf5c
	if (!cr6.eq) goto loc_8237CF5C;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_8237CF88:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237CFA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,320(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8241cec8
	ctx.lr = 0x8237CFB8;
	sub_8241CEC8(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x8237cfd8
	if (!cr6.gt) goto loc_8237CFD8;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8237CFD8:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d008
	goto loc_8237D008;
loc_8237CFE8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,5
	cr6.compare<uint32_t>(ctx.r7.u32, 5, xer);
	// bne cr6,0x8237d004
	if (!cr6.eq) goto loc_8237D004;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237d028
	if (cr6.eq) goto loc_8237D028;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237D004:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D008:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237cfe8
	if (!cr6.eq) goto loc_8237CFE8;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8237D014:
	// stw r28,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r28.u32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d050
	goto loc_8237D050;
loc_8237D028:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8237d014
	goto loc_8237D014;
loc_8237D030:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237d04c
	if (!cr6.eq) goto loc_8237D04C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237d05c
	if (cr6.eq) goto loc_8237D05C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237D04C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D050:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237d030
	if (!cr6.eq) goto loc_8237D030;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8237D05C:
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x82456898
	ctx.lr = 0x8237D064;
	sub_82456898(ctx, base);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d094
	goto loc_8237D094;
loc_8237D074:
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237d090
	if (!cr6.eq) goto loc_8237D090;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237d0a0
	if (cr6.eq) goto loc_8237D0A0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237D090:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D094:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237d074
	if (!cr6.eq) goto loc_8237D074;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_8237D0A0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,320(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// bl 0x8241cfa8
	ctx.lr = 0x8237D0AC;
	sub_8241CFA8(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// ble cr6,0x8237d0cc
	if (!cr6.gt) goto loc_8237D0CC;
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8237D0CC:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d0fc
	goto loc_8237D0FC;
loc_8237D0DC:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,5
	cr6.compare<uint32_t>(ctx.r7.u32, 5, xer);
	// bne cr6,0x8237d0f8
	if (!cr6.eq) goto loc_8237D0F8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237d11c
	if (cr6.eq) goto loc_8237D11C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237D0F8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D0FC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237d0dc
	if (!cr6.eq) goto loc_8237D0DC;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8237D108:
	// stw r28,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r28.u32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d144
	goto loc_8237D144;
loc_8237D11C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8237d108
	goto loc_8237D108;
loc_8237D124:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237d140
	if (!cr6.eq) goto loc_8237D140;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237d150
	if (cr6.eq) goto loc_8237D150;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237D140:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D144:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237d124
	if (!cr6.eq) goto loc_8237D124;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8237D150:
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x82456898
	ctx.lr = 0x8237D158;
	sub_82456898(ctx, base);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d188
	goto loc_8237D188;
loc_8237D168:
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237d184
	if (!cr6.eq) goto loc_8237D184;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237d194
	if (cr6.eq) goto loc_8237D194;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237D184:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D188:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237d168
	if (!cr6.eq) goto loc_8237D168;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_8237D194:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,320(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// bl 0x8241cfa8
	ctx.lr = 0x8237D1A0;
	sub_8241CFA8(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// ble cr6,0x8237d1c0
	if (!cr6.gt) goto loc_8237D1C0;
	// lwz r31,12(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8237D1C0:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d1f0
	goto loc_8237D1F0;
loc_8237D1D0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,5
	cr6.compare<uint32_t>(ctx.r7.u32, 5, xer);
	// bne cr6,0x8237d1ec
	if (!cr6.eq) goto loc_8237D1EC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237d210
	if (cr6.eq) goto loc_8237D210;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237D1EC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D1F0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237d1d0
	if (!cr6.eq) goto loc_8237D1D0;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8237D1FC:
	// stw r28,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r28.u32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d238
	goto loc_8237D238;
loc_8237D210:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8237d1fc
	goto loc_8237D1FC;
loc_8237D218:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237d234
	if (!cr6.eq) goto loc_8237D234;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237d244
	if (cr6.eq) goto loc_8237D244;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237D234:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D238:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237d218
	if (!cr6.eq) goto loc_8237D218;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8237D244:
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x82456898
	ctx.lr = 0x8237D24C;
	sub_82456898(ctx, base);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237d27c
	goto loc_8237D27C;
loc_8237D25C:
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8237d278
	if (!cr6.eq) goto loc_8237D278;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237d288
	if (cr6.eq) goto loc_8237D288;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237D278:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237D27C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237d25c
	if (!cr6.eq) goto loc_8237D25C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_8237D288:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,320(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// bl 0x8241cfa8
	ctx.lr = 0x8237D294;
	sub_8241CFA8(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x8237d2b4
	if (!cr6.gt) goto loc_8237D2B4;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8237d2b8
	goto loc_8237D2B8;
loc_8237D2B4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8237D2B8:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244c928
	ctx.lr = 0x8237D2C8;
	sub_8244C928(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,320(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// bl 0x8241c458
	ctx.lr = 0x8237D2D8;
	sub_8241C458(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237D2E0"))) PPC_WEAK_FUNC(sub_8237D2E0);
PPC_FUNC_IMPL(__imp__sub_8237D2E0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// stb r11,340(r3)
	PPC_STORE_U8(ctx.r3.u32 + 340, ctx.r11.u8);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,18148
	ctx.r4.s64 = ctx.r11.s64 + 18148;
	// lwz r3,30724(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8237D314;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8237D31C;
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
	ctx.lr = 0x8237D330;
	sub_82448E40(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,432(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8237ce60
	ctx.lr = 0x8237D344;
	sub_8237CE60(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x8237D350;
	sub_8241CA98(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// addi r11,r9,-2
	ctx.r11.s64 = ctx.r9.s64 + -2;
	// stb r7,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r7.u8);
loc_8237D384:
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8237d384
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237D384;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r11,73
	ctx.r4.s64 = ctx.r11.s64 + 73;
	// bl 0x82a12c20
	ctx.lr = 0x8237D3A4;
	sub_82A12C20(ctx, base);
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// lbz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lbz r9,85(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 85);
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// sth r11,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r11.u16);
	// stw r10,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r10.u32);
	// stw r9,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r9.u32);
	// sth r10,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// sth r9,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r9.u16);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// sth r11,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r11.u16);
	// bl 0x8237c568
	ctx.lr = 0x8237D3F0;
	sub_8237C568(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237d41c
	if (cr6.eq) goto loc_8237D41C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237d414
	if (cr6.eq) goto loc_8237D414;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237d41c
	if (!cr6.eq) goto loc_8237D41C;
loc_8237D414:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237d420
	goto loc_8237D420;
loc_8237D41C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237D420:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237d43c
	if (!cr0.eq) goto loc_8237D43C;
	// lis r4,6
	ctx.r4.s64 = 393216;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x8237D43C;
	sub_82416460(ctx, base);
loc_8237D43C:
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

__attribute__((alias("__imp__sub_8237D458"))) PPC_WEAK_FUNC(sub_8237D458);
PPC_FUNC_IMPL(__imp__sub_8237D458) {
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
	// lbz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 340);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8237d4d8
	if (!cr0.eq) goto loc_8237D4D8;
	// lwz r3,328(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// bl 0x82311790
	ctx.lr = 0x8237D480;
	sub_82311790(ctx, base);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x823117e0
	ctx.lr = 0x8237D488;
	sub_823117E0(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r9,15
	ctx.r9.s64 = 15;
	// mulli r8,r11,15
	ctx.r8.s64 = ctx.r11.s64 * 15;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// divwu. r11,r8,r9
	ctx.r11.u32 = PPCDivide(ctx.r8.u32, ctx.r9.u32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237d4ac
	if (!cr0.eq) goto loc_8237D4AC;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8237d4ac
	if (cr6.eq) goto loc_8237D4AC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8237D4AC:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// stw r11,19804(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19804, ctx.r11.u32);
	// ble cr6,0x8237d4c4
	if (!cr6.gt) goto loc_8237D4C4;
	// li r4,15
	ctx.r4.s64 = 15;
loc_8237D4C4:
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,13
	ctx.r3.u64 = ctx.r3.u64 | 13;
	// bl 0x82317580
	ctx.lr = 0x8237D4D8;
	sub_82317580(ctx, base);
loc_8237D4D8:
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

__attribute__((alias("__imp__sub_8237D4F0"))) PPC_WEAK_FUNC(sub_8237D4F0);
PPC_FUNC_IMPL(__imp__sub_8237D4F0) {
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
	// cmpwi cr6,r4,252
	cr6.compare<int32_t>(ctx.r4.s32, 252, xer);
	// bne cr6,0x8237d520
	if (!cr6.eq) goto loc_8237D520;
	// bl 0x8237cd60
	ctx.lr = 0x8237D510;
	sub_8237CD60(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// b 0x8237d524
	goto loc_8237D524;
loc_8237D520:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237D524:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D538"))) PPC_WEAK_FUNC(sub_8237D538);
PPC_FUNC_IMPL(__imp__sub_8237D538) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r11,r11,18468
	ctx.r11.s64 = ctx.r11.s64 + 18468;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821ff290
	ctx.lr = 0x8237D568;
	sub_821FF290(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237d578
	if (cr0.eq) goto loc_8237D578;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237D578;
	sub_82A10550(ctx, base);
loc_8237D578:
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

__attribute__((alias("__imp__sub_8237D594"))) PPC_WEAK_FUNC(sub_8237D594);
PPC_FUNC_IMPL(__imp__sub_8237D594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D598"))) PPC_WEAK_FUNC(sub_8237D598);
PPC_FUNC_IMPL(__imp__sub_8237D598) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,18472
	ctx.r11.s64 = ctx.r11.s64 + 18472;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237d5c8
	if (cr6.eq) goto loc_8237D5C8;
	// bl 0x82a10550
	ctx.lr = 0x8237D5C8;
	sub_82A10550(ctx, base);
loc_8237D5C8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D5EC"))) PPC_WEAK_FUNC(sub_8237D5EC);
PPC_FUNC_IMPL(__imp__sub_8237D5EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D5F0"))) PPC_WEAK_FUNC(sub_8237D5F0);
PPC_FUNC_IMPL(__imp__sub_8237D5F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82430e70
	sub_82430E70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237D5F4"))) PPC_WEAK_FUNC(sub_8237D5F4);
PPC_FUNC_IMPL(__imp__sub_8237D5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D5F8"))) PPC_WEAK_FUNC(sub_8237D5F8);
PPC_FUNC_IMPL(__imp__sub_8237D5F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237D600;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,0(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,104(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237D61C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,152(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237D634;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,104(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237D648;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,156(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 156);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237D660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237D668"))) PPC_WEAK_FUNC(sub_8237D668);
PPC_FUNC_IMPL(__imp__sub_8237D668) {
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
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237D690;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237D6A4;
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

__attribute__((alias("__imp__sub_8237D6BC"))) PPC_WEAK_FUNC(sub_8237D6BC);
PPC_FUNC_IMPL(__imp__sub_8237D6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D6C0"))) PPC_WEAK_FUNC(sub_8237D6C0);
PPC_FUNC_IMPL(__imp__sub_8237D6C0) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,18468
	ctx.r10.s64 = ctx.r10.s64 + 18468;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D6E0"))) PPC_WEAK_FUNC(sub_8237D6E0);
PPC_FUNC_IMPL(__imp__sub_8237D6E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8237D6F0"))) PPC_WEAK_FUNC(sub_8237D6F0);
PPC_FUNC_IMPL(__imp__sub_8237D6F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// addi r11,r5,-1
	ctx.r11.s64 = ctx.r5.s64 + -1;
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

__attribute__((alias("__imp__sub_8237D700"))) PPC_WEAK_FUNC(sub_8237D700);
PPC_FUNC_IMPL(__imp__sub_8237D700) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,18444
	ctx.r3.s64 = ctx.r11.s64 + 18444;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D70C"))) PPC_WEAK_FUNC(sub_8237D70C);
PPC_FUNC_IMPL(__imp__sub_8237D70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D710"))) PPC_WEAK_FUNC(sub_8237D710);
PPC_FUNC_IMPL(__imp__sub_8237D710) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,18448
	ctx.r3.s64 = ctx.r11.s64 + 18448;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D71C"))) PPC_WEAK_FUNC(sub_8237D71C);
PPC_FUNC_IMPL(__imp__sub_8237D71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D720"))) PPC_WEAK_FUNC(sub_8237D720);
PPC_FUNC_IMPL(__imp__sub_8237D720) {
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
	// addi r11,r11,14972
	ctx.r11.s64 = ctx.r11.s64 + 14972;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x8237D74C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237d75c
	if (cr0.eq) goto loc_8237D75C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237D75C;
	sub_82A10550(ctx, base);
loc_8237D75C:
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

__attribute__((alias("__imp__sub_8237D778"))) PPC_WEAK_FUNC(sub_8237D778);
PPC_FUNC_IMPL(__imp__sub_8237D778) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0158
	ctx.lr = 0x8237D798;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8237d81c
	if (cr0.eq) goto loc_8237D81C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,100(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242aef8
	ctx.lr = 0x8237D7B0;
	sub_8242AEF8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r3,32
	ctx.r3.s64 = 32;
	// addi r11,r11,19472
	ctx.r11.s64 = ctx.r11.s64 + 19472;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x8237D7C4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237d804
	if (cr0.eq) goto loc_8237D804;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,19280
	ctx.r9.s64 = ctx.r9.s64 + 19280;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stfs f0,24(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// b 0x8237d808
	goto loc_8237D808;
loc_8237D804:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8237D808:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242b368
	ctx.lr = 0x8237D814;
	sub_8242B368(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x8237d820
	goto loc_8237D820;
loc_8237D81C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237D820:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D838"))) PPC_WEAK_FUNC(sub_8237D838);
PPC_FUNC_IMPL(__imp__sub_8237D838) {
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
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r11,r11,1277
	ctx.r11.u64 = ctx.r11.u64 | 1277;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8237d968
	ctx.lr = 0x8237D864;
	sub_8237D968(ctx, base);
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

__attribute__((alias("__imp__sub_8237D87C"))) PPC_WEAK_FUNC(sub_8237D87C);
PPC_FUNC_IMPL(__imp__sub_8237D87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D880"))) PPC_WEAK_FUNC(sub_8237D880);
PPC_FUNC_IMPL(__imp__sub_8237D880) {
	PPC_FUNC_PROLOGUE();
	// lis r3,49
	ctx.r3.s64 = 3211264;
	// ori r3,r3,20
	ctx.r3.u64 = ctx.r3.u64 | 20;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D88C"))) PPC_WEAK_FUNC(sub_8237D88C);
PPC_FUNC_IMPL(__imp__sub_8237D88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D890"))) PPC_WEAK_FUNC(sub_8237D890);
PPC_FUNC_IMPL(__imp__sub_8237D890) {
	PPC_FUNC_PROLOGUE();
	// lis r3,49
	ctx.r3.s64 = 3211264;
	// ori r3,r3,21
	ctx.r3.u64 = ctx.r3.u64 | 21;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D89C"))) PPC_WEAK_FUNC(sub_8237D89C);
PPC_FUNC_IMPL(__imp__sub_8237D89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D8A0"))) PPC_WEAK_FUNC(sub_8237D8A0);
PPC_FUNC_IMPL(__imp__sub_8237D8A0) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,18460
	ctx.r4.s64 = ctx.r11.s64 + 18460;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8237d968
	ctx.lr = 0x8237D8C4;
	sub_8237D968(ctx, base);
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

__attribute__((alias("__imp__sub_8237D8DC"))) PPC_WEAK_FUNC(sub_8237D8DC);
PPC_FUNC_IMPL(__imp__sub_8237D8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D8E0"))) PPC_WEAK_FUNC(sub_8237D8E0);
PPC_FUNC_IMPL(__imp__sub_8237D8E0) {
	PPC_FUNC_PROLOGUE();
	// lis r3,206
	ctx.r3.s64 = 13500416;
	// ori r3,r3,212
	ctx.r3.u64 = ctx.r3.u64 | 212;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D8EC"))) PPC_WEAK_FUNC(sub_8237D8EC);
PPC_FUNC_IMPL(__imp__sub_8237D8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D8F0"))) PPC_WEAK_FUNC(sub_8237D8F0);
PPC_FUNC_IMPL(__imp__sub_8237D8F0) {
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
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// lwz r31,32468(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237D918;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,5
	ctx.r11.s64 = 327680;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ori r11,r11,55320
	ctx.r11.u64 = ctx.r11.u64 | 55320;
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x8237d930
	if (cr0.eq) goto loc_8237D930;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8237D930:
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D948"))) PPC_WEAK_FUNC(sub_8237D948);
PPC_FUNC_IMPL(__imp__sub_8237D948) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,5
	ctx.r10.s64 = 327680;
	// ori r10,r10,55320
	ctx.r10.u64 = ctx.r10.u64 | 55320;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237D968"))) PPC_WEAK_FUNC(sub_8237D968);
PPC_FUNC_IMPL(__imp__sub_8237D968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8237D970;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-25352
	ctx.r10.s64 = ctx.r10.s64 + -25352;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// ble cr6,0x8237d9c0
	if (!cr6.gt) goto loc_8237D9C0;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
loc_8237D9A8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x8237D9B4;
	sub_8228D1C0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8237d9a8
	if (!cr0.eq) goto loc_8237D9A8;
loc_8237D9C0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237D9CC"))) PPC_WEAK_FUNC(sub_8237D9CC);
PPC_FUNC_IMPL(__imp__sub_8237D9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237D9D0"))) PPC_WEAK_FUNC(sub_8237D9D0);
PPC_FUNC_IMPL(__imp__sub_8237D9D0) {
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
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237da0c
	if (cr6.eq) goto loc_8237DA0C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237DA08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
loc_8237DA0C:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237da2c
	if (cr6.eq) goto loc_8237DA2C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237DA28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
loc_8237DA2C:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237da4c
	if (cr6.eq) goto loc_8237DA4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237DA48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
loc_8237DA4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8240f100
	ctx.lr = 0x8237DA54;
	sub_8240F100(ctx, base);
	// lbz r11,73(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 73);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8237da6c
	if (cr0.eq) goto loc_8237DA6C;
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,737
	ctx.r3.u64 = ctx.r3.u64 | 737;
	// bl 0x824429c0
	ctx.lr = 0x8237DA6C;
	sub_824429C0(ctx, base);
loc_8237DA6C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r3,r31,124
	ctx.r3.s64 = ctx.r31.s64 + 124;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,-31328(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31328, ctx.r30.u32);
	// bl 0x82440308
	ctx.lr = 0x8237DA80;
	sub_82440308(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x8237DA94;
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

__attribute__((alias("__imp__sub_8237DAB0"))) PPC_WEAK_FUNC(sub_8237DAB0);
PPC_FUNC_IMPL(__imp__sub_8237DAB0) {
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
	// addi r11,r11,19928
	ctx.r11.s64 = ctx.r11.s64 + 19928;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8237DADC;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237daec
	if (cr0.eq) goto loc_8237DAEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237DAEC;
	sub_82A10550(ctx, base);
loc_8237DAEC:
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

__attribute__((alias("__imp__sub_8237DB08"))) PPC_WEAK_FUNC(sub_8237DB08);
PPC_FUNC_IMPL(__imp__sub_8237DB08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8237DB10;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r30,r11,-31948
	ctx.r30.s64 = ctx.r11.s64 + -31948;
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8237dc00
	if (!cr6.eq) goto loc_8237DC00;
	// bl 0x82273ce0
	ctx.lr = 0x8237DB2C;
	sub_82273CE0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82273d50
	ctx.lr = 0x8237DB34;
	sub_82273D50(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r10,-20312
	ctx.r9.s64 = ctx.r10.s64 + -20312;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r7,r9,80
	ctx.r7.s64 = ctx.r9.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r6,r10,22192
	ctx.r6.s64 = ctx.r10.s64 + 22192;
loc_8237DB5C:
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// slw r4,r5,r10
	ctx.r4.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r10.u8 & 0x3F));
	// and. r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 & ctx.r31.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8237dbac
	if (cr0.eq) goto loc_8237DBAC;
	// rlwinm r4,r10,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r6,-80
	ctx.r29.s64 = ctx.r6.s64 + -80;
	// addi r28,r6,-240
	ctx.r28.s64 = ctx.r6.s64 + -240;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lwzx r4,r4,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,19
	cr6.compare<int32_t>(ctx.r8.s32, 19, xer);
	// stwx r10,r11,r28
	PPC_STORE_U32(ctx.r11.u32 + ctx.r28.u32, ctx.r10.u32);
	// stwx r4,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r4.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bgt cr6,0x8237db9c
	if (cr6.gt) goto loc_8237DB9C;
	// stw r8,-4(r30)
	PPC_STORE_U32(ctx.r30.u32 + -4, ctx.r8.u32);
	// b 0x8237dbac
	goto loc_8237DBAC;
loc_8237DB9C:
	// addi r10,r6,-240
	ctx.r10.s64 = ctx.r6.s64 + -240;
	// li r4,-1
	ctx.r4.s64 = -1;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r4,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r4.u32);
loc_8237DBAC:
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// bdnz 0x8237db5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237DB5C;
	// li r8,20
	ctx.r8.s64 = 20;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r7,r9,80
	ctx.r7.s64 = ctx.r9.s64 + 80;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8237DBC8:
	// lwz r8,0(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// slw r4,r5,r8
	ctx.r4.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r8.u8 & 0x3F));
	// and. r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 & ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8237dbf4
	if (cr0.eq) goto loc_8237DBF4;
	// rlwinm r4,r8,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r8.u32);
	// addi r8,r6,-160
	ctx.r8.s64 = ctx.r6.s64 + -160;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r4,r4,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r9.u32);
	// stwx r4,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r4.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_8237DBF4:
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// bdnz 0x8237dbc8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237DBC8;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_8237DC00:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237DC08"))) PPC_WEAK_FUNC(sub_8237DC08);
PPC_FUNC_IMPL(__imp__sub_8237DC08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8237DC10;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// bl 0x82429c58
	ctx.lr = 0x8237DC24;
	sub_82429C58(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// stw r3,340(r28)
	PPC_STORE_U32(ctx.r28.u32 + 340, ctx.r3.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// bne cr6,0x8237dda0
	if (!cr6.eq) goto loc_8237DDA0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r31,r11,22032
	ctx.r31.s64 = ctx.r11.s64 + 22032;
	// addi r30,r10,-31948
	ctx.r30.s64 = ctx.r10.s64 + -31948;
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// lwz r5,-4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x82429d38
	ctx.lr = 0x8237DC4C;
	sub_82429D38(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// addi r27,r11,-20332
	ctx.r27.s64 = ctx.r11.s64 + -20332;
	// lwz r11,340(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237dc6c
	if (cr6.eq) goto loc_8237DC6C;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x8242a2f8
	ctx.lr = 0x8237DC6C;
	sub_8242A2F8(ctx, base);
loc_8237DC6C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r7,-4(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
	// ble cr6,0x8237de74
	if (!cr6.gt) goto loc_8237DE74;
	// addi r31,r31,-80
	ctx.r31.s64 = ctx.r31.s64 + -80;
loc_8237DC90:
	// lwz r11,340(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237dd18
	if (cr6.eq) goto loc_8237DD18;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8237dcd4
	if (cr6.lt) goto loc_8237DCD4;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8237dcd4
	if (!cr6.lt) goto loc_8237DCD4;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8237dcd8
	goto loc_8237DCD8;
loc_8237DCD4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237DCD8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237dcf0
	if (cr6.eq) goto loc_8237DCF0;
	// extsh r5,r29
	ctx.r5.s64 = ctx.r29.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x8237DCEC;
	sub_8244CD90(ctx, base);
	// b 0x8237dcf4
	goto loc_8237DCF4;
loc_8237DCF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237DCF4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237dd18
	if (cr6.eq) goto loc_8237DD18;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237DD14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,-4(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
loc_8237DD18:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x8237dd38
	if (cr6.eq) goto loc_8237DD38;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r29,r7
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r7.s32, xer);
	// blt cr6,0x8237dc90
	if (cr6.lt) goto loc_8237DC90;
	// b 0x8237de74
	goto loc_8237DE74;
loc_8237DD38:
	// lwz r11,340(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8237de74
	if (cr6.eq) goto loc_8237DE74;
	// lwz r10,252(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8237dd70
	if (!cr0.gt) goto loc_8237DD70;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237dd70
	if (cr6.eq) goto loc_8237DD70;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x8237dd74
	goto loc_8237DD74;
loc_8237DD70:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237DD74:
	// extsh r4,r29
	ctx.r4.s64 = ctx.r29.s16;
	// bl 0x82429ba0
	ctx.lr = 0x8237DD7C;
	sub_82429BA0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237de74
	if (cr0.eq) goto loc_8237DE74;
	// lwz r11,176(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237DD9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8237de74
	goto loc_8237DE74;
loc_8237DDA0:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// addi r4,r11,22032
	ctx.r4.s64 = ctx.r11.s64 + 22032;
	// lwz r5,-31948(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31948);
	// bl 0x82429d38
	ctx.lr = 0x8237DDB0;
	sub_82429D38(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// addi r27,r11,-20332
	ctx.r27.s64 = ctx.r11.s64 + -20332;
	// lwz r11,340(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237ddd0
	if (cr6.eq) goto loc_8237DDD0;
	// lwz r4,4(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// bl 0x8242a2f8
	ctx.lr = 0x8237DDD0;
	sub_8242A2F8(ctx, base);
loc_8237DDD0:
	// lwz r7,-31948(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31948);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x8237de74
	if (!cr6.gt) goto loc_8237DE74;
loc_8237DDE0:
	// lwz r11,340(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237de68
	if (cr6.eq) goto loc_8237DE68;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8237de24
	if (cr6.lt) goto loc_8237DE24;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8237de24
	if (!cr6.lt) goto loc_8237DE24;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8237de28
	goto loc_8237DE28;
loc_8237DE24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237DE28:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237de40
	if (cr6.eq) goto loc_8237DE40;
	// extsh r5,r30
	ctx.r5.s64 = ctx.r30.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x8237DE3C;
	sub_8244CD90(ctx, base);
	// b 0x8237de44
	goto loc_8237DE44;
loc_8237DE40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237DE44:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237de68
	if (cr6.eq) goto loc_8237DE68;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237DE64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,-31948(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31948);
loc_8237DE68:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r7
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r7.s32, xer);
	// blt cr6,0x8237dde0
	if (cr6.lt) goto loc_8237DDE0;
loc_8237DE74:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8237e170
	ctx.lr = 0x8237DE7C;
	sub_8237E170(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,340(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// bl 0x82429e90
	ctx.lr = 0x8237DE88;
	sub_82429E90(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8237e170
	ctx.lr = 0x8237DE90;
	sub_8237E170(ctx, base);
	// lwz r11,340(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// extsh r8,r3
	ctx.r8.s64 = ctx.r3.s16;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237df18
	if (cr6.eq) goto loc_8237DF18;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8237ded8
	if (cr6.lt) goto loc_8237DED8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8237ded8
	if (!cr6.lt) goto loc_8237DED8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8237dedc
	goto loc_8237DEDC;
loc_8237DED8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237DEDC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237def4
	if (cr6.eq) goto loc_8237DEF4;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x8237DEF0;
	sub_8244CD90(ctx, base);
	// b 0x8237def8
	goto loc_8237DEF8;
loc_8237DEF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237DEF8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237df18
	if (cr6.eq) goto loc_8237DF18;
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
	ctx.lr = 0x8237DF18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237DF18:
	// lwz r3,332(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 332);
	// stw r26,344(r28)
	PPC_STORE_U32(ctx.r28.u32 + 344, ctx.r26.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237df38
	if (cr6.eq) goto loc_8237DF38;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237DF38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237DF38:
	// li r11,3
	ctx.r11.s64 = 3;
	// rlwinm r10,r26,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r11,328(r28)
	PPC_STORE_U8(ctx.r28.u32 + 328, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r4,r10,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r27.u32);
	// bl 0x82416460
	ctx.lr = 0x8237DF54;
	sub_82416460(ctx, base);
	// lwz r4,340(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8237df68
	if (cr6.eq) goto loc_8237DF68;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237DF68;
	sub_821B1B88(ctx, base);
loc_8237DF68:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237DF70"))) PPC_WEAK_FUNC(sub_8237DF70);
PPC_FUNC_IMPL(__imp__sub_8237DF70) {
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
	ctx.lr = 0x8237DF78;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x824164b8
	ctx.lr = 0x8237DF88;
	sub_824164B8(ctx, base);
	// lwz r8,340(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 340);
	// lwz r11,324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237dfa4
	if (!cr6.eq) goto loc_8237DFA4;
	// lis r30,32767
	ctx.r30.s64 = 2147418112;
	// ori r30,r30,65535
	ctx.r30.u64 = ctx.r30.u64 | 65535;
	// b 0x8237dfb0
	goto loc_8237DFB0;
loc_8237DFA4:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8237DFAC;
	sub_82449C00(ctx, base);
	// extsh r30,r3
	ctx.r30.s64 = ctx.r3.s16;
loc_8237DFB0:
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8237dfd4
	if (cr6.eq) goto loc_8237DFD4;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237DFD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,340(r29)
	PPC_STORE_U32(ctx.r29.u32 + 340, ctx.r27.u32);
loc_8237DFD4:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r27,340(r29)
	PPC_STORE_U32(ctx.r29.u32 + 340, ctx.r27.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// beq 0x8237e164
	if (cr0.eq) goto loc_8237E164;
	// lwz r10,344(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 344);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r11,r11,22192
	ctx.r11.s64 = ctx.r11.s64 + 22192;
	// bne cr6,0x8237e000
	if (!cr6.eq) goto loc_8237E000;
	// addi r11,r11,-240
	ctx.r11.s64 = ctx.r11.s64 + -240;
loc_8237E000:
	// lwzx r5,r9,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r3,32460(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// bne cr6,0x8237e030
	if (!cr6.eq) goto loc_8237E030;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x8237e044
	if (cr6.eq) goto loc_8237E044;
	// li r4,1
	ctx.r4.s64 = 1;
loc_8237E024:
	// bl 0x82273a70
	ctx.lr = 0x8237E028;
	sub_82273A70(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x8237e048
	goto loc_8237E048;
loc_8237E030:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x8237e044
	if (cr6.eq) goto loc_8237E044;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8237e024
	goto loc_8237E024;
loc_8237E044:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8237E048:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237e164
	if (cr0.eq) goto loc_8237E164;
	// lwz r11,344(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237e164
	if (!cr6.eq) goto loc_8237E164;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r10,328(r29)
	PPC_STORE_U8(ctx.r29.u32 + 328, ctx.r10.u8);
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8237e0e0
	if (!cr6.gt) goto loc_8237E0E0;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8237e0b4
	if (cr6.eq) goto loc_8237E0B4;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237e0b0
	if (!cr6.eq) goto loc_8237E0B0;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8237e0e0
	if (cr6.eq) goto loc_8237E0E0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8237e0e0
	if (cr6.eq) goto loc_8237E0E0;
loc_8237E0B0:
	// bl 0x8245fea0
	ctx.lr = 0x8237E0B4;
	sub_8245FEA0(ctx, base);
loc_8237E0B4:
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
	// lfs f1,-13796(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -13796);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x8237E0D4;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237e0e0
	if (cr0.eq) goto loc_8237E0E0;
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
loc_8237E0E0:
	// bl 0x82415548
	ctx.lr = 0x8237E0E4;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8237E0E8;
	sub_824156B0(ctx, base);
	// lwz r3,332(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e104
	if (cr6.eq) goto loc_8237E104;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237E104;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237E104:
	// bl 0x821b3fd0
	ctx.lr = 0x8237E108;
	sub_821B3FD0(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-31328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31328);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e124
	if (cr6.eq) goto loc_8237E124;
	// bl 0x8237d9d0
	ctx.lr = 0x8237E11C;
	sub_8237D9D0(ctx, base);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,-31328(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31328, ctx.r27.u32);
loc_8237E124:
	// bl 0x82330c78
	ctx.lr = 0x8237E128;
	sub_82330C78(ctx, base);
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// stb r28,356(r3)
	PPC_STORE_U8(ctx.r3.u32 + 356, ctx.r28.u8);
	// ori r10,r11,40236
	ctx.r10.u64 = ctx.r11.u64 | 40236;
	// lwz r11,344(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8237e144
	if (cr6.eq) goto loc_8237E144;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
loc_8237E144:
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8237e154
	if (cr6.eq) goto loc_8237E154;
	// stw r11,364(r3)
	PPC_STORE_U32(ctx.r3.u32 + 364, ctx.r11.u32);
loc_8237E154:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r10,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r10.u32);
	// stw r11,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r11.u32);
	// b 0x8237e168
	goto loc_8237E168;
loc_8237E164:
	// stb r28,328(r29)
	PPC_STORE_U8(ctx.r29.u32 + 328, ctx.r28.u8);
loc_8237E168:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237E170"))) PPC_WEAK_FUNC(sub_8237E170);
PPC_FUNC_IMPL(__imp__sub_8237E170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// bne cr6,0x8237e1d4
	if (!cr6.eq) goto loc_8237E1D4;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,-31948
	ctx.r11.s64 = ctx.r11.s64 + -31948;
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x8237e21c
	if (!cr6.gt) goto loc_8237E21C;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,22192
	ctx.r10.s64 = ctx.r10.s64 + 22192;
loc_8237E1A8:
	// addi r7,r10,-240
	ctx.r7.s64 = ctx.r10.s64 + -240;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r6,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpw cr6,r3,r9
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r9.s32, xer);
	// blt cr6,0x8237e1a8
	if (cr6.lt) goto loc_8237E1A8;
	// b 0x8237e21c
	goto loc_8237E21C;
loc_8237E1D4:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r9,-31948(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31948);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x8237e21c
	if (!cr6.gt) goto loc_8237E21C;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,22192
	ctx.r10.s64 = ctx.r10.s64 + 22192;
loc_8237E1F8:
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r7,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpw cr6,r3,r9
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r9.s32, xer);
	// blt cr6,0x8237e1f8
	if (cr6.lt) goto loc_8237E1F8;
loc_8237E21C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237E224"))) PPC_WEAK_FUNC(sub_8237E224);
PPC_FUNC_IMPL(__imp__sub_8237E224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237E228"))) PPC_WEAK_FUNC(sub_8237E228);
PPC_FUNC_IMPL(__imp__sub_8237E228) {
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
	// addi r11,r11,-31948
	ctx.r11.s64 = ctx.r11.s64 + -31948;
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// ble cr6,0x8237e364
	if (!cr6.gt) goto loc_8237E364;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x8237e364
	if (!cr6.gt) goto loc_8237E364;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82429c58
	ctx.lr = 0x8237E268;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r4.u32);
	// beq 0x8237e27c
	if (cr0.eq) goto loc_8237E27C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237E27C;
	sub_821B1B88(ctx, base);
loc_8237E27C:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r30,r11,-20152
	ctx.r30.s64 = ctx.r11.s64 + -20152;
	// addi r4,r30,-180
	ctx.r4.s64 = ctx.r30.s64 + -180;
	// bl 0x82429d38
	ctx.lr = 0x8237E294;
	sub_82429D38(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e2ac
	if (cr6.eq) goto loc_8237E2AC;
	// lis r4,9
	ctx.r4.s64 = 589824;
	// bl 0x8242a2f8
	ctx.lr = 0x8237E2AC;
	sub_8242A2F8(ctx, base);
loc_8237E2AC:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237e2c8
	if (!cr6.eq) goto loc_8237E2C8;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x8237e2e4
	goto loc_8237E2E4;
loc_8237E2C8:
	// lwz r9,68(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x8237e2d8
	goto loc_8237E2D8;
loc_8237E2D0:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lwz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
loc_8237E2D8:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8237e2d0
	if (!cr6.eq) goto loc_8237E2D0;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8237E2E4:
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// stw r9,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r10.u32);
	// stw r10,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r10.u32);
	// stw r10,228(r11)
	PPC_STORE_U32(ctx.r11.u32 + 228, ctx.r10.u32);
	// stw r10,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r10.u32);
	// stb r9,213(r11)
	PPC_STORE_U8(ctx.r11.u32 + 213, ctx.r9.u8);
	// lwz r11,31284(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237e330
	if (cr6.eq) goto loc_8237E330;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237e328
	if (cr6.eq) goto loc_8237E328;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237e330
	if (!cr6.eq) goto loc_8237E330;
loc_8237E328:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237e334
	goto loc_8237E334;
loc_8237E330:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237E334:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237e358
	if (!cr0.eq) goto loc_8237E358;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e358
	if (cr6.eq) goto loc_8237E358;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241d9e0
	ctx.lr = 0x8237E358;
	sub_8241D9E0(ctx, base);
loc_8237E358:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r11.u8);
	// b 0x8237e378
	goto loc_8237E378;
loc_8237E364:
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x8237dc08
	ctx.lr = 0x8237E378;
	sub_8237DC08(ctx, base);
loc_8237E378:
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

__attribute__((alias("__imp__sub_8237E394"))) PPC_WEAK_FUNC(sub_8237E394);
PPC_FUNC_IMPL(__imp__sub_8237E394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237E398"))) PPC_WEAK_FUNC(sub_8237E398);
PPC_FUNC_IMPL(__imp__sub_8237E398) {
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
	// lbz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 328);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8237e494
	if (cr6.eq) goto loc_8237E494;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8237e428
	if (cr6.eq) goto loc_8237E428;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8237e4e4
	if (!cr6.eq) goto loc_8237E4E4;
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
	// ble cr6,0x8237e4e4
	if (!cr6.gt) goto loc_8237E4E4;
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
	// bne cr6,0x8237e4e4
	if (!cr6.eq) goto loc_8237E4E4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
	// lwz r5,-32028(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32028);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8237E41C;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r11.u8);
	// b 0x8237e4e4
	goto loc_8237E4E4;
loc_8237E428:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8237e440
	if (!cr6.eq) goto loc_8237E440;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// b 0x8237e484
	goto loc_8237E484;
loc_8237E440:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237e480
	if (!cr6.eq) goto loc_8237E480;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r10.u32);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237e46c
	if (!cr6.eq) goto loc_8237E46C;
	// lis r4,32767
	ctx.r4.s64 = 2147418112;
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// b 0x8237e478
	goto loc_8237E478;
loc_8237E46C:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8237E474;
	sub_82449C00(ctx, base);
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
loc_8237E478:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8237dc08
	ctx.lr = 0x8237E480;
	sub_8237DC08(ctx, base);
loc_8237E480:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8237E484:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237e4e4
	if (!cr0.eq) goto loc_8237E4E4;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8237e4e8
	goto loc_8237E4E8;
loc_8237E494:
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e4d0
	if (cr6.eq) goto loc_8237E4D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237E4B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// stb r10,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r10.u8);
	// bl 0x821b3fd0
	ctx.lr = 0x8237E4C4;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8240e808
	ctx.lr = 0x8237E4CC;
	sub_8240E808(ctx, base);
	// b 0x8237e4e4
	goto loc_8237E4E4;
loc_8237E4D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237E4E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237E4E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237E4E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237E4FC"))) PPC_WEAK_FUNC(sub_8237E4FC);
PPC_FUNC_IMPL(__imp__sub_8237E4FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237E500"))) PPC_WEAK_FUNC(sub_8237E500);
PPC_FUNC_IMPL(__imp__sub_8237E500) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x8237e544
	if (!cr6.eq) goto loc_8237E544;
	// lbz r10,328(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 328);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x8237e534
	if (cr6.eq) goto loc_8237E534;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8237E528:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,336(r11)
	PPC_STORE_U32(ctx.r11.u32 + 336, ctx.r10.u32);
	// b 0x8237e580
	goto loc_8237E580;
loc_8237E534:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8237df70
	ctx.lr = 0x8237E540;
	sub_8237DF70(ctx, base);
	// b 0x8237e57c
	goto loc_8237E57C;
loc_8237E544:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8237e57c
	if (!cr6.eq) goto loc_8237E57C;
	// lbz r10,328(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 328);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x8237e560
	if (cr6.eq) goto loc_8237E560;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x8237e528
	goto loc_8237E528;
loc_8237E560:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8237df70
	ctx.lr = 0x8237E56C;
	sub_8237DF70(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
loc_8237E57C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8237E580:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237E590"))) PPC_WEAK_FUNC(sub_8237E590);
PPC_FUNC_IMPL(__imp__sub_8237E590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8237E598;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,20120
	ctx.r11.s64 = ctx.r11.s64 + 20120;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r30,r3,468
	ctx.r30.s64 = ctx.r3.s64 + 468;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r29,3
	ctx.r29.s64 = 3;
loc_8237E5B8:
	// addi r30,r30,-28
	ctx.r30.s64 = ctx.r30.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x8237E5CC;
	sub_821BABE8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x8237e5b8
	if (!cr0.lt) goto loc_8237E5B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x8237E5DC;
	sub_82421510(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237e5ec
	if (cr0.eq) goto loc_8237E5EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237E5EC;
	sub_82A10550(ctx, base);
loc_8237E5EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237E5F8"))) PPC_WEAK_FUNC(sub_8237E5F8);
PPC_FUNC_IMPL(__imp__sub_8237E5F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237E600;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8237E60C:
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// bge cr6,0x8237e638
	if (!cr6.lt) goto loc_8237E638;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824433b0
	ctx.lr = 0x8237E61C;
	sub_824433B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237e638
	if (cr0.eq) goto loc_8237E638;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lbz r31,17(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// bl 0x82443458
	ctx.lr = 0x8237E630;
	sub_82443458(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x8237e63c
	goto loc_8237E63C;
loc_8237E638:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237E63C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// bne cr6,0x8237e6c4
	if (!cr6.eq) goto loc_8237E6C4;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237e79c
	if (cr6.eq) goto loc_8237E79C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8237e68c
	if (cr6.lt) goto loc_8237E68C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8237e68c
	if (!cr6.lt) goto loc_8237E68C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8237e690
	goto loc_8237E690;
loc_8237E68C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237E690:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e6a8
	if (cr6.eq) goto loc_8237E6A8;
	// extsh r5,r30
	ctx.r5.s64 = ctx.r30.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x8237E6A4;
	sub_8244CD90(ctx, base);
	// b 0x8237e6ac
	goto loc_8237E6AC;
loc_8237E6A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237E6AC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e79c
	if (cr6.eq) goto loc_8237E79C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x8237e79c
	goto loc_8237E79C;
loc_8237E6C4:
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8237e754
	if (cr6.eq) goto loc_8237E754;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8237e704
	if (cr6.lt) goto loc_8237E704;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8237e704
	if (!cr6.lt) goto loc_8237E704;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8237e708
	goto loc_8237E708;
loc_8237E704:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237E708:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e720
	if (cr6.eq) goto loc_8237E720;
	// extsh r5,r30
	ctx.r5.s64 = ctx.r30.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x8237E71C;
	sub_8244CD90(ctx, base);
	// b 0x8237e724
	goto loc_8237E724;
loc_8237E720:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8237E724:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e754
	if (cr6.eq) goto loc_8237E754;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x8237E744;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, xer);
	// bne cr6,0x8237e754
	if (!cr6.eq) goto loc_8237E754;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x8237E754;
	sub_82449AE8(ctx, base);
loc_8237E754:
	// lwz r8,332(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// lwz r11,324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237e770
	if (!cr6.eq) goto loc_8237E770;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8237e77c
	goto loc_8237E77C;
loc_8237E770:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8237E778;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8237E77C:
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x8237e79c
	if (!cr6.eq) goto loc_8237E79C;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// beq cr6,0x8237e79c
	if (cr6.eq) goto loc_8237E79C;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82429e90
	ctx.lr = 0x8237E79C;
	sub_82429E90(ctx, base);
loc_8237E79C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x8237e60c
	if (cr6.lt) goto loc_8237E60C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237E7B0"))) PPC_WEAK_FUNC(sub_8237E7B0);
PPC_FUNC_IMPL(__imp__sub_8237E7B0) {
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
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// bl 0x82429c58
	ctx.lr = 0x8237E7CC;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r4.u32);
	// beq 0x8237e7e0
	if (cr0.eq) goto loc_8237E7E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237E7E0;
	sub_821B1B88(ctx, base);
loc_8237E7E0:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-20364
	ctx.r4.s64 = ctx.r11.s64 + -20364;
	// bl 0x82429d38
	ctx.lr = 0x8237E7F4;
	sub_82429D38(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237e810
	if (cr6.eq) goto loc_8237E810;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// bl 0x8242a2f8
	ctx.lr = 0x8237E810;
	sub_8242A2F8(ctx, base);
loc_8237E810:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8237e5f8
	ctx.lr = 0x8237E818;
	sub_8237E5F8(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82429e90
	ctx.lr = 0x8237E828;
	sub_82429E90(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237e854
	if (cr6.eq) goto loc_8237E854;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237e84c
	if (cr6.eq) goto loc_8237E84C;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237e854
	if (!cr6.eq) goto loc_8237E854;
loc_8237E84C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237e858
	goto loc_8237E858;
loc_8237E854:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237E858:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237e874
	if (!cr0.eq) goto loc_8237E874;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x8237E874;
	sub_82416460(ctx, base);
loc_8237E874:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237e890
	if (!cr6.eq) goto loc_8237E890;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x8237e8ac
	goto loc_8237E8AC;
loc_8237E890:
	// lwz r9,68(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x8237e8a0
	goto loc_8237E8A0;
loc_8237E898:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lwz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
loc_8237E8A0:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8237e898
	if (!cr6.eq) goto loc_8237E898;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8237E8AC:
	// stw r9,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r10.u32);
	// stw r10,228(r11)
	PPC_STORE_U32(ctx.r11.u32 + 228, ctx.r10.u32);
	// stw r10,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r10.u32);
	// stb r9,213(r11)
	PPC_STORE_U8(ctx.r11.u32 + 213, ctx.r9.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237E8E4"))) PPC_WEAK_FUNC(sub_8237E8E4);
PPC_FUNC_IMPL(__imp__sub_8237E8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237E8E8"))) PPC_WEAK_FUNC(sub_8237E8E8);
PPC_FUNC_IMPL(__imp__sub_8237E8E8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8237e5f8
	ctx.lr = 0x8237E900;
	sub_8237E5F8(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8237e940
	if (!cr6.eq) goto loc_8237E940;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237E928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// bl 0x824173f0
	ctx.lr = 0x8237E938;
	sub_824173F0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8237e978
	goto loc_8237E978;
loc_8237E940:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237e974
	if (!cr6.eq) goto loc_8237E974;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237E95C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r4,224(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824173f0
	ctx.lr = 0x8237E974;
	sub_824173F0(ctx, base);
loc_8237E974:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8237E978:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237E9A0"))) PPC_WEAK_FUNC(sub_8237E9A0);
PPC_FUNC_IMPL(__imp__sub_8237E9A0) {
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
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x8237e9d0
	if (!cr6.eq) goto loc_8237E9D0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237E9C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8237e9fc
	goto loc_8237E9FC;
loc_8237E9D0:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x8237e9e8
	if (!cr6.eq) goto loc_8237E9E8;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8237E9DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,336(r11)
	PPC_STORE_U32(ctx.r11.u32 + 336, ctx.r10.u32);
	// b 0x8237e9fc
	goto loc_8237E9FC;
loc_8237E9E8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8237e9f8
	if (!cr6.eq) goto loc_8237E9F8;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x8237e9dc
	goto loc_8237E9DC;
loc_8237E9F8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8237E9FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237EA0C"))) PPC_WEAK_FUNC(sub_8237EA0C);
PPC_FUNC_IMPL(__imp__sub_8237EA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237EA10"))) PPC_WEAK_FUNC(sub_8237EA10);
PPC_FUNC_IMPL(__imp__sub_8237EA10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8237EA18;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237ea3c
	if (!cr6.eq) goto loc_8237EA3C;
	// lis r30,32767
	ctx.r30.s64 = 2147418112;
	// ori r30,r30,65535
	ctx.r30.u64 = ctx.r30.u64 | 65535;
	// b 0x8237ea48
	goto loc_8237EA48;
loc_8237EA3C:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8237EA44;
	sub_82449C00(ctx, base);
	// extsh r30,r3
	ctx.r30.s64 = ctx.r3.s16;
loc_8237EA48:
	// stw r30,328(r28)
	PPC_STORE_U32(ctx.r28.u32 + 328, ctx.r30.u32);
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// bge cr6,0x8237eac4
	if (!cr6.lt) goto loc_8237EAC4;
	// li r3,352
	ctx.r3.s64 = 352;
	// lwz r29,320(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// bl 0x821b0158
	ctx.lr = 0x8237EA60;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8237eab0
	if (cr0.eq) goto loc_8237EAB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x8237EA70;
	sub_82421468(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// addi r10,r10,17472
	ctx.r10.s64 = ctx.r10.s64 + 17472;
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// stw r29,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r29.u32);
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// stb r11,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r11.u8);
	// stb r11,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r11.u8);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// b 0x8237eab4
	goto loc_8237EAB4;
loc_8237EAB0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8237EAB4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8237eac4
	if (cr6.eq) goto loc_8237EAC4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237EAC4;
	sub_821B1B88(ctx, base);
loc_8237EAC4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237EACC"))) PPC_WEAK_FUNC(sub_8237EACC);
PPC_FUNC_IMPL(__imp__sub_8237EACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237EAD0"))) PPC_WEAK_FUNC(sub_8237EAD0);
PPC_FUNC_IMPL(__imp__sub_8237EAD0) {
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
	// addi r11,r11,20280
	ctx.r11.s64 = ctx.r11.s64 + 20280;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8237EAFC;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237eb0c
	if (cr0.eq) goto loc_8237EB0C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237EB0C;
	sub_82A10550(ctx, base);
loc_8237EB0C:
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

__attribute__((alias("__imp__sub_8237EB28"))) PPC_WEAK_FUNC(sub_8237EB28);
PPC_FUNC_IMPL(__imp__sub_8237EB28) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8237EB30;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r27,r8,1268
	ctx.r27.s64 = ctx.r8.s64 + 1268;
	// addi r11,r11,22792
	ctx.r11.s64 = ctx.r11.s64 + 22792;
	// lis r7,-31955
	ctx.r7.s64 = -2094202880;
	// addi r10,r11,-128
	ctx.r10.s64 = ctx.r11.s64 + -128;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r7,20268
	ctx.r31.s64 = ctx.r7.s64 + 20268;
	// stw r10,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r10.u32);
	// addi r9,r11,-64
	ctx.r9.s64 = ctx.r11.s64 + -64;
	// stw r11,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stb r29,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r29.u8);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r9,1268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1268, ctx.r9.u32);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// addi r11,r31,-4536
	ctx.r11.s64 = ctx.r31.s64 + -4536;
	// stb r29,14(r27)
	PPC_STORE_U8(ctx.r27.u32 + 14, ctx.r29.u8);
	// addi r10,r31,-4880
	ctx.r10.s64 = ctx.r31.s64 + -4880;
	// stb r29,12(r27)
	PPC_STORE_U8(ctx.r27.u32 + 12, ctx.r29.u8);
	// stb r29,13(r27)
	PPC_STORE_U8(ctx.r27.u32 + 13, ctx.r29.u8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stb r30,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r30.u8);
	// bl 0x824178c0
	ctx.lr = 0x8237EBAC;
	sub_824178C0(ctx, base);
	// addi r11,r31,904
	ctx.r11.s64 = ctx.r31.s64 + 904;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stb r29,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r29.u8);
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stb r30,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r30.u8);
	// bl 0x824178c0
	ctx.lr = 0x8237EBD0;
	sub_824178C0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r9,8(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r8,12(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// stw r10,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r10.u32);
	// stw r9,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r9.u32);
	// stw r8,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r8.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237EBFC"))) PPC_WEAK_FUNC(sub_8237EBFC);
PPC_FUNC_IMPL(__imp__sub_8237EBFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237EC00"))) PPC_WEAK_FUNC(sub_8237EC00);
PPC_FUNC_IMPL(__imp__sub_8237EC00) {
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
	ctx.lr = 0x8237EC08;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8237ec2c
	if (!cr6.eq) goto loc_8237EC2C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,332(r27)
	PPC_STORE_U32(ctx.r27.u32 + 332, ctx.r11.u32);
	// b 0x8237ed8c
	goto loc_8237ED8C;
loc_8237EC2C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8237ed88
	if (!cr6.eq) goto loc_8237ED88;
	// lwz r3,328(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 328);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237EC48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,328(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 328);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,332(r27)
	PPC_STORE_U32(ctx.r27.u32 + 332, ctx.r30.u32);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237ec6c
	if (!cr6.eq) goto loc_8237EC6C;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8237ec78
	goto loc_8237EC78;
loc_8237EC6C:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8237EC74;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8237EC78:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8237ed00
	if (cr6.lt) goto loc_8237ED00;
	// bne cr6,0x8237ed88
	if (!cr6.eq) goto loc_8237ED88;
	// lwz r11,324(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 324);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// rlwinm. r11,r11,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237ec98
	if (cr0.eq) goto loc_8237EC98;
	// li r28,1
	ctx.r28.s64 = 1;
loc_8237EC98:
	// li r3,352
	ctx.r3.s64 = 352;
	// lwz r29,320(r27)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + 320);
	// bl 0x821b0158
	ctx.lr = 0x8237ECA4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8237ed74
	if (cr0.eq) goto loc_8237ED74;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x8237ECB4;
	sub_82421468(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r29,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r29.u32);
	// lis r29,-31955
	ctx.r29.s64 = -2094202880;
	// addi r11,r11,17312
	ctx.r11.s64 = ctx.r11.s64 + 17312;
	// stw r28,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r28.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// addi r10,r29,21172
	ctx.r10.s64 = ctx.r29.s64 + 21172;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
	// addi r11,r31,332
	ctx.r11.s64 = ctx.r31.s64 + 332;
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// stb r30,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r30.u8);
	// lwz r4,-904(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -904);
	// bl 0x82416b58
	ctx.lr = 0x8237ECF8;
	sub_82416B58(ctx, base);
	// lwz r4,21172(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 21172);
	// b 0x8237ed64
	goto loc_8237ED64;
loc_8237ED00:
	// li r3,344
	ctx.r3.s64 = 344;
	// lwz r29,320(r27)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + 320);
	// bl 0x821b0158
	ctx.lr = 0x8237ED0C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8237ed74
	if (cr0.eq) goto loc_8237ED74;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x8237ED1C;
	sub_82421468(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r29,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r29.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// lis r9,-31955
	ctx.r9.s64 = -2094202880;
	// addi r10,r10,17640
	ctx.r10.s64 = ctx.r10.s64 + 17640;
	// stb r30,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r30.u8);
	// stb r30,329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 329, ctx.r30.u8);
	// addi r29,r9,21172
	ctx.r29.s64 = ctx.r9.s64 + 21172;
	// lfs f0,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stfs f0,332(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 332, temp.u32);
	// stb r30,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r30.u8);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,-5784(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -5784);
	// bl 0x82416b58
	ctx.lr = 0x8237ED60;
	sub_82416B58(ctx, base);
	// lwz r4,-5440(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -5440);
loc_8237ED64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b58
	ctx.lr = 0x8237ED6C;
	sub_82416B58(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x8237ed78
	goto loc_8237ED78;
loc_8237ED74:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_8237ED78:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8237ed88
	if (cr6.eq) goto loc_8237ED88;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237ED88;
	sub_821B1B88(ctx, base);
loc_8237ED88:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8237ED8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237ED94"))) PPC_WEAK_FUNC(sub_8237ED94);
PPC_FUNC_IMPL(__imp__sub_8237ED94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237ED98"))) PPC_WEAK_FUNC(sub_8237ED98);
PPC_FUNC_IMPL(__imp__sub_8237ED98) {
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
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// bl 0x82429c58
	ctx.lr = 0x8237EDB8;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,328(r30)
	PPC_STORE_U32(ctx.r30.u32 + 328, ctx.r4.u32);
	// beq 0x8237edcc
	if (cr0.eq) goto loc_8237EDCC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8237EDCC;
	sub_821B1B88(ctx, base);
loc_8237EDCC:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r3,328(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r31,r11,-20404
	ctx.r31.s64 = ctx.r11.s64 + -20404;
	// addi r4,r31,-8
	ctx.r4.s64 = ctx.r31.s64 + -8;
	// bl 0x82429d38
	ctx.lr = 0x8237EDE4;
	sub_82429D38(ctx, base);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237ee00
	if (cr6.eq) goto loc_8237EE00;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241d9e0
	ctx.lr = 0x8237EE00;
	sub_8241D9E0(ctx, base);
loc_8237EE00:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8237ee2c
	if (cr6.eq) goto loc_8237EE2C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237ee24
	if (cr6.eq) goto loc_8237EE24;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237ee2c
	if (!cr6.eq) goto loc_8237EE2C;
loc_8237EE24:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237ee30
	goto loc_8237EE30;
loc_8237EE2C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237EE30:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8237ee4c
	if (!cr0.eq) goto loc_8237EE4C;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,11
	ctx.r4.u64 = ctx.r4.u64 | 11;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416460
	ctx.lr = 0x8237EE4C;
	sub_82416460(ctx, base);
loc_8237EE4C:
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8237ee68
	if (cr6.eq) goto loc_8237EE68;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// ori r4,r4,11
	ctx.r4.u64 = ctx.r4.u64 | 11;
	// bl 0x8242a2f8
	ctx.lr = 0x8237EE68;
	sub_8242A2F8(ctx, base);
loc_8237EE68:
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8237ee84
	if (!cr6.eq) goto loc_8237EE84;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x8237eea0
	goto loc_8237EEA0;
loc_8237EE84:
	// lwz r9,68(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x8237ee94
	goto loc_8237EE94;
loc_8237EE8C:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lwz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
loc_8237EE94:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8237ee8c
	if (!cr6.eq) goto loc_8237EE8C;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8237EEA0:
	// stw r9,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r10.u32);
	// stw r10,228(r11)
	PPC_STORE_U32(ctx.r11.u32 + 228, ctx.r10.u32);
	// stw r10,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r10.u32);
	// stb r9,213(r11)
	PPC_STORE_U8(ctx.r11.u32 + 213, ctx.r9.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237EEDC"))) PPC_WEAK_FUNC(sub_8237EEDC);
PPC_FUNC_IMPL(__imp__sub_8237EEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237EEE0"))) PPC_WEAK_FUNC(sub_8237EEE0);
PPC_FUNC_IMPL(__imp__sub_8237EEE0) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8237ec00
	ctx.lr = 0x8237EEF0;
	sub_8237EC00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237EF14"))) PPC_WEAK_FUNC(sub_8237EF14);
PPC_FUNC_IMPL(__imp__sub_8237EF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237EF18"))) PPC_WEAK_FUNC(sub_8237EF18);
PPC_FUNC_IMPL(__imp__sub_8237EF18) {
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
	// bne cr6,0x8237ef50
	if (!cr6.eq) goto loc_8237EF50;
	// lwz r3,328(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237EF48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8237ef6c
	goto loc_8237EF6C;
loc_8237EF50:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x8237ef60
	if (!cr6.eq) goto loc_8237EF60;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8237ef6c
	goto loc_8237EF6C;
loc_8237EF60:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x8237ef70
	if (!cr6.eq) goto loc_8237EF70;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8237EF6C:
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
loc_8237EF70:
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

__attribute__((alias("__imp__sub_8237EF88"))) PPC_WEAK_FUNC(sub_8237EF88);
PPC_FUNC_IMPL(__imp__sub_8237EF88) {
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
	// addi r11,r11,20456
	ctx.r11.s64 = ctx.r11.s64 + 20456;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8237EFB4;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237efc4
	if (cr0.eq) goto loc_8237EFC4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237EFC4;
	sub_82A10550(ctx, base);
loc_8237EFC4:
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

__attribute__((alias("__imp__sub_8237EFE0"))) PPC_WEAK_FUNC(sub_8237EFE0);
PPC_FUNC_IMPL(__imp__sub_8237EFE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8237f004
	if (!cr0.gt) goto loc_8237F004;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237f008
	goto loc_8237F008;
loc_8237F004:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8237F008:
	// lha r7,440(r11)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 440));
	// li r9,1
	ctx.r9.s64 = 1;
	// lha r8,438(r11)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 438));
	// lha r10,442(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 442));
	// mullw r11,r7,r8
	ctx.r11.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// stb r9,248(r3)
	PPC_STORE_U8(ctx.r3.u32 + 248, ctx.r9.u8);
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237F030"))) PPC_WEAK_FUNC(sub_8237F030);
PPC_FUNC_IMPL(__imp__sub_8237F030) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8237F038;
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
	ctx.lr = 0x8237F04C;
	sub_82421468(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r10,20584
	ctx.r9.s64 = ctx.r10.s64 + 20584;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stb r11,335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 335, ctx.r11.u8);
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// stb r11,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r11.u8);
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r11,338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 338, ctx.r11.u8);
	// stb r11,339(r31)
	PPC_STORE_U8(ctx.r31.u32 + 339, ctx.r11.u8);
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// stb r11,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r11.u8);
	// stb r11,343(r31)
	PPC_STORE_U8(ctx.r31.u32 + 343, ctx.r11.u8);
	// stb r11,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r11.u8);
	// stb r11,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r11.u8);
	// stb r11,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r11.u8);
	// stb r10,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r10.u8);
	// stb r10,333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 333, ctx.r10.u8);
	// stb r10,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r10.u8);
	// stb r10,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r10.u8);
	// stb r10,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r10.u8);
	// stb r10,346(r31)
	PPC_STORE_U8(ctx.r31.u32 + 346, ctx.r10.u8);
	// stb r10,347(r31)
	PPC_STORE_U8(ctx.r31.u32 + 347, ctx.r10.u8);
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// stw r29,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r29.u32);
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// addi r4,r11,56
	ctx.r4.s64 = ctx.r11.s64 + 56;
	// bl 0x82a12c20
	ctx.lr = 0x8237F0C8;
	sub_82A12C20(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,1908(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
	// bl 0x82416b58
	ctx.lr = 0x8237F0D8;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237F0E4"))) PPC_WEAK_FUNC(sub_8237F0E4);
PPC_FUNC_IMPL(__imp__sub_8237F0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8237F0E8"))) PPC_WEAK_FUNC(sub_8237F0E8);
PPC_FUNC_IMPL(__imp__sub_8237F0E8) {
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
	// addi r11,r11,20584
	ctx.r11.s64 = ctx.r11.s64 + 20584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8237F114;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237f124
	if (cr0.eq) goto loc_8237F124;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8237F124;
	sub_82A10550(ctx, base);
loc_8237F124:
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

__attribute__((alias("__imp__sub_8237F140"))) PPC_WEAK_FUNC(sub_8237F140);
PPC_FUNC_IMPL(__imp__sub_8237F140) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x8237F148;
	__savegprlr_17(ctx, base);
	// stwu r1,-736(r1)
	ea = -736 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// addi r4,r10,20436
	ctx.r4.s64 = ctx.r10.s64 + 20436;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8237F164;
	sub_824446D8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448e40
	ctx.lr = 0x8237F174;
	sub_82448E40(ctx, base);
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r23,0(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f1b4
	goto loc_8237F1B4;
loc_8237F194:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8237f1b0
	if (!cr6.eq) goto loc_8237F1B0;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8237f1f8
	if (cr6.eq) goto loc_8237F1F8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237F1B0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F1B4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f194
	if (!cr6.eq) goto loc_8237F194;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8237F1C0:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,15
	ctx.r4.s64 = 983040;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237F1D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,440(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 440);
	// lwz r10,436(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8237f200
	if (!cr0.gt) goto loc_8237F200;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8237f204
	goto loc_8237F204;
loc_8237F1F8:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8237f1c0
	goto loc_8237F1C0;
loc_8237F200:
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_8237F204:
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8244c928
	ctx.lr = 0x8237F218;
	sub_8244C928(ctx, base);
	// lis r28,-31886
	ctx.r28.s64 = -2089680896;
	// lis r4,15
	ctx.r4.s64 = 983040;
	// ori r4,r4,13
	ctx.r4.u64 = ctx.r4.u64 | 13;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x8237F22C;
	sub_8245CB38(ctx, base);
	// lwz r11,30720(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// lis r4,15
	ctx.r4.s64 = 983040;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r4,r4,10
	ctx.r4.u64 = ctx.r4.u64 | 10;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8245cb38
	ctx.lr = 0x8237F244;
	sub_8245CB38(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-18396
	ctx.r4.s64 = ctx.r11.s64 + -18396;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82a10960
	ctx.lr = 0x8237F25C;
	sub_82A10960(ctx, base);
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// addi r26,r31,452
	ctx.r26.s64 = ctx.r31.s64 + 452;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,28
	cr6.compare<int32_t>(ctx.r10.s32, 28, xer);
	// bgt cr6,0x8237f280
	if (cr6.gt) goto loc_8237F280;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f284
	goto loc_8237F284;
loc_8237F280:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
loc_8237F284:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f2b4
	goto loc_8237F2B4;
loc_8237F294:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8237f2b0
	if (!cr6.eq) goto loc_8237F2B0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237f2f8
	if (cr6.eq) goto loc_8237F2F8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237F2B0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F2B4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f294
	if (!cr6.eq) goto loc_8237F294;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8237F2C0:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237F2D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,24
	cr6.compare<int32_t>(ctx.r10.s32, 24, xer);
	// bgt cr6,0x8237f300
	if (cr6.gt) goto loc_8237F300;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f304
	goto loc_8237F304;
loc_8237F2F8:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8237f2c0
	goto loc_8237F2C0;
loc_8237F300:
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_8237F304:
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x8237f334
	goto loc_8237F334;
loc_8237F314:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8237f330
	if (!cr6.eq) goto loc_8237F330;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237f340
	if (cr6.eq) goto loc_8237F340;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237F330:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8237F334:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8237f314
	if (!cr6.eq) goto loc_8237F314;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8237F340:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,56
	ctx.r4.s64 = 3670016;
	// ori r4,r4,27
	ctx.r4.u64 = ctx.r4.u64 | 27;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237F35C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r19,-31920
	ctx.r19.s64 = -2091909120;
	// lis r22,-31920
	ctx.r22.s64 = -2091909120;
	// lwz r9,31284(r19)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r19.u32 + 31284);
	// lwz r11,32468(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32468);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8237f37c
	if (!cr6.eq) goto loc_8237F37C;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f39c
	goto loc_8237F39C;
loc_8237F37C:
	// lwz r10,12(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x8237f398
	if (cr6.eq) goto loc_8237F398;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// beq cr6,0x8237f398
	if (cr6.eq) goto loc_8237F398;
	// lbz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 52);
	// b 0x8237f39c
	goto loc_8237F39C;
loc_8237F398:
	// lbz r11,54(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 54);
loc_8237F39C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r20,1
	ctx.r20.s64 = 1;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// addi r27,r10,6724
	ctx.r27.s64 = ctx.r10.s64 + 6724;
	// beq cr6,0x8237f700
	if (cr6.eq) goto loc_8237F700;
	// ble cr6,0x8237f60c
	if (!cr6.gt) goto loc_8237F60C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bgt cr6,0x8237f60c
	if (cr6.gt) goto loc_8237F60C;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8237f3e4
	if (cr6.eq) goto loc_8237F3E4;
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8237f3dc
	if (cr6.eq) goto loc_8237F3DC;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8237f3e4
	if (!cr6.eq) goto loc_8237F3E4;
loc_8237F3DC:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// b 0x8237f3e8
	goto loc_8237F3E8;
loc_8237F3E4:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8237F3E8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237f510
	if (cr0.eq) goto loc_8237F510;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8237f414
	if (cr6.eq) goto loc_8237F414;
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8237f40c
	if (cr6.eq) goto loc_8237F40C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x8237f414
	if (!cr6.eq) goto loc_8237F414;
loc_8237F40C:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// b 0x8237f418
	goto loc_8237F418;
loc_8237F414:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8237F418:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8237f510
	if (cr0.eq) goto loc_8237F510;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// addi r29,r11,20444
	ctx.r29.s64 = ctx.r11.s64 + 20444;
loc_8237F42C:
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// lis r4,15
	ctx.r4.s64 = 983040;
	// blt cr6,0x8237f48c
	if (cr6.lt) goto loc_8237F48C;
	// ori r4,r4,15
	ctx.r4.u64 = ctx.r4.u64 | 15;
	// bl 0x8245cb38
	ctx.lr = 0x8237F444;
	sub_8245CB38(ctx, base);
	// lwz r11,30720(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// lis r4,15
	ctx.r4.s64 = 983040;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// rlwinm r9,r30,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// ori r4,r4,5
	ctx.r4.u64 = ctx.r4.u64 | 5;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bl 0x8245cb38
	ctx.lr = 0x8237F468;
	sub_8245CB38(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// bl 0x82a10960
	ctx.lr = 0x8237F47C;
	sub_82A10960(ctx, base);
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stwx r31,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r31.u32);
	// b 0x8237f4a0
	goto loc_8237F4A0;
loc_8237F48C:
	// ori r4,r4,5
	ctx.r4.u64 = ctx.r4.u64 | 5;
	// bl 0x8245cb38
	ctx.lr = 0x8237F494;
	sub_8245CB38(ctx, base);
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stwx r3,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u32);
loc_8237F4A0:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x8237f42c
	if (cr6.lt) goto loc_8237F42C;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237f4d0
	if (cr0.gt) goto loc_8237F4D0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f4d4
	goto loc_8237F4D4;
loc_8237F4D0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F4D4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f504
	goto loc_8237F504;
loc_8237F4E4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237f500
	if (!cr6.eq) goto loc_8237F500;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237f7b8
	if (cr6.eq) goto loc_8237F7B8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237F500:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F504:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f4e4
	if (!cr6.eq) goto loc_8237F4E4;
	// b 0x8237f7b4
	goto loc_8237F7B4;
loc_8237F510:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// addi r29,r11,20444
	ctx.r29.s64 = ctx.r11.s64 + 20444;
loc_8237F51C:
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x8237f57c
	if (cr6.lt) goto loc_8237F57C;
	// lis r4,15
	ctx.r4.s64 = 983040;
	// ori r4,r4,15
	ctx.r4.u64 = ctx.r4.u64 | 15;
	// bl 0x8245cb38
	ctx.lr = 0x8237F534;
	sub_8245CB38(ctx, base);
	// addi r8,r27,-64
	ctx.r8.s64 = ctx.r27.s64 + -64;
	// rlwinm r18,r30,2,0,29
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,30720(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// rlwinm r9,r30,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwzx r4,r18,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r18.u32 + ctx.r8.u32);
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bl 0x8245cb38
	ctx.lr = 0x8237F55C;
	sub_8245CB38(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// bl 0x82a10960
	ctx.lr = 0x8237F570;
	sub_82A10960(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stwx r31,r18,r11
	PPC_STORE_U32(ctx.r18.u32 + ctx.r11.u32, ctx.r31.u32);
	// b 0x8237f594
	goto loc_8237F594;
loc_8237F57C:
	// addi r11,r27,-64
	ctx.r11.s64 = ctx.r27.s64 + -64;
	// rlwinm r31,r30,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r31,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// bl 0x8245cb38
	ctx.lr = 0x8237F58C;
	sub_8245CB38(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stwx r3,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r3.u32);
loc_8237F594:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x8237f51c
	if (cr6.lt) goto loc_8237F51C;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237f5c4
	if (cr0.gt) goto loc_8237F5C4;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f5c8
	goto loc_8237F5C8;
loc_8237F5C4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F5C8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f5f8
	goto loc_8237F5F8;
loc_8237F5D8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237f5f4
	if (!cr6.eq) goto loc_8237F5F4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237f604
	if (cr6.eq) goto loc_8237F604;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237F5F4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F5F8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f5d8
	if (!cr6.eq) goto loc_8237F5D8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237F604:
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x8237f7bc
	goto loc_8237F7BC;
loc_8237F60C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// addi r29,r11,20444
	ctx.r29.s64 = ctx.r11.s64 + 20444;
loc_8237F618:
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// blt cr6,0x8237f678
	if (cr6.lt) goto loc_8237F678;
	// lis r4,15
	ctx.r4.s64 = 983040;
	// ori r4,r4,15
	ctx.r4.u64 = ctx.r4.u64 | 15;
	// bl 0x8245cb38
	ctx.lr = 0x8237F630;
	sub_8245CB38(ctx, base);
	// addi r8,r27,-80
	ctx.r8.s64 = ctx.r27.s64 + -80;
	// rlwinm r18,r30,2,0,29
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,30720(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// rlwinm r9,r30,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwzx r4,r18,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r18.u32 + ctx.r8.u32);
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bl 0x8245cb38
	ctx.lr = 0x8237F658;
	sub_8245CB38(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// bl 0x82a10960
	ctx.lr = 0x8237F66C;
	sub_82A10960(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stwx r31,r18,r11
	PPC_STORE_U32(ctx.r18.u32 + ctx.r11.u32, ctx.r31.u32);
	// b 0x8237f690
	goto loc_8237F690;
loc_8237F678:
	// addi r11,r27,-80
	ctx.r11.s64 = ctx.r27.s64 + -80;
	// rlwinm r31,r30,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r31,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// bl 0x8245cb38
	ctx.lr = 0x8237F688;
	sub_8245CB38(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stwx r3,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r3.u32);
loc_8237F690:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x8237f618
	if (cr6.lt) goto loc_8237F618;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237f6c0
	if (cr0.gt) goto loc_8237F6C0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f6c4
	goto loc_8237F6C4;
loc_8237F6C0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F6C4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f6f4
	goto loc_8237F6F4;
loc_8237F6D4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237f6f0
	if (!cr6.eq) goto loc_8237F6F0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237f7b8
	if (cr6.eq) goto loc_8237F7B8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237F6F0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F6F4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f6d4
	if (!cr6.eq) goto loc_8237F6D4;
	// b 0x8237f7b4
	goto loc_8237F7B4;
loc_8237F700:
	// lis r4,15
	ctx.r4.s64 = 983040;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// ori r4,r4,3
	ctx.r4.u64 = ctx.r4.u64 | 3;
	// bl 0x8245cb38
	ctx.lr = 0x8237F710;
	sub_8245CB38(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lis r4,15
	ctx.r4.s64 = 983040;
	// lwz r3,30720(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// ori r4,r4,15
	ctx.r4.u64 = ctx.r4.u64 | 15;
	// bl 0x8245cb38
	ctx.lr = 0x8237F724;
	sub_8245CB38(ctx, base);
	// lwz r11,30720(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 30720);
	// lis r4,15
	ctx.r4.s64 = 983040;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,3
	ctx.r4.u64 = ctx.r4.u64 | 3;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8245cb38
	ctx.lr = 0x8237F73C;
	sub_8245CB38(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,20444
	ctx.r4.s64 = ctx.r11.s64 + 20444;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82a10960
	ctx.lr = 0x8237F754;
	sub_82A10960(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237f778
	if (cr0.gt) goto loc_8237F778;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f77c
	goto loc_8237F77C;
loc_8237F778:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F77C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f7ac
	goto loc_8237F7AC;
loc_8237F78C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237f7a8
	if (!cr6.eq) goto loc_8237F7A8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237f7b8
	if (cr6.eq) goto loc_8237F7B8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237F7A8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F7AC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f78c
	if (!cr6.eq) goto loc_8237F78C;
loc_8237F7B4:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237F7B8:
	// li r5,2
	ctx.r5.s64 = 2;
loc_8237F7BC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237F7D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x8237f7f0
	if (cr6.gt) goto loc_8237F7F0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f7f4
	goto loc_8237F7F4;
loc_8237F7F0:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8237F7F4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f824
	goto loc_8237F824;
loc_8237F804:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237f820
	if (!cr6.eq) goto loc_8237F820;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237f830
	if (cr6.eq) goto loc_8237F830;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237F820:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F824:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f804
	if (!cr6.eq) goto loc_8237F804;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237F830:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r27,-40
	ctx.r4.s64 = ctx.r27.s64 + -40;
	// li r5,10
	ctx.r5.s64 = 10;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237F848;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bgt cr6,0x8237f868
	if (cr6.gt) goto loc_8237F868;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f86c
	goto loc_8237F86C;
loc_8237F868:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8237F86C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f89c
	goto loc_8237F89C;
loc_8237F87C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237f898
	if (!cr6.eq) goto loc_8237F898;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237f8a8
	if (cr6.eq) goto loc_8237F8A8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237F898:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F89C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f87c
	if (!cr6.eq) goto loc_8237F87C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237F8A8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r27,-40
	ctx.r4.s64 = ctx.r27.s64 + -40;
	// li r5,10
	ctx.r5.s64 = 10;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237F8C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r31,3
	ctx.r31.s64 = 3;
loc_8237F8C4:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// bgt cr6,0x8237f8e4
	if (cr6.gt) goto loc_8237F8E4;
loc_8237F8DC:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f8f4
	goto loc_8237F8F4;
loc_8237F8E4:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x8237f8dc
	if (cr6.lt) goto loc_8237F8DC;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_8237F8F4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237f924
	goto loc_8237F924;
loc_8237F904:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237f920
	if (!cr6.eq) goto loc_8237F920;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237f930
	if (cr6.eq) goto loc_8237F930;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237F920:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F924:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f904
	if (!cr6.eq) goto loc_8237F904;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237F930:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237F948;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// blt cr6,0x8237f8c4
	if (cr6.lt) goto loc_8237F8C4;
	// lwz r11,31284(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 31284);
	// lwz r10,32468(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32468);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8237f974
	if (!cr6.eq) goto loc_8237F974;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f994
	goto loc_8237F994;
loc_8237F974:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8237f990
	if (cr6.eq) goto loc_8237F990;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8237f990
	if (cr6.eq) goto loc_8237F990;
	// lbz r11,52(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 52);
	// b 0x8237f994
	goto loc_8237F994;
loc_8237F990:
	// lbz r11,54(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 54);
loc_8237F994:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x8237fa8c
	if (cr6.eq) goto loc_8237FA8C;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x8237fa8c
	if (cr6.eq) goto loc_8237FA8C;
	// lbz r11,56(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 56);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8237fa28
	if (cr6.lt) goto loc_8237FA28;
	// bgt 0x8237f9d0
	if (cr0.gt) goto loc_8237F9D0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237f9d4
	goto loc_8237F9D4;
loc_8237F9D0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237F9D4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fa04
	goto loc_8237FA04;
loc_8237F9E4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237fa00
	if (!cr6.eq) goto loc_8237FA00;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237fa10
	if (cr6.eq) goto loc_8237FA10;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FA00:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FA04:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237f9e4
	if (!cr6.eq) goto loc_8237F9E4;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FA10:
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x8237fb18
	if (!cr6.gt) goto loc_8237FB18;
	// sth r20,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r20.u16);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8237fb08
	goto loc_8237FB08;
loc_8237FA28:
	// bgt 0x8237fa34
	if (cr0.gt) goto loc_8237FA34;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fa38
	goto loc_8237FA38;
loc_8237FA34:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FA38:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fa68
	goto loc_8237FA68;
loc_8237FA48:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8237fa64
	if (!cr6.eq) goto loc_8237FA64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237fa74
	if (cr6.eq) goto loc_8237FA74;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FA64:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FA68:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237fa48
	if (!cr6.eq) goto loc_8237FA48;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FA74:
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8237fb18
	if (!cr6.gt) goto loc_8237FB18;
	// sth r25,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r25.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8237fb08
	goto loc_8237FB08;
loc_8237FA8C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,332(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 332);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8237faac
	if (cr0.gt) goto loc_8237FAAC;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fab0
	goto loc_8237FAB0;
loc_8237FAAC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FAB0:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fae0
	goto loc_8237FAE0;
loc_8237FAC0:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237fadc
	if (!cr6.eq) goto loc_8237FADC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237faec
	if (cr6.eq) goto loc_8237FAEC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FADC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FAE0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237fac0
	if (!cr6.eq) goto loc_8237FAC0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FAEC:
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237fb18
	if (cr0.lt) goto loc_8237FB18;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237fb18
	if (!cr6.gt) goto loc_8237FB18;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
loc_8237FB08:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FB18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237FB18:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,333(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 333);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x8237fb3c
	if (cr6.gt) goto loc_8237FB3C;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fb40
	goto loc_8237FB40;
loc_8237FB3C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8237FB40:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fb70
	goto loc_8237FB70;
loc_8237FB50:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237fb6c
	if (!cr6.eq) goto loc_8237FB6C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237fb7c
	if (cr6.eq) goto loc_8237FB7C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FB6C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FB70:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237fb50
	if (!cr6.eq) goto loc_8237FB50;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FB7C:
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237fba8
	if (cr0.lt) goto loc_8237FBA8;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237fba8
	if (!cr6.gt) goto loc_8237FBA8;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FBA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237FBA8:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,334(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 334);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bgt cr6,0x8237fbcc
	if (cr6.gt) goto loc_8237FBCC;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fbd0
	goto loc_8237FBD0;
loc_8237FBCC:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8237FBD0:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fc00
	goto loc_8237FC00;
loc_8237FBE0:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237fbfc
	if (!cr6.eq) goto loc_8237FBFC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237fc0c
	if (cr6.eq) goto loc_8237FC0C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FBFC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FC00:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237fbe0
	if (!cr6.eq) goto loc_8237FBE0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FC0C:
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237fc38
	if (cr0.lt) goto loc_8237FC38;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237fc38
	if (!cr6.gt) goto loc_8237FC38;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FC38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237FC38:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,344(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 344);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// bgt cr6,0x8237fc5c
	if (cr6.gt) goto loc_8237FC5C;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fc60
	goto loc_8237FC60;
loc_8237FC5C:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8237FC60:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fc90
	goto loc_8237FC90;
loc_8237FC70:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237fc8c
	if (!cr6.eq) goto loc_8237FC8C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237fc9c
	if (cr6.eq) goto loc_8237FC9C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FC8C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FC90:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237fc70
	if (!cr6.eq) goto loc_8237FC70;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FC9C:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237fcd0
	if (cr0.lt) goto loc_8237FCD0;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237fcd0
	if (!cr6.gt) goto loc_8237FCD0;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FCD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237FCD0:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// bgt cr6,0x8237fcf0
	if (cr6.gt) goto loc_8237FCF0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fcf4
	goto loc_8237FCF4;
loc_8237FCF0:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_8237FCF4:
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x8237fd24
	goto loc_8237FD24;
loc_8237FD04:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8237fd20
	if (!cr6.eq) goto loc_8237FD20;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8237fd30
	if (cr6.eq) goto loc_8237FD30;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8237FD20:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8237FD24:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8237fd04
	if (!cr6.eq) goto loc_8237FD04;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8237FD30:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,12
	ctx.r4.s64 = 786432;
	// ori r4,r4,131
	ctx.r4.u64 = ctx.r4.u64 | 131;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FD4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,345(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 345);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// bgt cr6,0x8237fd70
	if (cr6.gt) goto loc_8237FD70;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fd74
	goto loc_8237FD74;
loc_8237FD70:
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
loc_8237FD74:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fda4
	goto loc_8237FDA4;
loc_8237FD84:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237fda0
	if (!cr6.eq) goto loc_8237FDA0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237fdb0
	if (cr6.eq) goto loc_8237FDB0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FDA0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FDA4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237fd84
	if (!cr6.eq) goto loc_8237FD84;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FDB0:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237fde4
	if (cr0.lt) goto loc_8237FDE4;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237fde4
	if (!cr6.gt) goto loc_8237FDE4;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FDE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237FDE4:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,336(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 336);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// bgt cr6,0x8237fe08
	if (cr6.gt) goto loc_8237FE08;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fe0c
	goto loc_8237FE0C;
loc_8237FE08:
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_8237FE0C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fe3c
	goto loc_8237FE3C;
loc_8237FE1C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237fe38
	if (!cr6.eq) goto loc_8237FE38;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237fe48
	if (cr6.eq) goto loc_8237FE48;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FE38:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FE3C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237fe1c
	if (!cr6.eq) goto loc_8237FE1C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FE48:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237fe7c
	if (cr0.lt) goto loc_8237FE7C;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237fe7c
	if (!cr6.gt) goto loc_8237FE7C;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FE7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237FE7C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,337(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 337);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,24
	cr6.compare<int32_t>(ctx.r10.s32, 24, xer);
	// bgt cr6,0x8237fea0
	if (cr6.gt) goto loc_8237FEA0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237fea4
	goto loc_8237FEA4;
loc_8237FEA0:
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_8237FEA4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237fed4
	goto loc_8237FED4;
loc_8237FEB4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237fed0
	if (!cr6.eq) goto loc_8237FED0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237fee0
	if (cr6.eq) goto loc_8237FEE0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FED0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FED4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237feb4
	if (!cr6.eq) goto loc_8237FEB4;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FEE0:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237ff14
	if (cr0.lt) goto loc_8237FF14;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237ff14
	if (!cr6.gt) goto loc_8237FF14;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FF14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237FF14:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,338(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 338);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,28
	cr6.compare<int32_t>(ctx.r10.s32, 28, xer);
	// bgt cr6,0x8237ff38
	if (cr6.gt) goto loc_8237FF38;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237ff3c
	goto loc_8237FF3C;
loc_8237FF38:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
loc_8237FF3C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8237ff6c
	goto loc_8237FF6C;
loc_8237FF4C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8237ff68
	if (!cr6.eq) goto loc_8237FF68;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8237ff78
	if (cr6.eq) goto loc_8237FF78;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8237FF68:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8237FF6C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237ff4c
	if (!cr6.eq) goto loc_8237FF4C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8237FF78:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8237ffac
	if (cr0.lt) goto loc_8237FFAC;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8237ffac
	if (!cr6.gt) goto loc_8237FFAC;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8237FFAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237FFAC:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,340(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 340);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// bgt cr6,0x8237ffd0
	if (cr6.gt) goto loc_8237FFD0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8237ffd4
	goto loc_8237FFD4;
loc_8237FFD0:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_8237FFD4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82380004
	goto loc_82380004;
loc_8237FFE4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82380000
	if (!cr6.eq) goto loc_82380000;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82380010
	if (cr6.eq) goto loc_82380010;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82380000:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82380004:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8237ffe4
	if (!cr6.eq) goto loc_8237FFE4;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_82380010:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82380044
	if (cr0.lt) goto loc_82380044;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82380044
	if (!cr6.gt) goto loc_82380044;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82380044;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82380044:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lbz r8,348(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 348);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,36
	cr6.compare<int32_t>(ctx.r10.s32, 36, xer);
	// bgt cr6,0x82380068
	if (cr6.gt) goto loc_82380068;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x8238006c
	goto loc_8238006C;
loc_82380068:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
loc_8238006C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8238009c
	goto loc_8238009C;
loc_8238007C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x82380098
	if (!cr6.eq) goto loc_82380098;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823800a8
	if (cr6.eq) goto loc_823800A8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82380098:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8238009C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238007c
	if (!cr6.eq) goto loc_8238007C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_823800A8:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x823800dc
	if (cr0.lt) goto loc_823800DC;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x823800dc
	if (!cr6.gt) goto loc_823800DC;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823800DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823800DC:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,36
	cr6.compare<int32_t>(ctx.r10.s32, 36, xer);
	// bgt cr6,0x823800fc
	if (cr6.gt) goto loc_823800FC;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x82380100
	goto loc_82380100;
loc_823800FC:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
loc_82380100:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82380130
	goto loc_82380130;
loc_82380110:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8238012c
	if (!cr6.eq) goto loc_8238012C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8238018c
	if (cr6.eq) goto loc_8238018C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8238012C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82380130:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82380110
	if (!cr6.eq) goto loc_82380110;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8238013C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,15
	ctx.r4.s64 = 983040;
	// ori r4,r4,17
	ctx.r4.u64 = ctx.r4.u64 | 17;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82380158;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,328(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 328);
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(ctx.r11.u32, 1024, xer);
	// beq cr6,0x8238024c
	if (cr6.eq) goto loc_8238024C;
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
loc_82380168:
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// extsh r11,r31
	ctx.r11.s64 = ctx.r31.s16;
	// lwz r9,4(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82380194
	if (cr6.gt) goto loc_82380194;
loc_82380184:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// b 0x823801a4
	goto loc_823801A4;
loc_8238018C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8238013c
	goto loc_8238013C;
loc_82380194:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82380184
	if (cr6.lt) goto loc_82380184;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
loc_823801A4:
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// rlwinm r9,r9,0,30,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r9,4(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x823801d0
	if (cr6.gt) goto loc_823801D0;
loc_823801C8:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x823801e0
	goto loc_823801E0;
loc_823801D0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x823801c8
	if (cr6.lt) goto loc_823801C8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_823801E0:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82380210
	goto loc_82380210;
loc_823801F0:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x8238020c
	if (!cr6.eq) goto loc_8238020C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8238021c
	if (cr6.eq) goto loc_8238021C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8238020C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82380210:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823801f0
	if (!cr6.eq) goto loc_823801F0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8238021C:
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82380240
	if (!cr6.gt) goto loc_82380240;
	// sth r25,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r25.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82380240;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82380240:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// blt cr6,0x82380168
	if (cr6.lt) goto loc_82380168;
loc_8238024C:
	// li r3,252
	ctx.r3.s64 = 252;
	// bl 0x821b0158
	ctx.lr = 0x82380254;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238027c
	if (cr0.eq) goto loc_8238027C;
	// bl 0x8241ddc0
	ctx.lr = 0x82380260;
	sub_8241DDC0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r25,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r25.u32);
	// addi r11,r11,20456
	ctx.r11.s64 = ctx.r11.s64 + 20456;
	// stw r25,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r25.u32);
	// stb r25,248(r3)
	PPC_STORE_U8(ctx.r3.u32 + 248, ctx.r25.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82380280
	goto loc_82380280;
loc_8238027C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_82380280:
	// stw r3,320(r24)
	PPC_STORE_U32(ctx.r24.u32 + 320, ctx.r3.u32);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// lwz r5,324(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 324);
	// bl 0x8241a9c0
	ctx.lr = 0x82380290;
	sub_8241A9C0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x8238029C;
	sub_8241CA98(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,320(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x823802A8;
	sub_82421890(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r21,160(r24)
	PPC_STORE_U32(ctx.r24.u32 + 160, ctx.r21.u32);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// stb r20,213(r24)
	PPC_STORE_U8(ctx.r24.u32 + 213, ctx.r20.u8);
	// stw r11,220(r24)
	PPC_STORE_U32(ctx.r24.u32 + 220, ctx.r11.u32);
	// stw r11,224(r24)
	PPC_STORE_U32(ctx.r24.u32 + 224, ctx.r11.u32);
	// stw r11,228(r24)
	PPC_STORE_U32(ctx.r24.u32 + 228, ctx.r11.u32);
	// stw r11,232(r24)
	PPC_STORE_U32(ctx.r24.u32 + 232, ctx.r11.u32);
loc_823802C8:
	// lwz r7,0(r26)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// srawi r6,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r6,r31
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r31.s32, xer);
	// bgt cr6,0x823802e8
	if (cr6.gt) goto loc_823802E8;
loc_823802E0:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x823802f8
	goto loc_823802F8;
loc_823802E8:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x823802e0
	if (cr6.lt) goto loc_823802E0;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_823802F8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82380328
	goto loc_82380328;
loc_82380308:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x82380324
	if (!cr6.eq) goto loc_82380324;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82380330
	if (cr6.eq) goto loc_82380330;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82380324:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82380328:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82380308
	if (!cr6.eq) goto loc_82380308;
loc_82380330:
	// cmpw cr6,r6,r31
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r31.s32, xer);
	// bgt cr6,0x82380340
	if (cr6.gt) goto loc_82380340;
loc_82380338:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x82380350
	goto loc_82380350;
loc_82380340:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82380338
	if (cr6.lt) goto loc_82380338;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_82380350:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82380380
	goto loc_82380380;
loc_82380360:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,76(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r5,9
	cr6.compare<uint32_t>(ctx.r5.u32, 9, xer);
	// bne cr6,0x8238037c
	if (!cr6.eq) goto loc_8238037C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8238038c
	if (cr6.eq) goto loc_8238038C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8238037C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82380380:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82380360
	if (!cr6.eq) goto loc_82380360;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
loc_8238038C:
	// cmpw cr6,r6,r31
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r31.s32, xer);
	// bgt cr6,0x8238039c
	if (cr6.gt) goto loc_8238039C;
loc_82380394:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// b 0x823803ac
	goto loc_823803AC;
loc_8238039C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82380394
	if (cr6.lt) goto loc_82380394;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_823803AC:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,320(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// bl 0x8241cec8
	ctx.lr = 0x823803BC;
	sub_8241CEC8(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// blt cr6,0x823802c8
	if (cr6.lt) goto loc_823802C8;
	// lwz r11,31284(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 31284);
	// lwz r9,32468(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32468);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823803e8
	if (!cr6.eq) goto loc_823803E8;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// b 0x82380408
	goto loc_82380408;
loc_823803E8:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x82380404
	if (cr6.eq) goto loc_82380404;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// beq cr6,0x82380404
	if (cr6.eq) goto loc_82380404;
	// lbz r10,52(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 52);
	// b 0x82380408
	goto loc_82380408;
loc_82380404:
	// lbz r10,54(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 54);
loc_82380408:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x823804ec
	if (!cr6.eq) goto loc_823804EC;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82380430
	if (cr0.gt) goto loc_82380430;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x82380434
	goto loc_82380434;
loc_82380430:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82380434:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x82380460
	if (cr6.gt) goto loc_82380460;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x82380464
	goto loc_82380464;
loc_82380460:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82380464:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bgt cr6,0x82380490
	if (cr6.gt) goto loc_82380490;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x82380494
	goto loc_82380494;
loc_82380490:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82380494:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,320(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x823804d8
	if (cr6.lt) goto loc_823804D8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x823804d8
	if (!cr6.lt) goto loc_823804D8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x823804dc
	goto loc_823804DC;
loc_823804D8:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_823804DC:
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244d1e8
	ctx.lr = 0x823804E8;
	sub_8244D1E8(ctx, base);
	// lwz r11,31284(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 31284);
loc_823804EC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82380510
	if (cr6.eq) goto loc_82380510;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82380508
	if (cr6.eq) goto loc_82380508;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x82380510
	if (!cr6.eq) goto loc_82380510;
loc_82380508:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// b 0x82380514
	goto loc_82380514;
loc_82380510:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82380514:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82380530
	if (!cr0.eq) goto loc_82380530;
	// lis r4,49
	ctx.r4.s64 = 3211264;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,10
	ctx.r4.u64 = ctx.r4.u64 | 10;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82416460
	ctx.lr = 0x82380530;
	sub_82416460(ctx, base);
loc_82380530:
	// lwz r11,328(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 328);
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(ctx.r11.u32, 1024, xer);
	// bne cr6,0x82380544
	if (!cr6.eq) goto loc_82380544;
	// bl 0x82415548
	ctx.lr = 0x82380540;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82380544;
	sub_824156B0(ctx, base);
loc_82380544:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r3,320(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r11,-20452
	ctx.r5.s64 = ctx.r11.s64 + -20452;
	// bl 0x8241d9e0
	ctx.lr = 0x82380558;
	sub_8241D9E0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,736
	ctx.r1.s64 = ctx.r1.s64 + 736;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82380564"))) PPC_WEAK_FUNC(sub_82380564);
PPC_FUNC_IMPL(__imp__sub_82380564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82380568"))) PPC_WEAK_FUNC(sub_82380568);
PPC_FUNC_IMPL(__imp__sub_82380568) {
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
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lbz r10,248(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 248);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8238073c
	if (cr0.eq) goto loc_8238073C;
	// li r8,0
	ctx.r8.s64 = 0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stb r8,248(r11)
	PPC_STORE_U8(ctx.r11.u32 + 248, ctx.r8.u8);
	// lwz r9,320(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r7,32468(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// lwz r11,240(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 240);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// lwz r10,244(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 244);
	// bgt cr6,0x82380700
	if (cr6.gt) goto loc_82380700;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19704
	ctx.r12.s64 = ctx.r12.s64 + -19704;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32200
	ctx.r12.s64 = -2110259200;
	// nop 
	// addi r12,r12,1504
	ctx.r12.s64 = ctx.r12.s64 + 1504;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823805E0;
	case 1:
		goto loc_82380684;
	case 2:
		goto loc_8238068C;
	case 3:
		goto loc_82380694;
	case 4:
		goto loc_823806A4;
	case 5:
		goto loc_823806B4;
	case 6:
		goto loc_823806C4;
	case 7:
		goto loc_823806D4;
	case 8:
		goto loc_823806E4;
	case 9:
		goto loc_823806F4;
	default:
		return;
	}
loc_823805E0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,31284(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x823805f8
	if (!cr6.eq) goto loc_823805F8;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82380618
	goto loc_82380618;
loc_823805F8:
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82380614
	if (cr6.eq) goto loc_82380614;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82380614
	if (cr6.eq) goto loc_82380614;
	// lbz r11,52(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 52);
	// b 0x82380618
	goto loc_82380618;
loc_82380614:
	// lbz r11,54(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 54);
loc_82380618:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x8238067c
	if (cr6.eq) goto loc_8238067C;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82380634
	if (!cr6.eq) goto loc_82380634;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82380654
	goto loc_82380654;
loc_82380634:
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82380650
	if (cr6.eq) goto loc_82380650;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82380650
	if (cr6.eq) goto loc_82380650;
	// lbz r11,52(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 52);
	// b 0x82380654
	goto loc_82380654;
loc_82380650:
	// lbz r11,54(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 54);
loc_82380654:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x8238067c
	if (cr6.eq) goto loc_8238067C;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// blt cr6,0x82380674
	if (cr6.lt) goto loc_82380674;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r11.u8);
	// b 0x82380700
	goto loc_82380700;
loc_82380674:
	// stb r8,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r8.u8);
	// b 0x82380700
	goto loc_82380700;
loc_8238067C:
	// stb r10,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r10.u8);
	// b 0x82380700
	goto loc_82380700;
loc_82380684:
	// stb r10,333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 333, ctx.r10.u8);
	// b 0x82380700
	goto loc_82380700;
loc_8238068C:
	// stb r10,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r10.u8);
	// b 0x82380700
	goto loc_82380700;
loc_82380694:
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r11.u8);
	// b 0x82380700
	goto loc_82380700;
loc_823806A4:
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r11.u8);
	// b 0x82380700
	goto loc_82380700;
loc_823806B4:
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r11.u8);
	// b 0x82380700
	goto loc_82380700;
loc_823806C4:
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r11.u8);
	// b 0x82380700
	goto loc_82380700;
loc_823806D4:
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 338, ctx.r11.u8);
	// b 0x82380700
	goto loc_82380700;
loc_823806E4:
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// b 0x82380700
	goto loc_82380700;
loc_823806F4:
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r11.u8);
loc_82380700:
	// addi r3,r7,56
	ctx.r3.s64 = ctx.r7.s64 + 56;
	// addi r4,r31,332
	ctx.r4.s64 = ctx.r31.s64 + 332;
	// li r5,17
	ctx.r5.s64 = 17;
	// bl 0x82a12c20
	ctx.lr = 0x82380710;
	sub_82A12C20(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// rlwinm. r11,r11,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82380730
	if (cr0.eq) goto loc_82380730;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,29
	ctx.r4.u64 = ctx.r4.u64 | 29;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82380730;
	sub_82416AC0(ctx, base);
loc_82380730:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r10,250
	ctx.r10.s64 = 250;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
loc_8238073C:
	// cmpwi cr6,r30,251
	cr6.compare<int32_t>(ctx.r30.s32, 251, xer);
	// beq cr6,0x82380770
	if (cr6.eq) goto loc_82380770;
	// cmpwi cr6,r30,252
	cr6.compare<int32_t>(ctx.r30.s32, 252, xer);
	// beq cr6,0x82380768
	if (cr6.eq) goto loc_82380768;
	// cmpwi cr6,r30,253
	cr6.compare<int32_t>(ctx.r30.s32, 253, xer);
	// bne cr6,0x82380760
	if (!cr6.eq) goto loc_82380760;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r10,251
	ctx.r10.s64 = 251;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
loc_82380760:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82380774
	goto loc_82380774;
loc_82380768:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82380774
	goto loc_82380774;
loc_82380770:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82380774:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8238078C"))) PPC_WEAK_FUNC(sub_8238078C);
PPC_FUNC_IMPL(__imp__sub_8238078C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82380790"))) PPC_WEAK_FUNC(sub_82380790);
PPC_FUNC_IMPL(__imp__sub_82380790) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82380798;
	__savegprlr_28(ctx, base);
	// stwu r1,-4096(r1)
	ea = -4096 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(ctx.r11.u32, 1024, xer);
	// bne cr6,0x823807b4
	if (!cr6.eq) goto loc_823807B4;
	// bl 0x82415548
	ctx.lr = 0x823807B0;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x823807B4;
	sub_824155E0(ctx, base);
loc_823807B4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823807e0
	if (cr6.eq) goto loc_823807E0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823807d8
	if (cr6.eq) goto loc_823807D8;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x823807e0
	if (!cr6.eq) goto loc_823807E0;
loc_823807D8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x823807e4
	goto loc_823807E4;
loc_823807E0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823807E4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823807f4
	if (!cr0.eq) goto loc_823807F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824164b8
	ctx.lr = 0x823807F4;
	sub_824164B8(ctx, base);
loc_823807F4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// lwz r30,32468(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r30,20384
	ctx.r4.s64 = ctx.r30.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x8238080C;
	sub_82A12C20(ctx, base);
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// lbz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 332);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbz r10,333(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 333);
	// lbz r9,334(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 334);
	// lbz r8,344(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// lbz r7,345(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// lbz r6,336(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 336);
	// lbz r5,337(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 337);
	// lbz r30,338(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 338);
	// lbz r29,340(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 340);
	// lbz r28,348(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 348);
	// stb r11,3108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3108, ctx.r11.u8);
	// stb r10,3109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3109, ctx.r10.u8);
	// stb r9,3110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3110, ctx.r9.u8);
	// stb r8,3111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3111, ctx.r8.u8);
	// stb r7,3112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3112, ctx.r7.u8);
	// stb r6,3113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3113, ctx.r6.u8);
	// stb r5,3114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3114, ctx.r5.u8);
	// stb r30,3115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3115, ctx.r30.u8);
	// stb r29,3116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3116, ctx.r29.u8);
	// stb r28,3117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 3117, ctx.r28.u8);
	// bl 0x82277438
	ctx.lr = 0x82380868;
	sub_82277438(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8238087C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,4096
	ctx.r1.s64 = ctx.r1.s64 + 4096;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82380884"))) PPC_WEAK_FUNC(sub_82380884);
PPC_FUNC_IMPL(__imp__sub_82380884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82380888"))) PPC_WEAK_FUNC(sub_82380888);
PPC_FUNC_IMPL(__imp__sub_82380888) {
	PPC_FUNC_PROLOGUE();
	// b 0x82433ce8
	sub_82433CE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238088C"))) PPC_WEAK_FUNC(sub_8238088C);
PPC_FUNC_IMPL(__imp__sub_8238088C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82380890"))) PPC_WEAK_FUNC(sub_82380890);
PPC_FUNC_IMPL(__imp__sub_82380890) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_823808A0"))) PPC_WEAK_FUNC(sub_823808A0);
PPC_FUNC_IMPL(__imp__sub_823808A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_823808B0"))) PPC_WEAK_FUNC(sub_823808B0);
PPC_FUNC_IMPL(__imp__sub_823808B0) {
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
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823808D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82434020
	ctx.lr = 0x823808DC;
	sub_82434020(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823808F0"))) PPC_WEAK_FUNC(sub_823808F0);
PPC_FUNC_IMPL(__imp__sub_823808F0) {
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
	// addi r11,r11,20792
	ctx.r11.s64 = ctx.r11.s64 + 20792;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8242b038
	ctx.lr = 0x8238091C;
	sub_8242B038(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8238092c
	if (cr0.eq) goto loc_8238092C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8238092C;
	sub_82A10550(ctx, base);
loc_8238092C:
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

__attribute__((alias("__imp__sub_82380948"))) PPC_WEAK_FUNC(sub_82380948);
PPC_FUNC_IMPL(__imp__sub_82380948) {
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
	// addi r11,r11,21248
	ctx.r11.s64 = ctx.r11.s64 + 21248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8242b038
	ctx.lr = 0x82380974;
	sub_8242B038(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82380984
	if (cr0.eq) goto loc_82380984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82380984;
	sub_82A10550(ctx, base);
loc_82380984:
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

__attribute__((alias("__imp__sub_823809A0"))) PPC_WEAK_FUNC(sub_823809A0);
PPC_FUNC_IMPL(__imp__sub_823809A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lwz r11,308(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 308);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823809D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82382cb0
	ctx.lr = 0x823809D8;
	sub_82382CB0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823809E8"))) PPC_WEAK_FUNC(sub_823809E8);
PPC_FUNC_IMPL(__imp__sub_823809E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r11,20740
	ctx.r3.s64 = ctx.r11.s64 + 20740;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380A00"))) PPC_WEAK_FUNC(sub_82380A00);
PPC_FUNC_IMPL(__imp__sub_82380A00) {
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
	// addi r11,r11,21712
	ctx.r11.s64 = ctx.r11.s64 + 21712;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8242b038
	ctx.lr = 0x82380A2C;
	sub_8242B038(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82380a3c
	if (cr0.eq) goto loc_82380A3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82380A3C;
	sub_82A10550(ctx, base);
loc_82380A3C:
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

__attribute__((alias("__imp__sub_82380A58"))) PPC_WEAK_FUNC(sub_82380A58);
PPC_FUNC_IMPL(__imp__sub_82380A58) {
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
	// addi r3,r3,28
	ctx.r3.s64 = ctx.r3.s64 + 28;
	// addi r11,r11,22176
	ctx.r11.s64 = ctx.r11.s64 + 22176;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82380A88;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8237d598
	ctx.lr = 0x82380A90;
	sub_8237D598(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380AA4"))) PPC_WEAK_FUNC(sub_82380AA4);
PPC_FUNC_IMPL(__imp__sub_82380AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82380AA8"))) PPC_WEAK_FUNC(sub_82380AA8);
PPC_FUNC_IMPL(__imp__sub_82380AA8) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,160(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 160);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380AB0"))) PPC_WEAK_FUNC(sub_82380AB0);
PPC_FUNC_IMPL(__imp__sub_82380AB0) {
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
	// addi r11,r11,15008
	ctx.r11.s64 = ctx.r11.s64 + 15008;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8242b038
	ctx.lr = 0x82380ADC;
	sub_8242B038(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82380aec
	if (cr0.eq) goto loc_82380AEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82380AEC;
	sub_82A10550(ctx, base);
loc_82380AEC:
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

__attribute__((alias("__imp__sub_82380B08"))) PPC_WEAK_FUNC(sub_82380B08);
PPC_FUNC_IMPL(__imp__sub_82380B08) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 36);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380B10"))) PPC_WEAK_FUNC(sub_82380B10);
PPC_FUNC_IMPL(__imp__sub_82380B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82380B18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x821b0158
	ctx.lr = 0x82380B28;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82380b64
	if (cr0.eq) goto loc_82380B64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r29,32(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r30,36(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242aef8
	ctx.lr = 0x82380B48;
	sub_8242AEF8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r29,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,24416
	ctx.r11.s64 = ctx.r11.s64 + 24416;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82380b68
	goto loc_82380B68;
loc_82380B64:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82380B68:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82380B70"))) PPC_WEAK_FUNC(sub_82380B70);
PPC_FUNC_IMPL(__imp__sub_82380B70) {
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
	// addi r11,r11,24872
	ctx.r11.s64 = ctx.r11.s64 + 24872;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8237d598
	ctx.lr = 0x82380B9C;
	sub_8237D598(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82380bac
	if (cr0.eq) goto loc_82380BAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82380BAC;
	sub_82A10550(ctx, base);
loc_82380BAC:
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

__attribute__((alias("__imp__sub_82380BC8"))) PPC_WEAK_FUNC(sub_82380BC8);
PPC_FUNC_IMPL(__imp__sub_82380BC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82380BD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x821b0158
	ctx.lr = 0x82380BE0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82380c1c
	if (cr0.eq) goto loc_82380C1C;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r29,32(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r30,36(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242aef8
	ctx.lr = 0x82380C00;
	sub_8242AEF8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r29,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,25040
	ctx.r11.s64 = ctx.r11.s64 + 25040;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82380c20
	goto loc_82380C20;
loc_82380C1C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82380C20:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82380C28"))) PPC_WEAK_FUNC(sub_82380C28);
PPC_FUNC_IMPL(__imp__sub_82380C28) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 40);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380C30"))) PPC_WEAK_FUNC(sub_82380C30);
PPC_FUNC_IMPL(__imp__sub_82380C30) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 412);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380C40"))) PPC_WEAK_FUNC(sub_82380C40);
PPC_FUNC_IMPL(__imp__sub_82380C40) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,76(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 76);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380C48"))) PPC_WEAK_FUNC(sub_82380C48);
PPC_FUNC_IMPL(__imp__sub_82380C48) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380C50"))) PPC_WEAK_FUNC(sub_82380C50);
PPC_FUNC_IMPL(__imp__sub_82380C50) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,400(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380C58"))) PPC_WEAK_FUNC(sub_82380C58);
PPC_FUNC_IMPL(__imp__sub_82380C58) {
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
	// addi r11,r11,26296
	ctx.r11.s64 = ctx.r11.s64 + 26296;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8237d598
	ctx.lr = 0x82380C84;
	sub_8237D598(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82380c94
	if (cr0.eq) goto loc_82380C94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82380C94;
	sub_82A10550(ctx, base);
loc_82380C94:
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

__attribute__((alias("__imp__sub_82380CB0"))) PPC_WEAK_FUNC(sub_82380CB0);
PPC_FUNC_IMPL(__imp__sub_82380CB0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,30(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 30);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380CB8"))) PPC_WEAK_FUNC(sub_82380CB8);
PPC_FUNC_IMPL(__imp__sub_82380CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82380CC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// addi r29,r3,30
	ctx.r29.s64 = ctx.r3.s64 + 30;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// addi r8,r8,26296
	ctx.r8.s64 = ctx.r8.s64 + 26296;
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// li r5,46
	ctx.r5.s64 = 46;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r11.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r10,29(r31)
	PPC_STORE_U8(ctx.r31.u32 + 29, ctx.r10.u8);
	// stb r7,76(r31)
	PPC_STORE_U8(ctx.r31.u32 + 76, ctx.r7.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82380D20;
	sub_82A0FBE0(ctx, base);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82380d34
	if (cr6.lt) goto loc_82380D34;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82380d48
	goto loc_82380D48;
loc_82380D34:
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// mulli r10,r11,10792
	ctx.r10.s64 = ctx.r11.s64 * 10792;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,24896
	ctx.r4.s64 = ctx.r11.s64 + 24896;
loc_82380D48:
	// li r5,45
	ctx.r5.s64 = 45;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82380D54;
	sub_82A11F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82380D60"))) PPC_WEAK_FUNC(sub_82380D60);
PPC_FUNC_IMPL(__imp__sub_82380D60) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,30
	ctx.r3.s64 = ctx.r3.s64 + 30;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380D68"))) PPC_WEAK_FUNC(sub_82380D68);
PPC_FUNC_IMPL(__imp__sub_82380D68) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,28(r3)
	PPC_STORE_U8(ctx.r3.u32 + 28, ctx.r11.u8);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82380d94
	if (cr6.lt) goto loc_82380D94;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82380da8
	goto loc_82380DA8;
loc_82380D94:
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// mulli r10,r11,10792
	ctx.r10.s64 = ctx.r11.s64 * 10792;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,24896
	ctx.r4.s64 = ctx.r11.s64 + 24896;
loc_82380DA8:
	// li r5,45
	ctx.r5.s64 = 45;
	// addi r3,r31,30
	ctx.r3.s64 = ctx.r31.s64 + 30;
	// bl 0x82a11f80
	ctx.lr = 0x82380DB4;
	sub_82A11F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82434020
	ctx.lr = 0x82380DBC;
	sub_82434020(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380DD0"))) PPC_WEAK_FUNC(sub_82380DD0);
PPC_FUNC_IMPL(__imp__sub_82380DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82380de4
	if (cr6.lt) goto loc_82380DE4;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82380df8
	goto loc_82380DF8;
loc_82380DE4:
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// mulli r10,r11,10792
	ctx.r10.s64 = ctx.r11.s64 * 10792;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,24896
	ctx.r4.s64 = ctx.r11.s64 + 24896;
loc_82380DF8:
	// li r5,45
	ctx.r5.s64 = 45;
	// addi r3,r3,30
	ctx.r3.s64 = ctx.r3.s64 + 30;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82380E04"))) PPC_WEAK_FUNC(sub_82380E04);
PPC_FUNC_IMPL(__imp__sub_82380E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82380E08"))) PPC_WEAK_FUNC(sub_82380E08);
PPC_FUNC_IMPL(__imp__sub_82380E08) {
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
	// lbz r11,29(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 29);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82380e68
	if (cr0.eq) goto loc_82380E68;
	// li r3,396
	ctx.r3.s64 = 396;
	// bl 0x821b0158
	ctx.lr = 0x82380E34;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82380e90
	if (cr0.eq) goto loc_82380E90;
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r30,28(r30)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242aef8
	ctx.lr = 0x82380E50;
	sub_8242AEF8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,26472
	ctx.r11.s64 = ctx.r11.s64 + 26472;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82380e94
	goto loc_82380E94;
loc_82380E68:
	// li r3,416
	ctx.r3.s64 = 416;
	// bl 0x821b0158
	ctx.lr = 0x82380E70;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82380e90
	if (cr0.eq) goto loc_82380E90;
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r5,29(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 29);
	// li r6,16
	ctx.r6.s64 = 16;
	// lbz r4,28(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// bl 0x823822e8
	ctx.lr = 0x82380E8C;
	sub_823822E8(ctx, base);
	// b 0x82380e94
	goto loc_82380E94;
loc_82380E90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82380E94:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380EAC"))) PPC_WEAK_FUNC(sub_82380EAC);
PPC_FUNC_IMPL(__imp__sub_82380EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82380EB0"))) PPC_WEAK_FUNC(sub_82380EB0);
PPC_FUNC_IMPL(__imp__sub_82380EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,29(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 29);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82380ee8
	if (!cr0.eq) goto loc_82380EE8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,28(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 28);
	// lis r9,5
	ctx.r9.s64 = 327680;
	// ori r9,r9,42560
	ctx.r9.u64 = ctx.r9.u64 | 42560;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82380ee8
	if (cr6.eq) goto loc_82380EE8;
	// lis r3,281
	ctx.r3.s64 = 18415616;
	// ori r3,r3,54
	ctx.r3.u64 = ctx.r3.u64 | 54;
	// blr 
	return;
loc_82380EE8:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380EF0"))) PPC_WEAK_FUNC(sub_82380EF0);
PPC_FUNC_IMPL(__imp__sub_82380EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r8,28(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 28);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r10,r11,24896
	ctx.r10.s64 = ctx.r11.s64 + 24896;
	// addis r9,r10,5
	ctx.r9.s64 = ctx.r10.s64 + 327680;
	// addi r9,r9,17664
	ctx.r9.s64 = ctx.r9.s64 + 17664;
	// lbz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x82380f24
	if (!cr6.lt) goto loc_82380F24;
	// stb r10,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r10.u8);
loc_82380F24:
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,80(r3)
	PPC_STORE_U8(ctx.r3.u32 + 80, ctx.r9.u8);
	// stb r10,19193(r11)
	PPC_STORE_U8(ctx.r11.u32 + 19193, ctx.r10.u8);
	// stb r9,19192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 19192, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82380F38"))) PPC_WEAK_FUNC(sub_82380F38);
PPC_FUNC_IMPL(__imp__sub_82380F38) {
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
	// lbz r11,80(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 80);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82380ff8
	if (cr0.eq) goto loc_82380FF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82380F70;
	sub_821BABE8(ctx, base);
	// lis r4,278
	ctx.r4.s64 = 18219008;
	// addi r5,r31,30
	ctx.r5.s64 = ctx.r31.s64 + 30;
	// ori r4,r4,390
	ctx.r4.u64 = ctx.r4.u64 | 390;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82441428
	ctx.lr = 0x82380F84;
	sub_82441428(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// bge cr6,0x82380f98
	if (!cr6.lt) goto loc_82380F98;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
loc_82380F98:
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82429430
	ctx.lr = 0x82380FB4;
	sub_82429430(ctx, base);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82380FC8;
	sub_8241EFA0(ctx, base);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82380FD8;
	sub_8241EFA0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82380FF0;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82380ffc
	goto loc_82380FFC;
loc_82380FF8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82380FFC:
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

__attribute__((alias("__imp__sub_82381014"))) PPC_WEAK_FUNC(sub_82381014);
PPC_FUNC_IMPL(__imp__sub_82381014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82381018"))) PPC_WEAK_FUNC(sub_82381018);
PPC_FUNC_IMPL(__imp__sub_82381018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82381020;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x8242aef8
	ctx.lr = 0x82381040;
	sub_8242AEF8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r29,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r29.u32);
	// li r27,0
	ctx.r27.s64 = 0;
	// stw r28,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r28.u32);
	// addi r11,r11,27560
	ctx.r11.s64 = ctx.r11.s64 + 27560;
	// stb r30,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r30.u8);
	// stb r27,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r27.u8);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// stb r27,405(r31)
	PPC_STORE_U8(ctx.r31.u32 + 405, ctx.r27.u8);
	// stb r27,406(r31)
	PPC_STORE_U8(ctx.r31.u32 + 406, ctx.r27.u8);
	// addi r25,r11,27384
	ctx.r25.s64 = ctx.r11.s64 + 27384;
loc_82381078:
	// li r3,84
	ctx.r3.s64 = 84;
	// lbz r28,396(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 396);
	// bl 0x821b0158
	ctx.lr = 0x82381084;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823810ac
	if (cr0.eq) goto loc_823810AC;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82380cb8
	ctx.lr = 0x8238109C;
	sub_82380CB8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r25,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r25.u32);
	// stb r27,80(r30)
	PPC_STORE_U8(ctx.r30.u32 + 80, ctx.r27.u8);
	// b 0x823810b0
	goto loc_823810B0;
loc_823810AC:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_823810B0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242b368
	ctx.lr = 0x823810BC;
	sub_8242B368(ctx, base);
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// blt cr6,0x82381078
	if (cr6.lt) goto loc_82381078;
	// lbz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x823810e4
	if (!cr6.eq) goto loc_823810E4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,250(r31)
	PPC_STORE_U8(ctx.r31.u32 + 250, ctx.r11.u8);
loc_823810E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823810F0"))) PPC_WEAK_FUNC(sub_823810F0);
PPC_FUNC_IMPL(__imp__sub_823810F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 396);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82381160
	if (cr0.eq) goto loc_82381160;
	// lbz r11,406(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 406);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82381160
	if (!cr0.eq) goto loc_82381160;
	// lwz r10,156(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r9,208(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stw r10,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r10.u32);
	// stw r9,208(r3)
	PPC_STORE_U32(ctx.r3.u32 + 208, ctx.r9.u32);
	// stw r11,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
	// lwz r9,156(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// lwz r10,208(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r10,208(r3)
	PPC_STORE_U32(ctx.r3.u32 + 208, ctx.r10.u32);
	// stw r9,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r9.u32);
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r11.u32);
	// lwz r9,156(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// lwz r10,208(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// ori r10,r10,16384
	ctx.r10.u64 = ctx.r10.u64 | 16384;
	// ori r9,r9,16384
	ctx.r9.u64 = ctx.r9.u64 | 16384;
	// stw r10,208(r3)
	PPC_STORE_U32(ctx.r3.u32 + 208, ctx.r10.u32);
	// stw r9,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r9.u32);
	// stw r11,140(r3)
	PPC_STORE_U32(ctx.r3.u32 + 140, ctx.r11.u32);
loc_82381160:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,406(r3)
	PPC_STORE_U8(ctx.r3.u32 + 406, ctx.r11.u8);
	// b 0x8242e340
	sub_8242E340(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8238116C"))) PPC_WEAK_FUNC(sub_8238116C);
PPC_FUNC_IMPL(__imp__sub_8238116C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82381170"))) PPC_WEAK_FUNC(sub_82381170);
PPC_FUNC_IMPL(__imp__sub_82381170) {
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
	// lbz r11,405(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 405);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bgt cr6,0x823811ac
	if (cr6.gt) goto loc_823811AC;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,69
	ctx.r4.s64 = 4521984;
	// ori r4,r4,9
	ctx.r4.u64 = ctx.r4.u64 | 9;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x823811A8;
	sub_8245CB38(ctx, base);
	// b 0x823812dc
	goto loc_823812DC;
loc_823811AC:
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r31,r11,-24932
	ctx.r31.s64 = ctx.r11.s64 + -24932;
	// lwz r11,-24904(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24904);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823811e8
	if (!cr0.eq) goto loc_823811E8;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,-24904(r10)
	PPC_STORE_U32(ctx.r10.u32 + -24904, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823811DC;
	sub_821BABE8(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26328
	ctx.r3.s64 = ctx.r11.s64 + 26328;
	// bl 0x82a10528
	ctx.lr = 0x823811E8;
	sub_82A10528(ctx, base);
loc_823811E8:
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82381204
	if (cr6.lt) goto loc_82381204;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82381208
	goto loc_82381208;
loc_82381204:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82381208:
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// lis r4,69
	ctx.r4.s64 = 4521984;
	// ori r4,r4,9
	ctx.r4.u64 = ctx.r4.u64 | 9;
	// lwz r3,30720(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82381224;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8238122C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8238122c
	if (!cr6.eq) goto loc_8238122C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x82381250;
	sub_821D1210(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,20748
	ctx.r4.s64 = ctx.r11.s64 + 20748;
	// li r5,3
	ctx.r5.s64 = 3;
	// bl 0x821d1210
	ctx.lr = 0x82381264;
	sub_821D1210(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82381274;
	sub_821BABE8(ctx, base);
	// lbz r11,404(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 404);
	// lis r4,920
	ctx.r4.s64 = 60293120;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// ori r4,r4,56
	ctx.r4.u64 = ctx.r4.u64 | 56;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82441428
	ctx.lr = 0x8238128C;
	sub_82441428(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821d1300
	ctx.lr = 0x823812A0;
	sub_821D1300(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,20752
	ctx.r4.s64 = ctx.r11.s64 + 20752;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x821d1210
	ctx.lr = 0x823812B4;
	sub_821D1210(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823812C4;
	sub_821BABE8(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823812d8
	if (cr6.lt) goto loc_823812D8;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x823812dc
	goto loc_823812DC;
loc_823812D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823812DC:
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

__attribute__((alias("__imp__sub_823812F4"))) PPC_WEAK_FUNC(sub_823812F4);
PPC_FUNC_IMPL(__imp__sub_823812F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

