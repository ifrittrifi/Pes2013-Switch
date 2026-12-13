#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82290078"))) PPC_WEAK_FUNC(sub_82290078);
PPC_FUNC_IMPL(__imp__sub_82290078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r7,16
	ctx.r7.s64 = 16;
	// lwz r8,32580(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32580);
	// lwz r31,40(r8)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + 40);
	// lwz r5,44(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
loc_82290098:
	// lwz r11,40(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 40);
	// lwz r9,44(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// b 0x822900cc
	goto loc_822900CC;
loc_822900A4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bge cr6,0x822900c8
	if (!cr6.lt) goto loc_822900C8;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bgt cr6,0x822900c8
	if (cr6.gt) goto loc_822900C8;
	// lhzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r11.u32);
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x8229013c
	if (cr6.eq) goto loc_8229013C;
loc_822900C8:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
loc_822900CC:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x822900a4
	if (!cr6.eq) goto loc_822900A4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822900D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822900e4
	if (cr0.eq) goto loc_822900E4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_822900E4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r5
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r5.u32, xer);
	// beq cr6,0x82290120
	if (cr6.eq) goto loc_82290120;
loc_822900F0:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bge cr6,0x82290114
	if (!cr6.lt) goto loc_82290114;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bgt cr6,0x82290114
	if (cr6.gt) goto loc_82290114;
	// lhzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r11.u32);
	// rlwinm r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82290144
	if (cr6.eq) goto loc_82290144;
loc_82290114:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x822900f0
	if (!cr6.eq) goto loc_822900F0;
loc_82290120:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82290124:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8229014c
	if (!cr0.eq) goto loc_8229014C;
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// cmplwi cr6,r7,24
	cr6.compare<uint32_t>(ctx.r7.u32, 24, xer);
	// blt cr6,0x82290098
	if (cr6.lt) goto loc_82290098;
	// b 0x82290150
	goto loc_82290150;
loc_8229013C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x822900d8
	goto loc_822900D8;
loc_82290144:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82290124
	goto loc_82290124;
loc_8229014C:
	// li r3,2
	ctx.r3.s64 = 2;
loc_82290150:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82290158"))) PPC_WEAK_FUNC(sub_82290158);
PPC_FUNC_IMPL(__imp__sub_82290158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82290160;
	__savegprlr_24(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r24,164
	ctx.r24.s64 = 164;
	// subf r25,r3,r4
	ctx.r25.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// divw r30,r25,r24
	ctx.r30.s32 = PPCDivide(ctx.r25.s32, ctx.r24.s32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// ble cr6,0x822902e4
	if (!cr6.gt) goto loc_822902E4;
loc_8229018C:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x8229021c
	if (!cr6.gt) goto loc_8229021C;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82290308
	ctx.lr = 0x822901A8;
	sub_82290308(ctx, base);
	// srawi r11,r28,1
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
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
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r30,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r30.s64;
	// subf r10,r31,r26
	ctx.r10.s64 = ctx.r26.s64 - ctx.r31.s64;
	// divw r11,r11,r24
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x822901f8
	if (!cr6.lt) goto loc_822901F8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82290158
	ctx.lr = 0x822901F0;
	sub_82290158(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x82290208
	goto loc_82290208;
loc_822901F8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290158
	ctx.lr = 0x82290204;
	sub_82290158(ctx, base);
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82290208:
	// subf r25,r31,r29
	ctx.r25.s64 = ctx.r29.s64 - ctx.r31.s64;
	// divw r30,r25,r24
	ctx.r30.s32 = PPCDivide(ctx.r25.s32, ctx.r24.s32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// bgt cr6,0x8229018c
	if (cr6.gt) goto loc_8229018C;
loc_8229021C:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x822902e4
	if (!cr6.gt) goto loc_822902E4;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x822902fc
	if (!cr6.gt) goto loc_822902FC;
	// srawi r11,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 1;
	// addze. r28,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r28.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble 0x82290278
	if (!cr0.gt) goto loc_82290278;
	// mulli r11,r28,164
	ctx.r11.s64 = ctx.r28.s64 * 164;
	// add r26,r11,r31
	ctx.r26.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82290240:
	// addi r26,r26,-164
	ctx.r26.s64 = ctx.r26.s64 + -164;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// bl 0x82a12c20
	ctx.lr = 0x82290258;
	sub_82A12C20(ctx, base);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822907d8
	ctx.lr = 0x82290270;
	sub_822907D8(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x82290240
	if (cr6.gt) goto loc_82290240;
loc_82290278:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x822902fc
	if (!cr6.gt) goto loc_822902FC;
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// addi r30,r29,-164
	ctx.r30.s64 = ctx.r29.s64 + -164;
loc_82290288:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290298;
	sub_82A12C20(ctx, base);
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822902A8;
	sub_82A12C20(ctx, base);
	// addi r11,r28,-164
	ctx.r11.s64 = ctx.r28.s64 + -164;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// divw r5,r11,r24
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822907d8
	ctx.lr = 0x822902C4;
	sub_822907D8(ctx, base);
	// addi r30,r30,-164
	ctx.r30.s64 = ctx.r30.s64 + -164;
	// subf r11,r31,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r31.s64;
	// addi r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 + 164;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bgt cr6,0x82290288
	if (cr6.gt) goto loc_82290288;
	// b 0x822902fc
	goto loc_822902FC;
loc_822902E4:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x822902fc
	if (!cr6.gt) goto loc_822902FC;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82290630
	ctx.lr = 0x822902FC;
	sub_82290630(ctx, base);
loc_822902FC:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82290304"))) PPC_WEAK_FUNC(sub_82290304);
PPC_FUNC_IMPL(__imp__sub_82290304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290308"))) PPC_WEAK_FUNC(sub_82290308);
PPC_FUNC_IMPL(__imp__sub_82290308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82290310;
	__savegprlr_23(ctx, base);
	// stwu r1,-1392(r1)
	ea = -1392 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,164
	ctx.r11.s64 = 164;
	// subf r10,r4,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r4.s64;
	// addi r30,r5,-164
	ctx.r30.s64 = ctx.r5.s64 + -164;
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
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mulli r10,r10,164
	ctx.r10.s64 = ctx.r10.s64 * 164;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// add r31,r10,r4
	ctx.r31.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// ble cr6,0x822903a8
	if (!cr6.gt) goto loc_822903A8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mulli r29,r11,164
	ctx.r29.s64 = ctx.r11.s64 * 164;
	// mulli r27,r11,328
	ctx.r27.s64 = ctx.r11.s64 * 328;
	// add r28,r29,r4
	ctx.r28.u64 = ctx.r29.u64 + ctx.r4.u64;
	// add r5,r27,r4
	ctx.r5.u64 = ctx.r27.u64 + ctx.r4.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822906f8
	ctx.lr = 0x82290378;
	sub_822906F8(ctx, base);
	// add r5,r29,r31
	ctx.r5.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// subf r3,r29,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r29.s64;
	// bl 0x822906f8
	ctx.lr = 0x82290388;
	sub_822906F8(ctx, base);
	// subf r29,r29,r30
	ctx.r29.s64 = ctx.r30.s64 - ctx.r29.s64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r27,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r27.s64;
	// bl 0x822906f8
	ctx.lr = 0x8229039C;
	sub_822906F8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x822903ac
	goto loc_822903AC;
loc_822903A8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_822903AC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822906f8
	ctx.lr = 0x822903B4;
	sub_822906F8(ctx, base);
	// addi r27,r31,164
	ctx.r27.s64 = ctx.r31.s64 + 164;
	// cmplw cr6,r26,r31
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r31.u32, xer);
	// bge cr6,0x822903e4
	if (!cr6.lt) goto loc_822903E4;
loc_822903C0:
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addi r11,r31,-164
	ctx.r11.s64 = ctx.r31.s64 + -164;
	// lhz r9,-164(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + -164);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x822903e4
	if (cr6.gt) goto loc_822903E4;
	// blt cr6,0x822903e4
	if (cr6.lt) goto loc_822903E4;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// blt cr6,0x822903c0
	if (cr6.lt) goto loc_822903C0;
loc_822903E4:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// bge cr6,0x8229040c
	if (!cr6.lt) goto loc_8229040C;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
loc_822903F0:
	// lhz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8229040c
	if (cr6.gt) goto loc_8229040C;
	// blt cr6,0x8229040c
	if (cr6.lt) goto loc_8229040C;
	// addi r27,r27,164
	ctx.r27.s64 = ctx.r27.s64 + 164;
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// blt cr6,0x822903f0
	if (cr6.lt) goto loc_822903F0;
loc_8229040C:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// b 0x82290468
	goto loc_82290468;
loc_82290418:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82290464
	if (cr6.gt) goto loc_82290464;
	// blt cr6,0x82290470
	if (cr6.lt) goto loc_82290470;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// addi r27,r27,164
	ctx.r27.s64 = ctx.r27.s64 + 164;
	// bl 0x82a12c20
	ctx.lr = 0x82290444;
	sub_82A12C20(ctx, base);
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290454;
	sub_82A12C20(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8229045C:
	// li r5,164
	ctx.r5.s64 = 164;
	// bl 0x82a12c20
	ctx.lr = 0x82290464;
	sub_82A12C20(ctx, base);
loc_82290464:
	// addi r30,r30,164
	ctx.r30.s64 = ctx.r30.s64 + 164;
loc_82290468:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// blt cr6,0x82290418
	if (cr6.lt) goto loc_82290418;
loc_82290470:
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
	// ble cr6,0x822904dc
	if (!cr6.gt) goto loc_822904DC;
	// addi r29,r28,-164
	ctx.r29.s64 = ctx.r28.s64 + -164;
loc_8229047C:
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x822904c4
	if (cr6.gt) goto loc_822904C4;
	// blt cr6,0x822904d8
	if (cr6.lt) goto loc_822904D8;
	// addi r31,r31,-164
	ctx.r31.s64 = ctx.r31.s64 + -164;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,164
	ctx.r5.s64 = 164;
	// bl 0x82a12c20
	ctx.lr = 0x822904A4;
	sub_82A12C20(ctx, base);
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822904B4;
	sub_82A12C20(ctx, base);
	// addi r4,r1,960
	ctx.r4.s64 = ctx.r1.s64 + 960;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822904C4;
	sub_82A12C20(ctx, base);
loc_822904C4:
	// addi r11,r28,-164
	ctx.r11.s64 = ctx.r28.s64 + -164;
	// addi r29,r29,-164
	ctx.r29.s64 = ctx.r29.s64 + -164;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// blt cr6,0x8229047c
	if (cr6.lt) goto loc_8229047C;
loc_822904D8:
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
loc_822904DC:
	// bne cr6,0x82290560
	if (!cr6.eq) goto loc_82290560;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// beq cr6,0x82290618
	if (cr6.eq) goto loc_82290618;
	// cmplw cr6,r27,r30
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r30.u32, xer);
	// beq cr6,0x82290520
	if (cr6.eq) goto loc_82290520;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290500;
	sub_82A12C20(ctx, base);
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290510;
	sub_82A12C20(ctx, base);
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290520;
	sub_82A12C20(ctx, base);
loc_82290520:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// mr r23,r30
	ctx.r23.u64 = ctx.r30.u64;
	// addi r27,r27,164
	ctx.r27.s64 = ctx.r27.s64 + 164;
	// addi r31,r31,164
	ctx.r31.s64 = ctx.r31.s64 + 164;
	// addi r30,r30,164
	ctx.r30.s64 = ctx.r30.s64 + 164;
	// bl 0x82a12c20
	ctx.lr = 0x82290544;
	sub_82A12C20(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290554;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// b 0x822905d8
	goto loc_822905D8;
loc_82290560:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x822905e4
	if (!cr6.eq) goto loc_822905E4;
	// addi r11,r28,-164
	ctx.r11.s64 = ctx.r28.s64 + -164;
	// addi r31,r31,-164
	ctx.r31.s64 = ctx.r31.s64 + -164;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// beq cr6,0x822905ac
	if (cr6.eq) goto loc_822905AC;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8229058C;
	sub_82A12C20(ctx, base);
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8229059C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822905AC;
	sub_82A12C20(ctx, base);
loc_822905AC:
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r27,r27,-164
	ctx.r27.s64 = ctx.r27.s64 + -164;
	// bl 0x82a12c20
	ctx.lr = 0x822905C0;
	sub_82A12C20(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822905D0;
	sub_82A12C20(ctx, base);
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_822905D8:
	// li r5,164
	ctx.r5.s64 = 164;
	// bl 0x82a12c20
	ctx.lr = 0x822905E0;
	sub_82A12C20(ctx, base);
	// b 0x82290468
	goto loc_82290468;
loc_822905E4:
	// addi r29,r28,-164
	ctx.r29.s64 = ctx.r28.s64 + -164;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822905FC;
	sub_82A12C20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8229060C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,1136
	ctx.r4.s64 = ctx.r1.s64 + 1136;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x8229045c
	goto loc_8229045C;
loc_82290618:
	// stw r31,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r31.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r27,4(r24)
	PPC_STORE_U32(ctx.r24.u32 + 4, ctx.r27.u32);
	// addi r1,r1,1392
	ctx.r1.s64 = ctx.r1.s64 + 1392;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229062C"))) PPC_WEAK_FUNC(sub_8229062C);
PPC_FUNC_IMPL(__imp__sub_8229062C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290630"))) PPC_WEAK_FUNC(sub_82290630);
PPC_FUNC_IMPL(__imp__sub_82290630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82290638;
	__savegprlr_26(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x822906ec
	if (cr6.eq) goto loc_822906EC;
	// addi r31,r3,164
	ctx.r31.s64 = ctx.r3.s64 + 164;
	// b 0x822906e4
	goto loc_822906E4;
loc_82290654:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290668;
	sub_82A12C20(ctx, base);
	// lhz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lhz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bge cr6,0x822906a8
	if (!cr6.lt) goto loc_822906A8;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplw cr6,r27,r31
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r31.u32, xer);
	// beq cr6,0x822906a0
	if (cr6.eq) goto loc_822906A0;
loc_82290684:
	// addi r30,r30,-164
	ctx.r30.s64 = ctx.r30.s64 + -164;
	// li r5,164
	ctx.r5.s64 = 164;
	// addi r3,r30,164
	ctx.r3.s64 = ctx.r30.s64 + 164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290698;
	sub_82A12C20(ctx, base);
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82290684
	if (!cr6.eq) goto loc_82290684;
loc_822906A0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x822906d4
	goto loc_822906D4;
loc_822906A8:
	// lhz r11,-164(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + -164);
	// addi r30,r31,-164
	ctx.r30.s64 = ctx.r31.s64 + -164;
	// b 0x822906c8
	goto loc_822906C8;
loc_822906B4:
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822906C0;
	sub_82A12C20(ctx, base);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// lhzu r11,-164(r30)
	ea = -164 + ctx.r30.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r30.u32 = ea;
loc_822906C8:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// blt cr6,0x822906b4
	if (cr6.lt) goto loc_822906B4;
loc_822906D4:
	// li r5,164
	ctx.r5.s64 = 164;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x822906E0;
	sub_82A12C20(ctx, base);
	// addi r31,r31,164
	ctx.r31.s64 = ctx.r31.s64 + 164;
loc_822906E4:
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r26.u32, xer);
	// bne cr6,0x82290654
	if (!cr6.eq) goto loc_82290654;
loc_822906EC:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822906F4"))) PPC_WEAK_FUNC(sub_822906F4);
PPC_FUNC_IMPL(__imp__sub_822906F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822906F8"))) PPC_WEAK_FUNC(sub_822906F8);
PPC_FUNC_IMPL(__imp__sub_822906F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82290700;
	__savegprlr_29(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x8229074c
	if (!cr6.lt) goto loc_8229074C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,164
	ctx.r5.s64 = 164;
	// bl 0x82a12c20
	ctx.lr = 0x8229072C;
	sub_82A12C20(ctx, base);
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8229073C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8229074C;
	sub_82A12C20(ctx, base);
loc_8229074C:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x8229078c
	if (!cr6.lt) goto loc_8229078C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8229076C;
	sub_82A12C20(ctx, base);
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8229077C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8229078C;
	sub_82A12C20(ctx, base);
loc_8229078C:
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x822907cc
	if (!cr6.lt) goto loc_822907CC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822907AC;
	sub_82A12C20(ctx, base);
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822907BC;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822907CC;
	sub_82A12C20(ctx, base);
loc_822907CC:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822907D4"))) PPC_WEAK_FUNC(sub_822907D4);
PPC_FUNC_IMPL(__imp__sub_822907D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822907D8"))) PPC_WEAK_FUNC(sub_822907D8);
PPC_FUNC_IMPL(__imp__sub_822907D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x822907E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// b 0x82290838
	goto loc_82290838;
loc_822907FC:
	// mulli r11,r31,164
	ctx.r11.s64 = ctx.r31.s64 * 164;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lhz r10,-164(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + -164);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82290818
	if (!cr6.lt) goto loc_82290818;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
loc_82290818:
	// mulli r11,r4,164
	ctx.r11.s64 = ctx.r4.s64 * 164;
	// mulli r10,r31,164
	ctx.r10.s64 = ctx.r31.s64 * 164;
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,164
	ctx.r5.s64 = 164;
	// bl 0x82a12c20
	ctx.lr = 0x82290830;
	sub_82A12C20(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82290838:
	// rlwinm r31,r11,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x822907fc
	if (cr6.lt) goto loc_822907FC;
	// bne cr6,0x82290868
	if (!cr6.eq) goto loc_82290868;
	// mulli r11,r29,164
	ctx.r11.s64 = ctx.r29.s64 * 164;
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mulli r11,r4,164
	ctx.r11.s64 = ctx.r4.s64 * 164;
	// addi r4,r10,-164
	ctx.r4.s64 = ctx.r10.s64 + -164;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,164
	ctx.r5.s64 = 164;
	// bl 0x82a12c20
	ctx.lr = 0x82290864;
	sub_82A12C20(ctx, base);
	// addi r4,r29,-1
	ctx.r4.s64 = ctx.r29.s64 + -1;
loc_82290868:
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmpw cr6,r28,r4
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r4.s32, xer);
	// b 0x822908ac
	goto loc_822908AC;
loc_82290878:
	// mulli r10,r31,164
	ctx.r10.s64 = ctx.r31.s64 * 164;
	// lhz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lhzx r8,r10,r30
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r30.u32);
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x822908b8
	if (!cr6.lt) goto loc_822908B8;
	// mulli r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 * 164;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,164
	ctx.r5.s64 = 164;
	// bl 0x82a12c20
	ctx.lr = 0x822908A0;
	sub_82A12C20(ctx, base);
	// addi r10,r31,-1
	ctx.r10.s64 = ctx.r31.s64 + -1;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpw cr6,r28,r31
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r31.s32, xer);
loc_822908AC:
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r31,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r31.s64 = temp.s64;
	// blt cr6,0x82290878
	if (cr6.lt) goto loc_82290878;
loc_822908B8:
	// mulli r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 * 164;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822908CC;
	sub_82A12C20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822908D4"))) PPC_WEAK_FUNC(sub_822908D4);
PPC_FUNC_IMPL(__imp__sub_822908D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822908D8"))) PPC_WEAK_FUNC(sub_822908D8);
PPC_FUNC_IMPL(__imp__sub_822908D8) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,24404
	ctx.r11.s64 = ctx.r11.s64 + 24404;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8228e7c0
	ctx.lr = 0x82290904;
	sub_8228E7C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82290914
	if (cr0.eq) goto loc_82290914;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82290914;
	sub_82A10550(ctx, base);
loc_82290914:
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

__attribute__((alias("__imp__sub_82290930"))) PPC_WEAK_FUNC(sub_82290930);
PPC_FUNC_IMPL(__imp__sub_82290930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x82290940
	if (cr6.eq) goto loc_82290940;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82290940:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229094C"))) PPC_WEAK_FUNC(sub_8229094C);
PPC_FUNC_IMPL(__imp__sub_8229094C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290950"))) PPC_WEAK_FUNC(sub_82290950);
PPC_FUNC_IMPL(__imp__sub_82290950) {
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
	ctx.lr = 0x82290958;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82290978
	if (!cr6.eq) goto loc_82290978;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82290990
	goto loc_82290990;
loc_82290978:
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// add r9,r11,r4
	ctx.r9.u64 = ctx.r11.u64 + ctx.r4.u64;
	// bne cr6,0x82290998
	if (!cr6.eq) goto loc_82290998;
loc_82290990:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8229099c
	goto loc_8229099C;
loc_82290998:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
loc_8229099C:
	// li r23,1460
	ctx.r23.s64 = 1460;
	// divwu. r30,r11,r23
	ctx.r30.u32 = PPCDivide(ctx.r11.u32, ctx.r23.u32);
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82290b58
	if (cr0.eq) goto loc_82290B58;
	// cmpwi cr6,r7,4
	cr6.compare<int32_t>(ctx.r7.s32, 4, xer);
	// beq cr6,0x82290a04
	if (cr6.eq) goto loc_82290A04;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82290a04
	if (cr6.eq) goto loc_82290A04;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x822909c8
	if (!cr6.eq) goto loc_822909C8;
loc_822909C0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822909d8
	goto loc_822909D8;
loc_822909C8:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822909c0
	if (cr6.eq) goto loc_822909C0;
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
loc_822909D8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82290a04
	if (cr6.eq) goto loc_82290A04;
	// addi r11,r11,1456
	ctx.r11.s64 = ctx.r11.s64 + 1456;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
loc_822909E8:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x822909fc
	if (cr0.eq) goto loc_822909FC;
	// rlwimi r10,r7,13,0,18
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 13) & 0xFFFFE000) | (ctx.r10.u64 & 0xFFFFFFFF00001FFF);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
loc_822909FC:
	// addi r11,r11,1460
	ctx.r11.s64 = ctx.r11.s64 + 1460;
	// bdnz 0x822909e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822909E8;
loc_82290A04:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x82290a20
	if (cr6.eq) goto loc_82290A20;
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82290a20
	if (cr6.eq) goto loc_82290A20;
	// add r5,r6,r11
	ctx.r5.u64 = ctx.r6.u64 + ctx.r11.u64;
loc_82290A20:
	// cmpwi cr6,r7,4
	cr6.compare<int32_t>(ctx.r7.s32, 4, xer);
	// beq cr6,0x82290b1c
	if (cr6.eq) goto loc_82290B1C;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82290b1c
	if (cr6.eq) goto loc_82290B1C;
	// lwz r27,40(r24)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r24.u32 + 40);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82290b58
	if (cr6.eq) goto loc_82290B58;
	// addi r26,r5,1456
	ctx.r26.s64 = ctx.r5.s64 + 1456;
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
loc_82290A44:
	// lwz r7,52(r24)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r24.u32 + 52);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// mulli r11,r7,1460
	ctx.r11.s64 = ctx.r7.s64 * 1460;
	// add r8,r11,r27
	ctx.r8.u64 = ctx.r11.u64 + ctx.r27.u64;
	// subf r11,r27,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r27.s64;
	// divw. r11,r11,r23
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r23.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82290a9c
	if (!cr0.gt) goto loc_82290A9C;
	// lhz r6,0(r26)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
loc_82290A64:
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mulli r9,r10,1460
	ctx.r9.s64 = ctx.r10.s64 * 1460;
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lhz r5,1456(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + 1456);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// bge cr6,0x82290a90
	if (!cr6.lt) goto loc_82290A90;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r30,r9,1460
	ctx.r30.s64 = ctx.r9.s64 + 1460;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x82290a94
	goto loc_82290A94;
loc_82290A90:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82290A94:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82290a64
	if (cr6.gt) goto loc_82290A64;
loc_82290A9C:
	// cmplw cr6,r30,r8
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, xer);
	// bne cr6,0x82290ab0
	if (!cr6.eq) goto loc_82290AB0;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// stw r11,52(r24)
	PPC_STORE_U32(ctx.r24.u32 + 52, ctx.r11.u32);
	// b 0x82290afc
	goto loc_82290AFC;
loc_82290AB0:
	// lhz r11,1456(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1456);
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82290afc
	if (cr6.eq) goto loc_82290AFC;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// addi r31,r8,-1460
	ctx.r31.s64 = ctx.r8.s64 + -1460;
	// addi r29,r30,-1460
	ctx.r29.s64 = ctx.r30.s64 + -1460;
	// stw r11,52(r24)
	PPC_STORE_U32(ctx.r24.u32 + 52, ctx.r11.u32);
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// beq cr6,0x82290afc
	if (cr6.eq) goto loc_82290AFC;
	// addi r28,r31,1460
	ctx.r28.s64 = ctx.r31.s64 + 1460;
loc_82290ADC:
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290AEC;
	sub_82A12C20(ctx, base);
	// addi r31,r31,-1460
	ctx.r31.s64 = ctx.r31.s64 + -1460;
	// addi r28,r28,-1460
	ctx.r28.s64 = ctx.r28.s64 + -1460;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x82290adc
	if (!cr6.eq) goto loc_82290ADC;
loc_82290AFC:
	// addi r4,r26,-1456
	ctx.r4.s64 = ctx.r26.s64 + -1456;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290B0C;
	sub_82A12C20(ctx, base);
	// addic. r25,r25,-1
	xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// addi r26,r26,1460
	ctx.r26.s64 = ctx.r26.s64 + 1460;
	// bne 0x82290a44
	if (!cr0.eq) goto loc_82290A44;
	// b 0x82290b58
	goto loc_82290B58;
loc_82290B1C:
	// mulli r31,r30,1460
	ctx.r31.s64 = ctx.r30.s64 * 1460;
	// lwz r3,40(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 40);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12030
	ctx.lr = 0x82290B30;
	sub_82A12030(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,52(r24)
	PPC_STORE_U32(ctx.r24.u32 + 52, ctx.r30.u32);
	// lwz r3,40(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 40);
	// add r4,r31,r3
	ctx.r4.u64 = ctx.r31.u64 + ctx.r3.u64;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r5,r11,r23
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r23.s32);
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82290be0
	ctx.lr = 0x82290B58;
	sub_82290BE0(ctx, base);
loc_82290B58:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82290B60"))) PPC_WEAK_FUNC(sub_82290B60);
PPC_FUNC_IMPL(__imp__sub_82290B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// li r10,1460
	ctx.r10.s64 = 1460;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// mulli r11,r11,1460
	ctx.r11.s64 = ctx.r11.s64 * 1460;
	// add r6,r11,r4
	ctx.r6.u64 = ctx.r11.u64 + ctx.r4.u64;
	// subf r11,r4,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r4.s64;
	// divw. r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82290bbc
	if (!cr0.gt) goto loc_82290BBC;
	// clrlwi r7,r5,16
	ctx.r7.u64 = ctx.r5.u32 & 0xFFFF;
loc_82290B84:
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mulli r8,r10,1460
	ctx.r8.s64 = ctx.r10.s64 * 1460;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lhz r4,1456(r8)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r8.u32 + 1456);
	// cmplw cr6,r4,r7
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r7.u32, xer);
	// bge cr6,0x82290bb0
	if (!cr6.lt) goto loc_82290BB0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r9,r8,1460
	ctx.r9.s64 = ctx.r8.s64 + 1460;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x82290bb4
	goto loc_82290BB4;
loc_82290BB0:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82290BB4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82290b84
	if (cr6.gt) goto loc_82290B84;
loc_82290BBC:
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// beq cr6,0x82290bd4
	if (cr6.eq) goto loc_82290BD4;
	// lhz r11,1456(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 1456);
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82290bd8
	if (cr6.eq) goto loc_82290BD8;
loc_82290BD4:
	// li r9,0
	ctx.r9.s64 = 0;
loc_82290BD8:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82290BE0"))) PPC_WEAK_FUNC(sub_82290BE0);
PPC_FUNC_IMPL(__imp__sub_82290BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82290BE8;
	__savegprlr_24(ctx, base);
	// stwu r1,-1632(r1)
	ea = -1632 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r24,1460
	ctx.r24.s64 = 1460;
	// subf r25,r3,r4
	ctx.r25.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// divw r30,r25,r24
	ctx.r30.s32 = PPCDivide(ctx.r25.s32, ctx.r24.s32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// ble cr6,0x82290d6c
	if (!cr6.gt) goto loc_82290D6C;
loc_82290C14:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82290ca4
	if (!cr6.gt) goto loc_82290CA4;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82290d90
	ctx.lr = 0x82290C30;
	sub_82290D90(ctx, base);
	// srawi r11,r28,1
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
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
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r30,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r30.s64;
	// subf r10,r31,r26
	ctx.r10.s64 = ctx.r26.s64 - ctx.r31.s64;
	// divw r11,r11,r24
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82290c80
	if (!cr6.lt) goto loc_82290C80;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82290be0
	ctx.lr = 0x82290C78;
	sub_82290BE0(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x82290c90
	goto loc_82290C90;
loc_82290C80:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290be0
	ctx.lr = 0x82290C8C;
	sub_82290BE0(ctx, base);
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82290C90:
	// subf r25,r31,r29
	ctx.r25.s64 = ctx.r29.s64 - ctx.r31.s64;
	// divw r30,r25,r24
	ctx.r30.s32 = PPCDivide(ctx.r25.s32, ctx.r24.s32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// bgt cr6,0x82290c14
	if (cr6.gt) goto loc_82290C14;
loc_82290CA4:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x82290d6c
	if (!cr6.gt) goto loc_82290D6C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x82290d84
	if (!cr6.gt) goto loc_82290D84;
	// srawi r11,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 1;
	// addze. r28,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r28.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble 0x82290d00
	if (!cr0.gt) goto loc_82290D00;
	// mulli r11,r28,1460
	ctx.r11.s64 = ctx.r28.s64 * 1460;
	// add r26,r11,r31
	ctx.r26.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82290CC8:
	// addi r26,r26,-1460
	ctx.r26.s64 = ctx.r26.s64 + -1460;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// bl 0x82a12c20
	ctx.lr = 0x82290CE0;
	sub_82A12C20(ctx, base);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82291260
	ctx.lr = 0x82290CF8;
	sub_82291260(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x82290cc8
	if (cr6.gt) goto loc_82290CC8;
loc_82290D00:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x82290d84
	if (!cr6.gt) goto loc_82290D84;
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// addi r30,r29,-1460
	ctx.r30.s64 = ctx.r29.s64 + -1460;
loc_82290D10:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290D20;
	sub_82A12C20(ctx, base);
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290D30;
	sub_82A12C20(ctx, base);
	// addi r11,r28,-1460
	ctx.r11.s64 = ctx.r28.s64 + -1460;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// divw r5,r11,r24
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82291260
	ctx.lr = 0x82290D4C;
	sub_82291260(ctx, base);
	// addi r30,r30,-1460
	ctx.r30.s64 = ctx.r30.s64 + -1460;
	// subf r11,r31,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r31.s64;
	// addi r11,r11,1460
	ctx.r11.s64 = ctx.r11.s64 + 1460;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bgt cr6,0x82290d10
	if (cr6.gt) goto loc_82290D10;
	// b 0x82290d84
	goto loc_82290D84;
loc_82290D6C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82290d84
	if (!cr6.gt) goto loc_82290D84;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822910b8
	ctx.lr = 0x82290D84;
	sub_822910B8(ctx, base);
loc_82290D84:
	// addi r1,r1,1632
	ctx.r1.s64 = ctx.r1.s64 + 1632;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82290D8C"))) PPC_WEAK_FUNC(sub_82290D8C);
PPC_FUNC_IMPL(__imp__sub_82290D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290D90"))) PPC_WEAK_FUNC(sub_82290D90);
PPC_FUNC_IMPL(__imp__sub_82290D90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82290D98;
	__savegprlr_23(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-10464(r1)
	ea = -10464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,1460
	ctx.r11.s64 = 1460;
	// subf r10,r4,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r4.s64;
	// addi r30,r5,-1460
	ctx.r30.s64 = ctx.r5.s64 + -1460;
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
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mulli r10,r10,1460
	ctx.r10.s64 = ctx.r10.s64 * 1460;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// add r31,r10,r4
	ctx.r31.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// ble cr6,0x82290e38
	if (!cr6.gt) goto loc_82290E38;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mulli r29,r11,1460
	ctx.r29.s64 = ctx.r11.s64 * 1460;
	// mulli r27,r11,2920
	ctx.r27.s64 = ctx.r11.s64 * 2920;
	// add r28,r29,r4
	ctx.r28.u64 = ctx.r29.u64 + ctx.r4.u64;
	// add r5,r27,r4
	ctx.r5.u64 = ctx.r27.u64 + ctx.r4.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82291180
	ctx.lr = 0x82290E08;
	sub_82291180(ctx, base);
	// add r5,r29,r31
	ctx.r5.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// subf r3,r29,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r29.s64;
	// bl 0x82291180
	ctx.lr = 0x82290E18;
	sub_82291180(ctx, base);
	// subf r29,r29,r30
	ctx.r29.s64 = ctx.r30.s64 - ctx.r29.s64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r27,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r27.s64;
	// bl 0x82291180
	ctx.lr = 0x82290E2C;
	sub_82291180(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82290e3c
	goto loc_82290E3C;
loc_82290E38:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_82290E3C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82291180
	ctx.lr = 0x82290E44;
	sub_82291180(ctx, base);
	// addi r27,r31,1460
	ctx.r27.s64 = ctx.r31.s64 + 1460;
	// b 0x82290e64
	goto loc_82290E64;
loc_82290E4C:
	// lhz r11,1456(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1456);
	// lhz r10,-4(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + -4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82290e6c
	if (cr6.gt) goto loc_82290E6C;
	// blt cr6,0x82290e6c
	if (cr6.lt) goto loc_82290E6C;
	// addi r31,r31,-1460
	ctx.r31.s64 = ctx.r31.s64 + -1460;
loc_82290E64:
	// cmplw cr6,r26,r31
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r31.u32, xer);
	// blt cr6,0x82290e4c
	if (cr6.lt) goto loc_82290E4C;
loc_82290E6C:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// bge cr6,0x82290e94
	if (!cr6.lt) goto loc_82290E94;
	// lhz r10,1456(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1456);
loc_82290E78:
	// lhz r11,1456(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 1456);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82290e94
	if (cr6.gt) goto loc_82290E94;
	// blt cr6,0x82290e94
	if (cr6.lt) goto loc_82290E94;
	// addi r27,r27,1460
	ctx.r27.s64 = ctx.r27.s64 + 1460;
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// blt cr6,0x82290e78
	if (cr6.lt) goto loc_82290E78;
loc_82290E94:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// b 0x82290ef0
	goto loc_82290EF0;
loc_82290EA0:
	// lhz r11,1456(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1456);
	// lhz r10,1456(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1456);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82290eec
	if (cr6.gt) goto loc_82290EEC;
	// blt cr6,0x82290ef8
	if (cr6.lt) goto loc_82290EF8;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// addi r27,r27,1460
	ctx.r27.s64 = ctx.r27.s64 + 1460;
	// bl 0x82a12c20
	ctx.lr = 0x82290ECC;
	sub_82A12C20(ctx, base);
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290EDC;
	sub_82A12C20(ctx, base);
	// addi r4,r1,1552
	ctx.r4.s64 = ctx.r1.s64 + 1552;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82290EE4:
	// li r5,1460
	ctx.r5.s64 = 1460;
	// bl 0x82a12c20
	ctx.lr = 0x82290EEC;
	sub_82A12C20(ctx, base);
loc_82290EEC:
	// addi r30,r30,1460
	ctx.r30.s64 = ctx.r30.s64 + 1460;
loc_82290EF0:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// blt cr6,0x82290ea0
	if (cr6.lt) goto loc_82290EA0;
loc_82290EF8:
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
	// ble cr6,0x82290f64
	if (!cr6.gt) goto loc_82290F64;
	// addi r29,r28,-1460
	ctx.r29.s64 = ctx.r28.s64 + -1460;
loc_82290F04:
	// lhz r11,1456(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1456);
	// lhz r10,1456(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1456);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82290f4c
	if (cr6.gt) goto loc_82290F4C;
	// blt cr6,0x82290f60
	if (cr6.lt) goto loc_82290F60;
	// addi r31,r31,-1460
	ctx.r31.s64 = ctx.r31.s64 + -1460;
	// addi r3,r1,7440
	ctx.r3.s64 = ctx.r1.s64 + 7440;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// bl 0x82a12c20
	ctx.lr = 0x82290F2C;
	sub_82A12C20(ctx, base);
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290F3C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,7440
	ctx.r4.s64 = ctx.r1.s64 + 7440;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290F4C;
	sub_82A12C20(ctx, base);
loc_82290F4C:
	// addi r11,r28,-1460
	ctx.r11.s64 = ctx.r28.s64 + -1460;
	// addi r29,r29,-1460
	ctx.r29.s64 = ctx.r29.s64 + -1460;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// blt cr6,0x82290f04
	if (cr6.lt) goto loc_82290F04;
loc_82290F60:
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
loc_82290F64:
	// bne cr6,0x82290fe8
	if (!cr6.eq) goto loc_82290FE8;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// beq cr6,0x822910a0
	if (cr6.eq) goto loc_822910A0;
	// cmplw cr6,r27,r30
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r30.u32, xer);
	// beq cr6,0x82290fa8
	if (cr6.eq) goto loc_82290FA8;
	// addi r3,r1,4496
	ctx.r3.s64 = ctx.r1.s64 + 4496;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290F88;
	sub_82A12C20(ctx, base);
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290F98;
	sub_82A12C20(ctx, base);
	// addi r4,r1,4496
	ctx.r4.s64 = ctx.r1.s64 + 4496;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290FA8;
	sub_82A12C20(ctx, base);
loc_82290FA8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// mr r23,r30
	ctx.r23.u64 = ctx.r30.u64;
	// addi r27,r27,1460
	ctx.r27.s64 = ctx.r27.s64 + 1460;
	// addi r31,r31,1460
	ctx.r31.s64 = ctx.r31.s64 + 1460;
	// addi r30,r30,1460
	ctx.r30.s64 = ctx.r30.s64 + 1460;
	// bl 0x82a12c20
	ctx.lr = 0x82290FCC;
	sub_82A12C20(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82290FDC;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// b 0x82291060
	goto loc_82291060;
loc_82290FE8:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x8229106c
	if (!cr6.eq) goto loc_8229106C;
	// addi r11,r28,-1460
	ctx.r11.s64 = ctx.r28.s64 + -1460;
	// addi r31,r31,-1460
	ctx.r31.s64 = ctx.r31.s64 + -1460;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// beq cr6,0x82291034
	if (cr6.eq) goto loc_82291034;
	// addi r3,r1,3024
	ctx.r3.s64 = ctx.r1.s64 + 3024;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291014;
	sub_82A12C20(ctx, base);
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291024;
	sub_82A12C20(ctx, base);
	// addi r4,r1,3024
	ctx.r4.s64 = ctx.r1.s64 + 3024;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291034;
	sub_82A12C20(ctx, base);
loc_82291034:
	// addi r3,r1,5968
	ctx.r3.s64 = ctx.r1.s64 + 5968;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r27,r27,-1460
	ctx.r27.s64 = ctx.r27.s64 + -1460;
	// bl 0x82a12c20
	ctx.lr = 0x82291048;
	sub_82A12C20(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291058;
	sub_82A12C20(ctx, base);
	// addi r4,r1,5968
	ctx.r4.s64 = ctx.r1.s64 + 5968;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82291060:
	// li r5,1460
	ctx.r5.s64 = 1460;
	// bl 0x82a12c20
	ctx.lr = 0x82291068;
	sub_82A12C20(ctx, base);
	// b 0x82290ef0
	goto loc_82290EF0;
loc_8229106C:
	// addi r29,r28,-1460
	ctx.r29.s64 = ctx.r28.s64 + -1460;
	// addi r3,r1,8912
	ctx.r3.s64 = ctx.r1.s64 + 8912;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291084;
	sub_82A12C20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291094;
	sub_82A12C20(ctx, base);
	// addi r4,r1,8912
	ctx.r4.s64 = ctx.r1.s64 + 8912;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82290ee4
	goto loc_82290EE4;
loc_822910A0:
	// stw r31,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r31.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r27,4(r24)
	PPC_STORE_U32(ctx.r24.u32 + 4, ctx.r27.u32);
	// addi r1,r1,10464
	ctx.r1.s64 = ctx.r1.s64 + 10464;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822910B4"))) PPC_WEAK_FUNC(sub_822910B4);
PPC_FUNC_IMPL(__imp__sub_822910B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822910B8"))) PPC_WEAK_FUNC(sub_822910B8);
PPC_FUNC_IMPL(__imp__sub_822910B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822910C0;
	__savegprlr_26(ctx, base);
	// stwu r1,-1600(r1)
	ea = -1600 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82291178
	if (cr6.eq) goto loc_82291178;
	// addi r31,r3,1460
	ctx.r31.s64 = ctx.r3.s64 + 1460;
	// b 0x82291170
	goto loc_82291170;
loc_822910DC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822910F0;
	sub_82A12C20(ctx, base);
	// lhz r11,1456(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 1456);
	// lhz r29,1536(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1536);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bge cr6,0x82291130
	if (!cr6.lt) goto loc_82291130;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplw cr6,r27,r31
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r31.u32, xer);
	// beq cr6,0x82291128
	if (cr6.eq) goto loc_82291128;
loc_8229110C:
	// addi r30,r30,-1460
	ctx.r30.s64 = ctx.r30.s64 + -1460;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// addi r3,r30,1460
	ctx.r3.s64 = ctx.r30.s64 + 1460;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291120;
	sub_82A12C20(ctx, base);
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x8229110c
	if (!cr6.eq) goto loc_8229110C;
loc_82291128:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82291160
	goto loc_82291160;
loc_82291130:
	// lhz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + -4);
	// addi r30,r31,-1460
	ctx.r30.s64 = ctx.r31.s64 + -1460;
	// b 0x82291154
	goto loc_82291154;
loc_8229113C:
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291148;
	sub_82A12C20(ctx, base);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// addi r30,r30,-1460
	ctx.r30.s64 = ctx.r30.s64 + -1460;
	// lhz r11,1456(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1456);
loc_82291154:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// blt cr6,0x8229113c
	if (cr6.lt) goto loc_8229113C;
loc_82291160:
	// li r5,1460
	ctx.r5.s64 = 1460;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x8229116C;
	sub_82A12C20(ctx, base);
	// addi r31,r31,1460
	ctx.r31.s64 = ctx.r31.s64 + 1460;
loc_82291170:
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r26.u32, xer);
	// bne cr6,0x822910dc
	if (!cr6.eq) goto loc_822910DC;
loc_82291178:
	// addi r1,r1,1600
	ctx.r1.s64 = ctx.r1.s64 + 1600;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82291180"))) PPC_WEAK_FUNC(sub_82291180);
PPC_FUNC_IMPL(__imp__sub_82291180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82291188;
	__savegprlr_29(ctx, base);
	// stwu r1,-1584(r1)
	ea = -1584 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,1456(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1456);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r10,1456(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 1456);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x822911d4
	if (!cr6.lt) goto loc_822911D4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// bl 0x82a12c20
	ctx.lr = 0x822911B4;
	sub_82A12C20(ctx, base);
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822911C4;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822911D4;
	sub_82A12C20(ctx, base);
loc_822911D4:
	// lhz r11,1456(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1456);
	// lhz r10,1456(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1456);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82291214
	if (!cr6.lt) goto loc_82291214;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822911F4;
	sub_82A12C20(ctx, base);
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291204;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291214;
	sub_82A12C20(ctx, base);
loc_82291214:
	// lhz r11,1456(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1456);
	// lhz r10,1456(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1456);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82291254
	if (!cr6.lt) goto loc_82291254;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291234;
	sub_82A12C20(ctx, base);
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291244;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291254;
	sub_82A12C20(ctx, base);
loc_82291254:
	// addi r1,r1,1584
	ctx.r1.s64 = ctx.r1.s64 + 1584;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229125C"))) PPC_WEAK_FUNC(sub_8229125C);
PPC_FUNC_IMPL(__imp__sub_8229125C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291260"))) PPC_WEAK_FUNC(sub_82291260);
PPC_FUNC_IMPL(__imp__sub_82291260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82291268;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// b 0x822912c0
	goto loc_822912C0;
loc_82291284:
	// mulli r11,r31,1460
	ctx.r11.s64 = ctx.r31.s64 * 1460;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lhz r10,1456(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1456);
	// lhz r11,-4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x822912a0
	if (!cr6.lt) goto loc_822912A0;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
loc_822912A0:
	// mulli r11,r4,1460
	ctx.r11.s64 = ctx.r4.s64 * 1460;
	// mulli r10,r31,1460
	ctx.r10.s64 = ctx.r31.s64 * 1460;
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// bl 0x82a12c20
	ctx.lr = 0x822912B8;
	sub_82A12C20(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_822912C0:
	// rlwinm r31,r11,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x82291284
	if (cr6.lt) goto loc_82291284;
	// bne cr6,0x822912f0
	if (!cr6.eq) goto loc_822912F0;
	// mulli r11,r29,1460
	ctx.r11.s64 = ctx.r29.s64 * 1460;
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mulli r11,r4,1460
	ctx.r11.s64 = ctx.r4.s64 * 1460;
	// addi r4,r10,-1460
	ctx.r4.s64 = ctx.r10.s64 + -1460;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// bl 0x82a12c20
	ctx.lr = 0x822912EC;
	sub_82A12C20(ctx, base);
	// addi r4,r29,-1
	ctx.r4.s64 = ctx.r29.s64 + -1;
loc_822912F0:
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmpw cr6,r28,r4
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r4.s32, xer);
	// b 0x82291334
	goto loc_82291334;
loc_82291300:
	// mulli r10,r31,1460
	ctx.r10.s64 = ctx.r31.s64 * 1460;
	// lhz r9,1456(r27)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r27.u32 + 1456);
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lhz r10,1456(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 1456);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x82291340
	if (!cr6.lt) goto loc_82291340;
	// mulli r11,r11,1460
	ctx.r11.s64 = ctx.r11.s64 * 1460;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// bl 0x82a12c20
	ctx.lr = 0x82291328;
	sub_82A12C20(ctx, base);
	// addi r10,r31,-1
	ctx.r10.s64 = ctx.r31.s64 + -1;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpw cr6,r28,r31
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r31.s32, xer);
loc_82291334:
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r31,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r31.s64 = temp.s64;
	// blt cr6,0x82291300
	if (cr6.lt) goto loc_82291300;
loc_82291340:
	// mulli r11,r11,1460
	ctx.r11.s64 = ctx.r11.s64 * 1460;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82291354;
	sub_82A12C20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229135C"))) PPC_WEAK_FUNC(sub_8229135C);
PPC_FUNC_IMPL(__imp__sub_8229135C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291360"))) PPC_WEAK_FUNC(sub_82291360);
PPC_FUNC_IMPL(__imp__sub_82291360) {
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
	// bl 0x822913b8
	ctx.lr = 0x82291380;
	sub_822913B8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82291398
	if (cr0.eq) goto loc_82291398;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82291398
	if (cr6.eq) goto loc_82291398;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82291398;
	sub_82A10550(ctx, base);
loc_82291398:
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

__attribute__((alias("__imp__sub_822913B4"))) PPC_WEAK_FUNC(sub_822913B4);
PPC_FUNC_IMPL(__imp__sub_822913B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822913B8"))) PPC_WEAK_FUNC(sub_822913B8);
PPC_FUNC_IMPL(__imp__sub_822913B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x822913C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r11,r11,24428
	ctx.r11.s64 = ctx.r11.s64 + 24428;
	// addi r31,r3,236
	ctx.r31.s64 = ctx.r3.s64 + 236;
	// li r30,11
	ctx.r30.s64 = 11;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r29,0
	ctx.r29.s64 = 0;
loc_822913E0:
	// lwzu r3,-16(r31)
	ea = -16 + ctx.r31.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r31.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822913f0
	if (cr6.eq) goto loc_822913F0;
	// bl 0x82a10550
	ctx.lr = 0x822913F0;
	sub_82A10550(ctx, base);
loc_822913F0:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// bge 0x822913e0
	if (!cr0.lt) goto loc_822913E0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228e7c0
	ctx.lr = 0x8229140C;
	sub_8228E7C0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82291414"))) PPC_WEAK_FUNC(sub_82291414);
PPC_FUNC_IMPL(__imp__sub_82291414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291418"))) PPC_WEAK_FUNC(sub_82291418);
PPC_FUNC_IMPL(__imp__sub_82291418) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32592(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32592);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82291424"))) PPC_WEAK_FUNC(sub_82291424);
PPC_FUNC_IMPL(__imp__sub_82291424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291428"))) PPC_WEAK_FUNC(sub_82291428);
PPC_FUNC_IMPL(__imp__sub_82291428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82291430;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,220(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 220);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r4,224(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// addi r29,r3,220
	ctx.r29.s64 = ctx.r3.s64 + 220;
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x8229146c
	if (cr6.eq) goto loc_8229146C;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82a10300
	ctx.lr = 0x82291464;
	sub_82A10300(ctx, base);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
loc_8229146C:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r26,2
	ctx.r26.s64 = 2;
	// addi r28,r11,24420
	ctx.r28.s64 = ctx.r11.s64 + 24420;
	// lis r25,8192
	ctx.r25.s64 = 536870912;
loc_8229147C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r29,r11,44
	ctx.r29.s64 = ctx.r11.s64 + 44;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x822914e4
	if (cr6.eq) goto loc_822914E4;
loc_8229149C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r25
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r25.u32, xer);
	// bge cr6,0x822914b4
	if (!cr6.lt) goto loc_822914B4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8229149c
	if (!cr6.eq) goto loc_8229149C;
loc_822914B4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x822914e4
	if (cr6.eq) goto loc_822914E4;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// b 0x822914dc
	goto loc_822914DC;
loc_822914C4:
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r8,r25
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r25.u32, xer);
	// bge cr6,0x822914d8
	if (!cr6.lt) goto loc_822914D8;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_822914D8:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
loc_822914DC:
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x822914c4
	if (!cr6.eq) goto loc_822914C4;
loc_822914E4:
	// lwz r4,4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x82291514
	if (cr6.eq) goto loc_82291514;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82a10300
	ctx.lr = 0x8229150C;
	sub_82A10300(ctx, base);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
loc_82291514:
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x8229147c
	if (!cr0.eq) goto loc_8229147C;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82291528"))) PPC_WEAK_FUNC(sub_82291528);
PPC_FUNC_IMPL(__imp__sub_82291528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82291530;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// stb r11,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r11.u8);
	// beq cr6,0x82291554
	if (cr6.eq) goto loc_82291554;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82291554
	if (cr6.eq) goto loc_82291554;
	// bl 0x82291428
	ctx.lr = 0x82291550;
	sub_82291428(ctx, base);
	// b 0x82291598
	goto loc_82291598;
loc_82291554:
	// addi r31,r3,48
	ctx.r31.s64 = ctx.r3.s64 + 48;
	// li r28,12
	ctx.r28.s64 = 12;
loc_8229155C:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r30,-4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x8229158c
	if (cr6.eq) goto loc_8229158C;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82291584;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8229158C:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// bne 0x8229155c
	if (!cr0.eq) goto loc_8229155C;
loc_82291598:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822915A0"))) PPC_WEAK_FUNC(sub_822915A0);
PPC_FUNC_IMPL(__imp__sub_822915A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x822915A8;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r10,r7,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// and r20,r11,r7
	ctx.r20.u64 = ctx.r11.u64 & ctx.r7.u64;
	// bne cr6,0x822915e0
	if (!cr6.eq) goto loc_822915E0;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r21,0
	ctx.r21.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822915f0
	goto loc_822915F0;
loc_822915E0:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// lwz r24,0(r4)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_822915F0:
	// li r26,0
	ctx.r26.s64 = 0;
	// li r25,9
	ctx.r25.s64 = 9;
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
loc_822915FC:
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r24.u32, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bge cr6,0x8229160c
	if (!cr6.lt) goto loc_8229160C;
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
loc_8229160C:
	// rlwinm. r27,r11,30,2,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x82291708
	if (cr0.eq) goto loc_82291708;
	// rlwinm r11,r25,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
	// addi r31,r11,44
	ctx.r31.s64 = ctx.r11.s64 + 44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x822920b0
	ctx.lr = 0x8229163C;
	sub_822920B0(ctx, base);
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r24.u32, xer);
	// blt cr6,0x8229164c
	if (cr6.lt) goto loc_8229164C;
loc_82291644:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8229165c
	goto loc_8229165C;
loc_8229164C:
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82291644
	if (cr6.eq) goto loc_82291644;
	// add r11,r21,r11
	ctx.r11.u64 = ctx.r21.u64 + ctx.r11.u64;
loc_8229165C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82291694
	if (cr6.eq) goto loc_82291694;
	// rlwinm r28,r20,29,0,2
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 29) & 0xE0000000;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82291670:
	// lwzu r11,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r11,r11,3
	ctx.r11.u64 = ctx.r11.u32 & 0x1FFFFFFF;
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82291e18
	ctx.lr = 0x8229168C;
	sub_82291E18(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82291670
	if (!cr0.eq) goto loc_82291670;
loc_82291694:
	// cmpwi cr6,r20,1
	cr6.compare<int32_t>(ctx.r20.s32, 1, xer);
	// bne cr6,0x82291708
	if (!cr6.eq) goto loc_82291708;
	// cmplwi cr6,r25,9
	cr6.compare<uint32_t>(ctx.r25.u32, 9, xer);
	// bne cr6,0x82291708
	if (!cr6.eq) goto loc_82291708;
	// addi r29,r22,220
	ctx.r29.s64 = ctx.r22.s64 + 220;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822920b0
	ctx.lr = 0x822916B4;
	sub_822920B0(ctx, base);
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r24.u32, xer);
	// blt cr6,0x822916c4
	if (cr6.lt) goto loc_822916C4;
loc_822916BC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822916d4
	goto loc_822916D4;
loc_822916C4:
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822916bc
	if (cr6.eq) goto loc_822916BC;
	// add r11,r11,r21
	ctx.r11.u64 = ctx.r11.u64 + ctx.r21.u64;
loc_822916D4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82291708
	if (cr6.eq) goto loc_82291708;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_822916E4:
	// lwzu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r11,r11,3
	ctx.r11.u64 = ctx.r11.u32 & 0x1FFFFFFF;
	// oris r11,r11,8192
	ctx.r11.u64 = ctx.r11.u64 | 536870912;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82291e18
	ctx.lr = 0x82291700;
	sub_82291E18(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x822916e4
	if (!cr0.eq) goto loc_822916E4;
loc_82291708:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r23,r23,12
	ctx.r23.s64 = ctx.r23.s64 + 12;
	// cmplwi cr6,r25,11
	cr6.compare<uint32_t>(ctx.r25.u32, 11, xer);
	// blt cr6,0x822915fc
	if (cr6.lt) goto loc_822915FC;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82291724"))) PPC_WEAK_FUNC(sub_82291724);
PPC_FUNC_IMPL(__imp__sub_82291724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291728"))) PPC_WEAK_FUNC(sub_82291728);
PPC_FUNC_IMPL(__imp__sub_82291728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82291730;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 40);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82291ab4
	if (!cr0.eq) goto loc_82291AB4;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82291aac
	if (cr0.eq) goto loc_82291AAC;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r5,30
	ctx.r5.s64 = 30;
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// lwz r26,32520(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82285af0
	ctx.lr = 0x82291784;
	sub_82285AF0(ctx, base);
	// lwz r30,88(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x822917b0
	if (cr6.eq) goto loc_822917B0;
	// lwz r29,92(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_82291794:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x822917A0;
	sub_82292170(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// bne 0x82291794
	if (!cr0.eq) goto loc_82291794;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_822917B0:
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82291ac0
	ctx.lr = 0x822917C4;
	sub_82291AC0(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x822917d4
	if (cr6.eq) goto loc_822917D4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x822917D4;
	sub_82A10550(ctx, base);
loc_822917D4:
	// li r5,19
	ctx.r5.s64 = 19;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x822917F4;
	sub_82285AF0(ctx, base);
	// lwz r30,88(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82291820
	if (cr6.eq) goto loc_82291820;
	// lwz r29,92(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_82291804:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x82291810;
	sub_82292170(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// bne 0x82291804
	if (!cr0.eq) goto loc_82291804;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82291820:
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82291ac0
	ctx.lr = 0x82291834;
	sub_82291AC0(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82291844
	if (cr6.eq) goto loc_82291844;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x82291844;
	sub_82A10550(ctx, base);
loc_82291844:
	// li r11,52
	ctx.r11.s64 = 52;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82292170
	ctx.lr = 0x82291864;
	sub_82292170(ctx, base);
	// li r11,58
	ctx.r11.s64 = 58;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x82291878;
	sub_82292170(ctx, base);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82291ac0
	ctx.lr = 0x8229188C;
	sub_82291AC0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8229189c
	if (cr6.eq) goto loc_8229189C;
	// bl 0x82a10550
	ctx.lr = 0x8229189C;
	sub_82A10550(ctx, base);
loc_8229189C:
	// li r11,140
	ctx.r11.s64 = 140;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82292170
	ctx.lr = 0x822918BC;
	sub_82292170(ctx, base);
	// li r11,2469
	ctx.r11.s64 = 2469;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x822918D0;
	sub_82292170(ctx, base);
	// li r11,1416
	ctx.r11.s64 = 1416;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x822918E4;
	sub_82292170(ctx, base);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82291ac0
	ctx.lr = 0x822918F8;
	sub_82291AC0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82291908
	if (cr6.eq) goto loc_82291908;
	// bl 0x82a10550
	ctx.lr = 0x82291908;
	sub_82A10550(ctx, base);
loc_82291908:
	// li r11,2511
	ctx.r11.s64 = 2511;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82292170
	ctx.lr = 0x82291928;
	sub_82292170(ctx, base);
	// li r11,2512
	ctx.r11.s64 = 2512;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x8229193C;
	sub_82292170(ctx, base);
	// li r11,2513
	ctx.r11.s64 = 2513;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x82291950;
	sub_82292170(ctx, base);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82291ac0
	ctx.lr = 0x82291964;
	sub_82291AC0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82291974
	if (cr6.eq) goto loc_82291974;
	// bl 0x82a10550
	ctx.lr = 0x82291974;
	sub_82A10550(ctx, base);
loc_82291974:
	// li r5,22
	ctx.r5.s64 = 22;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x82291994;
	sub_82285AF0(ctx, base);
	// lwz r30,88(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x822919c0
	if (cr6.eq) goto loc_822919C0;
	// lwz r29,92(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_822919A4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x822919B0;
	sub_82292170(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// bne 0x822919a4
	if (!cr0.eq) goto loc_822919A4;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_822919C0:
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82291ac0
	ctx.lr = 0x822919D4;
	sub_82291AC0(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x822919e4
	if (cr6.eq) goto loc_822919E4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x822919E4;
	sub_82A10550(ctx, base);
loc_822919E4:
	// li r5,18
	ctx.r5.s64 = 18;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// bl 0x82285af0
	ctx.lr = 0x82291A04;
	sub_82285AF0(ctx, base);
	// lwz r30,88(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82291a30
	if (cr6.eq) goto loc_82291A30;
	// lwz r29,92(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_82291A14:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x82291A20;
	sub_82292170(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// bne 0x82291a14
	if (!cr0.eq) goto loc_82291A14;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82291A30:
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82291ac0
	ctx.lr = 0x82291A44;
	sub_82291AC0(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82291a54
	if (cr6.eq) goto loc_82291A54;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x82291A54;
	sub_82A10550(ctx, base);
loc_82291A54:
	// addi r30,r28,44
	ctx.r30.s64 = ctx.r28.s64 + 44;
	// addi r3,r28,156
	ctx.r3.s64 = ctx.r28.s64 + 156;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82291ee8
	ctx.lr = 0x82291A64;
	sub_82291EE8(ctx, base);
	// addi r4,r28,60
	ctx.r4.s64 = ctx.r28.s64 + 60;
	// addi r3,r28,172
	ctx.r3.s64 = ctx.r28.s64 + 172;
	// bl 0x82291ee8
	ctx.lr = 0x82291A70;
	sub_82291EE8(ctx, base);
loc_82291A70:
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// blt cr6,0x82291a80
	if (cr6.lt) goto loc_82291A80;
	// cmplwi cr6,r31,10
	cr6.compare<uint32_t>(ctx.r31.u32, 10, xer);
	// blt cr6,0x82291a9c
	if (cr6.lt) goto loc_82291A9C;
loc_82291A80:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82291a9c
	if (cr6.eq) goto loc_82291A9C;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// srawi r5,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 2;
	// bl 0x822922c0
	ctx.lr = 0x82291A9C;
	sub_822922C0(ctx, base);
loc_82291A9C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmplwi cr6,r31,12
	cr6.compare<uint32_t>(ctx.r31.u32, 12, xer);
	// blt cr6,0x82291a70
	if (cr6.lt) goto loc_82291A70;
loc_82291AAC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,40(r28)
	PPC_STORE_U8(ctx.r28.u32 + 40, ctx.r11.u8);
loc_82291AB4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82291ABC"))) PPC_WEAK_FUNC(sub_82291ABC);
PPC_FUNC_IMPL(__imp__sub_82291ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291AC0"))) PPC_WEAK_FUNC(sub_82291AC0);
PPC_FUNC_IMPL(__imp__sub_82291AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82291AC8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r4,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r9,4(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// addi r31,r11,44
	ctx.r31.s64 = ctx.r11.s64 + 44;
	// srawi r11,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r4,r11,5,0,26
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x822920b0
	ctx.lr = 0x82291AFC;
	sub_822920B0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r27,0(r28)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r24,32584(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r10.u32, xer);
	// beq cr6,0x82291bf0
	if (cr6.eq) goto loc_82291BF0;
loc_82291B14:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lhz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8228fff8
	ctx.lr = 0x82291B24;
	sub_8228FFF8(ctx, base);
	// addi r29,r3,4
	ctx.r29.s64 = ctx.r3.s64 + 4;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82291B2C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82291be0
	if (cr6.eq) goto loc_82291BE0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bge cr6,0x82291b54
	if (!cr6.lt) goto loc_82291B54;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82291b58
	if (!cr6.gt) goto loc_82291B58;
loc_82291B54:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82291B58:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82291b9c
	if (cr0.eq) goto loc_82291B9C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// srawi r30,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 2;
	// bne cr6,0x82291b80
	if (!cr6.eq) goto loc_82291B80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82292248
	ctx.lr = 0x82291B80;
	sub_82292248(ctx, base);
loc_82291B80:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82291bc4
	if (cr6.eq) goto loc_82291BC4;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// b 0x82291bc0
	goto loc_82291BC0;
loc_82291B9C:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82291bb0
	if (!cr6.eq) goto loc_82291BB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82292248
	ctx.lr = 0x82291BB0;
	sub_82292248(ctx, base);
loc_82291BB0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82291bc4
	if (cr6.eq) goto loc_82291BC4;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_82291BC0:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82291BC4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r26,32
	cr6.compare<uint32_t>(ctx.r26.u32, 32, xer);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// blt cr6,0x82291b2c
	if (cr6.lt) goto loc_82291B2C;
loc_82291BE0:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// bne cr6,0x82291b14
	if (!cr6.eq) goto loc_82291B14;
loc_82291BF0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82291BF8"))) PPC_WEAK_FUNC(sub_82291BF8);
PPC_FUNC_IMPL(__imp__sub_82291BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// rlwinm r11,r4,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r10,r11,44
	ctx.r10.s64 = ctx.r11.s64 + 44;
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r7,48(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82291c50
	if (cr6.eq) goto loc_82291C50;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82291C24:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// beq cr6,0x82291c44
	if (cr6.eq) goto loc_82291C44;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82291c24
	if (!cr6.eq) goto loc_82291C24;
	// blr 
	return;
loc_82291C44:
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_82291C50:
	// subf r11,r10,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82291c94
	if (!cr0.gt) goto loc_82291C94;
loc_82291C5C:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bge cr6,0x82291c88
	if (!cr6.lt) goto loc_82291C88;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,4
	ctx.r10.s64 = ctx.r8.s64 + 4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x82291c8c
	goto loc_82291C8C;
loc_82291C88:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82291C8C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82291c5c
	if (cr6.gt) goto loc_82291C5C;
loc_82291C94:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x82291cac
	if (cr6.eq) goto loc_82291CAC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bge cr6,0x82291cb0
	if (!cr6.lt) goto loc_82291CB0;
loc_82291CAC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82291CB0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82291CB8"))) PPC_WEAK_FUNC(sub_82291CB8);
PPC_FUNC_IMPL(__imp__sub_82291CB8) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x822839d8
	ctx.lr = 0x82291CDC;
	sub_822839D8(ctx, base);
	// lbz r11,117(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 117);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82291cf8
	if (cr6.eq) goto loc_82291CF8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82291cfc
	if (!cr6.eq) goto loc_82291CFC;
loc_82291CF8:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82291CFC:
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

__attribute__((alias("__imp__sub_82291D14"))) PPC_WEAK_FUNC(sub_82291D14);
PPC_FUNC_IMPL(__imp__sub_82291D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291D18"))) PPC_WEAK_FUNC(sub_82291D18);
PPC_FUNC_IMPL(__imp__sub_82291D18) {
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
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x82291bf8
	ctx.lr = 0x82291D34;
	sub_82291BF8(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,23
	ctx.r10.s64 = 23;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// divwu r10,r9,r10
	ctx.r10.u32 = PPCDivide(ctx.r9.u32, ctx.r10.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 100);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82291D64"))) PPC_WEAK_FUNC(sub_82291D64);
PPC_FUNC_IMPL(__imp__sub_82291D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291D68"))) PPC_WEAK_FUNC(sub_82291D68);
PPC_FUNC_IMPL(__imp__sub_82291D68) {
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
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82291bf8
	ctx.lr = 0x82291D8C;
	sub_82291BF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82291d9c
	if (cr0.eq) goto loc_82291D9C;
loc_82291D94:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82291e00
	goto loc_82291E00;
loc_82291D9C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82291bf8
	ctx.lr = 0x82291DAC;
	sub_82291BF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82291d94
	if (!cr0.eq) goto loc_82291D94;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82291bf8
	ctx.lr = 0x82291DC4;
	sub_82291BF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82291d94
	if (!cr0.eq) goto loc_82291D94;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82291bf8
	ctx.lr = 0x82291DDC;
	sub_82291BF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82291d94
	if (!cr0.eq) goto loc_82291D94;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82291bf8
	ctx.lr = 0x82291DF4;
	sub_82291BF8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82291E00:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82291E14"))) PPC_WEAK_FUNC(sub_82291E14);
PPC_FUNC_IMPL(__imp__sub_82291E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291E18"))) PPC_WEAK_FUNC(sub_82291E18);
PPC_FUNC_IMPL(__imp__sub_82291E18) {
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
	// bge cr6,0x82291e50
	if (!cr6.lt) goto loc_82291E50;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82291e54
	if (!cr6.gt) goto loc_82291E54;
loc_82291E50:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82291E54:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82291e98
	if (cr0.eq) goto loc_82291E98;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// srawi r30,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 2;
	// bne cr6,0x82291e7c
	if (!cr6.eq) goto loc_82291E7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82292248
	ctx.lr = 0x82291E7C;
	sub_82292248(ctx, base);
loc_82291E7C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82291ec0
	if (cr6.eq) goto loc_82291EC0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// b 0x82291ebc
	goto loc_82291EBC;
loc_82291E98:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82291eac
	if (!cr6.eq) goto loc_82291EAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82292248
	ctx.lr = 0x82291EAC;
	sub_82292248(ctx, base);
loc_82291EAC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82291ec0
	if (cr6.eq) goto loc_82291EC0;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82291EBC:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82291EC0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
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

__attribute__((alias("__imp__sub_82291EE4"))) PPC_WEAK_FUNC(sub_82291EE4);
PPC_FUNC_IMPL(__imp__sub_82291EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291EE8"))) PPC_WEAK_FUNC(sub_82291EE8);
PPC_FUNC_IMPL(__imp__sub_82291EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82291EF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x822920a0
	if (cr6.eq) goto loc_822920A0;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r11,r4,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r4.s64;
	// srawi. r10,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82291f48
	if (!cr0.eq) goto loc_82291F48;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x822920a0
	if (cr6.eq) goto loc_822920A0;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82291F40;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// b 0x82291ff0
	goto loc_82291FF0;
loc_82291F48:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82291f90
	if (cr6.gt) goto loc_82291F90;
	// subf r11,r4,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r4.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a10300
	ctx.lr = 0x82291F70;
	sub_82A10300(ctx, base);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82291ff0
	goto loc_82291FF0;
loc_82291F90:
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r9,r3,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r3.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82291ff8
	if (cr6.gt) goto loc_82291FF8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r11,r4
	ctx.r30.u64 = ctx.r11.u64 + ctx.r4.u64;
	// subf r11,r4,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r4.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a10300
	ctx.lr = 0x82291FBC;
	sub_82A10300(ctx, base);
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r9.u32, xer);
	// beq cr6,0x82291ff0
	if (cr6.eq) goto loc_82291FF0;
loc_82291FD0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82291fe0
	if (cr6.eq) goto loc_82291FE0;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
loc_82291FE0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82291fd0
	if (!cr6.eq) goto loc_82291FD0;
loc_82291FF0:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x822920a0
	goto loc_822920A0;
loc_82291FF8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82292004
	if (cr6.eq) goto loc_82292004;
	// bl 0x82a10550
	ctx.lr = 0x82292004;
	sub_82A10550(ctx, base);
loc_82292004:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82292064
	if (cr0.eq) goto loc_82292064;
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82292044
	if (!cr6.gt) goto loc_82292044;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82292044;
	sub_82A0F810(ctx, base);
loc_82292044:
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0158
	ctx.lr = 0x82292050;
	sub_821B0158(ctx, base);
	// add r11,r30,r3
	ctx.r11.u64 = ctx.r30.u64 + ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82292064:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822920a0
	if (cr0.eq) goto loc_822920A0;
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82292094
	goto loc_82292094;
loc_8229207C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8229208c
	if (cr6.eq) goto loc_8229208C;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
loc_8229208C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82292094:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x8229207c
	if (!cr6.eq) goto loc_8229207C;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_822920A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822920AC"))) PPC_WEAK_FUNC(sub_822920AC);
PPC_FUNC_IMPL(__imp__sub_822920AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822920B0"))) PPC_WEAK_FUNC(sub_822920B0);
PPC_FUNC_IMPL(__imp__sub_822920B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x822920B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,16383
	ctx.r11.s64 = 1073676288;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x822920dc
	if (!cr6.gt) goto loc_822920DC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x822920DC;
	sub_82A0F810(ctx, base);
loc_822920DC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bge cr6,0x82292168
	if (!cr6.lt) goto loc_82292168;
	// rlwinm r29,r4,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0158
	ctx.lr = 0x82292100;
	sub_821B0158(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// b 0x8229212c
	goto loc_8229212C;
loc_82292114:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82292124
	if (cr6.eq) goto loc_82292124;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
loc_82292124:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_8229212C:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82292114
	if (!cr6.eq) goto loc_82292114;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// srawi r28,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 2;
	// beq cr6,0x82292150
	if (cr6.eq) goto loc_82292150;
	// bl 0x82a10550
	ctx.lr = 0x82292150;
	sub_82A10550(ctx, base);
loc_82292150:
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// add r10,r29,r30
	ctx.r10.u64 = ctx.r29.u64 + ctx.r30.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82292168:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82292170"))) PPC_WEAK_FUNC(sub_82292170);
PPC_FUNC_IMPL(__imp__sub_82292170) {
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
	// bge cr6,0x822921a8
	if (!cr6.lt) goto loc_822921A8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x822921ac
	if (!cr6.gt) goto loc_822921AC;
loc_822921A8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_822921AC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x822921f4
	if (cr0.eq) goto loc_822921F4;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// srawi r30,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 1;
	// bne cr6,0x822921d8
	if (!cr6.eq) goto loc_822921D8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82285d00
	ctx.lr = 0x822921D8;
	sub_82285D00(ctx, base);
loc_822921D8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82292220
	if (cr6.eq) goto loc_82292220;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r30,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32);
	// b 0x8229221c
	goto loc_8229221C;
loc_822921F4:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8229220c
	if (!cr6.eq) goto loc_8229220C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82285d00
	ctx.lr = 0x8229220C;
	sub_82285D00(ctx, base);
loc_8229220C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82292220
	if (cr6.eq) goto loc_82292220;
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
loc_8229221C:
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
loc_82292220:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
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

__attribute__((alias("__imp__sub_82292244"))) PPC_WEAK_FUNC(sub_82292244);
PPC_FUNC_IMPL(__imp__sub_82292244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292248"))) PPC_WEAK_FUNC(sub_82292248);
PPC_FUNC_IMPL(__imp__sub_82292248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r8,r10,65534
	ctx.r8.u64 = ctx.r10.u64 | 65534;
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// ble cr6,0x82292274
	if (!cr6.gt) goto loc_82292274;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82292274:
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lis r8,16383
	ctx.r8.s64 = 1073676288;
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
	// blt cr6,0x822922ac
	if (cr6.lt) goto loc_822922AC;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_822922AC:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x822922b8
	if (!cr6.lt) goto loc_822922B8;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_822922B8:
	// b 0x822920b0
	sub_822920B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822922BC"))) PPC_WEAK_FUNC(sub_822922BC);
PPC_FUNC_IMPL(__imp__sub_822922BC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822922C0"))) PPC_WEAK_FUNC(sub_822922C0);
PPC_FUNC_IMPL(__imp__sub_822922C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822922C8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r26,r3,r4
	ctx.r26.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// srawi r30,r26,2
	xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r26.s32 >> 2;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// ble cr6,0x8229240c
	if (!cr6.gt) goto loc_8229240C;
loc_822922EC:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82292374
	if (!cr6.gt) goto loc_82292374;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822924a0
	ctx.lr = 0x82292304;
	sub_822924A0(ctx, base);
	// srawi r11,r29,1
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 1;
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
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r30,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r30.s64;
	// subf r10,r31,r28
	ctx.r10.s64 = ctx.r28.s64 - ctx.r31.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82292350
	if (!cr6.lt) goto loc_82292350;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822922c0
	ctx.lr = 0x82292348;
	sub_822922C0(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x82292360
	goto loc_82292360;
loc_82292350:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822922c0
	ctx.lr = 0x8229235C;
	sub_822922C0(ctx, base);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
loc_82292360:
	// subf r26,r31,r27
	ctx.r26.s64 = ctx.r27.s64 - ctx.r31.s64;
	// srawi r30,r26,2
	xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r26.s32 >> 2;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// bgt cr6,0x822922ec
	if (cr6.gt) goto loc_822922EC;
loc_82292374:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x8229240c
	if (!cr6.gt) goto loc_8229240C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x82292498
	if (!cr6.gt) goto loc_82292498;
	// srawi r11,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 1;
	// addze. r29,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r29.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble 0x822923c0
	if (!cr0.gt) goto loc_822923C0;
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r28,r11,r31
	ctx.r28.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82292398:
	// lwzu r11,-4(r28)
	ea = -4 + ctx.r28.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82292808
	ctx.lr = 0x822923B8;
	sub_82292808(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bgt cr6,0x82292398
	if (cr6.gt) goto loc_82292398;
loc_822923C0:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x82292498
	if (!cr6.gt) goto loc_82292498;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// addi r29,r31,-4
	ctx.r29.s64 = ctx.r31.s64 + -4;
loc_822923D0:
	// lwzx r10,r29,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// srawi r5,r30,2
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r30.s32 >> 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stwx r9,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r9.u32);
	// bl 0x82292808
	ctx.lr = 0x822923F8;
	sub_82292808(ctx, base);
	// rlwinm r10,r30,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x822923d0
	if (cr6.gt) goto loc_822923D0;
	// b 0x82292498
	goto loc_82292498;
loc_8229240C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82292498
	if (!cr6.gt) goto loc_82292498;
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// beq cr6,0x82292498
	if (cr6.eq) goto loc_82292498;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// beq cr6,0x82292498
	if (cr6.eq) goto loc_82292498;
	// subfic r28,r31,4
	xer.ca = ctx.r31.u32 <= 4;
	ctx.r28.s64 = 4 - ctx.r31.s64;
loc_8229242C:
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bge cr6,0x82292468
	if (!cr6.lt) goto loc_82292468;
	// add r11,r28,r30
	ctx.r11.u64 = ctx.r28.u64 + ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r5,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r5.s64;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82a10300
	ctx.lr = 0x82292460;
	sub_82A10300(ctx, base);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// b 0x8229248c
	goto loc_8229248C;
loc_82292468:
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// addi r10,r30,-4
	ctx.r10.s64 = ctx.r30.s64 + -4;
	// b 0x82292480
	goto loc_82292480;
loc_82292474:
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lwzu r11,-4(r10)
	ea = -4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
loc_82292480:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x82292474
	if (cr6.lt) goto loc_82292474;
	// stw r29,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r29.u32);
loc_8229248C:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x8229242c
	if (!cr6.eq) goto loc_8229242C;
loc_82292498:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822924A0"))) PPC_WEAK_FUNC(sub_822924A0);
PPC_FUNC_IMPL(__imp__sub_822924A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x822924A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r4,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r4.s64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r5,-4
	ctx.r5.s64 = ctx.r5.s64 + -4;
	// add r31,r11,r4
	ctx.r31.u64 = ctx.r11.u64 + ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82292668
	ctx.lr = 0x822924E0;
	sub_82292668(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r31,4
	ctx.r5.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r31.u32, xer);
	// bge cr6,0x82292514
	if (!cr6.lt) goto loc_82292514;
loc_822924F0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// lwz r8,-4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bgt cr6,0x82292514
	if (cr6.gt) goto loc_82292514;
	// blt cr6,0x82292514
	if (cr6.lt) goto loc_82292514;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x822924f0
	if (cr6.lt) goto loc_822924F0;
loc_82292514:
	// cmplw cr6,r5,r29
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r29.u32, xer);
	// bge cr6,0x8229253c
	if (!cr6.lt) goto loc_8229253C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82292520:
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8229253c
	if (cr6.gt) goto loc_8229253C;
	// blt cr6,0x8229253c
	if (cr6.lt) goto loc_8229253C;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// cmplw cr6,r5,r29
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r29.u32, xer);
	// blt cr6,0x82292520
	if (cr6.lt) goto loc_82292520;
loc_8229253C:
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// b 0x82292574
	goto loc_82292574;
loc_82292548:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x82292570
	if (cr6.gt) goto loc_82292570;
	// blt cr6,0x8229257c
	if (cr6.lt) goto loc_8229257C;
	// lwz r7,0(r5)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
loc_8229256C:
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
loc_82292570:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
loc_82292574:
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r29.u32, xer);
	// blt cr6,0x82292548
	if (cr6.lt) goto loc_82292548;
loc_8229257C:
	// cmplw cr6,r6,r30
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r30.u32, xer);
	// ble cr6,0x822925bc
	if (!cr6.gt) goto loc_822925BC;
loc_82292584:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r6,-4
	ctx.r10.s64 = ctx.r6.s64 + -4;
	// lwz r7,-4(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + -4);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bgt cr6,0x822925ac
	if (cr6.gt) goto loc_822925AC;
	// blt cr6,0x822925b8
	if (cr6.lt) goto loc_822925B8;
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwzu r8,-4(r11)
	ea = -4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stw r7,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
loc_822925AC:
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x82292584
	if (cr6.lt) goto loc_82292584;
loc_822925B8:
	// cmplw cr6,r6,r30
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r30.u32, xer);
loc_822925BC:
	// bne cr6,0x82292600
	if (!cr6.eq) goto loc_82292600;
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r29.u32, xer);
	// beq cr6,0x82292654
	if (cr6.eq) goto loc_82292654;
	// cmplw cr6,r5,r9
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r9.u32, xer);
	// beq cr6,0x822925e0
	if (cr6.eq) goto loc_822925E0;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r8,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r8.u32);
loc_822925E0:
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// stw r7,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// stw r4,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r4.u32);
	// b 0x8229256c
	goto loc_8229256C;
loc_82292600:
	// addi r10,r6,-4
	ctx.r10.s64 = ctx.r6.s64 + -4;
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r29.u32, xer);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// bne cr6,0x82292640
	if (!cr6.eq) goto loc_82292640;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8229262c
	if (cr6.eq) goto loc_8229262C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
loc_8229262C:
	// lwzu r10,-4(r5)
	ea = -4 + ctx.r5.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r5.u32 = ea;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r8,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r8.u32);
	// b 0x82292574
	goto loc_82292574;
loc_82292640:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// b 0x82292570
	goto loc_82292570;
loc_82292654:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r5,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r5.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82292668"))) PPC_WEAK_FUNC(sub_82292668);
PPC_FUNC_IMPL(__imp__sub_82292668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// subf r11,r3,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r3.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// ble cr6,0x822927bc
	if (!cr6.gt) goto loc_822927BC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r10,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x822926a4
	if (!cr6.lt) goto loc_822926A4;
	// stwx r9,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r9.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_822926A4:
	// lwzx r10,r7,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// lwzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x822926bc
	if (!cr6.lt) goto loc_822926BC;
	// stwx r9,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, ctx.r9.u32);
	// stwx r10,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
loc_822926BC:
	// lwzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x822926d4
	if (!cr6.lt) goto loc_822926D4;
	// stwx r9,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r9.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_822926D4:
	// subf r9,r11,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r11.s64;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x822926f0
	if (!cr6.lt) goto loc_822926F0;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_822926F0:
	// lwzx r10,r11,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x82292708
	if (!cr6.lt) goto loc_82292708;
	// stwx r8,r11,r4
	PPC_STORE_U32(ctx.r11.u32 + ctx.r4.u32, ctx.r8.u32);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
loc_82292708:
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x82292720
	if (!cr6.lt) goto loc_82292720;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_82292720:
	// subf r10,r11,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r11.s64;
	// subf r8,r7,r5
	ctx.r8.s64 = ctx.r5.s64 - ctx.r7.s64;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bge cr6,0x82292740
	if (!cr6.lt) goto loc_82292740;
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r9,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
loc_82292740:
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bge cr6,0x82292758
	if (!cr6.lt) goto loc_82292758;
	// stw r7,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r7.u32);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
loc_82292758:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bge cr6,0x82292770
	if (!cr6.lt) goto loc_82292770;
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r9,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
loc_82292770:
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwzx r8,r11,r3
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x82292788
	if (!cr6.lt) goto loc_82292788;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// stwx r9,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r9.u32);
loc_82292788:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x822927a0
	if (!cr6.lt) goto loc_822927A0;
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
loc_822927A0:
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stwx r10,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
	// blr 
	return;
loc_822927BC:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x822927d4
	if (!cr6.lt) goto loc_822927D4;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_822927D4:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x822927ec
	if (!cr6.lt) goto loc_822927EC;
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_822927EC:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292808"))) PPC_WEAK_FUNC(sub_82292808);
PPC_FUNC_IMPL(__imp__sub_82292808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x82292850
	goto loc_82292850;
loc_82292818:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,-4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x82292834
	if (!cr6.lt) goto loc_82292834;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_82292834:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// rlwinm r11,r7,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// stwx r10,r9,r3
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u32);
loc_82292850:
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// blt cr6,0x82292818
	if (cr6.lt) goto loc_82292818;
	// bne cr6,0x82292874
	if (!cr6.eq) goto loc_82292874;
	// rlwinm r11,r5,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r4,r5,-1
	ctx.r4.s64 = ctx.r5.s64 + -1;
	// lwz r11,-4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// stwx r11,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r11.u32);
loc_82292874:
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// cmpw cr6,r8,r4
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r4.s32, xer);
	// b 0x822928b4
	goto loc_822928B4;
loc_82292888:
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// lwzx r9,r9,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bge cr6,0x822928bc
	if (!cr6.lt) goto loc_822928BC;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// srawi r11,r5,1
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r5.s32 >> 1;
	// stwx r9,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, ctx.r9.u32);
loc_822928B4:
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// blt cr6,0x82292888
	if (cr6.lt) goto loc_82292888;
loc_822928BC:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822928CC"))) PPC_WEAK_FUNC(sub_822928CC);
PPC_FUNC_IMPL(__imp__sub_822928CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822928D0"))) PPC_WEAK_FUNC(sub_822928D0);
PPC_FUNC_IMPL(__imp__sub_822928D0) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// stb r11,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r11.u8);
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822928F0"))) PPC_WEAK_FUNC(sub_822928F0);
PPC_FUNC_IMPL(__imp__sub_822928F0) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,5(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// lbz r9,3(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// lbz r8,2(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// lbz r7,1(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r10,r8
	ctx.r10.s64 = ctx.r8.s8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// extsb r9,r7
	ctx.r9.s64 = ctx.r7.s8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// extsb r10,r6
	ctx.r10.s64 = ctx.r6.s8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229293C"))) PPC_WEAK_FUNC(sub_8229293C);
PPC_FUNC_IMPL(__imp__sub_8229293C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292940"))) PPC_WEAK_FUNC(sub_82292940);
PPC_FUNC_IMPL(__imp__sub_82292940) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,5(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// li r8,6
	ctx.r8.s64 = 6;
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// lbz r9,3(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// lbz r7,2(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// lbz r6,1(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r10,r7
	ctx.r10.s64 = ctx.r7.s8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// extsb r9,r6
	ctx.r9.s64 = ctx.r6.s8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// extsb r10,r5
	ctx.r10.s64 = ctx.r5.s8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// divw r11,r11,r8
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r8.s32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292998"))) PPC_WEAK_FUNC(sub_82292998);
PPC_FUNC_IMPL(__imp__sub_82292998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x822929e8
	if (cr6.lt) goto loc_822929E8;
	// beq cr6,0x822929e0
	if (cr6.eq) goto loc_822929E0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x822929d8
	if (cr6.lt) goto loc_822929D8;
	// beq cr6,0x822929d0
	if (cr6.eq) goto loc_822929D0;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// blt cr6,0x822929c8
	if (cr6.lt) goto loc_822929C8;
	// bne cr6,0x82292a10
	if (!cr6.eq) goto loc_82292A10;
	// lbz r11,5(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// b 0x822929ec
	goto loc_822929EC;
loc_822929C8:
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// b 0x822929ec
	goto loc_822929EC;
loc_822929D0:
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// b 0x822929ec
	goto loc_822929EC;
loc_822929D8:
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// b 0x822929ec
	goto loc_822929EC;
loc_822929E0:
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// b 0x822929ec
	goto loc_822929EC;
loc_822929E8:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
loc_822929EC:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,90
	cr6.compare<int32_t>(ctx.r11.s32, 90, xer);
	// blt cr6,0x82292a00
	if (cr6.lt) goto loc_82292A00;
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82292A00:
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// blt cr6,0x82292a10
	if (cr6.lt) goto loc_82292A10;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82292A10:
	// cmpwi cr6,r11,70
	cr6.compare<int32_t>(ctx.r11.s32, 70, xer);
	// blt cr6,0x82292a20
	if (cr6.lt) goto loc_82292A20;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82292A20:
	// li r10,60
	ctx.r10.s64 = 60;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// adde r3,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292A38"))) PPC_WEAK_FUNC(sub_82292A38);
PPC_FUNC_IMPL(__imp__sub_82292A38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82292A40;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,56
	ctx.r5.s64 = 56;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82292A54;
	sub_82A0FBE0(ctx, base);
	// addi r29,r31,64
	ctx.r29.s64 = ctx.r31.s64 + 64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
	// li r28,100
	ctx.r28.s64 = 100;
	// stb r30,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r30.u8);
	// li r5,46
	ctx.r5.s64 = 46;
	// stb r27,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r27.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r30.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r30,59(r31)
	PPC_STORE_U8(ctx.r31.u32 + 59, ctx.r30.u8);
	// stw r28,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r28.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82292A88;
	sub_82A0FBE0(ctx, base);
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,46
	ctx.r3.s64 = ctx.r29.s64 + 46;
	// bl 0x82a0fbe0
	ctx.lr = 0x82292A98;
	sub_82A0FBE0(ctx, base);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// stw r30,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r30,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r30.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r10,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r10.u32);
	// stb r30,177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 177, ctx.r30.u8);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stb r27,176(r31)
	PPC_STORE_U8(ctx.r31.u32 + 176, ctx.r27.u8);
	// addi r9,r31,200
	ctx.r9.s64 = ctx.r31.s64 + 200;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stb r30,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r30.u8);
	// sth r30,182(r31)
	PPC_STORE_U16(ctx.r31.u32 + 182, ctx.r30.u16);
	// stb r30,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r30.u8);
	// stb r8,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r8.u8);
	// stw r28,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r28.u32);
	// stb r30,189(r31)
	PPC_STORE_U8(ctx.r31.u32 + 189, ctx.r30.u8);
	// stb r30,190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 190, ctx.r30.u8);
	// stb r30,191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 191, ctx.r30.u8);
	// sth r30,192(r31)
	PPC_STORE_U16(ctx.r31.u32 + 192, ctx.r30.u16);
	// stw r30,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r30.u32);
loc_82292AF4:
	// li r11,70
	ctx.r11.s64 = 70;
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82292af4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82292AF4;
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// clrlwi r11,r11,5
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFFFFF;
	// stb r30,236(r31)
	PPC_STORE_U8(ctx.r31.u32 + 236, ctx.r30.u8);
	// stb r30,237(r31)
	PPC_STORE_U8(ctx.r31.u32 + 237, ctx.r30.u8);
	// stb r30,238(r31)
	PPC_STORE_U8(ctx.r31.u32 + 238, ctx.r30.u8);
	// stb r30,239(r31)
	PPC_STORE_U8(ctx.r31.u32 + 239, ctx.r30.u8);
	// sth r30,240(r31)
	PPC_STORE_U16(ctx.r31.u32 + 240, ctx.r30.u16);
	// sth r30,242(r31)
	PPC_STORE_U16(ctx.r31.u32 + 242, ctx.r30.u16);
	// stb r30,246(r31)
	PPC_STORE_U8(ctx.r31.u32 + 246, ctx.r30.u8);
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// sth r30,194(r31)
	PPC_STORE_U16(ctx.r31.u32 + 194, ctx.r30.u16);
	// stb r30,247(r31)
	PPC_STORE_U8(ctx.r31.u32 + 247, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82292B40"))) PPC_WEAK_FUNC(sub_82292B40);
PPC_FUNC_IMPL(__imp__sub_82292B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// bge cr6,0x82292b4c
	if (!cr6.lt) goto loc_82292B4C;
	// li r4,5
	ctx.r4.s64 = 5;
loc_82292B4C:
	// cmplwi cr6,r4,95
	cr6.compare<uint32_t>(ctx.r4.u32, 95, xer);
	// blt cr6,0x82292b5c
	if (cr6.lt) goto loc_82292B5C;
	// mulli r11,r4,140
	ctx.r11.s64 = ctx.r4.s64 * 140;
	// b 0x82292b8c
	goto loc_82292B8C;
loc_82292B5C:
	// cmplwi cr6,r4,90
	cr6.compare<uint32_t>(ctx.r4.u32, 90, xer);
	// blt cr6,0x82292b6c
	if (cr6.lt) goto loc_82292B6C;
	// mulli r11,r4,130
	ctx.r11.s64 = ctx.r4.s64 * 130;
	// b 0x82292b8c
	goto loc_82292B8C;
loc_82292B6C:
	// cmplwi cr6,r4,80
	cr6.compare<uint32_t>(ctx.r4.u32, 80, xer);
	// blt cr6,0x82292b7c
	if (cr6.lt) goto loc_82292B7C;
	// mulli r11,r4,120
	ctx.r11.s64 = ctx.r4.s64 * 120;
	// b 0x82292b8c
	goto loc_82292B8C;
loc_82292B7C:
	// cmplwi cr6,r4,70
	cr6.compare<uint32_t>(ctx.r4.u32, 70, xer);
	// mulli r11,r4,110
	ctx.r11.s64 = ctx.r4.s64 * 110;
	// bge cr6,0x82292b8c
	if (!cr6.lt) goto loc_82292B8C;
	// mulli r11,r4,100
	ctx.r11.s64 = ctx.r4.s64 * 100;
loc_82292B8C:
	// li r10,100
	ctx.r10.s64 = 100;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// lbz r10,188(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 188);
	// mullw r11,r11,r5
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r5.s32);
	// mulli r11,r11,400
	ctx.r11.s64 = ctx.r11.s64 * 400;
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82292bec
	if (cr6.lt) goto loc_82292BEC;
	// beq cr6,0x82292be4
	if (cr6.eq) goto loc_82292BE4;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x82292bdc
	if (cr6.eq) goto loc_82292BDC;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x82292bd4
	if (cr6.eq) goto loc_82292BD4;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x82292bf8
	if (!cr6.eq) goto loc_82292BF8;
	// mulli r10,r5,16000
	ctx.r10.s64 = ctx.r5.s64 * 16000;
loc_82292BCC:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x82292bf4
	goto loc_82292BF4;
loc_82292BD4:
	// mulli r10,r5,8000
	ctx.r10.s64 = ctx.r5.s64 * 8000;
	// b 0x82292bcc
	goto loc_82292BCC;
loc_82292BDC:
	// mulli r10,r5,4000
	ctx.r10.s64 = ctx.r5.s64 * 4000;
	// b 0x82292bcc
	goto loc_82292BCC;
loc_82292BE4:
	// mulli r10,r5,2000
	ctx.r10.s64 = ctx.r5.s64 * 2000;
	// b 0x82292bf0
	goto loc_82292BF0;
loc_82292BEC:
	// mulli r10,r5,6000
	ctx.r10.s64 = ctx.r5.s64 * 6000;
loc_82292BF0:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82292BF4:
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
loc_82292BF8:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82292c14
	if (!cr6.eq) goto loc_82292C14;
	// lwz r10,60(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// mulli r11,r5,8000
	ctx.r11.s64 = ctx.r5.s64 * 8000;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
loc_82292C14:
	// lwz r10,60(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// mulli r11,r5,16000
	ctx.r11.s64 = ctx.r5.s64 * 16000;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82292c28
	if (!cr6.lt) goto loc_82292C28;
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
loc_82292C28:
	// lwz r11,60(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// stw r11,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r11.u32);
	// stw r11,232(r3)
	PPC_STORE_U32(ctx.r3.u32 + 232, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292C38"))) PPC_WEAK_FUNC(sub_82292C38);
PPC_FUNC_IMPL(__imp__sub_82292C38) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r31,188(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 188);
	// rlwinm r11,r11,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF00;
	// cmpwi cr6,r11,512
	cr6.compare<int32_t>(ctx.r11.s32, 512, xer);
	// bne cr6,0x82292c70
	if (!cr6.eq) goto loc_82292C70;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
loc_82292C70:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298ff0
	ctx.lr = 0x82292C7C;
	sub_82298FF0(ctx, base);
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82292c94
	if (cr0.eq) goto loc_82292C94;
	// subfic r11,r11,20
	xer.ca = ctx.r11.u32 <= 20;
	ctx.r11.s64 = 20 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r31,r11,10
	ctx.r31.s64 = ctx.r11.s64 + 10;
loc_82292C94:
	// lbz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82292cac
	if (!cr0.eq) goto loc_82292CAC;
	// lbz r11,9(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 9);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82292cb0
	if (cr0.eq) goto loc_82292CB0;
loc_82292CAC:
	// li r31,12
	ctx.r31.s64 = 12;
loc_82292CB0:
	// lbz r11,239(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 239);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82292cc0
	if (cr0.eq) goto loc_82292CC0;
	// li r31,13
	ctx.r31.s64 = 13;
loc_82292CC0:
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

__attribute__((alias("__imp__sub_82292CDC"))) PPC_WEAK_FUNC(sub_82292CDC);
PPC_FUNC_IMPL(__imp__sub_82292CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292CE0"))) PPC_WEAK_FUNC(sub_82292CE0);
PPC_FUNC_IMPL(__imp__sub_82292CE0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,196(r3)
	PPC_STORE_U32(ctx.r3.u32 + 196, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292CE8"))) PPC_WEAK_FUNC(sub_82292CE8);
PPC_FUNC_IMPL(__imp__sub_82292CE8) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82292d20
	if (!cr6.eq) goto loc_82292D20;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,200(r3)
	PPC_STORE_U32(ctx.r3.u32 + 200, ctx.r11.u32);
	// stb r10,185(r3)
	PPC_STORE_U8(ctx.r3.u32 + 185, ctx.r10.u8);
	// b 0x82292d60
	goto loc_82292D60;
loc_82292D20:
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// li r5,116
	ctx.r5.s64 = 116;
	// bl 0x82a12c20
	ctx.lr = 0x82292D34;
	sub_82A12C20(ctx, base);
	// lwz r11,216(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 216);
	// addi r4,r30,120
	ctx.r4.s64 = ctx.r30.s64 + 120;
	// addi r3,r31,268
	ctx.r3.s64 = ctx.r31.s64 + 268;
	// li r5,108
	ctx.r5.s64 = 108;
	// stb r11,184(r31)
	PPC_STORE_U8(ctx.r31.u32 + 184, ctx.r11.u8);
	// lwz r11,216(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 216);
	// rlwinm r11,r11,13,19,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// sth r11,186(r31)
	PPC_STORE_U16(ctx.r31.u32 + 186, ctx.r11.u16);
	// bl 0x82a12c20
	ctx.lr = 0x82292D58;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,185(r31)
	PPC_STORE_U8(ctx.r31.u32 + 185, ctx.r11.u8);
loc_82292D60:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292D78"))) PPC_WEAK_FUNC(sub_82292D78);
PPC_FUNC_IMPL(__imp__sub_82292D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292d8c
	if (!cr0.eq) goto loc_82292D8C;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
loc_82292D8C:
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292d9c
	if (!cr0.eq) goto loc_82292D9C;
	// stb r11,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r11.u8);
loc_82292D9C:
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dac
	if (!cr0.eq) goto loc_82292DAC;
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
loc_82292DAC:
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dbc
	if (!cr0.eq) goto loc_82292DBC;
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
loc_82292DBC:
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dcc
	if (!cr0.eq) goto loc_82292DCC;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
loc_82292DCC:
	// lbz r10,5(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292ddc
	if (!cr0.eq) goto loc_82292DDC;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
loc_82292DDC:
	// lbz r10,6(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dec
	if (!cr0.eq) goto loc_82292DEC;
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
loc_82292DEC:
	// lbz r10,7(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dfc
	if (!cr0.eq) goto loc_82292DFC;
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
loc_82292DFC:
	// lbz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292e0c
	if (!cr0.eq) goto loc_82292E0C;
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
loc_82292E0C:
	// lbz r10,9(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// stb r11,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292E20"))) PPC_WEAK_FUNC(sub_82292E20);
PPC_FUNC_IMPL(__imp__sub_82292E20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82292E28;
	__savegprlr_28(ctx, base);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r3,21
	ctx.r7.s64 = ctx.r3.s64 + 21;
	// stb r8,87(r3)
	PPC_STORE_U8(ctx.r3.u32 + 87, ctx.r8.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// stb r8,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r8.u8);
	// addi r9,r3,-1
	ctx.r9.s64 = ctx.r3.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stb r8,86(r3)
	PPC_STORE_U8(ctx.r3.u32 + 86, ctx.r8.u8);
	// addi r30,r10,24652
	ctx.r30.s64 = ctx.r10.s64 + 24652;
loc_82292E54:
	// addi r10,r30,20
	ctx.r10.s64 = ctx.r30.s64 + 20;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r6,-10(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + -10);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r10,-20(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + -20);
	// stb r6,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r6.u8);
	// stbu r5,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r5.u8);
	ctx.r9.u32 = ea;
	// stbx r10,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82292e54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82292E54;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r7,r3,31
	ctx.r7.s64 = ctx.r3.s64 + 31;
	// addi r6,r3,42
	ctx.r6.s64 = ctx.r3.s64 + 42;
	// addi r5,r3,53
	ctx.r5.s64 = ctx.r3.s64 + 53;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r4,r3,64
	ctx.r4.s64 = ctx.r3.s64 + 64;
	// addi r31,r3,75
	ctx.r31.s64 = ctx.r3.s64 + 75;
	// addi r10,r3,84
	ctx.r10.s64 = ctx.r3.s64 + 84;
loc_82292EA0:
	// addi r9,r30,41
	ctx.r9.s64 = ctx.r30.s64 + 41;
	// li r3,2
	ctx.r3.s64 = 2;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stbx r3,r5,r11
	PPC_STORE_U8(ctx.r5.u32 + ctx.r11.u32, ctx.r3.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// li r29,255
	ctx.r29.s64 = 255;
	// lbz r28,-11(r9)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r9.u32 + -11);
	// lbz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// stbx r28,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r28.u8);
	// stbx r9,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r9.u8);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stwu r8,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// stbx r3,r4,r11
	PPC_STORE_U8(ctx.r4.u32 + ctx.r11.u32, ctx.r3.u8);
	// stbx r29,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82292ea0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82292EA0;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82292EE4"))) PPC_WEAK_FUNC(sub_82292EE4);
PPC_FUNC_IMPL(__imp__sub_82292EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292EE8"))) PPC_WEAK_FUNC(sub_82292EE8);
PPC_FUNC_IMPL(__imp__sub_82292EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmpwi cr6,r4,32
	cr6.compare<int32_t>(ctx.r4.s32, 32, xer);
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// bge cr6,0x82292f28
	if (!cr6.lt) goto loc_82292F28;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// slw r10,r10,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r4.u8 & 0x3F));
	// beq 0x82292f1c
	if (cr0.eq) goto loc_82292F1C;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// b 0x82292f20
	goto loc_82292F20;
loc_82292F1C:
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
loc_82292F20:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_82292F28:
	// addi r10,r4,-32
	ctx.r10.s64 = ctx.r4.s64 + -32;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r8,1
	ctx.r8.s64 = 1;
	// slw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// beq 0x82292f44
	if (cr0.eq) goto loc_82292F44;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// b 0x82292f48
	goto loc_82292F48;
loc_82292F44:
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
loc_82292F48:
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292F50"))) PPC_WEAK_FUNC(sub_82292F50);
PPC_FUNC_IMPL(__imp__sub_82292F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// cmpwi cr6,r4,32
	cr6.compare<int32_t>(ctx.r4.s32, 32, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bge cr6,0x82292f80
	if (!cr6.lt) goto loc_82292F80;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// slw r10,r10,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r4.u8 & 0x3F));
	// b 0x82292f90
	goto loc_82292F90;
loc_82292F80:
	// addi r10,r4,-32
	ctx.r10.s64 = ctx.r4.s64 + -32;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
loc_82292F90:
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292FA0"))) PPC_WEAK_FUNC(sub_82292FA0);
PPC_FUNC_IMPL(__imp__sub_82292FA0) {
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
	// bl 0x82292e20
	ctx.lr = 0x82292FBC;
	sub_82292E20(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,16
	ctx.r8.s64 = 16;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// li r11,50
	ctx.r11.s64 = 50;
	// stb r9,189(r31)
	PPC_STORE_U8(ctx.r31.u32 + 189, ctx.r9.u8);
	// stb r9,190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 190, ctx.r9.u8);
	// stb r9,191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 191, ctx.r9.u8);
	// stb r10,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r10.u8);
	// stb r8,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r8.u8);
	// stb r10,193(r31)
	PPC_STORE_U8(ctx.r31.u32 + 193, ctx.r10.u8);
	// stb r11,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r11.u8);
	// stb r11,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r11.u8);
	// stb r11,182(r31)
	PPC_STORE_U8(ctx.r31.u32 + 182, ctx.r11.u8);
	// stb r11,183(r31)
	PPC_STORE_U8(ctx.r31.u32 + 183, ctx.r11.u8);
	// stb r11,184(r31)
	PPC_STORE_U8(ctx.r31.u32 + 184, ctx.r11.u8);
	// stb r11,185(r31)
	PPC_STORE_U8(ctx.r31.u32 + 185, ctx.r11.u8);
	// stb r11,186(r31)
	PPC_STORE_U8(ctx.r31.u32 + 186, ctx.r11.u8);
	// stb r10,187(r31)
	PPC_STORE_U8(ctx.r31.u32 + 187, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229301C"))) PPC_WEAK_FUNC(sub_8229301C);
PPC_FUNC_IMPL(__imp__sub_8229301C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293020"))) PPC_WEAK_FUNC(sub_82293020);
PPC_FUNC_IMPL(__imp__sub_82293020) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82293028;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82292fa0
	ctx.lr = 0x82293038;
	sub_82292FA0(ctx, base);
	// li r8,10
	ctx.r8.s64 = 10;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r28,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r28.u8);
	// addi r10,r30,80
	ctx.r10.s64 = ctx.r30.s64 + 80;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stb r29,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r29.u8);
	// addi r7,r11,21
	ctx.r7.s64 = ctx.r11.s64 + 21;
	// addi r6,r10,10
	ctx.r6.s64 = ctx.r10.s64 + 10;
	// addi r5,r10,20
	ctx.r5.s64 = ctx.r10.s64 + 20;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
loc_8229306C:
	// lbzx r4,r9,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// stbx r4,r7,r9
	PPC_STORE_U8(ctx.r7.u32 + ctx.r9.u32, ctx.r4.u8);
	// lbzx r4,r6,r9
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// stb r4,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r4.u8);
	// lbzx r4,r5,r9
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r9.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stbu r4,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U8(ea, ctx.r4.u8);
	ctx.r8.u32 = ea;
	// bdnz 0x8229306c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229306C;
	// li r8,11
	ctx.r8.s64 = 11;
	// addi r7,r10,30
	ctx.r7.s64 = ctx.r10.s64 + 30;
	// addi r6,r11,31
	ctx.r6.s64 = ctx.r11.s64 + 31;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// addi r10,r10,41
	ctx.r10.s64 = ctx.r10.s64 + 41;
	// addi r11,r11,42
	ctx.r11.s64 = ctx.r11.s64 + 42;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_822930A8:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// lbzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x822930a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822930A8;
	// addi r4,r30,56
	ctx.r4.s64 = ctx.r30.s64 + 56;
	// addi r3,r31,180
	ctx.r3.s64 = ctx.r31.s64 + 180;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x82a12c20
	ctx.lr = 0x822930D0;
	sub_82A12C20(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822930DC:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// bne cr6,0x822930f8
	if (!cr6.eq) goto loc_822930F8;
	// stb r29,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r29.u8);
	// b 0x822930fc
	goto loc_822930FC;
loc_822930F8:
	// stb r28,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r28.u8);
loc_822930FC:
	// li r9,255
	ctx.r9.s64 = 255;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r9,79(r11)
	PPC_STORE_U8(ctx.r11.u32 + 79, ctx.r9.u8);
	// bdnz 0x822930dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822930DC;
	// lbz r11,49(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 49);
	// stb r11,189(r31)
	PPC_STORE_U8(ctx.r31.u32 + 189, ctx.r11.u8);
	// lbz r11,50(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 50);
	// stb r11,190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 190, ctx.r11.u8);
	// lbz r11,51(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 51);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r11,191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 191, ctx.r11.u8);
	// bne 0x82293138
	if (!cr0.eq) goto loc_82293138;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r11.u8);
	// b 0x8229313c
	goto loc_8229313C;
loc_82293138:
	// stb r29,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r29.u8);
loc_8229313C:
	// lbz r11,52(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 52);
	// lbz r10,192(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 192);
	// rlwimi r10,r11,4,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// stb r10,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r10.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293154"))) PPC_WEAK_FUNC(sub_82293154);
PPC_FUNC_IMPL(__imp__sub_82293154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293158"))) PPC_WEAK_FUNC(sub_82293158);
PPC_FUNC_IMPL(__imp__sub_82293158) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82293184
	if (cr6.eq) goto loc_82293184;
loc_8229317C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82293284
	goto loc_82293284;
loc_82293184:
	// lbz r11,188(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 188);
	// lbz r10,188(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 188);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229317c
	if (!cr6.eq) goto loc_8229317C;
	// lbz r11,189(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 189);
	// lbz r10,189(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 189);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229317c
	if (!cr6.eq) goto loc_8229317C;
	// lbz r11,190(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 190);
	// lbz r10,190(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 190);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229317c
	if (!cr6.eq) goto loc_8229317C;
	// lbz r11,191(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 191);
	// lbz r10,191(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 191);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229317c
	if (!cr6.eq) goto loc_8229317C;
	// lbz r11,192(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 192);
	// lbz r10,192(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 192);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8229317c
	if (!cr0.eq) goto loc_8229317C;
	// addi r4,r5,4
	ctx.r4.s64 = ctx.r5.s64 + 4;
	// addi r3,r6,4
	ctx.r3.s64 = ctx.r6.s64 + 4;
	// bl 0x82293298
	ctx.lr = 0x822931E4;
	sub_82293298(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8229317c
	if (cr0.eq) goto loc_8229317C;
	// lbz r11,180(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 180);
	// lbz r10,180(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 180);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82293204
	if (cr6.eq) goto loc_82293204;
loc_822931FC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82293278
	goto loc_82293278;
loc_82293204:
	// lbz r11,181(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 181);
	// lbz r10,181(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 181);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,182(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 182);
	// lbz r10,182(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 182);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,183(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 183);
	// lbz r10,183(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 183);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,184(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 184);
	// lbz r10,184(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 184);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,185(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 185);
	// lbz r10,185(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 185);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,186(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 186);
	// lbz r10,186(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 186);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,187(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 187);
	// lbz r10,187(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 187);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82293278:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82293284:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293294"))) PPC_WEAK_FUNC(sub_82293294);
PPC_FUNC_IMPL(__imp__sub_82293294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293298"))) PPC_WEAK_FUNC(sub_82293298);
PPC_FUNC_IMPL(__imp__sub_82293298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r9,0
	ctx.r9.s64 = 0;
loc_8229329C:
	// add r11,r9,r4
	ctx.r11.u64 = ctx.r9.u64 + ctx.r4.u64;
	// add r10,r9,r3
	ctx.r10.u64 = ctx.r9.u64 + ctx.r3.u64;
	// lbz r8,42(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 42);
	// lbz r7,42(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 42);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r8,31(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 31);
	// lbz r7,31(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 31);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r8,20(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 20);
	// lbz r7,20(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r8,53(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 53);
	// lbz r7,53(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 53);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r8,75(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 75);
	// lbz r7,75(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 75);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r10,64(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 64);
	// lbz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 64);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,11
	cr6.compare<uint32_t>(ctx.r9.u32, 11, xer);
	// blt cr6,0x8229329c
	if (cr6.lt) goto loc_8229329C;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82293318:
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r4
	ctx.r10.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293348
	if (!cr6.eq) goto loc_82293348;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r10,1(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8229334c
	if (cr6.eq) goto loc_8229334C;
loc_82293348:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8229334C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293384
	if (cr0.eq) goto loc_82293384;
	// addi r11,r9,11
	ctx.r11.s64 = ctx.r9.s64 + 11;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r10,r11,r4
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r4.u32);
	// ldx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r3.u32);
	// std r10,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r10.u64);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lwz r10,-8(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8229338c
	if (cr6.eq) goto loc_8229338C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822933a0
	goto loc_822933A0;
loc_82293384:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8229338C:
	// lwz r11,-12(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// lwz r10,-4(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_822933A0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293384
	if (cr0.eq) goto loc_82293384;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x82293318
	if (cr6.lt) goto loc_82293318;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822933C4"))) PPC_WEAK_FUNC(sub_822933C4);
PPC_FUNC_IMPL(__imp__sub_822933C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822933C8"))) PPC_WEAK_FUNC(sub_822933C8);
PPC_FUNC_IMPL(__imp__sub_822933C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,255
	ctx.r11.s64 = 255;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bgt cr6,0x82293438
	if (cr6.gt) goto loc_82293438;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82293404
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293404;
	// bdzf 4*cr6+eq,0x8229340c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8229340C;
	// bdzf 4*cr6+eq,0x82293414
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293414;
	// bdzf 4*cr6+eq,0x8229341c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8229341C;
	// bdzf 4*cr6+eq,0x82293424
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293424;
	// bdzf 4*cr6+eq,0x8229342c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8229342C;
	// bne cr6,0x82293434
	if (!cr6.eq) goto loc_82293434;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// b 0x82293438
	goto loc_82293438;
loc_82293404:
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// b 0x82293438
	goto loc_82293438;
loc_8229340C:
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// b 0x82293438
	goto loc_82293438;
loc_82293414:
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// b 0x82293438
	goto loc_82293438;
loc_8229341C:
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// b 0x82293438
	goto loc_82293438;
loc_82293424:
	// lbz r11,5(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// b 0x82293438
	goto loc_82293438;
loc_8229342C:
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// b 0x82293438
	goto loc_82293438;
loc_82293434:
	// lbz r11,7(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7);
loc_82293438:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293440"))) PPC_WEAK_FUNC(sub_82293440);
PPC_FUNC_IMPL(__imp__sub_82293440) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82293484
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293484;
	// bdzf 4*cr6+eq,0x82293498
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293498;
	// bdzf 4*cr6+eq,0x822934ac
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_822934AC;
	// bdzf 4*cr6+eq,0x822934c0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_822934C0;
	// bdzf 4*cr6+eq,0x822934d4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_822934D4;
	// bdzf 4*cr6+eq,0x822934e8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_822934E8;
	// bne cr6,0x822934fc
	if (!cr6.eq) goto loc_822934FC;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r5.u8);
	// blr 
	return;
loc_82293484:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r5.u8);
	// blr 
	return;
loc_82293498:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r5.u8);
	// blr 
	return;
loc_822934AC:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r5.u8);
	// blr 
	return;
loc_822934C0:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r5.u8);
	// blr 
	return;
loc_822934D4:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r5.u8);
	// blr 
	return;
loc_822934E8:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r5.u8);
	// blr 
	return;
loc_822934FC:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stb r5,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293510"))) PPC_WEAK_FUNC(sub_82293510);
PPC_FUNC_IMPL(__imp__sub_82293510) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// ori r6,r11,65535
	ctx.r6.u64 = ctx.r11.u64 | 65535;
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// sth r10,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r10.u16);
	// sth r6,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r6.u16);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r7,0
	ctx.r7.s64 = 0;
loc_82293530:
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8229353C:
	// sth r6,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r6.u16);
	// sthu r6,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8229353c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229353C;
	// li r10,23
	ctx.r10.s64 = 23;
	// addi r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 + 10;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82293554:
	// li r10,1
	ctx.r10.s64 = 1;
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82293554
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82293554;
	// li r9,35
	ctx.r9.s64 = 35;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// addi r8,r11,58
	ctx.r8.s64 = ctx.r11.s64 + 58;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82293570:
	// stbx r7,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r7.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82293570
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82293570;
	// stb r7,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r7.u8);
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// sth r7,98(r11)
	PPC_STORE_U16(ctx.r11.u32 + 98, ctx.r7.u16);
	// stb r7,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r7.u8);
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// bne 0x82293530
	if (!cr0.eq) goto loc_82293530;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293598"))) PPC_WEAK_FUNC(sub_82293598);
PPC_FUNC_IMPL(__imp__sub_82293598) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x822935A0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822935C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r25,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r25.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x82285af0
	ctx.lr = 0x822935E8;
	sub_82285AF0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82293678
	if (cr6.eq) goto loc_82293678;
	// lwz r27,84(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r22,r11
	ctx.r22.u64 = ctx.r11.u64;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
loc_82293600:
	// lhz r28,0(r27)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,32584(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32584);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x8228fff8
	ctx.lr = 0x82293614;
	sub_8228FFF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8229366c
	if (cr0.eq) goto loc_8229366C;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_82293624:
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8229366c
	if (cr6.eq) goto loc_8229366C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828d2210
	ctx.lr = 0x82293638;
	sub_828D2210(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8229364c
	if (cr0.eq) goto loc_8229364C;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// sth r28,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r28.u16);
loc_8229364C:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822937a8
	ctx.lr = 0x8229365C;
	sub_822937A8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82293624
	if (cr6.lt) goto loc_82293624;
loc_8229366C:
	// addic. r22,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// bne 0x82293600
	if (!cr0.eq) goto loc_82293600;
loc_82293678:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293680"))) PPC_WEAK_FUNC(sub_82293680);
PPC_FUNC_IMPL(__imp__sub_82293680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x822936a8
	if (cr6.eq) goto loc_822936A8;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x822936b8
	if (!cr6.eq) goto loc_822936B8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x822936b4
	goto loc_822936B4;
loc_822936A8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_822936B4:
	// lhz r3,2(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_822936B8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,132
	ctx.r4.s64 = 132;
	// lwz r11,32548(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32548);
	// lwz r7,40(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r5,44(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subf r11,r7,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r7.s64;
	// divw. r11,r11,r4
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r4.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82293718
	if (!cr0.gt) goto loc_82293718;
	// clrlwi r6,r3,16
	ctx.r6.u64 = ctx.r3.u32 & 0xFFFF;
loc_822936E0:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,132
	ctx.r8.s64 = ctx.r9.s64 * 132;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r31,0(r8)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r31,r6
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r6.u32, xer);
	// bge cr6,0x8229370c
	if (!cr6.lt) goto loc_8229370C;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,132
	ctx.r10.s64 = ctx.r8.s64 + 132;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x82293710
	goto loc_82293710;
loc_8229370C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82293710:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x822936e0
	if (cr6.gt) goto loc_822936E0;
loc_82293718:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x82293730
	if (cr6.eq) goto loc_82293730;
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82293734
	if (cr6.eq) goto loc_82293734;
loc_82293730:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82293734:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8229379c
	if (!cr6.eq) goto loc_8229379C;
	// subf r11,r7,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r7.s64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// divw. r11,r11,r4
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r4.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82293784
	if (!cr0.gt) goto loc_82293784;
loc_8229374C:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,132
	ctx.r8.s64 = ctx.r9.s64 * 132;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplwi cr6,r7,140
	cr6.compare<uint32_t>(ctx.r7.u32, 140, xer);
	// bge cr6,0x82293778
	if (!cr6.lt) goto loc_82293778;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,132
	ctx.r10.s64 = ctx.r8.s64 + 132;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x8229377c
	goto loc_8229377C;
loc_82293778:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8229377C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8229374c
	if (cr6.gt) goto loc_8229374C;
loc_82293784:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x82293798
	if (cr6.eq) goto loc_82293798;
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,140
	cr6.compare<uint32_t>(ctx.r11.u32, 140, xer);
	// beq cr6,0x8229379c
	if (cr6.eq) goto loc_8229379C;
loc_82293798:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8229379C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822937A8"))) PPC_WEAK_FUNC(sub_822937A8);
PPC_FUNC_IMPL(__imp__sub_822937A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x822937B0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82293830
	if (!cr0.eq) goto loc_82293830;
	// lwz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
loc_822937E4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82293804
	if (cr6.eq) goto loc_82293804;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82293810
	goto loc_82293810;
loc_82293804:
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r29,r10,31
	ctx.r29.u64 = ctx.r10.u32 & 0x1;
loc_82293810:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82293820
	if (cr0.eq) goto loc_82293820;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82293824
	goto loc_82293824;
loc_82293820:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82293824:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x822937e4
	if (cr0.eq) goto loc_822937E4;
loc_82293830:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// beq 0x82293884
	if (cr0.eq) goto loc_82293884;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229387c
	if (!cr6.eq) goto loc_8229387C;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82293858:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// bl 0x828d1818
	ctx.lr = 0x82293868;
	sub_828D1818(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x822938bc
	goto loc_822938BC;
loc_8229387C:
	// bl 0x823a96e0
	ctx.lr = 0x82293880;
	sub_823A96E0(ctx, base);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82293884:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x822938a0
	if (!cr6.lt) goto loc_822938A0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82293858
	goto loc_82293858;
loc_822938A0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x822938b0
	if (cr6.eq) goto loc_822938B0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x822938B0;
	sub_82A10550(ctx, base);
loc_822938B0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_822938BC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822938C8"))) PPC_WEAK_FUNC(sub_822938C8);
PPC_FUNC_IMPL(__imp__sub_822938C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x822938D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,7
	ctx.r29.s64 = 7;
loc_822938E0:
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x822938F0;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stb r11,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r11.u8);
	// addi r30,r30,17
	ctx.r30.s64 = ctx.r30.s64 + 17;
	// bne 0x822938e0
	if (!cr0.eq) goto loc_822938E0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// addi r30,r10,-10512
	ctx.r30.s64 = ctx.r10.s64 + -10512;
	// sth r11,122(r31)
	PPC_STORE_U16(ctx.r31.u32 + 122, ctx.r11.u16);
	// addi r3,r31,124
	ctx.r3.s64 = ctx.r31.s64 + 124;
	// sth r11,120(r31)
	PPC_STORE_U16(ctx.r31.u32 + 120, ctx.r11.u16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x8229392C;
	sub_82A12C20(ctx, base);
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x8229393C;
	sub_82A12C20(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293944"))) PPC_WEAK_FUNC(sub_82293944);
PPC_FUNC_IMPL(__imp__sub_82293944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293948"))) PPC_WEAK_FUNC(sub_82293948);
PPC_FUNC_IMPL(__imp__sub_82293948) {
	PPC_FUNC_PROLOGUE();
	// sth r5,122(r3)
	PPC_STORE_U16(ctx.r3.u32 + 122, ctx.r5.u16);
	// sth r4,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r4.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293954"))) PPC_WEAK_FUNC(sub_82293954);
PPC_FUNC_IMPL(__imp__sub_82293954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293958"))) PPC_WEAK_FUNC(sub_82293958);
PPC_FUNC_IMPL(__imp__sub_82293958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r11,7
	ctx.r11.s64 = 7;
	// sth r4,122(r3)
	PPC_STORE_U16(ctx.r3.u32 + 122, ctx.r4.u16);
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82293968:
	// li r11,0
	ctx.r11.s64 = 0;
	// stbu r11,17(r10)
	ea = 17 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82293968
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82293968;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293978"))) PPC_WEAK_FUNC(sub_82293978);
PPC_FUNC_IMPL(__imp__sub_82293978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lhz r3,122(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 122);
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229398C"))) PPC_WEAK_FUNC(sub_8229398C);
PPC_FUNC_IMPL(__imp__sub_8229398C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293990"))) PPC_WEAK_FUNC(sub_82293990);
PPC_FUNC_IMPL(__imp__sub_82293990) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r5,17
	ctx.r11.s64 = ctx.r5.s64 * 17;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r5,17
	ctx.r5.s64 = 17;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822939A0"))) PPC_WEAK_FUNC(sub_822939A0);
PPC_FUNC_IMPL(__imp__sub_822939A0) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,17
	ctx.r11.s64 = ctx.r4.s64 * 17;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822939AC"))) PPC_WEAK_FUNC(sub_822939AC);
PPC_FUNC_IMPL(__imp__sub_822939AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822939B0"))) PPC_WEAK_FUNC(sub_822939B0);
PPC_FUNC_IMPL(__imp__sub_822939B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,16
	ctx.r10.s64 = ctx.r3.s64 + 16;
loc_822939B8:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x822939dc
	if (!cr0.eq) goto loc_822939DC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,17
	ctx.r10.s64 = ctx.r10.s64 + 17;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// blt cr6,0x822939b8
	if (cr6.lt) goto loc_822939B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822939DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822939E4"))) PPC_WEAK_FUNC(sub_822939E4);
PPC_FUNC_IMPL(__imp__sub_822939E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822939E8"))) PPC_WEAK_FUNC(sub_822939E8);
PPC_FUNC_IMPL(__imp__sub_822939E8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,124
	ctx.r3.s64 = ctx.r3.s64 + 124;
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822939F4"))) PPC_WEAK_FUNC(sub_822939F4);
PPC_FUNC_IMPL(__imp__sub_822939F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822939F8"))) PPC_WEAK_FUNC(sub_822939F8);
PPC_FUNC_IMPL(__imp__sub_822939F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r3,124
	ctx.r3.s64 = ctx.r3.s64 + 124;
	// addi r4,r11,-10512
	ctx.r4.s64 = ctx.r11.s64 + -10512;
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293A0C"))) PPC_WEAK_FUNC(sub_82293A0C);
PPC_FUNC_IMPL(__imp__sub_82293A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293A10"))) PPC_WEAK_FUNC(sub_82293A10);
PPC_FUNC_IMPL(__imp__sub_82293A10) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,140
	ctx.r3.s64 = ctx.r3.s64 + 140;
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293A1C"))) PPC_WEAK_FUNC(sub_82293A1C);
PPC_FUNC_IMPL(__imp__sub_82293A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293A20"))) PPC_WEAK_FUNC(sub_82293A20);
PPC_FUNC_IMPL(__imp__sub_82293A20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r11,-10512
	ctx.r3.s64 = ctx.r11.s64 + -10512;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293A2C"))) PPC_WEAK_FUNC(sub_82293A2C);
PPC_FUNC_IMPL(__imp__sub_82293A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293A30"))) PPC_WEAK_FUNC(sub_82293A30);
PPC_FUNC_IMPL(__imp__sub_82293A30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r3,140
	ctx.r3.s64 = ctx.r3.s64 + 140;
	// addi r4,r11,-10512
	ctx.r4.s64 = ctx.r11.s64 + -10512;
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293A44"))) PPC_WEAK_FUNC(sub_82293A44);
PPC_FUNC_IMPL(__imp__sub_82293A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293A48"))) PPC_WEAK_FUNC(sub_82293A48);
PPC_FUNC_IMPL(__imp__sub_82293A48) {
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
	// li r5,1440
	ctx.r5.s64 = 1440;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82293A68;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,1440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1440, ctx.r11.u8);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r11,1441(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1441, ctx.r11.u8);
	// stb r11,1442(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1442, ctx.r11.u8);
	// stb r11,1443(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1443, ctx.r11.u8);
	// stb r11,1454(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1454, ctx.r11.u8);
	// sth r11,1444(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1444, ctx.r11.u16);
	// sth r11,1446(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1446, ctx.r11.u16);
	// sth r10,1448(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1448, ctx.r10.u16);
	// sth r10,1450(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1450, ctx.r10.u16);
	// sth r10,1452(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1452, ctx.r10.u16);
	// sth r9,1456(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1456, ctx.r9.u16);
	// sth r11,1458(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1458, ctx.r11.u16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293AB8"))) PPC_WEAK_FUNC(sub_82293AB8);
PPC_FUNC_IMPL(__imp__sub_82293AB8) {
	PPC_FUNC_PROLOGUE();
	// lhz r11,1458(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1458);
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293ACC"))) PPC_WEAK_FUNC(sub_82293ACC);
PPC_FUNC_IMPL(__imp__sub_82293ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293AD0"))) PPC_WEAK_FUNC(sub_82293AD0);
PPC_FUNC_IMPL(__imp__sub_82293AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// lhz r10,1458(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1458);
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// bne cr6,0x82293af4
	if (!cr6.eq) goto loc_82293AF4;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// b 0x82293af8
	goto loc_82293AF8;
loc_82293AF4:
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
loc_82293AF8:
	// sth r11,1458(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1458, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293B00"))) PPC_WEAK_FUNC(sub_82293B00);
PPC_FUNC_IMPL(__imp__sub_82293B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82293B08;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r31,1456(r3)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1456);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x8227ccf0
	ctx.lr = 0x82293B28;
	sub_8227CCF0(ctx, base);
	// lhz r11,1456(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1456);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293cac
	if (!cr6.eq) goto loc_82293CAC;
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
loc_82293B44:
	// lhz r11,1458(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1458);
	// clrlwi r10,r28,16
	ctx.r10.u64 = ctx.r28.u32 & 0xFFFF;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82293b64
	if (!cr6.eq) goto loc_82293B64;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293b6c
	if (cr0.eq) goto loc_82293B6C;
loc_82293B64:
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// bne cr6,0x82293c60
	if (!cr6.eq) goto loc_82293C60;
loc_82293B6C:
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// blt cr6,0x82293c38
	if (cr6.lt) goto loc_82293C38;
	// beq cr6,0x82293c24
	if (cr6.eq) goto loc_82293C24;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// beq cr6,0x82293c18
	if (cr6.eq) goto loc_82293C18;
	// cmplwi cr6,r28,5
	cr6.compare<uint32_t>(ctx.r28.u32, 5, xer);
	// beq cr6,0x82293c0c
	if (cr6.eq) goto loc_82293C0C;
	// cmplwi cr6,r28,6
	cr6.compare<uint32_t>(ctx.r28.u32, 6, xer);
	// beq cr6,0x82293bf0
	if (cr6.eq) goto loc_82293BF0;
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// bne cr6,0x82293c60
	if (!cr6.eq) goto loc_82293C60;
	// lwz r3,32520(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32520);
	// lhz r4,1456(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1456);
	// bl 0x821d0a58
	ctx.lr = 0x82293BA4;
	sub_821D0A58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82293bcc
	if (!cr0.eq) goto loc_82293BCC;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82293bcc
	if (!cr6.eq) goto loc_82293BCC;
	// lbz r3,1454(r29)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1454);
	// bl 0x82286690
	ctx.lr = 0x82293BC0;
	sub_82286690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82293c60
	if (cr6.eq) goto loc_82293C60;
loc_82293BCC:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293be4
	if (cr0.eq) goto loc_82293BE4;
	// lbz r3,1454(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1454);
	// bl 0x82286690
	ctx.lr = 0x82293BDC;
	sub_82286690(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82293c60
	if (!cr0.eq) goto loc_82293C60;
loc_82293BE4:
	// lbz r11,1454(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1454);
	// stb r11,1454(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1454, ctx.r11.u8);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293BF0:
	// lhz r11,1448(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1448);
	// sth r11,1448(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1448, ctx.r11.u16);
	// lhz r11,1450(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1450);
	// sth r11,1450(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1450, ctx.r11.u16);
	// lhz r11,1452(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1452);
	// sth r11,1452(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1452, ctx.r11.u16);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293C0C:
	// lhz r11,1446(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1446);
	// sth r11,1446(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1446, ctx.r11.u16);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293C18:
	// lhz r11,1444(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1444);
	// sth r11,1444(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1444, ctx.r11.u16);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293C24:
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r29,1440
	ctx.r4.s64 = ctx.r29.s64 + 1440;
	// addi r3,r30,1440
	ctx.r3.s64 = ctx.r30.s64 + 1440;
	// bl 0x82a11f80
	ctx.lr = 0x82293C34;
	sub_82A11F80(ctx, base);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293C38:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82293C3C:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// li r5,71
	ctx.r5.s64 = 71;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82293C54;
	sub_82A11F80(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,20
	cr6.compare<uint32_t>(ctx.r31.u32, 20, xer);
	// blt cr6,0x82293c3c
	if (cr6.lt) goto loc_82293C3C;
loc_82293C60:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi cr6,r28,10
	cr6.compare<uint32_t>(ctx.r28.u32, 10, xer);
	// blt cr6,0x82293b44
	if (cr6.lt) goto loc_82293B44;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82293cac
	if (!cr0.eq) goto loc_82293CAC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82293C78:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// li r5,71
	ctx.r5.s64 = 71;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82293C90;
	sub_82A11F80(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,20
	cr6.compare<uint32_t>(ctx.r31.u32, 20, xer);
	// blt cr6,0x82293c78
	if (cr6.lt) goto loc_82293C78;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r29,1440
	ctx.r4.s64 = ctx.r29.s64 + 1440;
	// addi r3,r30,1440
	ctx.r3.s64 = ctx.r30.s64 + 1440;
	// bl 0x82a11f80
	ctx.lr = 0x82293CAC;
	sub_82A11F80(ctx, base);
loc_82293CAC:
	// lhz r11,1458(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1458);
	// sth r11,1458(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1458, ctx.r11.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293CBC"))) PPC_WEAK_FUNC(sub_82293CBC);
PPC_FUNC_IMPL(__imp__sub_82293CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293CC0"))) PPC_WEAK_FUNC(sub_82293CC0);
PPC_FUNC_IMPL(__imp__sub_82293CC0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82293CC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r3,8
	ctx.r28.s64 = ctx.r3.s64 + 8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r30.u8);
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r29,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r29.u8);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// bl 0x82298d40
	ctx.lr = 0x82293CF8;
	sub_82298D40(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82298e78
	ctx.lr = 0x82293D04;
	sub_82298E78(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,75
	ctx.r10.s64 = 75;
	// stb r30,121(r31)
	PPC_STORE_U8(ctx.r31.u32 + 121, ctx.r30.u8);
	// stb r30,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r30.u8);
	// stb r30,141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 141, ctx.r30.u8);
	// stb r30,142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 142, ctx.r30.u8);
	// stb r30,143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 143, ctx.r30.u8);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// stb r10,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r10.u8);
	// stb r29,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r29.u8);
	// stb r29,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r29.u8);
	// stb r29,155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 155, ctx.r29.u8);
	// stb r29,156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 156, ctx.r29.u8);
	// stb r30,157(r31)
	PPC_STORE_U8(ctx.r31.u32 + 157, ctx.r30.u8);
	// stb r29,158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 158, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293D50"))) PPC_WEAK_FUNC(sub_82293D50);
PPC_FUNC_IMPL(__imp__sub_82293D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82293d68
	if (cr6.eq) goto loc_82293D68;
loc_82293D60:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82293D68:
	// lbz r11,1(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// addi r11,r4,8
	ctx.r11.s64 = ctx.r4.s64 + 8;
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// addi r9,r11,132
	ctx.r9.s64 = ctx.r11.s64 + 132;
loc_82293DA4:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82293dc4
	if (!cr0.eq) goto loc_82293DC4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82293da4
	if (!cr6.eq) goto loc_82293DA4;
loc_82293DC4:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293d60
	if (cr0.eq) goto loc_82293D60;
	// lbz r11,140(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 140);
	// lbz r10,140(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 140);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,152(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 152);
	// lbz r10,152(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 152);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,153(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 153);
	// lbz r10,153(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 153);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,154(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 154);
	// lbz r10,154(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 154);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,155(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 155);
	// lbz r10,155(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 155);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,156(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 156);
	// lbz r10,156(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 156);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,157(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 157);
	// lbz r10,157(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 157);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,158(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 158);
	// lbz r10,158(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 158);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293E58"))) PPC_WEAK_FUNC(sub_82293E58);
PPC_FUNC_IMPL(__imp__sub_82293E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// clrlwi r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x82293e8c
	if (!cr6.eq) goto loc_82293E8C;
	// slw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// blr 
	return;
loc_82293E8C:
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293E94"))) PPC_WEAK_FUNC(sub_82293E94);
PPC_FUNC_IMPL(__imp__sub_82293E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293E98"))) PPC_WEAK_FUNC(sub_82293E98);
PPC_FUNC_IMPL(__imp__sub_82293E98) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293EA0"))) PPC_WEAK_FUNC(sub_82293EA0);
PPC_FUNC_IMPL(__imp__sub_82293EA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82293ef0
	if (cr0.eq) goto loc_82293EF0;
	// li r11,32
	ctx.r11.s64 = 32;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82293EC0:
	// srw r11,r8,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293ed8
	if (cr0.eq) goto loc_82293ED8;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
loc_82293ED8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82293ec0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82293EC0;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82293EF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293EF8"))) PPC_WEAK_FUNC(sub_82293EF8);
PPC_FUNC_IMPL(__imp__sub_82293EF8) {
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
	// li r5,160
	ctx.r5.s64 = 160;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82293F14;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82293F2C"))) PPC_WEAK_FUNC(sub_82293F2C);
PPC_FUNC_IMPL(__imp__sub_82293F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293F30"))) PPC_WEAK_FUNC(sub_82293F30);
PPC_FUNC_IMPL(__imp__sub_82293F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,902
	cr6.compare<int32_t>(ctx.r11.s32, 902, xer);
	// beq cr6,0x82293fa4
	if (cr6.eq) goto loc_82293FA4;
	// cmpwi cr6,r11,903
	cr6.compare<int32_t>(ctx.r11.s32, 903, xer);
	// beq cr6,0x82293f9c
	if (cr6.eq) goto loc_82293F9C;
	// cmpwi cr6,r11,904
	cr6.compare<int32_t>(ctx.r11.s32, 904, xer);
	// beq cr6,0x82293f94
	if (cr6.eq) goto loc_82293F94;
	// cmpwi cr6,r11,905
	cr6.compare<int32_t>(ctx.r11.s32, 905, xer);
	// beq cr6,0x82293f8c
	if (cr6.eq) goto loc_82293F8C;
	// cmpwi cr6,r11,906
	cr6.compare<int32_t>(ctx.r11.s32, 906, xer);
	// beq cr6,0x82293f84
	if (cr6.eq) goto loc_82293F84;
	// cmpwi cr6,r11,907
	cr6.compare<int32_t>(ctx.r11.s32, 907, xer);
	// beq cr6,0x82293f7c
	if (cr6.eq) goto loc_82293F7C;
	// cmpwi cr6,r11,908
	cr6.compare<int32_t>(ctx.r11.s32, 908, xer);
	// beq cr6,0x82293f74
	if (cr6.eq) goto loc_82293F74;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82293F74:
	// lbz r3,5(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// blr 
	return;
loc_82293F7C:
	// lbz r3,6(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// blr 
	return;
loc_82293F84:
	// lbz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// blr 
	return;
loc_82293F8C:
	// lbz r3,3(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// blr 
	return;
loc_82293F94:
	// lbz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// blr 
	return;
loc_82293F9C:
	// lbz r3,1(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// blr 
	return;
loc_82293FA4:
	// lbz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293FAC"))) PPC_WEAK_FUNC(sub_82293FAC);
PPC_FUNC_IMPL(__imp__sub_82293FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293FB0"))) PPC_WEAK_FUNC(sub_82293FB0);
PPC_FUNC_IMPL(__imp__sub_82293FB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// li r9,10
	ctx.r9.s64 = 10;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,64
	ctx.r10.s64 = ctx.r3.s64 + 64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lfd f0,136(r9)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r9.u32 + 136);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// stw r11,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stw r11,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r11.u32);
loc_82294014:
	// stfd f0,16(r10)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.f0.u64);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stfd f0,24(r10)
	PPC_STORE_U64(ctx.r10.u32 + 24, ctx.f0.u64);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stfdu f0,32(r10)
	ea = 32 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.f0.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82294014
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294014;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// stfd f0,440(r3)
	PPC_STORE_U64(ctx.r3.u32 + 440, ctx.f0.u64);
	// li r10,25
	ctx.r10.s64 = 25;
	// stfd f0,456(r3)
	PPC_STORE_U64(ctx.r3.u32 + 456, ctx.f0.u64);
	// addi r9,r3,476
	ctx.r9.s64 = ctx.r3.s64 + 476;
	// stfd f0,464(r3)
	PPC_STORE_U64(ctx.r3.u32 + 464, ctx.f0.u64);
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// stw r11,396(r3)
	PPC_STORE_U32(ctx.r3.u32 + 396, ctx.r11.u32);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// lfd f0,10408(r8)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r8.u32 + 10408);
	// stw r11,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r11.u32);
	// stfd f0,448(r3)
	PPC_STORE_U64(ctx.r3.u32 + 448, ctx.f0.u64);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// stw r11,408(r3)
	PPC_STORE_U32(ctx.r3.u32 + 408, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 412, ctx.r11.u32);
	// stw r11,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r11.u32);
	// stw r11,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r11.u32);
	// stw r11,424(r3)
	PPC_STORE_U32(ctx.r3.u32 + 424, ctx.r11.u32);
	// stw r11,428(r3)
	PPC_STORE_U32(ctx.r3.u32 + 428, ctx.r11.u32);
	// stw r11,432(r3)
	PPC_STORE_U32(ctx.r3.u32 + 432, ctx.r11.u32);
	// stw r11,436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 436, ctx.r11.u32);
	// stw r11,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r11.u32);
	// std r11,576(r3)
	PPC_STORE_U64(ctx.r3.u32 + 576, ctx.r11.u64);
loc_8229408C:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8229408c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229408C;
	// li r10,31
	ctx.r10.s64 = 31;
	// addi r9,r3,584
	ctx.r9.s64 = ctx.r3.s64 + 584;
	// addi r9,r9,-8
	ctx.r9.s64 = ctx.r9.s64 + -8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822940A4:
	// stdu r11,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U64(ea, ctx.r11.u64);
	ctx.r9.u32 = ea;
	// bdnz 0x822940a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822940A4;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,832(r3)
	PPC_STORE_U32(ctx.r3.u32 + 832, ctx.r10.u32);
	// stw r10,836(r3)
	PPC_STORE_U32(ctx.r3.u32 + 836, ctx.r10.u32);
	// stw r10,840(r3)
	PPC_STORE_U32(ctx.r3.u32 + 840, ctx.r10.u32);
	// stw r10,844(r3)
	PPC_STORE_U32(ctx.r3.u32 + 844, ctx.r10.u32);
	// stw r10,848(r3)
	PPC_STORE_U32(ctx.r3.u32 + 848, ctx.r10.u32);
	// stw r11,852(r3)
	PPC_STORE_U32(ctx.r3.u32 + 852, ctx.r11.u32);
	// addi r10,r3,832
	ctx.r10.s64 = ctx.r3.s64 + 832;
	// stw r11,856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 856, ctx.r11.u32);
	// addi r10,r3,852
	ctx.r10.s64 = ctx.r3.s64 + 852;
	// stw r11,860(r3)
	PPC_STORE_U32(ctx.r3.u32 + 860, ctx.r11.u32);
	// stw r11,864(r3)
	PPC_STORE_U32(ctx.r3.u32 + 864, ctx.r11.u32);
	// addi r10,r3,864
	ctx.r10.s64 = ctx.r3.s64 + 864;
	// stw r11,868(r3)
	PPC_STORE_U32(ctx.r3.u32 + 868, ctx.r11.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,872(r3)
	PPC_STORE_U32(ctx.r3.u32 + 872, ctx.r11.u32);
	// stw r11,876(r3)
	PPC_STORE_U32(ctx.r3.u32 + 876, ctx.r11.u32);
	// stw r11,880(r3)
	PPC_STORE_U32(ctx.r3.u32 + 880, ctx.r11.u32);
loc_822940F4:
	// addi r8,r10,221
	ctx.r8.s64 = ctx.r10.s64 + 221;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// li r7,-1
	ctx.r7.s64 = -1;
	// cmplwi cr6,r10,480
	cr6.compare<uint32_t>(ctx.r10.u32, 480, xer);
	// sthx r7,r8,r3
	PPC_STORE_U16(ctx.r8.u32 + ctx.r3.u32, ctx.r7.u16);
	// sth r11,886(r9)
	PPC_STORE_U16(ctx.r9.u32 + 886, ctx.r11.u16);
	// blt cr6,0x822940f4
	if (cr6.lt) goto loc_822940F4;
	// stw r11,2840(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2840, ctx.r11.u32);
	// stw r11,2844(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2844, ctx.r11.u32);
	// stw r11,2848(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2848, ctx.r11.u32);
	// stw r11,2852(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2852, ctx.r11.u32);
	// stw r11,2856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2856, ctx.r11.u32);
	// stw r11,2860(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2860, ctx.r11.u32);
	// stw r11,2864(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2864, ctx.r11.u32);
	// sth r11,2868(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2868, ctx.r11.u16);
	// sth r11,2870(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2870, ctx.r11.u16);
	// sth r11,2872(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2872, ctx.r11.u16);
	// sth r11,2874(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2874, ctx.r11.u16);
	// sth r11,2876(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2876, ctx.r11.u16);
	// sth r11,2878(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2878, ctx.r11.u16);
	// sth r11,2880(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2880, ctx.r11.u16);
	// sth r11,2882(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2882, ctx.r11.u16);
	// sth r11,2884(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2884, ctx.r11.u16);
	// sth r11,2886(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2886, ctx.r11.u16);
	// sth r11,2888(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2888, ctx.r11.u16);
	// sth r11,2890(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2890, ctx.r11.u16);
	// sth r11,2892(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2892, ctx.r11.u16);
	// sth r11,2894(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2894, ctx.r11.u16);
	// sth r11,2896(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2896, ctx.r11.u16);
	// sth r11,2898(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2898, ctx.r11.u16);
	// sth r11,2900(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2900, ctx.r11.u16);
	// sth r11,2902(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2902, ctx.r11.u16);
	// sth r11,2904(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2904, ctx.r11.u16);
	// sth r11,2906(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2906, ctx.r11.u16);
	// sth r11,2908(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2908, ctx.r11.u16);
	// sth r11,2910(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2910, ctx.r11.u16);
	// sth r11,2912(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2912, ctx.r11.u16);
	// sth r11,2914(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2914, ctx.r11.u16);
	// sth r11,2916(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2916, ctx.r11.u16);
	// sth r11,2918(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2918, ctx.r11.u16);
	// sth r11,2920(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2920, ctx.r11.u16);
	// sth r11,2922(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2922, ctx.r11.u16);
	// sth r11,2924(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2924, ctx.r11.u16);
	// sth r11,2926(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2926, ctx.r11.u16);
	// sth r11,2928(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2928, ctx.r11.u16);
	// sth r11,2930(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2930, ctx.r11.u16);
	// sth r11,2932(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2932, ctx.r11.u16);
	// sth r11,2934(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2934, ctx.r11.u16);
	// sth r11,2936(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2936, ctx.r11.u16);
	// sth r11,2938(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2938, ctx.r11.u16);
	// sth r11,2940(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2940, ctx.r11.u16);
	// sth r11,2942(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2942, ctx.r11.u16);
	// sth r11,2944(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2944, ctx.r11.u16);
	// sth r11,2946(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2946, ctx.r11.u16);
	// sth r11,2948(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2948, ctx.r11.u16);
	// sth r11,2950(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2950, ctx.r11.u16);
	// sth r11,2952(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2952, ctx.r11.u16);
	// sth r11,2954(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2954, ctx.r11.u16);
	// sth r11,2956(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2956, ctx.r11.u16);
	// sth r11,2958(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2958, ctx.r11.u16);
	// sth r11,2960(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2960, ctx.r11.u16);
	// sth r11,2962(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2962, ctx.r11.u16);
	// sth r11,2964(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2964, ctx.r11.u16);
	// sth r11,2966(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2966, ctx.r11.u16);
	// sth r11,2968(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2968, ctx.r11.u16);
	// sth r11,2970(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2970, ctx.r11.u16);
	// sth r11,2972(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2972, ctx.r11.u16);
	// sth r11,2974(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2974, ctx.r11.u16);
	// sth r11,2976(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2976, ctx.r11.u16);
	// sth r11,2978(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2978, ctx.r11.u16);
	// sth r11,2980(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2980, ctx.r11.u16);
	// sth r11,2982(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2982, ctx.r11.u16);
	// sth r11,2984(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2984, ctx.r11.u16);
	// sth r11,2986(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2986, ctx.r11.u16);
	// sth r11,2988(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2988, ctx.r11.u16);
	// sth r11,2990(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2990, ctx.r11.u16);
	// sth r11,2992(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2992, ctx.r11.u16);
	// sth r11,2994(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2994, ctx.r11.u16);
	// sth r11,2996(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2996, ctx.r11.u16);
	// sth r11,2998(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2998, ctx.r11.u16);
	// sth r11,3000(r3)
	PPC_STORE_U16(ctx.r3.u32 + 3000, ctx.r11.u16);
	// stb r11,3002(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3002, ctx.r11.u8);
	// stb r11,3003(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3003, ctx.r11.u8);
	// stb r11,3004(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3004, ctx.r11.u8);
	// stb r11,3005(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3005, ctx.r11.u8);
	// stb r11,3006(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3006, ctx.r11.u8);
	// stb r11,3007(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3007, ctx.r11.u8);
	// stb r11,3008(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3008, ctx.r11.u8);
	// stb r11,3009(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3009, ctx.r11.u8);
	// stb r11,3010(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3010, ctx.r11.u8);
	// stb r11,3011(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3011, ctx.r11.u8);
	// stb r11,3012(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3012, ctx.r11.u8);
	// stb r11,3013(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3013, ctx.r11.u8);
	// stb r11,3014(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3014, ctx.r11.u8);
	// stb r11,3015(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3015, ctx.r11.u8);
	// stb r11,3016(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3016, ctx.r11.u8);
	// stb r11,3017(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3017, ctx.r11.u8);
	// stb r11,3018(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3018, ctx.r11.u8);
	// stb r11,3019(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3019, ctx.r11.u8);
	// stb r11,3020(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3020, ctx.r11.u8);
	// stb r11,3021(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3021, ctx.r11.u8);
	// stb r11,3022(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3022, ctx.r11.u8);
	// stb r11,3023(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3023, ctx.r11.u8);
	// stb r11,3024(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3024, ctx.r11.u8);
	// stb r11,3025(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3025, ctx.r11.u8);
	// stb r11,3026(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3026, ctx.r11.u8);
	// stb r11,3027(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3027, ctx.r11.u8);
	// stb r11,3028(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3028, ctx.r11.u8);
	// stb r11,3029(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3029, ctx.r11.u8);
	// stb r11,3030(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3030, ctx.r11.u8);
	// stb r11,3031(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3031, ctx.r11.u8);
	// stb r11,3032(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3032, ctx.r11.u8);
	// stb r11,3033(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3033, ctx.r11.u8);
	// stb r11,3034(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3034, ctx.r11.u8);
	// stb r11,3035(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3035, ctx.r11.u8);
	// stb r11,3036(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3036, ctx.r11.u8);
	// stb r11,3037(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3037, ctx.r11.u8);
	// stb r11,3038(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3038, ctx.r11.u8);
	// stb r11,3039(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3039, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822942E4"))) PPC_WEAK_FUNC(sub_822942E4);
PPC_FUNC_IMPL(__imp__sub_822942E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822942E8"))) PPC_WEAK_FUNC(sub_822942E8);
PPC_FUNC_IMPL(__imp__sub_822942E8) {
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
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,20(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r11,9
	ctx.r11.s64 = 9;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// add r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 + ctx.r9.u64;
	// add r6,r6,r3
	ctx.r6.u64 = ctx.r6.u64 + ctx.r3.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// stw r6,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r6.u32);
loc_82294328:
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r9,40(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// stw r9,72(r10)
	PPC_STORE_U32(ctx.r10.u32 + 72, ctx.r9.u32);
	// bne 0x82294328
	if (!cr0.eq) goto loc_82294328;
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// stw r4,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r4.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82294358
	if (!cr6.gt) goto loc_82294358;
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
loc_82294358:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// ble cr6,0x82294368
	if (!cr6.gt) goto loc_82294368;
	// stw r5,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r5.u32);
loc_82294368:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x8229437c
	if (!cr6.eq) goto loc_8229437C;
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
loc_8229437C:
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// ble cr6,0x822943d0
	if (!cr6.gt) goto loc_822943D0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r9,404(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x822943ac
	if (!cr6.gt) goto loc_822943AC;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
loc_822943AC:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
loc_822943B4:
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82294750
	ctx.lr = 0x822943C0;
	sub_82294750(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x822943b4
	if (cr6.lt) goto loc_822943B4;
	// b 0x82294448
	goto loc_82294448;
loc_822943D0:
	// bge cr6,0x82294408
	if (!cr6.lt) goto loc_82294408;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r9,412(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x822943fc
	if (!cr6.gt) goto loc_822943FC;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
loc_822943FC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// b 0x82294448
	goto loc_82294448;
loc_82294408:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// ble cr6,0x8229442c
	if (!cr6.gt) goto loc_8229442C;
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// b 0x8229443c
	goto loc_8229443C;
loc_8229442C:
	// bge cr6,0x8229443c
	if (!cr6.lt) goto loc_8229443C;
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
loc_8229443C:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
loc_82294448:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294460"))) PPC_WEAK_FUNC(sub_82294460);
PPC_FUNC_IMPL(__imp__sub_82294460) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82294750
	ctx.lr = 0x8229447C;
	sub_82294750(ctx, base);
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// bl 0x82306f38
	ctx.lr = 0x82294484;
	sub_82306F38(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294498"))) PPC_WEAK_FUNC(sub_82294498);
PPC_FUNC_IMPL(__imp__sub_82294498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x822944c4
	if (!cr6.gt) goto loc_822944C4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfd f1,136(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 136);
	// blr 
	return;
loc_822944C4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x822944f4
	if (cr6.eq) goto loc_822944F4;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fdiv f1,f13,f0
	ctx.f1.f64 = ctx.f13.f64 / ctx.f0.f64;
	// blr 
	return;
loc_822944F4:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfd f1,10408(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 10408);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294500"))) PPC_WEAK_FUNC(sub_82294500);
PPC_FUNC_IMPL(__imp__sub_82294500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r8,44(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82294568
	if (cr6.eq) goto loc_82294568;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82294568
	if (cr0.eq) goto loc_82294568;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x82294540
	if (!cr6.gt) goto loc_82294540;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfd f1,136(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 136);
	// blr 
	return;
loc_82294540:
	// clrldi r10,r8,32
	ctx.r10.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fdiv f1,f13,f0
	ctx.f1.f64 = ctx.f13.f64 / ctx.f0.f64;
	// blr 
	return;
loc_82294568:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfd f1,10408(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 10408);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294574"))) PPC_WEAK_FUNC(sub_82294574);
PPC_FUNC_IMPL(__imp__sub_82294574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294578"))) PPC_WEAK_FUNC(sub_82294578);
PPC_FUNC_IMPL(__imp__sub_82294578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r8,48(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x822945dc
	if (cr6.eq) goto loc_822945DC;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822945dc
	if (cr0.eq) goto loc_822945DC;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,392(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x822945b4
	if (cr6.gt) goto loc_822945B4;
	// subf r9,r10,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_822945B4:
	// clrldi r11,r8,32
	ctx.r11.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// clrldi r10,r9,32
	ctx.r10.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fdiv f1,f13,f0
	ctx.f1.f64 = ctx.f13.f64 / ctx.f0.f64;
	// blr 
	return;
loc_822945DC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfd f1,10408(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 10408);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822945E8"))) PPC_WEAK_FUNC(sub_822945E8);
PPC_FUNC_IMPL(__imp__sub_822945E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822945F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
loc_82294604:
	// lwz r11,31288(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82294618
	if (cr6.lt) goto loc_82294618;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82294618:
	// lwz r10,31308(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31308);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r30,r31,1332
	ctx.r30.s64 = ctx.r31.s64 + 1332;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x82294630;
	__imp__RtlEnterCriticalSection(ctx, base);
	// b 0x8229463c
	goto loc_8229463C;
loc_82294634:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5118
	ctx.lr = 0x8229463C;
	sub_821B5118(ctx, base);
loc_8229463C:
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82294634
	if (!cr6.eq) goto loc_82294634;
	// b 0x82294654
	goto loc_82294654;
loc_8229464C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5338
	ctx.lr = 0x82294654;
	sub_821B5338(ctx, base);
loc_82294654:
	// lwz r11,1072(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1072);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8229464c
	if (!cr6.eq) goto loc_8229464C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x82294668;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// add r11,r31,r29
	ctx.r11.u64 = ctx.r31.u64 + ctx.r29.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// stbx r11,r29,r10
	PPC_STORE_U8(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,28
	cr6.compare<uint32_t>(ctx.r29.u32, 28, xer);
	// blt cr6,0x82294604
	if (cr6.lt) goto loc_82294604;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82294698"))) PPC_WEAK_FUNC(sub_82294698);
PPC_FUNC_IMPL(__imp__sub_82294698) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32592(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32592);
	// b 0x82291bf8
	sub_82291BF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822946B0"))) PPC_WEAK_FUNC(sub_822946B0);
PPC_FUNC_IMPL(__imp__sub_822946B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// rlwinm r11,r4,27,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x7;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x822946c8
	if (cr6.lt) goto loc_822946C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822946C8:
	// addi r11,r11,213
	ctx.r11.s64 = ctx.r11.s64 + 213;
	// srawi r9,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 5;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822946F0"))) PPC_WEAK_FUNC(sub_822946F0);
PPC_FUNC_IMPL(__imp__sub_822946F0) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,73
	ctx.r11.s64 = ctx.r11.s64 + 73;
	// rlwinm r31,r11,3,0,28
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r11,r31,r3
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r3.u32);
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// bne cr6,0x82294734
	if (!cr6.eq) goto loc_82294734;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a120e0
	ctx.lr = 0x82294728;
	sub_82A120E0(ctx, base);
	// stdx r3,r31,r30
	PPC_STORE_U64(ctx.r31.u32 + ctx.r30.u32, ctx.r3.u64);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82294738
	goto loc_82294738;
loc_82294734:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82294738:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294750"))) PPC_WEAK_FUNC(sub_82294750);
PPC_FUNC_IMPL(__imp__sub_82294750) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x822947f4
	if (cr6.lt) goto loc_822947F4;
	// beq cr6,0x822947e0
	if (cr6.eq) goto loc_822947E0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x822947cc
	if (cr6.lt) goto loc_822947CC;
	// beq cr6,0x822947b8
	if (cr6.eq) goto loc_822947B8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82294814
	if (!cr6.lt) goto loc_82294814;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82294794:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822945e8
	ctx.lr = 0x8229479C;
	sub_822945E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82294810
	if (cr0.eq) goto loc_82294810;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82294794
	if (cr6.lt) goto loc_82294794;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82294804
	goto loc_82294804;
loc_822947B8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,400
	cr6.compare<uint32_t>(ctx.r11.u32, 400, xer);
	// blt cr6,0x82294810
	if (cr6.lt) goto loc_82294810;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82294804
	goto loc_82294804;
loc_822947CC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,200
	cr6.compare<uint32_t>(ctx.r11.u32, 200, xer);
	// blt cr6,0x82294810
	if (cr6.lt) goto loc_82294810;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82294804
	goto loc_82294804;
loc_822947E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// blt cr6,0x82294810
	if (cr6.lt) goto loc_82294810;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82294804
	goto loc_82294804;
loc_822947F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// blt cr6,0x82294810
	if (cr6.lt) goto loc_82294810;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82294804:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822946f0
	ctx.lr = 0x8229480C;
	sub_822946F0(ctx, base);
	// b 0x82294814
	goto loc_82294814;
loc_82294810:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82294814:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229482C"))) PPC_WEAK_FUNC(sub_8229482C);
PPC_FUNC_IMPL(__imp__sub_8229482C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294830"))) PPC_WEAK_FUNC(sub_82294830);
PPC_FUNC_IMPL(__imp__sub_82294830) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bgt cr6,0x82294948
	if (cr6.gt) goto loc_82294948;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30888
	ctx.r12.s64 = ctx.r12.s64 + -30888;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,18540
	ctx.r12.s64 = ctx.r12.s64 + 18540;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8229486C;
	case 1:
		goto loc_8229487C;
	case 2:
		goto loc_82294888;
	case 3:
		goto loc_82294890;
	case 4:
		goto loc_82294898;
	case 5:
		goto loc_822948A0;
	case 6:
		goto loc_822948A8;
	case 7:
		goto loc_822948B0;
	case 8:
		goto loc_822948C4;
	case 9:
		goto loc_822948CC;
	default:
		return;
	}
loc_8229486C:
	// lwz r10,544(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 544);
	// lwz r11,540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 540);
loc_82294874:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82294948
	goto loc_82294948;
loc_8229487C:
	// lwz r10,560(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// lwz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 556);
	// b 0x82294874
	goto loc_82294874;
loc_82294888:
	// lwz r3,496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// b 0x82294948
	goto loc_82294948;
loc_82294890:
	// lwz r3,500(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// b 0x82294948
	goto loc_82294948;
loc_82294898:
	// lwz r3,532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// b 0x82294948
	goto loc_82294948;
loc_822948A0:
	// lwz r3,508(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// b 0x82294948
	goto loc_82294948;
loc_822948A8:
	// lwz r3,548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// b 0x82294948
	goto loc_82294948;
loc_822948B0:
	// lwz r9,564(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 564);
	// lwz r8,536(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	// lwz r10,512(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 512);
	// add r11,r9,r8
	ctx.r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// b 0x82294944
	goto loc_82294944;
loc_822948C4:
	// lwz r3,516(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 516);
	// b 0x82294948
	goto loc_82294948;
loc_822948CC:
	// lwz r8,564(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 564);
	// lwz r10,568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 568);
	// lwz r9,560(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r6,556(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 556);
	// lwz r7,548(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r8,544(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 544);
	// lwz r9,540(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 540);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lwz r3,536(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	// lwz r31,532(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lwz r4,520(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 520);
	// lwz r5,516(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 516);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r6,512(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 512);
	// lwz r7,508(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r8,504(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 504);
	// lwz r9,500(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// add r3,r10,r3
	ctx.r3.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwz r10,496(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82294944:
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82294948:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294950"))) PPC_WEAK_FUNC(sub_82294950);
PPC_FUNC_IMPL(__imp__sub_82294950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,17
	cr6.compare<int32_t>(ctx.r4.s32, 17, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// lhz r10,2902(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2902);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// sth r11,2902(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2902, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294970"))) PPC_WEAK_FUNC(sub_82294970);
PPC_FUNC_IMPL(__imp__sub_82294970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82294978;
	__savegprlr_28(ctx, base);
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,480
	ctx.r11.s64 = 480;
	// addi r10,r1,14
	ctx.r10.s64 = ctx.r1.s64 + 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8229498C:
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8229498c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229498C;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,16
	ctx.r8.s64 = ctx.r1.s64 + 16;
loc_822949A4:
	// lhz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r30,r9,16
	ctx.r30.u64 = ctx.r9.u32 & 0xFFFF;
	// rotlwi r10,r6,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r6.u32, 2);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// cmplwi cr6,r11,480
	cr6.compare<uint32_t>(ctx.r11.u32, 480, xer);
	// lhz r7,886(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 886);
	// bge cr6,0x82294a08
	if (!cr6.lt) goto loc_82294A08;
	// subfic r10,r11,480
	xer.ca = ctx.r11.u32 <= 480;
	ctx.r10.s64 = 480 - ctx.r11.s64;
	// addi r5,r8,2
	ctx.r5.s64 = ctx.r8.s64 + 2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822949D4:
	// lhz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// clrlwi r29,r7,16
	ctx.r29.u64 = ctx.r7.u32 & 0xFFFF;
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lhz r10,886(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 886);
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bge cr6,0x822949fc
	if (!cr6.lt) goto loc_822949FC;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// clrlwi r30,r31,16
	ctx.r30.u64 = ctx.r31.u32 & 0xFFFF;
loc_822949FC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// bdnz 0x822949d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822949D4;
loc_82294A08:
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82294a28
	if (cr6.eq) goto loc_82294A28;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r1,16
	ctx.r9.s64 = ctx.r1.s64 + 16;
	// lhzx r7,r10,r9
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// sth r7,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// sthx r6,r10,r9
	PPC_STORE_U16(ctx.r10.u32 + ctx.r9.u32, ctx.r6.u16);
loc_82294A28:
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// cmplwi cr6,r11,479
	cr6.compare<uint32_t>(ctx.r11.u32, 479, xer);
	// blt cr6,0x822949a4
	if (cr6.lt) goto loc_822949A4;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r11,480
	cr6.compare<uint32_t>(ctx.r11.u32, 480, xer);
	// bge cr6,0x82294a68
	if (!cr6.lt) goto loc_82294A68;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,16
	ctx.r10.s64 = ctx.r1.s64 + 16;
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,480
	cr6.compare<uint32_t>(ctx.r11.u32, 480, xer);
	// bge cr6,0x82294a68
	if (!cr6.lt) goto loc_82294A68;
	// addi r11,r11,221
	ctx.r11.s64 = ctx.r11.s64 + 221;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// b 0x82294a6c
	goto loc_82294A6C;
loc_82294A68:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82294A6C:
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82294A74"))) PPC_WEAK_FUNC(sub_82294A74);
PPC_FUNC_IMPL(__imp__sub_82294A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294A78"))) PPC_WEAK_FUNC(sub_82294A78);
PPC_FUNC_IMPL(__imp__sub_82294A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r11,1402
	ctx.r11.s64 = ctx.r11.s64 + 1402;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// sthx r10,r11,r3
	PPC_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294AA0"))) PPC_WEAK_FUNC(sub_82294AA0);
PPC_FUNC_IMPL(__imp__sub_82294AA0) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294AB4"))) PPC_WEAK_FUNC(sub_82294AB4);
PPC_FUNC_IMPL(__imp__sub_82294AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294AB8"))) PPC_WEAK_FUNC(sub_82294AB8);
PPC_FUNC_IMPL(__imp__sub_82294AB8) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r10,r5,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FC;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stbx r4,r11,r3
	PPC_STORE_U8(ctx.r11.u32 + ctx.r3.u32, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294ACC"))) PPC_WEAK_FUNC(sub_82294ACC);
PPC_FUNC_IMPL(__imp__sub_82294ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294AD0"))) PPC_WEAK_FUNC(sub_82294AD0);
PPC_FUNC_IMPL(__imp__sub_82294AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82294AD8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r25,r3,17856
	ctx.r25.s64 = ctx.r3.s64 + 17856;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_82294AF0:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82294AF4:
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// add r30,r11,r28
	ctx.r30.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82294B10;
	sub_82A0FBE0(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r27,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r27.u8);
	// stw r11,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r11.u32);
	// cmplwi cr6,r31,124
	cr6.compare<uint32_t>(ctx.r31.u32, 124, xer);
	// blt cr6,0x82294af4
	if (cr6.lt) goto loc_82294AF4;
	// addi r29,r29,124
	ctx.r29.s64 = ctx.r29.s64 + 124;
	// stbx r27,r25,r26
	PPC_STORE_U8(ctx.r25.u32 + ctx.r26.u32, ctx.r27.u8);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmplwi cr6,r29,744
	cr6.compare<uint32_t>(ctx.r29.u32, 744, xer);
	// blt cr6,0x82294af0
	if (cr6.lt) goto loc_82294AF0;
	// addi r3,r28,17862
	ctx.r3.s64 = ctx.r28.s64 + 17862;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82294B4C;
	sub_82A0FBE0(ctx, base);
	// stb r27,17878(r28)
	PPC_STORE_U8(ctx.r28.u32 + 17878, ctx.r27.u8);
	// stb r27,17879(r28)
	PPC_STORE_U8(ctx.r28.u32 + 17879, ctx.r27.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82294B5C"))) PPC_WEAK_FUNC(sub_82294B5C);
PPC_FUNC_IMPL(__imp__sub_82294B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294B60"))) PPC_WEAK_FUNC(sub_82294B60);
PPC_FUNC_IMPL(__imp__sub_82294B60) {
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
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// mulli r10,r10,124
	ctx.r10.s64 = ctx.r10.s64 * 124;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r4,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r4.u32);
	// beq cr6,0x82294b9c
	if (cr6.eq) goto loc_82294B9C;
	// rlwinm. r11,r4,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82294bb4
	if (!cr0.eq) goto loc_82294BB4;
loc_82294B9C:
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82294BAC;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
loc_82294BB4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294BC8"))) PPC_WEAK_FUNC(sub_82294BC8);
PPC_FUNC_IMPL(__imp__sub_82294BC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// addi r10,r1,-16
	ctx.r10.s64 = ctx.r1.s64 + -16;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// std r11,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r11.u64);
loc_82294BE4:
	// mulli r11,r8,18
	ctx.r11.s64 = ctx.r8.s64 * 18;
	// add r10,r11,r6
	ctx.r10.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// addi r10,r10,17862
	ctx.r10.s64 = ctx.r10.s64 + 17862;
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
loc_82294BF8:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82294c18
	if (!cr0.eq) goto loc_82294C18;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82294bf8
	if (!cr6.eq) goto loc_82294BF8;
loc_82294C18:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82294c2c
	if (cr0.eq) goto loc_82294C2C;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_82294C2C:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82294be4
	if (cr6.lt) goto loc_82294BE4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294C44"))) PPC_WEAK_FUNC(sub_82294C44);
PPC_FUNC_IMPL(__imp__sub_82294C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294C48"))) PPC_WEAK_FUNC(sub_82294C48);
PPC_FUNC_IMPL(__imp__sub_82294C48) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82294c80
	if (cr6.eq) goto loc_82294C80;
loc_82294C78:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82294d44
	goto loc_82294D44;
loc_82294C80:
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// lbz r10,1(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// lbz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3);
	// lbz r10,3(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// lbz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,5(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// lbz r10,5(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// bl 0x82305bc8
	ctx.lr = 0x82294CD4;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82294ce8
	if (!cr6.eq) goto loc_82294CE8;
	// lfs f31,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82294cec
	goto loc_82294CEC;
loc_82294CE8:
	// lfs f31,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f31.f64 = double(temp.f32);
loc_82294CEC:
	// bl 0x82305bc8
	ctx.lr = 0x82294CF0;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82294d04
	if (!cr6.eq) goto loc_82294D04;
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82294d08
	goto loc_82294D08;
loc_82294D04:
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
loc_82294D08:
	// fcmpu cr6,f31,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// lbz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,17(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 17);
	// lbz r10,17(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,18(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 18);
	// lbz r10,18(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82294D44:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294D60"))) PPC_WEAK_FUNC(sub_82294D60);
PPC_FUNC_IMPL(__imp__sub_82294D60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stb r4,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r4.u8);
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,10224
	ctx.r11.s64 = ctx.r11.s64 + 10224;
	// li r9,120
	ctx.r9.s64 = 120;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294D88"))) PPC_WEAK_FUNC(sub_82294D88);
PPC_FUNC_IMPL(__imp__sub_82294D88) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x8228f2c8
	ctx.lr = 0x82294DA4;
	sub_8228F2C8(ctx, base);
	// li r9,7
	ctx.r9.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r31,1260
	ctx.r11.s64 = ctx.r31.s64 + 1260;
	// stb r10,1260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1260, ctx.r10.u8);
	// li r8,255
	ctx.r8.s64 = 255;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// stb r10,1261(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1261, ctx.r10.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82294DC4:
	// stb r8,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r8.u8);
	// stb r8,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r8.u8);
	// stb r8,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r8.u8);
	// stb r8,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r8.u8);
	// stbu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82294dc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294DC4;
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r7,r31,1318
	ctx.r7.s64 = ctx.r31.s64 + 1318;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82294DEC:
	// stbx r8,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82294dec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294DEC;
	// li r9,32
	ctx.r9.s64 = 32;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r8,r31,1320
	ctx.r8.s64 = ctx.r31.s64 + 1320;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82294E08:
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82294e08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294E08;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294E28"))) PPC_WEAK_FUNC(sub_82294E28);
PPC_FUNC_IMPL(__imp__sub_82294E28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82294E30;
	__savegprlr_29(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r7,15
	ctx.r7.s64 = 15;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r10.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r7,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r7.u8);
	// li r4,36
	ctx.r4.s64 = 36;
	// stb r10,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r10.u8);
	// li r5,3
	ctx.r5.s64 = 3;
	// stb r8,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r8.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// li r6,100
	ctx.r6.s64 = 100;
	// li r31,4
	ctx.r31.s64 = 4;
	// stb r8,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r8.u8);
	// li r30,-1
	ctx.r30.s64 = -1;
	// stb r7,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r7.u8);
	// li r29,19
	ctx.r29.s64 = 19;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// lis r9,0
	ctx.r9.s64 = 0;
	// stb r11,19(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19, ctx.r11.u8);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// stb r4,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r4.u8);
	// addi r7,r3,15
	ctx.r7.s64 = ctx.r3.s64 + 15;
	// stb r5,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r5.u8);
	// addi r10,r3,28
	ctx.r10.s64 = ctx.r3.s64 + 28;
	// stb r31,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r31.u8);
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// stb r6,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r6.u8);
	// stb r6,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r6.u8);
	// sth r30,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r30.u16);
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// stb r29,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r29.u8);
	// stb r5,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r5.u8);
loc_82294EC0:
	// stbx r11,r7,r8
	PPC_STORE_U8(ctx.r7.u32 + ctx.r8.u32, ctx.r11.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// sth r9,-6(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6, ctx.r9.u16);
	// sth r9,-2(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2, ctx.r9.u16);
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82294ec0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294EC0;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82294EDC"))) PPC_WEAK_FUNC(sub_82294EDC);
PPC_FUNC_IMPL(__imp__sub_82294EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294EE0"))) PPC_WEAK_FUNC(sub_82294EE0);
PPC_FUNC_IMPL(__imp__sub_82294EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82294ef8
	if (cr6.eq) goto loc_82294EF8;
loc_82294EF0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82294f3c
	goto loc_82294F3C;
loc_82294EF8:
	// lbz r11,1(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294ef0
	if (!cr6.eq) goto loc_82294EF0;
	// lbz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294ef0
	if (!cr6.eq) goto loc_82294EF0;
	// lbz r11,3(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294ef0
	if (!cr6.eq) goto loc_82294EF0;
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82294F3C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82294f4c
	if (!cr0.eq) goto loc_82294F4C;
loc_82294F44:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82294F4C:
	// lbz r11,10(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 10);
	// lbz r10,10(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,11(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 11);
	// lbz r10,11(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,13(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 13);
	// lbz r10,13(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,14(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 14);
	// lbz r10,14(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,17(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 17);
	// lbz r10,17(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,18(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 18);
	// lbz r10,18(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 18);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,19(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 19);
	// lbz r10,19(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// lbz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,21(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 21);
	// lbz r10,21(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r4,15
	ctx.r8.s64 = ctx.r4.s64 + 15;
	// addi r7,r3,15
	ctx.r7.s64 = ctx.r3.s64 + 15;
	// addi r9,r4,30
	ctx.r9.s64 = ctx.r4.s64 + 30;
	// addi r11,r3,22
	ctx.r11.s64 = ctx.r3.s64 + 22;
	// subf r6,r3,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r3.s64;
loc_82295004:
	// lbzx r5,r7,r10
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// lbzx r4,r8,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lhz r5,-4(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + -4);
	// lhz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lhz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// lhz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x82295004
	if (cr6.lt) goto loc_82295004;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295060"))) PPC_WEAK_FUNC(sub_82295060);
PPC_FUNC_IMPL(__imp__sub_82295060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82295068;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82295088;
	sub_821BABE8(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r10,r11,4712
	ctx.r10.s64 = ctx.r11.s64 + 4712;
	// addi r8,r10,16
	ctx.r8.s64 = ctx.r10.s64 + 16;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// rotlwi r9,r11,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lbzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x822950e0
	if (cr0.eq) goto loc_822950E0;
	// mulli r11,r11,65
	ctx.r11.s64 = ctx.r11.s64 * 65;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r11,-7627
	ctx.r4.s64 = ctx.r11.s64 + -7627;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_822950B8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x822950b8
	if (!cr6.eq) goto loc_822950B8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x822950DC;
	sub_821BB018(ctx, base);
	// b 0x822950f0
	goto loc_822950F0;
loc_822950E0:
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x82441428
	ctx.lr = 0x822950F0;
	sub_82441428(ctx, base);
loc_822950F0:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff498
	ctx.lr = 0x822950FC;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x8229510C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295118"))) PPC_WEAK_FUNC(sub_82295118);
PPC_FUNC_IMPL(__imp__sub_82295118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82295120;
	__savegprlr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82295140;
	sub_821BABE8(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r30,r11,4712
	ctx.r30.s64 = ctx.r11.s64 + 4712;
	// addi r9,r30,16
	ctx.r9.s64 = ctx.r30.s64 + 16;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// rotlwi r10,r11,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x822951a4
	if (cr0.eq) goto loc_822951A4;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,-27297
	ctx.r4.s64 = ctx.r11.s64 + -27297;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82295170:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295170
	if (!cr6.eq) goto loc_82295170;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82295194;
	sub_821BB018(ctx, base);
loc_82295194:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821ff498
	ctx.lr = 0x822951A0;
	sub_821FF498(ctx, base);
	// b 0x8229556c
	goto loc_8229556C;
loc_822951A4:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lis r9,278
	ctx.r9.s64 = 18219008;
	// ori r4,r9,397
	ctx.r4.u64 = ctx.r9.u64 | 397;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bne cr6,0x822951c8
	if (!cr6.eq) goto loc_822951C8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x822951C4;
	sub_82441428(ctx, base);
	// b 0x82295194
	goto loc_82295194;
loc_822951C8:
	// addi r11,r30,20
	ctx.r11.s64 = ctx.r30.s64 + 20;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x822951ec
	if (!cr6.eq) goto loc_822951EC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x822951E8;
	sub_821BA028(ctx, base);
	// b 0x8229556c
	goto loc_8229556C;
loc_822951EC:
	// lis r31,-31886
	ctx.r31.s64 = -2089680896;
	// lwz r3,30720(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x822951F8;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82295204;
	sub_821BA028(ctx, base);
	// lis r11,278
	ctx.r11.s64 = 18219008;
	// addi r9,r30,8
	ctx.r9.s64 = ctx.r30.s64 + 8;
	// ori r10,r11,335
	ctx.r10.u64 = ctx.r11.u64 | 335;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82295274
	if (!cr6.eq) goto loc_82295274;
	// addi r9,r30,28
	ctx.r9.s64 = ctx.r30.s64 + 28;
	// lwz r8,196(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lfs f0,-12980(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -12980);
	ctx.f0.f64 = double(temp.f32);
	// std r11,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r11.u64);
	// lfd f13,128(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bge cr6,0x8229525c
	if (!cr6.lt) goto loc_8229525C;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_8229525C:
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x82295270;
	sub_82441428(ctx, base);
	// b 0x82295550
	goto loc_82295550;
loc_82295274:
	// lis r10,278
	ctx.r10.s64 = 18219008;
	// ori r10,r10,351
	ctx.r10.u64 = ctx.r10.u64 | 351;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82295298
	if (!cr6.eq) goto loc_82295298;
	// addi r9,r30,28
	ctx.r9.s64 = ctx.r30.s64 + 28;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwzx r5,r11,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// b 0x82295308
	goto loc_82295308;
loc_82295298:
	// addi r10,r30,24
	ctx.r10.s64 = ctx.r30.s64 + 24;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295314
	if (!cr6.eq) goto loc_82295314;
	// addi r10,r30,28
	ctx.r10.s64 = ctx.r30.s64 + 28;
	// lwzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x822952f4
	if (!cr6.eq) goto loc_822952F4;
	// addi r10,r30,20
	ctx.r10.s64 = ctx.r30.s64 + 20;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x822952d4
	if (!cr6.eq) goto loc_822952D4;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x822952D0;
	sub_82441428(ctx, base);
	// b 0x82295550
	goto loc_82295550;
loc_822952D4:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x822952e8
	if (!cr6.lt) goto loc_822952E8;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_822952E8:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x822952F0;
	sub_82441428(ctx, base);
	// b 0x82295550
	goto loc_82295550;
loc_822952F4:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82295308
	if (!cr6.lt) goto loc_82295308;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_82295308:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x82295310;
	sub_82441428(ctx, base);
	// b 0x82295550
	goto loc_82295550;
loc_82295314:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82295324;
	sub_821BABE8(ctx, base);
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// addi r11,r30,24
	ctx.r11.s64 = ctx.r30.s64 + 24;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addis r11,r4,-102
	ctx.r11.s64 = ctx.r4.s64 + -6684672;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8229547c
	if (cr0.eq) goto loc_8229547C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8229544c
	if (cr6.eq) goto loc_8229544C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8229541c
	if (cr6.eq) goto loc_8229541C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x822953ec
	if (cr6.eq) goto loc_822953EC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x822953bc
	if (cr6.eq) goto loc_822953BC;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x8229538c
	if (cr6.eq) goto loc_8229538C;
	// lwz r3,30720(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82295370;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295378:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295378
	if (!cr6.eq) goto loc_82295378;
	// b 0x822954a8
	goto loc_822954A8;
loc_8229538C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82410f88
	ctx.lr = 0x822953A0;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822953A8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x822953a8
	if (!cr6.eq) goto loc_822953A8;
	// b 0x822954a8
	goto loc_822954A8;
loc_822953BC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82410f88
	ctx.lr = 0x822953D0;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822953D8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x822953d8
	if (!cr6.eq) goto loc_822953D8;
	// b 0x822954a8
	goto loc_822954A8;
loc_822953EC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82410f88
	ctx.lr = 0x82295400;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295408:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295408
	if (!cr6.eq) goto loc_82295408;
	// b 0x822954a8
	goto loc_822954A8;
loc_8229541C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82410f88
	ctx.lr = 0x82295430;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295438:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295438
	if (!cr6.eq) goto loc_82295438;
	// b 0x822954a8
	goto loc_822954A8;
loc_8229544C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82410f88
	ctx.lr = 0x82295460;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295468:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295468
	if (!cr6.eq) goto loc_82295468;
	// b 0x822954a8
	goto loc_822954A8;
loc_8229547C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82410f88
	ctx.lr = 0x82295490;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295498:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295498
	if (!cr6.eq) goto loc_82295498;
loc_822954A8:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x822954BC;
	sub_821BB018(ctx, base);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// addi r10,r30,28
	ctx.r10.s64 = ctx.r30.s64 + 28;
	// lwz r6,208(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lwzx r7,r11,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// lwz r10,228(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// bne cr6,0x82295510
	if (!cr6.eq) goto loc_82295510;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x822954e8
	if (!cr6.lt) goto loc_822954E8;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
loc_822954E8:
	// lwz r10,196(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x822954fc
	if (!cr6.lt) goto loc_822954FC;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_822954FC:
	// addi r10,r30,8
	ctx.r10.s64 = ctx.r30.s64 + 8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82441428
	ctx.lr = 0x8229550C;
	sub_82441428(ctx, base);
	// b 0x82295540
	goto loc_82295540;
loc_82295510:
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x8229551c
	if (!cr6.lt) goto loc_8229551C;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
loc_8229551C:
	// lwz r10,196(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x82295530
	if (!cr6.lt) goto loc_82295530;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_82295530:
	// addi r10,r30,8
	ctx.r10.s64 = ctx.r30.s64 + 8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82441428
	ctx.lr = 0x82295540;
	sub_82441428(ctx, base);
loc_82295540:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82295550;
	sub_821BABE8(ctx, base);
loc_82295550:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821ff498
	ctx.lr = 0x8229555C;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x8229556C;
	sub_821BABE8(ctx, base);
loc_8229556C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x8229557C;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295588"))) PPC_WEAK_FUNC(sub_82295588);
PPC_FUNC_IMPL(__imp__sub_82295588) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// li r5,64
	ctx.r5.s64 = 64;
	// mulli r11,r11,65
	ctx.r11.s64 = ctx.r11.s64 * 65;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,-7627
	ctx.r3.s64 = ctx.r11.s64 + -7627;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822955A0"))) PPC_WEAK_FUNC(sub_822955A0);
PPC_FUNC_IMPL(__imp__sub_822955A0) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// li r5,255
	ctx.r5.s64 = 255;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,-27297
	ctx.r3.s64 = ctx.r11.s64 + -27297;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822955B8"))) PPC_WEAK_FUNC(sub_822955B8);
PPC_FUNC_IMPL(__imp__sub_822955B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r11,r11,4712
	ctx.r11.s64 = ctx.r11.s64 + 4712;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822955E0"))) PPC_WEAK_FUNC(sub_822955E0);
PPC_FUNC_IMPL(__imp__sub_822955E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822955f8
	if (!cr6.eq) goto loc_822955F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822955F8:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82295614
	if (cr6.eq) goto loc_82295614;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82295614
	if (cr6.eq) goto loc_82295614;
	// lbz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// blr 
	return;
loc_82295614:
	// lbz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229561C"))) PPC_WEAK_FUNC(sub_8229561C);
PPC_FUNC_IMPL(__imp__sub_8229561C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295620"))) PPC_WEAK_FUNC(sub_82295620);
PPC_FUNC_IMPL(__imp__sub_82295620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8229564c
	if (cr6.eq) goto loc_8229564C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8229564c
	if (cr6.eq) goto loc_8229564C;
	// stb r4,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r4.u8);
	// blr 
	return;
loc_8229564C:
	// stb r4,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295654"))) PPC_WEAK_FUNC(sub_82295654);
PPC_FUNC_IMPL(__imp__sub_82295654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295658"))) PPC_WEAK_FUNC(sub_82295658);
PPC_FUNC_IMPL(__imp__sub_82295658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82295690
	if (cr6.lt) goto loc_82295690;
	// cmpwi cr6,r4,12
	cr6.compare<int32_t>(ctx.r4.s32, 12, xer);
	// bge cr6,0x82295690
	if (!cr6.lt) goto loc_82295690;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82295690
	if (cr6.lt) goto loc_82295690;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// bge cr6,0x82295690
	if (!cr6.lt) goto loc_82295690;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x82295694
	goto loc_82295694;
loc_82295690:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82295694:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822956A8"))) PPC_WEAK_FUNC(sub_822956A8);
PPC_FUNC_IMPL(__imp__sub_822956A8) {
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
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822956C4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_822956C8:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x822956fc
	if (cr6.lt) goto loc_822956FC;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// bge cr6,0x822956fc
	if (!cr6.lt) goto loc_822956FC;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x822956fc
	if (cr6.lt) goto loc_822956FC;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// bge cr6,0x822956fc
	if (!cr6.lt) goto loc_822956FC;
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x82295700
	goto loc_82295700;
loc_822956FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82295700:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r9,-1
	ctx.r9.s64 = -1;
	// beq cr6,0x82295710
	if (cr6.eq) goto loc_82295710;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82295710:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82295744
	if (cr6.lt) goto loc_82295744;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// bge cr6,0x82295744
	if (!cr6.lt) goto loc_82295744;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82295744
	if (cr6.lt) goto loc_82295744;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// bge cr6,0x82295744
	if (!cr6.lt) goto loc_82295744;
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x82295748
	goto loc_82295748;
loc_82295744:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82295748:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82295758
	if (!cr6.eq) goto loc_82295758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x8229575c
	goto loc_8229575C;
loc_82295758:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8229575C:
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bne cr6,0x822957b0
	if (!cr6.eq) goto loc_822957B0;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82295658
	ctx.lr = 0x8229576C;
	sub_82295658(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82295658
	ctx.lr = 0x82295778;
	sub_82295658(ctx, base);
	// cmpw cr6,r3,r9
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r9.s32, xer);
	// bne cr6,0x822957b0
	if (!cr6.eq) goto loc_822957B0;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// blt cr6,0x822956c8
	if (cr6.lt) goto loc_822956C8;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// blt cr6,0x822956c4
	if (cr6.lt) goto loc_822956C4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_822957A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822957B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822957a0
	goto loc_822957A0;
}

__attribute__((alias("__imp__sub_822957B8"))) PPC_WEAK_FUNC(sub_822957B8);
PPC_FUNC_IMPL(__imp__sub_822957B8) {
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
	// li r11,5730
	ctx.r11.s64 = 5730;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r11.u16);
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,5
	ctx.r3.s64 = ctx.r3.s64 + 5;
	// bl 0x82a0fbe0
	ctx.lr = 0x822957EC;
	sub_82A0FBE0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,261
	ctx.r3.s64 = ctx.r31.s64 + 261;
	// bl 0x82a0fbe0
	ctx.lr = 0x822957FC;
	sub_82A0FBE0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,517
	ctx.r3.s64 = ctx.r31.s64 + 517;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229580C;
	sub_82A0FBE0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,773
	ctx.r3.s64 = ctx.r31.s64 + 773;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229581C;
	sub_82A0FBE0(ctx, base);
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1029
	ctx.r3.s64 = ctx.r31.s64 + 1029;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229582C;
	sub_82A0FBE0(ctx, base);
	// li r10,50
	ctx.r10.s64 = 50;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,1084
	ctx.r9.s64 = ctx.r31.s64 + 1084;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r11,1078(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1078, ctx.r11.u8);
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,1080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1080, ctx.r11.u32);
loc_82295850:
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82295850
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295850;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r9,r31,1184
	ctx.r9.s64 = ctx.r31.s64 + 1184;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82295868:
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82295868
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295868;
	// li r9,5
	ctx.r9.s64 = 5;
	// stb r11,1204(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1204, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,1205(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1205, ctx.r11.u8);
	// addi r8,r31,1206
	ctx.r8.s64 = ctx.r31.s64 + 1206;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82295888:
	// stbx r11,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82295888
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295888;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822958A8"))) PPC_WEAK_FUNC(sub_822958A8);
PPC_FUNC_IMPL(__imp__sub_822958A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r3,r3,1029
	ctx.r3.s64 = ctx.r3.s64 + 1029;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822958BC"))) PPC_WEAK_FUNC(sub_822958BC);
PPC_FUNC_IMPL(__imp__sub_822958BC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822958C0"))) PPC_WEAK_FUNC(sub_822958C0);
PPC_FUNC_IMPL(__imp__sub_822958C0) {
	PPC_FUNC_PROLOGUE();
	// li r5,1150
	ctx.r5.s64 = 1150;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822958CC"))) PPC_WEAK_FUNC(sub_822958CC);
PPC_FUNC_IMPL(__imp__sub_822958CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822958D0"))) PPC_WEAK_FUNC(sub_822958D0);
PPC_FUNC_IMPL(__imp__sub_822958D0) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,115
	ctx.r11.s64 = ctx.r4.s64 * 115;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822958DC"))) PPC_WEAK_FUNC(sub_822958DC);
PPC_FUNC_IMPL(__imp__sub_822958DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822958E0"))) PPC_WEAK_FUNC(sub_822958E0);
PPC_FUNC_IMPL(__imp__sub_822958E0) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r5,115
	ctx.r11.s64 = ctx.r5.s64 * 115;
	// li r5,114
	ctx.r5.s64 = 114;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822958F0"))) PPC_WEAK_FUNC(sub_822958F0);
PPC_FUNC_IMPL(__imp__sub_822958F0) {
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
	// lhz r11,268(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 268);
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// clrlwi. r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,272(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// rlwinm r4,r11,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// li r6,1
	ctx.r6.s64 = 1;
	// beq 0x82295928
	if (cr0.eq) goto loc_82295928;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82295928:
	// bl 0x82292b40
	ctx.lr = 0x8229592C;
	sub_82292B40(ctx, base);
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// li r11,100
	ctx.r11.s64 = 100;
	// mulli r10,r10,90
	ctx.r10.s64 = ctx.r10.s64 * 90;
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// subfic r10,r10,100
	xer.ca = ctx.r10.u32 <= 100;
	ctx.r10.s64 = 100 - ctx.r10.s64;
	// lwz r8,64(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 64);
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// divwu r11,r10,r11
	ctx.r11.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// stw r11,64(r9)
	PPC_STORE_U32(ctx.r9.u32 + 64, ctx.r11.u32);
	// stw r11,236(r9)
	PPC_STORE_U32(ctx.r9.u32 + 236, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295964"))) PPC_WEAK_FUNC(sub_82295964);
PPC_FUNC_IMPL(__imp__sub_82295964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295968"))) PPC_WEAK_FUNC(sub_82295968);
PPC_FUNC_IMPL(__imp__sub_82295968) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82295970;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,5992
	ctx.r11.s64 = 5992;
	// li r31,0
	ctx.r31.s64 = 0;
	// subfic r26,r3,-4038
	xer.ca = ctx.r3.u32 <= 4294963258;
	ctx.r26.s64 = -4038 - ctx.r3.s64;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// addi r30,r3,5472
	ctx.r30.s64 = ctx.r3.s64 + 5472;
	// addi r27,r3,8
	ctx.r27.s64 = ctx.r3.s64 + 8;
	// subfic r25,r3,-5472
	xer.ca = ctx.r3.u32 <= 4294961824;
	ctx.r25.s64 = -5472 - ctx.r3.s64;
	// addi r24,r3,2712
	ctx.r24.s64 = ctx.r3.s64 + 2712;
loc_8229599C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82294d88
	ctx.lr = 0x822959A4;
	sub_82294D88(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stbx r31,r24,r28
	PPC_STORE_U8(ctx.r24.u32 + ctx.r28.u32, ctx.r31.u8);
	// addi r9,r30,-896
	ctx.r9.s64 = ctx.r30.s64 + -896;
	// addi r8,r30,64
	ctx.r8.s64 = ctx.r30.s64 + 64;
	// addi r7,r30,128
	ctx.r7.s64 = ctx.r30.s64 + 128;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r6,r30,192
	ctx.r6.s64 = ctx.r30.s64 + 192;
	// add r5,r25,r30
	ctx.r5.u64 = ctx.r25.u64 + ctx.r30.u64;
	// add r4,r26,r30
	ctx.r4.u64 = ctx.r26.u64 + ctx.r30.u64;
loc_822959CC:
	// add r10,r5,r11
	ctx.r10.u64 = ctx.r5.u64 + ctx.r11.u64;
	// add r3,r4,r11
	ctx.r3.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r10,r10,620
	ctx.r10.s64 = ctx.r10.s64 + 620;
	// li r23,2
	ctx.r23.s64 = 2;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r23,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r23.u8);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// stb r31,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r31.u8);
	// stb r31,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r31.u8);
	// stb r31,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r31.u8);
	// stb r31,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r31.u8);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// stbx r31,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r31,r3,r29
	PPC_STORE_U32(ctx.r3.u32 + ctx.r29.u32, ctx.r31.u32);
	// bdnz 0x822959cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822959CC;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,1352
	ctx.r27.s64 = ctx.r27.s64 + 1352;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x8229599c
	if (cr6.lt) goto loc_8229599C;
	// addi r5,r29,2750
	ctx.r5.s64 = ctx.r29.s64 + 2750;
	// addi r4,r29,2715
	ctx.r4.s64 = ctx.r29.s64 + 2715;
	// li r28,8
	ctx.r28.s64 = 8;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82295A40:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r30.u8);
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r11.u8);
	// addi r3,r5,18
	ctx.r3.s64 = ctx.r5.s64 + 18;
	// stb r10,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r10.u8);
	// stbu r31,4(r4)
	ea = 4 + ctx.r4.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r4.u32 = ea;
	// stb r30,-2(r5)
	PPC_STORE_U8(ctx.r5.u32 + -2, ctx.r30.u8);
	// stb r31,-1(r5)
	PPC_STORE_U8(ctx.r5.u32 + -1, ctx.r31.u8);
	// stb r31,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r31.u8);
	// stb r31,1(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1, ctx.r31.u8);
	// stb r30,2(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2, ctx.r30.u8);
	// stb r31,3(r5)
	PPC_STORE_U8(ctx.r5.u32 + 3, ctx.r31.u8);
	// sth r31,4(r5)
	PPC_STORE_U16(ctx.r5.u32 + 4, ctx.r31.u16);
	// sth r31,6(r5)
	PPC_STORE_U16(ctx.r5.u32 + 6, ctx.r31.u16);
	// stb r31,8(r5)
	PPC_STORE_U8(ctx.r5.u32 + 8, ctx.r31.u8);
	// stw r30,10(r5)
	PPC_STORE_U32(ctx.r5.u32 + 10, ctx.r30.u32);
	// stw r31,14(r5)
	PPC_STORE_U32(ctx.r5.u32 + 14, ctx.r31.u32);
	// bl 0x82297358
	ctx.lr = 0x82295A8C;
	sub_82297358(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r5,r5,40
	ctx.r5.s64 = ctx.r5.s64 + 40;
	// bne 0x82295a40
	if (!cr0.eq) goto loc_82295A40;
	// addi r3,r29,3068
	ctx.r3.s64 = ctx.r29.s64 + 3068;
	// bl 0x8227dc48
	ctx.lr = 0x82295AA0;
	sub_8227DC48(ctx, base);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r30,5732(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5732, ctx.r30.u32);
	// stw r11,5728(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5728, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295AB4"))) PPC_WEAK_FUNC(sub_82295AB4);
PPC_FUNC_IMPL(__imp__sub_82295AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295AB8"))) PPC_WEAK_FUNC(sub_82295AB8);
PPC_FUNC_IMPL(__imp__sub_82295AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x82295AC0;
	__savegprlr_16(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subfic r22,r3,-3206
	xer.ca = ctx.r3.u32 <= 4294964090;
	ctx.r22.s64 = -3206 - ctx.r3.s64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r31,r3,4640
	ctx.r31.s64 = ctx.r3.s64 + 4640;
	// addi r23,r3,2
	ctx.r23.s64 = ctx.r3.s64 + 2;
	// addi r24,r3,12
	ctx.r24.s64 = ctx.r3.s64 + 12;
	// subfic r21,r3,-4640
	xer.ca = ctx.r3.u32 <= 4294962656;
	ctx.r21.s64 = -4640 - ctx.r3.s64;
	// addi r20,r3,2712
	ctx.r20.s64 = ctx.r3.s64 + 2712;
loc_82295AE8:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82295af8
	if (!cr0.eq) goto loc_82295AF8;
	// lwz r29,0(r19)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// b 0x82295b0c
	goto loc_82295B0C;
loc_82295AF8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82295b08
	if (!cr6.eq) goto loc_82295B08;
	// lwz r29,4(r19)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r19.u32 + 4);
	// b 0x82295b0c
	goto loc_82295B0C;
loc_82295B08:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82295B0C:
	// addi r4,r29,13484
	ctx.r4.s64 = ctx.r29.s64 + 13484;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295B1C;
	sub_82A12C20(ctx, base);
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r31,-64
	ctx.r6.s64 = ctx.r31.s64 + -64;
	// addi r5,r31,832
	ctx.r5.s64 = ctx.r31.s64 + 832;
	// addi r4,r31,896
	ctx.r4.s64 = ctx.r31.s64 + 896;
	// sth r10,0(r23)
	PPC_STORE_U16(ctx.r23.u32 + 0, ctx.r10.u16);
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// addi r28,r31,1024
	ctx.r28.s64 = ctx.r31.s64 + 1024;
	// add r8,r21,r31
	ctx.r8.u64 = ctx.r21.u64 + ctx.r31.u64;
	// add r27,r22,r31
	ctx.r27.u64 = ctx.r22.u64 + ctx.r31.u64;
	// li r9,32
	ctx.r9.s64 = 32;
	// lbz r10,14852(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 14852);
	// stbx r10,r20,r25
	PPC_STORE_U8(ctx.r20.u32 + ctx.r25.u32, ctx.r10.u8);
loc_82295B50:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// add r26,r8,r11
	ctx.r26.u64 = ctx.r8.u64 + ctx.r11.u64;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r26,r26,620
	ctx.r26.s64 = ctx.r26.s64 + 620;
	// addi r18,r7,1176
	ctx.r18.s64 = ctx.r7.s64 + 1176;
	// rlwinm r7,r26,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 3) & 0xFFFFFFF8;
	// lbz r26,196(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 196);
	// rlwinm r18,r18,2,0,29
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 2) & 0xFFFFFFFC;
	// add r17,r7,r30
	ctx.r17.u64 = ctx.r7.u64 + ctx.r30.u64;
	// add r7,r27,r11
	ctx.r7.u64 = ctx.r27.u64 + ctx.r11.u64;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// rlwinm r16,r7,2,0,29
	ctx.r16.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r26,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r26.u8);
	// addi r7,r10,4
	ctx.r7.s64 = ctx.r10.s64 + 4;
	// lbz r7,188(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 188);
	// stbx r7,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r7.u8);
	// lwz r7,204(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 204);
	// stwx r7,r18,r30
	PPC_STORE_U32(ctx.r18.u32 + ctx.r30.u32, ctx.r7.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r7,0(r17)
	PPC_STORE_U32(ctx.r17.u32 + 0, ctx.r7.u32);
	// lwz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// stw r7,4(r17)
	PPC_STORE_U32(ctx.r17.u32 + 4, ctx.r7.u32);
	// lbz r7,64(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 64);
	// stbx r7,r5,r11
	PPC_STORE_U8(ctx.r5.u32 + ctx.r11.u32, ctx.r7.u8);
	// lbz r7,197(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 197);
	// stbx r7,r4,r11
	PPC_STORE_U8(ctx.r4.u32 + ctx.r11.u32, ctx.r7.u8);
	// lbz r7,198(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 198);
	// stbx r7,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r7.u8);
	// lbz r7,245(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 245);
	// stbx r7,r28,r11
	PPC_STORE_U8(ctx.r28.u32 + ctx.r11.u32, ctx.r7.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r10,356(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 356);
	// rlwinm r10,r10,17,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0x7F;
	// stwx r10,r16,r30
	PPC_STORE_U32(ctx.r16.u32 + ctx.r30.u32, ctx.r10.u32);
	// bne 0x82295b50
	if (!cr0.eq) goto loc_82295B50;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r24,r24,1352
	ctx.r24.s64 = ctx.r24.s64 + 1352;
	// addi r23,r23,2
	ctx.r23.s64 = ctx.r23.s64 + 2;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// blt cr6,0x82295ae8
	if (cr6.lt) goto loc_82295AE8;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295C04"))) PPC_WEAK_FUNC(sub_82295C04);
PPC_FUNC_IMPL(__imp__sub_82295C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295C08"))) PPC_WEAK_FUNC(sub_82295C08);
PPC_FUNC_IMPL(__imp__sub_82295C08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82295C10;
	__savegprlr_14(ctx, base);
	// stwu r1,-3184(r1)
	ea = -3184 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r4,3212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 3212, ctx.r4.u32);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// subfic r9,r3,-4020
	xer.ca = ctx.r3.u32 <= 4294963276;
	ctx.r9.s64 = -4020 - ctx.r3.s64;
	// ori r10,r10,7996
	ctx.r10.u64 = ctx.r10.u64 | 7996;
	// subfic r8,r3,-4640
	xer.ca = ctx.r3.u32 <= 4294962656;
	ctx.r8.s64 = -4640 - ctx.r3.s64;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r18,0
	ctx.r18.s64 = 0;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r29,r3,4640
	ctx.r29.s64 = ctx.r3.s64 + 4640;
	// addi r22,r3,2
	ctx.r22.s64 = ctx.r3.s64 + 2;
	// addi r15,r3,12
	ctx.r15.s64 = ctx.r3.s64 + 12;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82295c5c
	goto loc_82295C5C;
loc_82295C58:
	// lwz r4,3212(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3212);
loc_82295C5C:
	// clrlwi. r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82295c6c
	if (!cr0.eq) goto loc_82295C6C;
	// lwz r28,0(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// b 0x82295c80
	goto loc_82295C80;
loc_82295C6C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82295c7c
	if (!cr6.eq) goto loc_82295C7C;
	// lwz r28,4(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x82295c80
	goto loc_82295C80;
loc_82295C7C:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82295C80:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r4,0(r22)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r22.u32 + 0);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82295cb4
	if (!cr6.eq) goto loc_82295CB4;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// beq cr6,0x82295cac
	if (cr6.eq) goto loc_82295CAC;
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x82295cb4
	if (!cr6.eq) goto loc_82295CB4;
loc_82295CAC:
	// sth r4,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r4.u16);
	// b 0x82295cc0
	goto loc_82295CC0;
loc_82295CB4:
	// sth r4,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r4.u16);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82274378
	ctx.lr = 0x82295CC0;
	sub_82274378(ctx, base);
loc_82295CC0:
	// addi r11,r27,2712
	ctx.r11.s64 = ctx.r27.s64 + 2712;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r4,r11,r18
	ctx.r4.u64 = ctx.r11.u64 + ctx.r18.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82274b20
	ctx.lr = 0x82295CD4;
	sub_82274B20(ctx, base);
	// addi r31,r28,12036
	ctx.r31.s64 = ctx.r28.s64 + 12036;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x82295CE8;
	sub_82A12C20(ctx, base);
	// addi r3,r1,1720
	ctx.r3.s64 = ctx.r1.s64 + 1720;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295CF8;
	sub_82A12C20(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295D08;
	sub_82A12C20(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r23,r29,-64
	ctx.r23.s64 = ctx.r29.s64 + -64;
	// add r24,r11,r29
	ctx.r24.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r17,r10,r29
	ctx.r17.u64 = ctx.r10.u64 + ctx.r29.u64;
	// addi r16,r29,832
	ctx.r16.s64 = ctx.r29.s64 + 832;
	// addi r21,r29,896
	ctx.r21.s64 = ctx.r29.s64 + 896;
	// addi r20,r29,960
	ctx.r20.s64 = ctx.r29.s64 + 960;
	// addi r19,r29,1024
	ctx.r19.s64 = ctx.r29.s64 + 1024;
loc_82295D30:
	// clrlwi r14,r31,24
	ctx.r14.u64 = ctx.r31.u32 & 0xFF;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// mulli r11,r14,376
	ctx.r11.s64 = ctx.r14.s64 * 376;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r5,44
	ctx.r5.s64 = 44;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// addi r26,r30,268
	ctx.r26.s64 = ctx.r30.s64 + 268;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295D54;
	sub_82A12C20(ctx, base);
	// addi r25,r30,312
	ctx.r25.s64 = ctx.r30.s64 + 312;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82295D68;
	sub_82A12C20(ctx, base);
	// add r11,r24,r31
	ctx.r11.u64 = ctx.r24.u64 + ctx.r31.u64;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// lhz r6,0(r22)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r22.u32 + 0);
	// addi r11,r11,1176
	ctx.r11.s64 = ctx.r11.s64 + 1176;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x822742d8
	ctx.lr = 0x82295D88;
	sub_822742D8(ctx, base);
	// add r11,r24,r31
	ctx.r11.u64 = ctx.r24.u64 + ctx.r31.u64;
	// lwz r10,136(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r11,r11,1434
	ctx.r11.s64 = ctx.r11.s64 + 1434;
	// li r5,44
	ctx.r5.s64 = 44;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// rlwimi r10,r11,15,10,16
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 15) & 0x3F8000) | (ctx.r10.u64 & 0xFFFFFFFFFFC07FFF);
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82295DB4;
	sub_82A12C20(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295DC4;
	sub_82A12C20(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// addi r10,r1,152
	ctx.r10.s64 = ctx.r1.s64 + 152;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lbzx r11,r23,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r31.u32);
	// stb r11,192(r30)
	PPC_STORE_U8(ctx.r30.u32 + 192, ctx.r11.u8);
	// lbzx r11,r29,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r31.u32);
	// stb r11,184(r30)
	PPC_STORE_U8(ctx.r30.u32 + 184, ctx.r11.u8);
loc_82295DE4:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82295de4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295DE4;
	// add r11,r17,r31
	ctx.r11.u64 = ctx.r17.u64 + ctx.r31.u64;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// li r5,56
	ctx.r5.s64 = 56;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwimi r10,r11,0,24,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFF) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF00);
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82295E14;
	sub_82A12C20(ctx, base);
	// lbzx r11,r16,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + ctx.r31.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82295e28
	if (!cr0.eq) goto loc_82295E28;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82295E28:
	// stb r11,60(r30)
	PPC_STORE_U8(ctx.r30.u32 + 60, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r11,r21,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + ctx.r31.u32);
	// stb r11,193(r30)
	PPC_STORE_U8(ctx.r30.u32 + 193, ctx.r11.u8);
	// lbzx r11,r20,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + ctx.r31.u32);
	// stb r11,194(r30)
	PPC_STORE_U8(ctx.r30.u32 + 194, ctx.r11.u8);
	// lbzx r5,r19,r31
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r19.u32 + ctx.r31.u32);
	// stb r5,241(r30)
	PPC_STORE_U8(ctx.r30.u32 + 241, ctx.r5.u8);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822958f0
	ctx.lr = 0x82295E50;
	sub_822958F0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(ctx.r31.s32, 32, xer);
	// blt cr6,0x82295d30
	if (cr6.lt) goto loc_82295D30;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822750d8
	ctx.lr = 0x82295E64;
	sub_822750D8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822756f0
	ctx.lr = 0x82295E6C;
	sub_822756F0(ctx, base);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// addi r15,r15,1352
	ctx.r15.s64 = ctx.r15.s64 + 1352;
	// addi r22,r22,2
	ctx.r22.s64 = ctx.r22.s64 + 2;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// cmpwi cr6,r18,2
	cr6.compare<int32_t>(ctx.r18.s32, 2, xer);
	// blt cr6,0x82295c58
	if (cr6.lt) goto loc_82295C58;
	// addi r1,r1,3184
	ctx.r1.s64 = ctx.r1.s64 + 3184;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295E8C"))) PPC_WEAK_FUNC(sub_82295E8C);
PPC_FUNC_IMPL(__imp__sub_82295E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295E90"))) PPC_WEAK_FUNC(sub_82295E90);
PPC_FUNC_IMPL(__imp__sub_82295E90) {
	PPC_FUNC_PROLOGUE();
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,36
	ctx.r9.s64 = 36;
	// li r8,3
	ctx.r8.s64 = 3;
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// stb r10,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r10.u8);
	// li r11,100
	ctx.r11.s64 = 100;
	// stb r9,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r9.u8);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r8,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r8.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// stb r9,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r9.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// sth r8,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r8.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295ED4"))) PPC_WEAK_FUNC(sub_82295ED4);
PPC_FUNC_IMPL(__imp__sub_82295ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295ED8"))) PPC_WEAK_FUNC(sub_82295ED8);
PPC_FUNC_IMPL(__imp__sub_82295ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r4.u8);
	// subfic r11,r11,89
	xer.ca = ctx.r11.u32 <= 89;
	ctx.r11.s64 = 89 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295EF4"))) PPC_WEAK_FUNC(sub_82295EF4);
PPC_FUNC_IMPL(__imp__sub_82295EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295EF8"))) PPC_WEAK_FUNC(sub_82295EF8);
PPC_FUNC_IMPL(__imp__sub_82295EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82295f08
	if (cr6.lt) goto loc_82295F08;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82295F08:
	// stb r4,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295F10"))) PPC_WEAK_FUNC(sub_82295F10);
PPC_FUNC_IMPL(__imp__sub_82295F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295F2C"))) PPC_WEAK_FUNC(sub_82295F2C);
PPC_FUNC_IMPL(__imp__sub_82295F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295F30"))) PPC_WEAK_FUNC(sub_82295F30);
PPC_FUNC_IMPL(__imp__sub_82295F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295F4C"))) PPC_WEAK_FUNC(sub_82295F4C);
PPC_FUNC_IMPL(__imp__sub_82295F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295F50"))) PPC_WEAK_FUNC(sub_82295F50);
PPC_FUNC_IMPL(__imp__sub_82295F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x82295f60
	if (cr6.lt) goto loc_82295F60;
	// li r4,4
	ctx.r4.s64 = 4;
loc_82295F60:
	// stb r4,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295F68"))) PPC_WEAK_FUNC(sub_82295F68);
PPC_FUNC_IMPL(__imp__sub_82295F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82295F70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r31,r4,16
	ctx.r31.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// li r5,96
	ctx.r5.s64 = 96;
	// cmplwi cr6,r31,13
	cr6.compare<uint32_t>(ctx.r31.u32, 13, xer);
	// bne cr6,0x82295f94
	if (!cr6.eq) goto loc_82295F94;
	// li r5,72
	ctx.r5.s64 = 72;
loc_82295F94:
	// cmplwi cr6,r31,18
	cr6.compare<uint32_t>(ctx.r31.u32, 18, xer);
	// bge cr6,0x82295fd0
	if (!cr6.lt) goto loc_82295FD0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82295fb8
	if (cr6.eq) goto loc_82295FB8;
	// mulli r11,r31,110
	ctx.r11.s64 = ctx.r31.s64 * 110;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82a11f80
	ctx.lr = 0x82295FB8;
	sub_82A11F80(ctx, base);
loc_82295FB8:
	// mulli r11,r31,110
	ctx.r11.s64 = ctx.r31.s64 * 110;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r28,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r28.u16);
	// stb r10,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r10.u8);
	// sth r29,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r29.u16);
loc_82295FD0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295FD8"))) PPC_WEAK_FUNC(sub_82295FD8);
PPC_FUNC_IMPL(__imp__sub_82295FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,110
	ctx.r11.s64 = ctx.r11.s64 * 110;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,100
	ctx.r5.s64 = 100;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// stb r10,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r10.u8);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// sth r10,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r10.u16);
	// sth r10,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r10.u16);
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296014"))) PPC_WEAK_FUNC(sub_82296014);
PPC_FUNC_IMPL(__imp__sub_82296014) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296018"))) PPC_WEAK_FUNC(sub_82296018);
PPC_FUNC_IMPL(__imp__sub_82296018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82296030
	if (cr6.eq) goto loc_82296030;
loc_82296028:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822960a4
	goto loc_822960A4;
loc_82296030:
	// lbz r11,1(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lbz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lbz r11,3(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lbz r11,5(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 5);
	// lbz r10,5(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,12(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_822960A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8229610c
	if (cr0.eq) goto loc_8229610C;
	// addi r8,r4,20
	ctx.r8.s64 = ctx.r4.s64 + 20;
	// addi r7,r3,20
	ctx.r7.s64 = ctx.r3.s64 + 20;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822960B8:
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r11,r8
	ctx.r9.u64 = ctx.r11.u64 + ctx.r8.u64;
loc_822960C0:
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// lbzx r6,r6,r7
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bne cr6,0x82296120
	if (!cr6.eq) goto loc_82296120;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x822960c0
	if (cr6.lt) goto loc_822960C0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x822960b8
	if (cr6.lt) goto loc_822960B8;
	// lbz r11,16(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 16);
	// lbz r10,16(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 16);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82296100:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82296110
	if (!cr0.eq) goto loc_82296110;
loc_8229610C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82296110:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_82296120:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82296100
	goto loc_82296100;
}

__attribute__((alias("__imp__sub_82296128"))) PPC_WEAK_FUNC(sub_82296128);
PPC_FUNC_IMPL(__imp__sub_82296128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82296140
	if (cr6.eq) goto loc_82296140;
loc_82296138:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822961dc
	goto loc_822961DC;
loc_82296140:
	// lbz r11,1(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296138
	if (!cr6.eq) goto loc_82296138;
	// lhz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296138
	if (!cr6.eq) goto loc_82296138;
	// lhz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// lhz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296138
	if (!cr6.eq) goto loc_82296138;
	// addi r11,r3,6
	ctx.r11.s64 = ctx.r3.s64 + 6;
	// addi r10,r4,6
	ctx.r10.s64 = ctx.r4.s64 + 6;
	// addi r8,r11,72
	ctx.r8.s64 = ctx.r11.s64 + 72;
loc_8229617C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8229619c
	if (!cr0.eq) goto loc_8229619C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x8229617c
	if (!cr6.eq) goto loc_8229617C;
loc_8229619C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296138
	if (!cr0.eq) goto loc_82296138;
	// addi r11,r3,78
	ctx.r11.s64 = ctx.r3.s64 + 78;
	// addi r10,r4,78
	ctx.r10.s64 = ctx.r4.s64 + 78;
	// addi r8,r11,46
	ctx.r8.s64 = ctx.r11.s64 + 46;
loc_822961B0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822961d0
	if (!cr0.eq) goto loc_822961D0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x822961b0
	if (!cr6.eq) goto loc_822961B0;
loc_822961D0:
	// addi r11,r9,0
	ctx.r11.s64 = ctx.r9.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_822961DC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822961EC"))) PPC_WEAK_FUNC(sub_822961EC);
PPC_FUNC_IMPL(__imp__sub_822961EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822961F0"))) PPC_WEAK_FUNC(sub_822961F0);
PPC_FUNC_IMPL(__imp__sub_822961F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82296208
	if (cr6.eq) goto loc_82296208;
loc_82296200:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296208:
	// lbz r11,35(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 35);
	// lbz r10,35(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 35);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296200
	if (!cr6.eq) goto loc_82296200;
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// addi r8,r11,17
	ctx.r8.s64 = ctx.r11.s64 + 17;
loc_82296224:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296244
	if (!cr0.eq) goto loc_82296244;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82296224
	if (!cr6.eq) goto loc_82296224;
loc_82296244:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296200
	if (!cr0.eq) goto loc_82296200;
	// addi r11,r3,18
	ctx.r11.s64 = ctx.r3.s64 + 18;
	// addi r10,r4,18
	ctx.r10.s64 = ctx.r4.s64 + 18;
	// addi r9,r11,17
	ctx.r9.s64 = ctx.r11.s64 + 17;
loc_82296258:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82296278
	if (!cr0.eq) goto loc_82296278;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82296258
	if (!cr6.eq) goto loc_82296258;
loc_82296278:
	// addi r11,r8,0
	ctx.r11.s64 = ctx.r8.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296288"))) PPC_WEAK_FUNC(sub_82296288);
PPC_FUNC_IMPL(__imp__sub_82296288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82296290;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x822962A4;
	sub_82A0FBE0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,72
	ctx.r5.s64 = 72;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,46(r31)
	PPC_STORE_U8(ctx.r31.u32 + 46, ctx.r30.u8);
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// stb r30,47(r31)
	PPC_STORE_U8(ctx.r31.u32 + 47, ctx.r30.u8);
	// sth r30,48(r31)
	PPC_STORE_U16(ctx.r31.u32 + 48, ctx.r30.u16);
	// sth r30,50(r31)
	PPC_STORE_U16(ctx.r31.u32 + 50, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x822962C8;
	sub_82A0FBE0(ctx, base);
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,124
	ctx.r3.s64 = ctx.r31.s64 + 124;
	// bl 0x82a0fbe0
	ctx.lr = 0x822962D8;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// bl 0x82293cc0
	ctx.lr = 0x822962E0;
	sub_82293CC0(ctx, base);
	// li r27,1
	ctx.r27.s64 = 1;
	// stb r30,333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 333, ctx.r30.u8);
	// addi r11,r31,332
	ctx.r11.s64 = ctx.r31.s64 + 332;
	// stb r30,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r30.u8);
	// stb r30,335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 335, ctx.r30.u8);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// stb r30,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r30.u8);
	// stb r27,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r27.u8);
	// stb r27,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r27.u8);
	// sth r30,338(r31)
	PPC_STORE_U16(ctx.r31.u32 + 338, ctx.r30.u16);
	// sth r30,340(r31)
	PPC_STORE_U16(ctx.r31.u32 + 340, ctx.r30.u16);
	// stb r30,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r30.u8);
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// stw r27,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r27.u32);
	// bl 0x82297358
	ctx.lr = 0x8229631C;
	sub_82297358(ctx, base);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// addi r28,r31,372
	ctx.r28.s64 = ctx.r31.s64 + 372;
loc_82296324:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82298d40
	ctx.lr = 0x8229632C;
	sub_82298D40(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822963c8
	ctx.lr = 0x82296338;
	sub_822963C8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,132
	ctx.r28.s64 = ctx.r28.s64 + 132;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x82296324
	if (cr6.lt) goto loc_82296324;
	// addi r28,r31,900
	ctx.r28.s64 = ctx.r31.s64 + 900;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82296350:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228f878
	ctx.lr = 0x82296358;
	sub_8228F878(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,3284
	ctx.r28.s64 = ctx.r28.s64 + 3284;
	// bne 0x82296350
	if (!cr0.eq) goto loc_82296350;
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r27,10752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10752, ctx.r27.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,10753(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10753, ctx.r30.u8);
	// addi r3,r31,10754
	ctx.r3.s64 = ctx.r31.s64 + 10754;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229637C;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,10771
	ctx.r3.s64 = ctx.r31.s64 + 10771;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229638C;
	sub_82A0FBE0(ctx, base);
	// stb r30,10788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10788, ctx.r30.u8);
	// stb r30,10789(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10789, ctx.r30.u8);
	// stb r30,10790(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10790, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822963A0"))) PPC_WEAK_FUNC(sub_822963A0);
PPC_FUNC_IMPL(__imp__sub_822963A0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,46(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963A8"))) PPC_WEAK_FUNC(sub_822963A8);
PPC_FUNC_IMPL(__imp__sub_822963A8) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,47(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 47);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963B0"))) PPC_WEAK_FUNC(sub_822963B0);
PPC_FUNC_IMPL(__imp__sub_822963B0) {
	PPC_FUNC_PROLOGUE();
	// lhz r3,48(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 48);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963B8"))) PPC_WEAK_FUNC(sub_822963B8);
PPC_FUNC_IMPL(__imp__sub_822963B8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,172
	ctx.r3.s64 = ctx.r3.s64 + 172;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963C0"))) PPC_WEAK_FUNC(sub_822963C0);
PPC_FUNC_IMPL(__imp__sub_822963C0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,332
	ctx.r3.s64 = ctx.r3.s64 + 332;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963C8"))) PPC_WEAK_FUNC(sub_822963C8);
PPC_FUNC_IMPL(__imp__sub_822963C8) {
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
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bgt cr6,0x82296440
	if (cr6.gt) goto loc_82296440;
	// bne cr6,0x82296420
	if (!cr6.eq) goto loc_82296420;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r3,372
	ctx.r30.s64 = ctx.r3.s64 + 372;
loc_822963F0:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bge cr6,0x82296408
	if (!cr6.lt) goto loc_82296408;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82298e78
	ctx.lr = 0x82296404;
	sub_82298E78(ctx, base);
	// b 0x8229640c
	goto loc_8229640C;
loc_82296408:
	// bl 0x82298d40
	ctx.lr = 0x8229640C;
	sub_82298D40(ctx, base);
loc_8229640C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,132
	ctx.r30.s64 = ctx.r30.s64 + 132;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x822963f0
	if (cr6.lt) goto loc_822963F0;
	// b 0x82296440
	goto loc_82296440;
loc_82296420:
	// mulli r11,r4,132
	ctx.r11.s64 = ctx.r4.s64 * 132;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// addi r3,r11,372
	ctx.r3.s64 = ctx.r11.s64 + 372;
	// bge cr6,0x8229643c
	if (!cr6.lt) goto loc_8229643C;
	// bl 0x82298e78
	ctx.lr = 0x82296438;
	sub_82298E78(ctx, base);
	// b 0x82296440
	goto loc_82296440;
loc_8229643C:
	// bl 0x82298d40
	ctx.lr = 0x82296440;
	sub_82298D40(ctx, base);
loc_82296440:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296458"))) PPC_WEAK_FUNC(sub_82296458);
PPC_FUNC_IMPL(__imp__sub_82296458) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,10753
	ctx.r3.s64 = ctx.r3.s64 + 10753;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296460"))) PPC_WEAK_FUNC(sub_82296460);
PPC_FUNC_IMPL(__imp__sub_82296460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82296468;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r8,r3,46
	ctx.r8.s64 = ctx.r3.s64 + 46;
loc_82296480:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822964a0
	if (!cr0.eq) goto loc_822964A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82296480
	if (!cr6.eq) goto loc_82296480;
loc_822964A0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x822964b0
	if (cr0.eq) goto loc_822964B0;
loc_822964A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8229664c
	goto loc_8229664C;
loc_822964B0:
	// addi r4,r28,46
	ctx.r4.s64 = ctx.r28.s64 + 46;
	// addi r3,r31,46
	ctx.r3.s64 = ctx.r31.s64 + 46;
	// bl 0x82296128
	ctx.lr = 0x822964BC;
	sub_82296128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822964a8
	if (!cr0.eq) goto loc_822964A8;
	// addi r4,r28,172
	ctx.r4.s64 = ctx.r28.s64 + 172;
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// bl 0x82293d50
	ctx.lr = 0x822964D0;
	sub_82293D50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// addi r4,r28,332
	ctx.r4.s64 = ctx.r28.s64 + 332;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// bl 0x82296018
	ctx.lr = 0x822964E4;
	sub_82296018(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822964a8
	if (!cr0.eq) goto loc_822964A8;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r9,r31,372
	ctx.r9.s64 = ctx.r31.s64 + 372;
	// subf r26,r31,r28
	ctx.r26.s64 = ctx.r28.s64 - ctx.r31.s64;
loc_822964F8:
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// addi r11,r28,372
	ctx.r11.s64 = ctx.r28.s64 + 372;
	// bge cr6,0x82296508
	if (!cr6.lt) goto loc_82296508;
	// add r11,r26,r9
	ctx.r11.u64 = ctx.r26.u64 + ctx.r9.u64;
loc_82296508:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r8,r11,132
	ctx.r8.s64 = ctx.r11.s64 + 132;
loc_82296510:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82296530
	if (!cr0.eq) goto loc_82296530;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82296510
	if (!cr6.eq) goto loc_82296510;
loc_82296530:
	// cntlzw r11,r7
	ctx.r11.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r9,r9,132
	ctx.r9.s64 = ctx.r9.s64 + 132;
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// blt cr6,0x822964f8
	if (cr6.lt) goto loc_822964F8;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,900
	ctx.r30.s64 = ctx.r31.s64 + 900;
	// subfic r27,r31,-900
	xer.ca = ctx.r31.u32 <= 4294966396;
	ctx.r27.s64 = -900 - ctx.r31.s64;
loc_82296558:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// addi r11,r28,900
	ctx.r11.s64 = ctx.r28.s64 + 900;
	// bge cr6,0x82296568
	if (!cr6.lt) goto loc_82296568;
	// add r11,r30,r26
	ctx.r11.u64 = ctx.r30.u64 + ctx.r26.u64;
loc_82296568:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82296580
	if (cr6.eq) goto loc_82296580;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8229658c
	goto loc_8229658C;
loc_82296580:
	// addi r4,r30,1448
	ctx.r4.s64 = ctx.r30.s64 + 1448;
	// addi r3,r11,1448
	ctx.r3.s64 = ctx.r11.s64 + 1448;
	// bl 0x8228f4c0
	ctx.lr = 0x8229658C;
	sub_8228F4C0(ctx, base);
loc_8229658C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// add r7,r27,r30
	ctx.r7.u64 = ctx.r27.u64 + ctx.r30.u64;
	// li r9,0
	ctx.r9.s64 = 0;
loc_8229659C:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x822965ac
	if (cr6.lt) goto loc_822965AC;
	// addi r11,r28,900
	ctx.r11.s64 = ctx.r28.s64 + 900;
	// b 0x822965b4
	goto loc_822965B4;
loc_822965AC:
	// add r11,r7,r28
	ctx.r11.u64 = ctx.r7.u64 + ctx.r28.u64;
	// addi r11,r11,900
	ctx.r11.s64 = ctx.r11.s64 + 900;
loc_822965B4:
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r11,r11,2756
	ctx.r11.s64 = ctx.r11.s64 + 2756;
	// addi r10,r10,3656
	ctx.r10.s64 = ctx.r10.s64 + 3656;
	// addi r8,r11,132
	ctx.r8.s64 = ctx.r11.s64 + 132;
loc_822965CC:
	// lbz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r6,r5,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x822965ec
	if (!cr0.eq) goto loc_822965EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x822965cc
	if (!cr6.eq) goto loc_822965CC;
loc_822965EC:
	// cntlzw r11,r6
	ctx.r11.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// addi r9,r9,132
	ctx.r9.s64 = ctx.r9.s64 + 132;
	// cmpwi cr6,r9,528
	cr6.compare<int32_t>(ctx.r9.s32, 528, xer);
	// blt cr6,0x8229659c
	if (cr6.lt) goto loc_8229659C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,3284
	ctx.r30.s64 = ctx.r30.s64 + 3284;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82296558
	if (cr6.lt) goto loc_82296558;
	// lbz r11,10752(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 10752);
	// lbz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10752);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822964a8
	if (!cr6.eq) goto loc_822964A8;
	// addi r4,r28,10753
	ctx.r4.s64 = ctx.r28.s64 + 10753;
	// addi r3,r31,10753
	ctx.r3.s64 = ctx.r31.s64 + 10753;
	// bl 0x822961f0
	ctx.lr = 0x82296630;
	sub_822961F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// lbz r11,10790(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 10790);
	// lbz r10,10790(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10790);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8229664C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296654"))) PPC_WEAK_FUNC(sub_82296654);
PPC_FUNC_IMPL(__imp__sub_82296654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296658"))) PPC_WEAK_FUNC(sub_82296658);
PPC_FUNC_IMPL(__imp__sub_82296658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82296660;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// addi r31,r3,334
	ctx.r31.s64 = ctx.r3.s64 + 334;
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// li r26,1
	ctx.r26.s64 = 1;
loc_82296678:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82296798
	ctx.lr = 0x82296684;
	sub_82296798(ctx, base);
	// cmplwi cr6,r25,32
	cr6.compare<uint32_t>(ctx.r25.u32, 32, xer);
	// bge cr6,0x82296770
	if (!cr6.lt) goto loc_82296770;
	// li r5,72
	ctx.r5.s64 = 72;
	// stb r30,-288(r31)
	PPC_STORE_U8(ctx.r31.u32 + -288, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,-287(r31)
	PPC_STORE_U8(ctx.r31.u32 + -287, ctx.r30.u8);
	// addi r3,r31,-282
	ctx.r3.s64 = ctx.r31.s64 + -282;
	// sth r30,-286(r31)
	PPC_STORE_U16(ctx.r31.u32 + -286, ctx.r30.u16);
	// sth r30,-284(r31)
	PPC_STORE_U16(ctx.r31.u32 + -284, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x822966AC;
	sub_82A0FBE0(ctx, base);
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,-210
	ctx.r3.s64 = ctx.r31.s64 + -210;
	// bl 0x82a0fbe0
	ctx.lr = 0x822966BC;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,-162
	ctx.r3.s64 = ctx.r31.s64 + -162;
	// bl 0x82293cc0
	ctx.lr = 0x822966C4;
	sub_82293CC0(ctx, base);
	// stb r26,-2(r31)
	PPC_STORE_U8(ctx.r31.u32 + -2, ctx.r26.u8);
	// stb r30,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r30.u8);
	// addi r3,r31,18
	ctx.r3.s64 = ctx.r31.s64 + 18;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// stb r30,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
	// stb r26,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r26.u8);
	// stb r30,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r30.u8);
	// sth r30,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r30.u16);
	// sth r30,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r30.u16);
	// stb r30,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r30.u8);
	// stw r26,10(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10, ctx.r26.u32);
	// stw r30,14(r31)
	PPC_STORE_U32(ctx.r31.u32 + 14, ctx.r30.u32);
	// bl 0x82297358
	ctx.lr = 0x822966F8;
	sub_82297358(ctx, base);
	// addi r27,r31,-334
	ctx.r27.s64 = ctx.r31.s64 + -334;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// addi r28,r31,38
	ctx.r28.s64 = ctx.r31.s64 + 38;
loc_82296704:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82298d40
	ctx.lr = 0x8229670C;
	sub_82298D40(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822963c8
	ctx.lr = 0x82296718;
	sub_822963C8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,132
	ctx.r28.s64 = ctx.r28.s64 + 132;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x82296704
	if (cr6.lt) goto loc_82296704;
	// addi r28,r31,566
	ctx.r28.s64 = ctx.r31.s64 + 566;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82296730:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228f878
	ctx.lr = 0x82296738;
	sub_8228F878(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,3284
	ctx.r28.s64 = ctx.r28.s64 + 3284;
	// bne 0x82296730
	if (!cr0.eq) goto loc_82296730;
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r26,10418(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10418, ctx.r26.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,10419(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10419, ctx.r30.u8);
	// addi r3,r31,10420
	ctx.r3.s64 = ctx.r31.s64 + 10420;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229675C;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,10437
	ctx.r3.s64 = ctx.r31.s64 + 10437;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229676C;
	sub_82A0FBE0(ctx, base);
	// stb r30,10454(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10454, ctx.r30.u8);
loc_82296770:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r31,r31,10792
	ctx.r31.s64 = ctx.r31.s64 + 10792;
	// cmpwi cr6,r25,32
	cr6.compare<int32_t>(ctx.r25.s32, 32, xer);
	// blt cr6,0x82296678
	if (cr6.lt) goto loc_82296678;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,17664
	ctx.r11.u64 = ctx.r11.u64 | 17664;
	// stbx r30,r24,r11
	PPC_STORE_U8(ctx.r24.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296794"))) PPC_WEAK_FUNC(sub_82296794);
PPC_FUNC_IMPL(__imp__sub_82296794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296798"))) PPC_WEAK_FUNC(sub_82296798);
PPC_FUNC_IMPL(__imp__sub_82296798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x822967A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x8229681c
	if (!cr6.lt) goto loc_8229681C;
	// mulli r11,r4,10792
	ctx.r11.s64 = ctx.r4.s64 * 10792;
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x822967C8;
	sub_82A0FBE0(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r5,45
	ctx.r5.s64 = 45;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r29.u8);
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x82a0fbe0
	ctx.lr = 0x822967E0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r5,r11,4664
	ctx.r5.s64 = ctx.r11.s64 + 4664;
	// addi r4,r10,24704
	ctx.r4.s64 = ctx.r10.s64 + 24704;
	// addi r6,r30,1
	ctx.r6.s64 = ctx.r30.s64 + 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x822967FC;
	sub_82A10960(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8229681c
	if (cr6.eq) goto loc_8229681C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,46
	ctx.r5.s64 = 46;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82296818;
	sub_82A12C20(ctx, base);
	// stb r29,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r29.u8);
loc_8229681C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296824"))) PPC_WEAK_FUNC(sub_82296824);
PPC_FUNC_IMPL(__imp__sub_82296824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296828"))) PPC_WEAK_FUNC(sub_82296828);
PPC_FUNC_IMPL(__imp__sub_82296828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,32
	ctx.r11.s64 = 32;
	// subfc r11,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,10753
	ctx.r3.s64 = ctx.r11.s64 + 10753;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296848"))) PPC_WEAK_FUNC(sub_82296848);
PPC_FUNC_IMPL(__imp__sub_82296848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x82296858
	if (cr6.lt) goto loc_82296858;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296858:
	// mulli r11,r4,10792
	ctx.r11.s64 = ctx.r4.s64 * 10792;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296864"))) PPC_WEAK_FUNC(sub_82296864);
PPC_FUNC_IMPL(__imp__sub_82296864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296868"))) PPC_WEAK_FUNC(sub_82296868);
PPC_FUNC_IMPL(__imp__sub_82296868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,32
	ctx.r11.s64 = 32;
	// subfc r11,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296884"))) PPC_WEAK_FUNC(sub_82296884);
PPC_FUNC_IMPL(__imp__sub_82296884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296888"))) PPC_WEAK_FUNC(sub_82296888);
PPC_FUNC_IMPL(__imp__sub_82296888) {
	PPC_FUNC_PROLOGUE();
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,17664
	ctx.r11.u64 = ctx.r11.u64 | 17664;
	// lbzx r3,r3,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296898"))) PPC_WEAK_FUNC(sub_82296898);
PPC_FUNC_IMPL(__imp__sub_82296898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822968A0:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stbx r11,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r11.u8);
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x822968a0
	if (cr6.lt) goto loc_822968A0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822968B8:
	// add r8,r10,r3
	ctx.r8.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// stb r11,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, ctx.r11.u8);
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// blt cr6,0x822968b8
	if (cr6.lt) goto loc_822968B8;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822968D8:
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stbx r9,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r9.u8);
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// blt cr6,0x822968d8
	if (cr6.lt) goto loc_822968D8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x8229690c
	if (cr6.lt) goto loc_8229690C;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r9,31
	ctx.r9.s64 = 31;
	// stb r9,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r9.u8);
	// b 0x82296914
	goto loc_82296914;
loc_8229690C:
	// add r9,r11,r3
	ctx.r9.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stb r10,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r10.u8);
loc_82296914:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// blt cr6,0x8229690c
	if (cr6.lt) goto loc_8229690C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229692C"))) PPC_WEAK_FUNC(sub_8229692C);
PPC_FUNC_IMPL(__imp__sub_8229692C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296930"))) PPC_WEAK_FUNC(sub_82296930);
PPC_FUNC_IMPL(__imp__sub_82296930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// blt cr6,0x82296940
	if (cr6.lt) goto loc_82296940;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296940:
	// lbzx r3,r4,r3
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296948"))) PPC_WEAK_FUNC(sub_82296948);
PPC_FUNC_IMPL(__imp__sub_82296948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x82296958
	if (cr6.lt) goto loc_82296958;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296958:
	// add r11,r4,r3
	ctx.r11.u64 = ctx.r4.u64 + ctx.r3.u64;
	// lbz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296964"))) PPC_WEAK_FUNC(sub_82296964);
PPC_FUNC_IMPL(__imp__sub_82296964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296968"))) PPC_WEAK_FUNC(sub_82296968);
PPC_FUNC_IMPL(__imp__sub_82296968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stbx r4,r5,r3
	PPC_STORE_U8(ctx.r5.u32 + ctx.r3.u32, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296984"))) PPC_WEAK_FUNC(sub_82296984);
PPC_FUNC_IMPL(__imp__sub_82296984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296988"))) PPC_WEAK_FUNC(sub_82296988);
PPC_FUNC_IMPL(__imp__sub_82296988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// add r11,r5,r3
	ctx.r11.u64 = ctx.r5.u64 + ctx.r3.u64;
	// stb r4,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822969A8"))) PPC_WEAK_FUNC(sub_822969A8);
PPC_FUNC_IMPL(__imp__sub_822969A8) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r8,r3,12288
	ctx.r8.s64 = ctx.r3.s64 + 12288;
loc_822969D0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r5,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822969f0
	if (!cr0.eq) goto loc_822969F0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x822969d0
	if (!cr6.eq) goto loc_822969D0;
loc_822969F0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82296a00
	if (cr0.eq) goto loc_82296A00;
loc_822969F8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82296a94
	goto loc_82296A94;
loc_82296A00:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r31,r6,12288
	ctx.r31.s64 = ctx.r6.s64 + 12288;
	// addi r30,r7,12288
	ctx.r30.s64 = ctx.r7.s64 + 12288;
loc_82296A0C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c688
	ctx.lr = 0x82296A18;
	sub_8227C688(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822969f8
	if (cr0.eq) goto loc_822969F8;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// blt cr6,0x82296a0c
	if (cr6.lt) goto loc_82296A0C;
	// lbz r11,12352(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 12352);
	// lbz r10,12352(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 12352);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822969f8
	if (!cr6.eq) goto loc_822969F8;
	// lbz r11,12353(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 12353);
	// lbz r10,12353(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 12353);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822969f8
	if (!cr6.eq) goto loc_822969F8;
	// lhz r11,12354(r6)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + 12354);
	// lhz r10,12354(r7)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r7.u32 + 12354);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFF800;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82296a68
	if (cr0.eq) goto loc_82296A68;
loc_82296A60:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82296a88
	goto loc_82296A88;
loc_82296A68:
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,21,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x7C0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296a60
	if (!cr0.eq) goto loc_82296A60;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,26,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3E;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296a60
	if (!cr0.eq) goto loc_82296A60;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82296A88:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82296A94:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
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
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296AB8"))) PPC_WEAK_FUNC(sub_82296AB8);
PPC_FUNC_IMPL(__imp__sub_82296AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82296AC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r5,12288
	ctx.r5.s64 = 12288;
	// addi r4,r11,-7624
	ctx.r4.s64 = ctx.r11.s64 + -7624;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82296AD8;
	sub_82A12C20(ctx, base);
	// addi r3,r31,12288
	ctx.r3.s64 = ctx.r31.s64 + 12288;
	// bl 0x8227b498
	ctx.lr = 0x82296AE0;
	sub_8227B498(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// stb r11,12353(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12353, ctx.r11.u8);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r29,12352(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12352, ctx.r29.u8);
	// lwz r3,32596(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,12340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12340);
	// ori r11,r11,255
	ctx.r11.u64 = ctx.r11.u64 | 255;
	// stw r11,12340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12340, ctx.r11.u32);
	// sth r10,12354(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12354, ctx.r10.u16);
	// stb r29,12356(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12356, ctx.r29.u8);
	// beq cr6,0x82296b24
	if (cr6.eq) goto loc_82296B24;
	// bl 0x82243fc8
	ctx.lr = 0x82296B1C;
	sub_82243FC8(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,32596(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32596, ctx.r29.u32);
loc_82296B24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82296c50
	ctx.lr = 0x82296B2C;
	sub_82296C50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296B34"))) PPC_WEAK_FUNC(sub_82296B34);
PPC_FUNC_IMPL(__imp__sub_82296B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296B38"))) PPC_WEAK_FUNC(sub_82296B38);
PPC_FUNC_IMPL(__imp__sub_82296B38) {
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
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x82296B58;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82296b78
	if (cr0.eq) goto loc_82296B78;
	// li r6,7
	ctx.r6.s64 = 7;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,64
	ctx.r4.s64 = 64;
	// bl 0x82246478
	ctx.lr = 0x82296B70;
	sub_82246478(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82296b7c
	goto loc_82296B7C;
loc_82296B78:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82296B7C:
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// li r11,1
	ctx.r11.s64 = 1;
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r9,r9,16504
	ctx.r9.s64 = ctx.r9.s64 + 16504;
	// lhz r7,26(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 26);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r6,3
	ctx.r6.s64 = 3;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sth r11,60(r31)
	PPC_STORE_U16(ctx.r31.u32 + 60, ctx.r11.u16);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r6,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r6.u32);
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// mullw r11,r11,r8
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// mullw r5,r11,r7
	ctx.r5.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r7.s32);
	// beq cr6,0x82296bd4
	if (cr6.eq) goto loc_82296BD4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82296BD0;
	sub_82A12C20(ctx, base);
	// b 0x82296bdc
	goto loc_82296BDC;
loc_82296BD4:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82296BDC;
	sub_82A0FBE0(ctx, base);
loc_82296BDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b30
	ctx.lr = 0x82296BE4;
	sub_82243B30(ctx, base);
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

__attribute__((alias("__imp__sub_82296C00"))) PPC_WEAK_FUNC(sub_82296C00);
PPC_FUNC_IMPL(__imp__sub_82296C00) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,12288
	ctx.r3.s64 = ctx.r3.s64 + 12288;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296C08"))) PPC_WEAK_FUNC(sub_82296C08);
PPC_FUNC_IMPL(__imp__sub_82296C08) {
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
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r11,32596(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32596);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82296c30
	if (cr6.eq) goto loc_82296C30;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82296c38
	goto loc_82296C38;
loc_82296C30:
	// bl 0x82296b38
	ctx.lr = 0x82296C34;
	sub_82296B38(ctx, base);
	// stw r3,32596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32596, ctx.r3.u32);
loc_82296C38:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296C4C"))) PPC_WEAK_FUNC(sub_82296C4C);
PPC_FUNC_IMPL(__imp__sub_82296C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296C50"))) PPC_WEAK_FUNC(sub_82296C50);
PPC_FUNC_IMPL(__imp__sub_82296C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82296C58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82296b38
	ctx.lr = 0x82296C64;
	sub_82296B38(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,32596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82296c98
	if (cr6.eq) goto loc_82296C98;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82296C8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,32596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32596);
	// bl 0x82243b30
	ctx.lr = 0x82296C94;
	sub_82243B30(ctx, base);
	// b 0x82296ca4
	goto loc_82296CA4;
loc_82296C98:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82296b38
	ctx.lr = 0x82296CA0;
	sub_82296B38(ctx, base);
	// stw r3,32596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32596, ctx.r3.u32);
loc_82296CA4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82296cb4
	if (cr6.eq) goto loc_82296CB4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82243fc8
	ctx.lr = 0x82296CB4;
	sub_82243FC8(ctx, base);
loc_82296CB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296CBC"))) PPC_WEAK_FUNC(sub_82296CBC);
PPC_FUNC_IMPL(__imp__sub_82296CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296CC0"))) PPC_WEAK_FUNC(sub_82296CC0);
PPC_FUNC_IMPL(__imp__sub_82296CC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,40
	cr6.compare<uint32_t>(ctx.r3.u32, 40, xer);
	// bgt cr6,0x82296d58
	if (cr6.gt) goto loc_82296D58;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32624
	ctx.r12.s64 = ctx.r12.s64 + 32624;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,27888
	ctx.r12.s64 = ctx.r12.s64 + 27888;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82296D58;
	case 1:
		goto loc_82296CF8;
	case 2:
		goto loc_82296CF8;
	case 3:
		goto loc_82296CF8;
	case 4:
		goto loc_82296CF0;
	case 5:
		goto loc_82296CF8;
	case 6:
		goto loc_82296CF8;
	case 7:
		goto loc_82296CF8;
	case 8:
		goto loc_82296D00;
	case 9:
		goto loc_82296D08;
	case 10:
		goto loc_82296D10;
	case 11:
		goto loc_82296D10;
	case 12:
		goto loc_82296D10;
	case 13:
		goto loc_82296D10;
	case 14:
		goto loc_82296D10;
	case 15:
		goto loc_82296D20;
	case 16:
		goto loc_82296D28;
	case 17:
		goto loc_82296D18;
	case 18:
		goto loc_82296D18;
	case 19:
		goto loc_82296D18;
	case 20:
		goto loc_82296D18;
	case 21:
		goto loc_82296D18;
	case 22:
		goto loc_82296D20;
	case 23:
		goto loc_82296D28;
	case 24:
		goto loc_82296D30;
	case 25:
		goto loc_82296D30;
	case 26:
		goto loc_82296D30;
	case 27:
		goto loc_82296D30;
	case 28:
		goto loc_82296D30;
	case 29:
		goto loc_82296D38;
	case 30:
		goto loc_82296D40;
	case 31:
		goto loc_82296D48;
	case 32:
		goto loc_82296D48;
	case 33:
		goto loc_82296D48;
	case 34:
		goto loc_82296D48;
	case 35:
		goto loc_82296D48;
	case 36:
		goto loc_82296D50;
	case 37:
		goto loc_82296D50;
	case 38:
		goto loc_82296D50;
	case 39:
		goto loc_82296D50;
	case 40:
		goto loc_82296D50;
	default:
		return;
	}
loc_82296CF0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296CF8:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82296D00:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82296D08:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82296D10:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82296D18:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82296D20:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82296D28:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82296D30:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82296D38:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82296D40:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82296D48:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82296D50:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82296D58:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296D60"))) PPC_WEAK_FUNC(sub_82296D60);
PPC_FUNC_IMPL(__imp__sub_82296D60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x82296dfc
	if (cr6.gt) goto loc_82296DFC;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32608
	ctx.r12.s64 = ctx.r12.s64 + 32608;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,28052
	ctx.r12.s64 = ctx.r12.s64 + 28052;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82296D94;
	case 1:
		goto loc_82296D9C;
	case 2:
		goto loc_82296DFC;
	case 3:
		goto loc_82296DA4;
	case 4:
		goto loc_82296DAC;
	case 5:
		goto loc_82296DB4;
	case 6:
		goto loc_82296DFC;
	case 7:
		goto loc_82296DFC;
	case 8:
		goto loc_82296DBC;
	case 9:
		goto loc_82296DC4;
	case 10:
		goto loc_82296DCC;
	case 11:
		goto loc_82296DD4;
	case 12:
		goto loc_82296DDC;
	case 13:
		goto loc_82296DE4;
	case 14:
		goto loc_82296DEC;
	case 15:
		goto loc_82296DF4;
	default:
		return;
	}
loc_82296D94:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82296D9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296DA4:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82296DAC:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82296DB4:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82296DBC:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82296DC4:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82296DCC:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82296DD4:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82296DDC:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82296DE4:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82296DEC:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82296DF4:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82296DFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296E04"))) PPC_WEAK_FUNC(sub_82296E04);
PPC_FUNC_IMPL(__imp__sub_82296E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296E08"))) PPC_WEAK_FUNC(sub_82296E08);
PPC_FUNC_IMPL(__imp__sub_82296E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82296e20
	if (!cr6.eq) goto loc_82296E20;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82296E20:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82296e30
	if (!cr6.eq) goto loc_82296E30;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82296E30:
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bgt cr6,0x82296e40
	if (cr6.gt) goto loc_82296E40;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296E40:
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// bne cr6,0x82296e50
	if (!cr6.eq) goto loc_82296E50;
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82296E50:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bne cr6,0x82296e60
	if (!cr6.eq) goto loc_82296E60;
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82296E60:
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bgt cr6,0x82296e70
	if (cr6.gt) goto loc_82296E70;
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82296E70:
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// bne cr6,0x82296e80
	if (!cr6.eq) goto loc_82296E80;
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82296E80:
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// bne cr6,0x82296e90
	if (!cr6.eq) goto loc_82296E90;
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82296E90:
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// bgt cr6,0x82296ea0
	if (cr6.gt) goto loc_82296EA0;
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82296EA0:
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// bne cr6,0x82296eb0
	if (!cr6.eq) goto loc_82296EB0;
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82296EB0:
	// cmpwi cr6,r3,23
	cr6.compare<int32_t>(ctx.r3.s32, 23, xer);
	// bne cr6,0x82296ec0
	if (!cr6.eq) goto loc_82296EC0;
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82296EC0:
	// cmpwi cr6,r3,28
	cr6.compare<int32_t>(ctx.r3.s32, 28, xer);
	// bgt cr6,0x82296ed0
	if (cr6.gt) goto loc_82296ED0;
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82296ED0:
	// cmpwi cr6,r3,29
	cr6.compare<int32_t>(ctx.r3.s32, 29, xer);
	// bne cr6,0x82296ee0
	if (!cr6.eq) goto loc_82296EE0;
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82296EE0:
	// cmpwi cr6,r3,30
	cr6.compare<int32_t>(ctx.r3.s32, 30, xer);
	// bne cr6,0x82296ef0
	if (!cr6.eq) goto loc_82296EF0;
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_82296EF0:
	// cmpwi cr6,r3,35
	cr6.compare<int32_t>(ctx.r3.s32, 35, xer);
	// bgt cr6,0x82296f00
	if (cr6.gt) goto loc_82296F00;
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_82296F00:
	// li r11,40
	ctx.r11.s64 = 40;
	// xoris r10,r3,32768
	ctx.r10.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// li r9,16
	ctx.r9.s64 = 16;
	// addc r11,r11,r10
	temp.u8 = ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 & ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296F20"))) PPC_WEAK_FUNC(sub_82296F20);
PPC_FUNC_IMPL(__imp__sub_82296F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x82296f30
	if (cr6.gt) goto loc_82296F30;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296F30:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bgt cr6,0x82296f40
	if (cr6.gt) goto loc_82296F40;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296F40:
	// cmpwi cr6,r3,28
	cr6.compare<int32_t>(ctx.r3.s32, 28, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// blelr cr6
	if (!cr6.gt) return;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296F54"))) PPC_WEAK_FUNC(sub_82296F54);
PPC_FUNC_IMPL(__imp__sub_82296F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296F58"))) PPC_WEAK_FUNC(sub_82296F58);
PPC_FUNC_IMPL(__imp__sub_82296F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x82296f68
	if (cr6.gt) goto loc_82296F68;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296F68:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bgt cr6,0x82296f78
	if (cr6.gt) goto loc_82296F78;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296F78:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// blelr cr6
	if (!cr6.gt) return;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296F8C"))) PPC_WEAK_FUNC(sub_82296F8C);
PPC_FUNC_IMPL(__imp__sub_82296F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296F90"))) PPC_WEAK_FUNC(sub_82296F90);
PPC_FUNC_IMPL(__imp__sub_82296F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82296fa4
	if (cr6.eq) goto loc_82296FA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296FA4:
	// lbz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296FAC"))) PPC_WEAK_FUNC(sub_82296FAC);
PPC_FUNC_IMPL(__imp__sub_82296FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296FB0"))) PPC_WEAK_FUNC(sub_82296FB0);
PPC_FUNC_IMPL(__imp__sub_82296FB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82296fc4
	if (!cr6.eq) goto loc_82296FC4;
	// lbz r11,13(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
loc_82296FC4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82297010
	if (cr0.eq) goto loc_82297010;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r10,r10,32644
	ctx.r10.s64 = ctx.r10.s64 + 32644;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82297010
	if (cr6.eq) goto loc_82297010;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82297000
	if (cr6.eq) goto loc_82297000;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// b 0x82297004
	goto loc_82297004;
loc_82297000:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82297004:
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82297010:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297018"))) PPC_WEAK_FUNC(sub_82297018);
PPC_FUNC_IMPL(__imp__sub_82297018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,32767
	ctx.r10.s64 = 32767;
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297054"))) PPC_WEAK_FUNC(sub_82297054);
PPC_FUNC_IMPL(__imp__sub_82297054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297058"))) PPC_WEAK_FUNC(sub_82297058);
PPC_FUNC_IMPL(__imp__sub_82297058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// addic r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// subfe r11,r11,r4
	temp.u8 = (~ctx.r11.u32 + ctx.r4.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// blr 
	return;
}

