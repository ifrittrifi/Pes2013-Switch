#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_824DC6A8"))) PPC_WEAK_FUNC(sub_824DC6A8);
PPC_FUNC_IMPL(__imp__sub_824DC6A8) {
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
	ctx.lr = 0x824DC6B0;
	__savegprlr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x82492ec0
	ctx.lr = 0x824DC6BC;
	sub_82492EC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dc9c0
	if (!cr0.eq) goto loc_824DC9C0;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,48
	ctx.r4.s64 = 48;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lwz r30,1940(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1940);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x824bc6c0
	ctx.lr = 0x824DC6E4;
	sub_824BC6C0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x824db840
	ctx.lr = 0x824DC6F0;
	sub_824DB840(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r7,-30676(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// rlwinm r8,r30,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// xori r4,r10,2
	ctx.r4.u64 = ctx.r10.u64 ^ 2;
	// mulli r10,r30,7572
	ctx.r10.s64 = ctx.r30.s64 * 7572;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lbz r29,1944(r7)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1944);
	// lbz r31,1945(r7)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1945);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r11,r29,228
	ctx.r11.s64 = ctx.r29.s64 * 228;
	// lhz r29,212(r9)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r9.u32 + 212);
	// lhz r28,7784(r9)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r9.u32 + 7784);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// sth r29,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r29.u16);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// sth r28,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r28.u16);
	// lhzx r8,r8,r6
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r6.u32);
	// srawi r6,r31,1
	xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r31.s32 >> 1;
	// addze r6,r6
	temp.s64 = ctx.r6.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r6.s64 = temp.s64;
	// lhz r26,480(r11)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// lhzx r10,r4,r5
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + ctx.r5.u32);
	// subf r11,r10,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r9,r6,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// subf r27,r9,r31
	ctx.r27.s64 = ctx.r31.s64 - ctx.r9.s64;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x824dc7e4
	if (!cr6.eq) goto loc_824DC7E4;
	// extsh r6,r11
	ctx.r6.s64 = ctx.r11.s16;
	// li r4,37
	ctx.r4.s64 = 37;
	// addi r11,r6,-2
	ctx.r11.s64 = ctx.r6.s64 + -2;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC788;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x824dc7e4
	if (!cr6.eq) goto loc_824DC7E4;
	// extsh r6,r29
	ctx.r6.s64 = ctx.r29.s16;
	// extsh r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// ble cr6,0x824dc7e4
	if (!cr6.gt) goto loc_824DC7E4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC7B4;
	sub_824BC5D0(ctx, base);
	// addi r11,r6,-3
	ctx.r11.s64 = ctx.r6.s64 + -3;
	// li r4,39
	ctx.r4.s64 = 39;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC7CC;
	sub_824BC5D0(ctx, base);
	// addi r11,r6,-1
	ctx.r11.s64 = ctx.r6.s64 + -1;
	// li r4,40
	ctx.r4.s64 = 40;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC7E4;
	sub_824BC5D0(ctx, base);
loc_824DC7E4:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r11,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824dc844
	if (cr0.eq) goto loc_824DC844;
	// rlwinm. r10,r11,14,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824dc808
	if (!cr0.eq) goto loc_824DC808;
	// rlwinm. r11,r11,11,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x824dc80c
	if (cr0.eq) goto loc_824DC80C;
loc_824DC808:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824DC80C:
	// li r4,41
	ctx.r4.s64 = 41;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC818;
	sub_824BC5D0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r10,r11,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824dc834
	if (!cr0.eq) goto loc_824DC834;
	// rlwinm. r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x824dc838
	if (cr0.eq) goto loc_824DC838;
loc_824DC834:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824DC838:
	// li r4,42
	ctx.r4.s64 = 42;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC844;
	sub_824BC5D0(ctx, base);
loc_824DC844:
	// extsh r6,r29
	ctx.r6.s64 = ctx.r29.s16;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x824dc868
	if (!cr6.eq) goto loc_824DC868;
	// extsh r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x824dc868
	if (!cr6.eq) goto loc_824DC868;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// beq cr6,0x824dc86c
	if (cr6.eq) goto loc_824DC86C;
loc_824DC868:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824DC86C:
	// li r4,43
	ctx.r4.s64 = 43;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC878;
	sub_824BC5D0(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r7,1959
	ctx.r8.s64 = ctx.r7.s64 + 1959;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_824DC88C:
	// lbzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824dc8a0
	if (cr6.eq) goto loc_824DC8A0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x824dc8a4
	if (!cr6.eq) goto loc_824DC8A4;
loc_824DC8A0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_824DC8A4:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x824dc88c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824DC88C;
	// li r11,4
	ctx.r11.s64 = 4;
	// srawi r9,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	// subfc r10,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,44
	ctx.r4.s64 = 44;
	// adde r5,r11,r9
	temp.u8 = (ctx.r11.u32 + ctx.r9.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ctx.r11.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC8CC;
	sub_824BC5D0(ctx, base);
	// extsh r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	// add. r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dc8e4
	if (!cr0.eq) goto loc_824DC8E4;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// beq cr6,0x824dc8e8
	if (cr6.eq) goto loc_824DC8E8;
loc_824DC8E4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824DC8E8:
	// li r4,45
	ctx.r4.s64 = 45;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC8F4;
	sub_824BC5D0(ctx, base);
	// cmplwi cr6,r31,10
	cr6.compare<uint32_t>(ctx.r31.u32, 10, xer);
	// blt cr6,0x824dc918
	if (cr6.lt) goto loc_824DC918;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x824dc918
	if (!cr6.eq) goto loc_824DC918;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dc91c
	if (cr0.eq) goto loc_824DC91C;
loc_824DC918:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824DC91C:
	// li r4,46
	ctx.r4.s64 = 46;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC928;
	sub_824BC5D0(ctx, base);
	// extsh r11,r26
	ctx.r11.s64 = ctx.r26.s16;
	// li r4,47
	ctx.r4.s64 = 47;
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// rlwinm r5,r11,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824DC944;
	sub_824BC5D0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r3,-30664(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// bl 0x82490408
	ctx.lr = 0x824DC95C;
	sub_82490408(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r10,r10,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824dc974
	if (cr0.eq) goto loc_824DC974;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824dc99c
	goto loc_824DC99C;
loc_824DC974:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r11,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824dc988
	if (cr0.eq) goto loc_824DC988;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x824dc99c
	goto loc_824DC99C;
loc_824DC988:
	// rlwinm r11,r11,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_824DC99C:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x824dc9b4
	if (cr6.eq) goto loc_824DC9B4;
	// addi r10,r30,11
	ctx.r10.s64 = ctx.r30.s64 + 11;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r25
	PPC_STORE_U32(ctx.r10.u32 + ctx.r25.u32, ctx.r11.u32);
loc_824DC9B4:
	// lis r11,-32178
	ctx.r11.s64 = -2108817408;
	// addi r11,r11,-13872
	ctx.r11.s64 = ctx.r11.s64 + -13872;
	// stw r11,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r11.u32);
loc_824DC9C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DC9CC"))) PPC_WEAK_FUNC(sub_824DC9CC);
PPC_FUNC_IMPL(__imp__sub_824DC9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DC9D0"))) PPC_WEAK_FUNC(sub_824DC9D0);
PPC_FUNC_IMPL(__imp__sub_824DC9D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,1946(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1946);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824dc9f0
	if (cr6.eq) goto loc_824DC9F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_824DC9F0:
	// lis r11,-32178
	ctx.r11.s64 = -2108817408;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,-16776
	ctx.r11.s64 = ctx.r11.s64 + -16776;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DCA04"))) PPC_WEAK_FUNC(sub_824DCA04);
PPC_FUNC_IMPL(__imp__sub_824DCA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DCA08"))) PPC_WEAK_FUNC(sub_824DCA08);
PPC_FUNC_IMPL(__imp__sub_824DCA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r9,-30676(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 120);
	// rlwinm. r11,r10,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dca28
	if (cr0.eq) goto loc_824DCA28;
	// lwz r11,1904(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1904);
	// b 0x824dca2c
	goto loc_824DCA2C;
loc_824DCA28:
	// lwz r11,1908(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1908);
loc_824DCA2C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r10,22,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x1;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824dca48
	if (!cr6.lt) goto loc_824DCA48;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// b 0x824dca4c
	goto loc_824DCA4C;
loc_824DCA48:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824DCA4C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824dccb0
	if (cr0.eq) goto loc_824DCCB0;
	// clrlwi. r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824dccb0
	if (!cr0.eq) goto loc_824DCCB0;
	// lbz r7,1976(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1976);
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r8,1916(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1916);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// clrlwi r4,r7,25
	ctx.r4.u64 = ctx.r7.u32 & 0x7F;
	// bge cr6,0x824dca84
	if (!cr6.lt) goto loc_824DCA84;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r9,r11,24
	ctx.r9.s64 = ctx.r11.s64 * 24;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,284(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 284);
loc_824DCA84:
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// clrlwi r5,r8,24
	ctx.r5.u64 = ctx.r8.u32 & 0xFF;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824dcacc
	if (!cr6.lt) goto loc_824DCACC;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x824dcacc
	if (!cr6.lt) goto loc_824DCACC;
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// addi r9,r9,27
	ctx.r9.s64 = ctx.r9.s64 + 27;
	// mulli r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 * 12;
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824dcacc
	if (cr6.eq) goto loc_824DCACC;
	// lis r6,4352
	ctx.r6.s64 = 285212672;
	// ori r6,r6,3355
	ctx.r6.u64 = ctx.r6.u64 | 3355;
	// b 0x824dcadc
	goto loc_824DCADC;
loc_824DCACC:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824dcadc
	if (!cr6.eq) goto loc_824DCADC;
	// lis r6,4352
	ctx.r6.s64 = 285212672;
	// ori r6,r6,3354
	ctx.r6.u64 = ctx.r6.u64 | 3354;
loc_824DCADC:
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 + 12;
loc_824DCAE8:
	// lwz r31,0(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824dcb08
	if (cr6.eq) goto loc_824DCB08;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x824dcae8
	if (cr6.lt) goto loc_824DCAE8;
	// b 0x824dcb14
	goto loc_824DCB14;
loc_824DCB08:
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r6,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r6.u32);
loc_824DCB14:
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824dcb58
	if (cr6.eq) goto loc_824DCB58;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DCB28:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dcb48
	if (cr6.eq) goto loc_824DCB48;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dcb28
	if (cr6.lt) goto loc_824DCB28;
	// b 0x824dcc70
	goto loc_824DCC70;
loc_824DCB48:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r7,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u32);
	// b 0x824dcc70
	goto loc_824DCC70;
loc_824DCB58:
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824dcb84
	if (!cr6.lt) goto loc_824DCB84;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x824dcb84
	if (!cr6.lt) goto loc_824DCB84;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r6,320(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
loc_824DCB84:
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// addis r7,r10,4352
	ctx.r7.s64 = ctx.r10.s64 + 285212672;
	// addic. r7,r7,3356
	xer.ca = ctx.r7.u32 > 4294963939;
	ctx.r7.s64 = ctx.r7.s64 + 3356;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x824dcbcc
	if (cr0.eq) goto loc_824DCBCC;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 + 12;
loc_824DCBA0:
	// lwz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824dcbc0
	if (cr6.eq) goto loc_824DCBC0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x824dcba0
	if (cr6.lt) goto loc_824DCBA0;
	// b 0x824dcbcc
	goto loc_824DCBCC;
loc_824DCBC0:
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r7,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r7.u32);
loc_824DCBCC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824dcbf8
	if (!cr6.lt) goto loc_824DCBF8;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x824dcbf8
	if (!cr6.lt) goto loc_824DCBF8;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// addi r11,r11,271
	ctx.r11.s64 = ctx.r11.s64 + 271;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_824DCBF8:
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DCC04:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824dcc24
	if (cr6.eq) goto loc_824DCC24;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dcc04
	if (cr6.lt) goto loc_824DCC04;
	// b 0x824dcc30
	goto loc_824DCC30;
loc_824DCC24:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
loc_824DCC30:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x824dcc70
	if (cr6.eq) goto loc_824DCC70;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DCC44:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dcc64
	if (cr6.eq) goto loc_824DCC64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dcc44
	if (cr6.lt) goto loc_824DCC44;
	// b 0x824dcc70
	goto loc_824DCC70;
loc_824DCC64:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r6,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r6.u32);
loc_824DCC70:
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DCC7C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dcc9c
	if (cr6.eq) goto loc_824DCC9C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dcc7c
	if (cr6.lt) goto loc_824DCC7C;
	// b 0x824dccb0
	goto loc_824DCCB0;
loc_824DCC9C:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r10,r10,231
	ctx.r10.u64 = ctx.r10.u64 | 231;
	// stwx r10,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
loc_824DCCB0:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DCCB8"))) PPC_WEAK_FUNC(sub_824DCCB8);
PPC_FUNC_IMPL(__imp__sub_824DCCB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824DCCC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,272(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// lwz r28,300(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x824dcce8
	if (cr6.eq) goto loc_824DCCE8;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x824dccec
	if (!cr6.eq) goto loc_824DCCEC;
loc_824DCCE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824DCCEC:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r10,6576(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6576);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// beq cr6,0x824dcd70
	if (cr6.eq) goto loc_824DCD70;
	// cmpwi cr6,r10,33
	cr6.compare<int32_t>(ctx.r10.s32, 33, xer);
	// beq cr6,0x824dcd54
	if (cr6.eq) goto loc_824DCD54;
	// cmpwi cr6,r10,34
	cr6.compare<int32_t>(ctx.r10.s32, 34, xer);
	// beq cr6,0x824dcd38
	if (cr6.eq) goto loc_824DCD38;
	// cmpwi cr6,r10,35
	cr6.compare<int32_t>(ctx.r10.s32, 35, xer);
	// bne cr6,0x824dcd8c
	if (!cr6.eq) goto loc_824DCD8C;
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcd30
	if (cr0.eq) goto loc_824DCD30;
	// ori r11,r11,2403
	ctx.r11.u64 = ctx.r11.u64 | 2403;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCD30:
	// ori r11,r11,2398
	ctx.r11.u64 = ctx.r11.u64 | 2398;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCD38:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcd4c
	if (cr0.eq) goto loc_824DCD4C;
	// ori r11,r11,2402
	ctx.r11.u64 = ctx.r11.u64 | 2402;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCD4C:
	// ori r11,r11,2397
	ctx.r11.u64 = ctx.r11.u64 | 2397;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCD54:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcd68
	if (cr0.eq) goto loc_824DCD68;
	// ori r11,r11,2401
	ctx.r11.u64 = ctx.r11.u64 | 2401;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCD68:
	// ori r11,r11,2396
	ctx.r11.u64 = ctx.r11.u64 | 2396;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCD70:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcd84
	if (cr0.eq) goto loc_824DCD84;
	// ori r11,r11,2400
	ctx.r11.u64 = ctx.r11.u64 | 2400;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCD84:
	// ori r11,r11,2395
	ctx.r11.u64 = ctx.r11.u64 | 2395;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCD8C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lbz r9,13120(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 13120);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x824dcda8
	if (!cr0.eq) goto loc_824DCDA8;
	// li r10,89
	ctx.r10.s64 = 89;
	// b 0x824dcdac
	goto loc_824DCDAC;
loc_824DCDA8:
	// lbz r10,13119(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 13119);
loc_824DCDAC:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r10,87
	cr6.compare<uint32_t>(ctx.r10.u32, 87, xer);
	// bgt cr6,0x824dd0f4
	if (cr6.gt) goto loc_824DD0F4;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-28088
	ctx.r12.s64 = ctx.r12.s64 + -28088;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32178
	ctx.r12.s64 = -2108817408;
	// nop 
	// addi r12,r12,-12828
	ctx.r12.s64 = ctx.r12.s64 + -12828;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_824DCDE4;
	case 1:
		goto loc_824DCE00;
	case 2:
		goto loc_824DD0F4;
	case 3:
		goto loc_824DD0F4;
	case 4:
		goto loc_824DD0F4;
	case 5:
		goto loc_824DCE1C;
	case 6:
		goto loc_824DCE38;
	case 7:
		goto loc_824DD0F4;
	case 8:
		goto loc_824DD0F4;
	case 9:
		goto loc_824DD0F4;
	case 10:
		goto loc_824DCE54;
	case 11:
		goto loc_824DD0F4;
	case 12:
		goto loc_824DCE70;
	case 13:
		goto loc_824DD0F4;
	case 14:
		goto loc_824DD0F4;
	case 15:
		goto loc_824DD0F4;
	case 16:
		goto loc_824DD0F4;
	case 17:
		goto loc_824DD0F4;
	case 18:
		goto loc_824DCE8C;
	case 19:
		goto loc_824DD0F4;
	case 20:
		goto loc_824DD0F4;
	case 21:
		goto loc_824DD0F4;
	case 22:
		goto loc_824DCEA8;
	case 23:
		goto loc_824DD0F4;
	case 24:
		goto loc_824DD0F4;
	case 25:
		goto loc_824DD0F4;
	case 26:
		goto loc_824DD0F4;
	case 27:
		goto loc_824DD0F4;
	case 28:
		goto loc_824DD0F4;
	case 29:
		goto loc_824DD0F4;
	case 30:
		goto loc_824DCEC4;
	case 31:
		goto loc_824DCEE0;
	case 32:
		goto loc_824DCEFC;
	case 33:
		goto loc_824DD0F4;
	case 34:
		goto loc_824DD0F4;
	case 35:
		goto loc_824DCF18;
	case 36:
		goto loc_824DD0F4;
	case 37:
		goto loc_824DD0F4;
	case 38:
		goto loc_824DD0F4;
	case 39:
		goto loc_824DD0F4;
	case 40:
		goto loc_824DCF34;
	case 41:
		goto loc_824DD0F4;
	case 42:
		goto loc_824DD0F4;
	case 43:
		goto loc_824DD0F4;
	case 44:
		goto loc_824DD0F4;
	case 45:
		goto loc_824DD0F4;
	case 46:
		goto loc_824DD0F4;
	case 47:
		goto loc_824DD0F4;
	case 48:
		goto loc_824DD0F4;
	case 49:
		goto loc_824DD0F4;
	case 50:
		goto loc_824DD0F4;
	case 51:
		goto loc_824DD0F4;
	case 52:
		goto loc_824DCF50;
	case 53:
		goto loc_824DD0F4;
	case 54:
		goto loc_824DD0F4;
	case 55:
		goto loc_824DD0F4;
	case 56:
		goto loc_824DD0F4;
	case 57:
		goto loc_824DD0F4;
	case 58:
		goto loc_824DD0F4;
	case 59:
		goto loc_824DCF6C;
	case 60:
		goto loc_824DCF88;
	case 61:
		goto loc_824DD0F4;
	case 62:
		goto loc_824DD0F4;
	case 63:
		goto loc_824DD0F4;
	case 64:
		goto loc_824DD0F4;
	case 65:
		goto loc_824DD0F4;
	case 66:
		goto loc_824DD0F4;
	case 67:
		goto loc_824DD0F4;
	case 68:
		goto loc_824DD0F4;
	case 69:
		goto loc_824DD0F4;
	case 70:
		goto loc_824DCFA4;
	case 71:
		goto loc_824DCFC0;
	case 72:
		goto loc_824DD0F4;
	case 73:
		goto loc_824DCFDC;
	case 74:
		goto loc_824DCFF8;
	case 75:
		goto loc_824DD014;
	case 76:
		goto loc_824DD0F4;
	case 77:
		goto loc_824DD030;
	case 78:
		goto loc_824DD0F4;
	case 79:
		goto loc_824DD04C;
	case 80:
		goto loc_824DD068;
	case 81:
		goto loc_824DD084;
	case 82:
		goto loc_824DD0A0;
	case 83:
		goto loc_824DD0BC;
	case 84:
		goto loc_824DD0F4;
	case 85:
		goto loc_824DD0F4;
	case 86:
		goto loc_824DD0F4;
	case 87:
		goto loc_824DD0D8;
	default:
		return;
	}
loc_824DCDE4:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcdf8
	if (cr0.eq) goto loc_824DCDF8;
	// ori r11,r11,2434
	ctx.r11.u64 = ctx.r11.u64 | 2434;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCDF8:
	// ori r11,r11,2405
	ctx.r11.u64 = ctx.r11.u64 | 2405;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE00:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dce14
	if (cr0.eq) goto loc_824DCE14;
	// ori r11,r11,2435
	ctx.r11.u64 = ctx.r11.u64 | 2435;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE14:
	// ori r11,r11,2406
	ctx.r11.u64 = ctx.r11.u64 | 2406;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE1C:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dce30
	if (cr0.eq) goto loc_824DCE30;
	// ori r11,r11,2436
	ctx.r11.u64 = ctx.r11.u64 | 2436;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE30:
	// ori r11,r11,2407
	ctx.r11.u64 = ctx.r11.u64 | 2407;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE38:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dce4c
	if (cr0.eq) goto loc_824DCE4C;
	// ori r11,r11,2437
	ctx.r11.u64 = ctx.r11.u64 | 2437;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE4C:
	// ori r11,r11,2408
	ctx.r11.u64 = ctx.r11.u64 | 2408;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE54:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dce68
	if (cr0.eq) goto loc_824DCE68;
	// ori r11,r11,2438
	ctx.r11.u64 = ctx.r11.u64 | 2438;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE68:
	// ori r11,r11,2409
	ctx.r11.u64 = ctx.r11.u64 | 2409;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE70:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dce84
	if (cr0.eq) goto loc_824DCE84;
	// ori r11,r11,2439
	ctx.r11.u64 = ctx.r11.u64 | 2439;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE84:
	// ori r11,r11,2410
	ctx.r11.u64 = ctx.r11.u64 | 2410;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCE8C:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcea0
	if (cr0.eq) goto loc_824DCEA0;
	// ori r11,r11,2440
	ctx.r11.u64 = ctx.r11.u64 | 2440;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCEA0:
	// ori r11,r11,2411
	ctx.r11.u64 = ctx.r11.u64 | 2411;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCEA8:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcebc
	if (cr0.eq) goto loc_824DCEBC;
	// ori r11,r11,2441
	ctx.r11.u64 = ctx.r11.u64 | 2441;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCEBC:
	// ori r11,r11,2412
	ctx.r11.u64 = ctx.r11.u64 | 2412;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCEC4:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dced8
	if (cr0.eq) goto loc_824DCED8;
	// ori r11,r11,2442
	ctx.r11.u64 = ctx.r11.u64 | 2442;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCED8:
	// ori r11,r11,2413
	ctx.r11.u64 = ctx.r11.u64 | 2413;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCEE0:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcef4
	if (cr0.eq) goto loc_824DCEF4;
	// ori r11,r11,2443
	ctx.r11.u64 = ctx.r11.u64 | 2443;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCEF4:
	// ori r11,r11,2414
	ctx.r11.u64 = ctx.r11.u64 | 2414;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCEFC:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcf10
	if (cr0.eq) goto loc_824DCF10;
	// ori r11,r11,2444
	ctx.r11.u64 = ctx.r11.u64 | 2444;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF10:
	// ori r11,r11,2415
	ctx.r11.u64 = ctx.r11.u64 | 2415;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF18:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcf2c
	if (cr0.eq) goto loc_824DCF2C;
	// ori r11,r11,2445
	ctx.r11.u64 = ctx.r11.u64 | 2445;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF2C:
	// ori r11,r11,2416
	ctx.r11.u64 = ctx.r11.u64 | 2416;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF34:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcf48
	if (cr0.eq) goto loc_824DCF48;
	// ori r11,r11,2446
	ctx.r11.u64 = ctx.r11.u64 | 2446;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF48:
	// ori r11,r11,2417
	ctx.r11.u64 = ctx.r11.u64 | 2417;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF50:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcf64
	if (cr0.eq) goto loc_824DCF64;
	// ori r11,r11,2447
	ctx.r11.u64 = ctx.r11.u64 | 2447;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF64:
	// ori r11,r11,2418
	ctx.r11.u64 = ctx.r11.u64 | 2418;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF6C:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcf80
	if (cr0.eq) goto loc_824DCF80;
	// ori r11,r11,2448
	ctx.r11.u64 = ctx.r11.u64 | 2448;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF80:
	// ori r11,r11,2419
	ctx.r11.u64 = ctx.r11.u64 | 2419;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF88:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcf9c
	if (cr0.eq) goto loc_824DCF9C;
	// ori r11,r11,2449
	ctx.r11.u64 = ctx.r11.u64 | 2449;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCF9C:
	// ori r11,r11,2420
	ctx.r11.u64 = ctx.r11.u64 | 2420;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCFA4:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcfb8
	if (cr0.eq) goto loc_824DCFB8;
	// ori r11,r11,2450
	ctx.r11.u64 = ctx.r11.u64 | 2450;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCFB8:
	// ori r11,r11,2421
	ctx.r11.u64 = ctx.r11.u64 | 2421;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCFC0:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcfd4
	if (cr0.eq) goto loc_824DCFD4;
	// ori r11,r11,2451
	ctx.r11.u64 = ctx.r11.u64 | 2451;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCFD4:
	// ori r11,r11,2422
	ctx.r11.u64 = ctx.r11.u64 | 2422;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCFDC:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dcff0
	if (cr0.eq) goto loc_824DCFF0;
	// ori r11,r11,2453
	ctx.r11.u64 = ctx.r11.u64 | 2453;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCFF0:
	// ori r11,r11,2424
	ctx.r11.u64 = ctx.r11.u64 | 2424;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DCFF8:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd00c
	if (cr0.eq) goto loc_824DD00C;
	// ori r11,r11,2454
	ctx.r11.u64 = ctx.r11.u64 | 2454;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD00C:
	// ori r11,r11,2425
	ctx.r11.u64 = ctx.r11.u64 | 2425;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD014:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd028
	if (cr0.eq) goto loc_824DD028;
	// ori r11,r11,2455
	ctx.r11.u64 = ctx.r11.u64 | 2455;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD028:
	// ori r11,r11,2426
	ctx.r11.u64 = ctx.r11.u64 | 2426;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD030:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd044
	if (cr0.eq) goto loc_824DD044;
	// ori r11,r11,2456
	ctx.r11.u64 = ctx.r11.u64 | 2456;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD044:
	// ori r11,r11,2427
	ctx.r11.u64 = ctx.r11.u64 | 2427;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD04C:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd060
	if (cr0.eq) goto loc_824DD060;
	// ori r11,r11,2457
	ctx.r11.u64 = ctx.r11.u64 | 2457;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD060:
	// ori r11,r11,2428
	ctx.r11.u64 = ctx.r11.u64 | 2428;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD068:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd07c
	if (cr0.eq) goto loc_824DD07C;
	// ori r11,r11,2458
	ctx.r11.u64 = ctx.r11.u64 | 2458;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD07C:
	// ori r11,r11,2429
	ctx.r11.u64 = ctx.r11.u64 | 2429;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD084:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd098
	if (cr0.eq) goto loc_824DD098;
	// ori r11,r11,2459
	ctx.r11.u64 = ctx.r11.u64 | 2459;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD098:
	// ori r11,r11,2430
	ctx.r11.u64 = ctx.r11.u64 | 2430;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD0A0:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd0b4
	if (cr0.eq) goto loc_824DD0B4;
	// ori r11,r11,2460
	ctx.r11.u64 = ctx.r11.u64 | 2460;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD0B4:
	// ori r11,r11,2431
	ctx.r11.u64 = ctx.r11.u64 | 2431;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD0BC:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd0d0
	if (cr0.eq) goto loc_824DD0D0;
	// ori r11,r11,2461
	ctx.r11.u64 = ctx.r11.u64 | 2461;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD0D0:
	// ori r11,r11,2432
	ctx.r11.u64 = ctx.r11.u64 | 2432;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD0D8:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// beq 0x824dd0ec
	if (cr0.eq) goto loc_824DD0EC;
	// ori r11,r11,2462
	ctx.r11.u64 = ctx.r11.u64 | 2462;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD0EC:
	// ori r11,r11,2433
	ctx.r11.u64 = ctx.r11.u64 | 2433;
	// b 0x824dd134
	goto loc_824DD134;
loc_824DD0F4:
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// li r3,2
	ctx.r3.s64 = 2;
	// beq 0x824dd114
	if (cr0.eq) goto loc_824DD114;
	// ori r11,r11,2465
	ctx.r11.u64 = ctx.r11.u64 | 2465;
	// ori r10,r10,2466
	ctx.r10.u64 = ctx.r10.u64 | 2466;
	// b 0x824dd11c
	goto loc_824DD11C;
loc_824DD114:
	// ori r11,r11,2463
	ctx.r11.u64 = ctx.r11.u64 | 2463;
	// ori r10,r10,2464
	ctx.r10.u64 = ctx.r10.u64 | 2464;
loc_824DD11C:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DD128;
	sub_8249EB20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_824DD134:
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 + 12;
loc_824DD140:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824dd160
	if (cr6.eq) goto loc_824DD160;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x824dd140
	if (cr6.lt) goto loc_824DD140;
	// b 0x824dd16c
	goto loc_824DD16C;
loc_824DD160:
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r11.u32);
loc_824DD16C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824dd1e4
	if (cr6.eq) goto loc_824DD1E4;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DD180:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dd1a0
	if (cr6.eq) goto loc_824DD1A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd180
	if (cr6.lt) goto loc_824DD180;
	// b 0x824dd1ac
	goto loc_824DD1AC;
loc_824DD1A0:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r29.u32);
loc_824DD1AC:
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DD1B8:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dd1d8
	if (cr6.eq) goto loc_824DD1D8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd1b8
	if (cr6.lt) goto loc_824DD1B8;
	// b 0x824dd1e4
	goto loc_824DD1E4;
loc_824DD1D8:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r28.u32);
loc_824DD1E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DD1EC"))) PPC_WEAK_FUNC(sub_824DD1EC);
PPC_FUNC_IMPL(__imp__sub_824DD1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DD1F0"))) PPC_WEAK_FUNC(sub_824DD1F0);
PPC_FUNC_IMPL(__imp__sub_824DD1F0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// lis r9,4352
	ctx.r9.s64 = 285212672;
	// ori r11,r11,2686
	ctx.r11.u64 = ctx.r11.u64 | 2686;
	// ori r10,r10,2687
	ctx.r10.u64 = ctx.r10.u64 | 2687;
	// ori r9,r9,2688
	ctx.r9.u64 = ctx.r9.u64 | 2688;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r8,4352
	ctx.r8.s64 = 285212672;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r7,4352
	ctx.r7.s64 = 285212672;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lis r6,4352
	ctx.r6.s64 = 285212672;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r8,2689
	ctx.r11.u64 = ctx.r8.u64 | 2689;
	// ori r10,r7,2690
	ctx.r10.u64 = ctx.r7.u64 | 2690;
	// ori r9,r6,2691
	ctx.r9.u64 = ctx.r6.u64 | 2691;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r5,4352
	ctx.r5.s64 = 285212672;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// lis r4,4352
	ctx.r4.s64 = 285212672;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lis r3,4352
	ctx.r3.s64 = 285212672;
	// ori r11,r5,2692
	ctx.r11.u64 = ctx.r5.u64 | 2692;
	// ori r9,r3,2694
	ctx.r9.u64 = ctx.r3.u64 | 2694;
	// ori r10,r4,2693
	ctx.r10.u64 = ctx.r4.u64 | 2693;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// li r3,9
	ctx.r3.s64 = 9;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DD278;
	sub_8249EB20(ctx, base);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// rlwinm r7,r3,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
	// lwzx r8,r7,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
loc_824DD290:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824dd2b0
	if (cr6.eq) goto loc_824DD2B0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd290
	if (cr6.lt) goto loc_824DD290;
	// b 0x824dd2bc
	goto loc_824DD2BC;
loc_824DD2B0:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
loc_824DD2BC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DD2D0"))) PPC_WEAK_FUNC(sub_824DD2D0);
PPC_FUNC_IMPL(__imp__sub_824DD2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824DD2D8;
	__savegprlr_26(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r26,-30676(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
loc_824DD2F0:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r26,13264
	ctx.r3.s64 = ctx.r26.s64 + 13264;
	// bl 0x8248d898
	ctx.lr = 0x824DD2FC;
	sub_8248D898(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824dd320
	if (!cr6.lt) goto loc_824DD320;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824dd330
	if (!cr6.eq) goto loc_824DD330;
loc_824DD320:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,11
	cr6.compare<int32_t>(ctx.r5.s32, 11, xer);
	// blt cr6,0x824dd2f0
	if (cr6.lt) goto loc_824DD2F0;
	// b 0x824dd334
	goto loc_824DD334;
loc_824DD330:
	// li r9,1
	ctx.r9.s64 = 1;
loc_824DD334:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dd4d8
	if (cr0.eq) goto loc_824DD4D8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r8,280(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x824dd370
	if (!cr6.eq) goto loc_824DD370;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// li r3,1
	ctx.r3.s64 = 1;
	// ori r11,r11,3133
	ctx.r11.u64 = ctx.r11.u64 | 3133;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DD360;
	sub_8249EB20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lwz r26,-30676(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_824DD370:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DD37C:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824dd39c
	if (cr6.eq) goto loc_824DD39C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd37c
	if (cr6.lt) goto loc_824DD37C;
	// b 0x824dd3a8
	goto loc_824DD3A8;
loc_824DD39C:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
loc_824DD3A8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r28,32464(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
loc_824DD3B4:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r26,13264
	ctx.r3.s64 = ctx.r26.s64 + 13264;
	// bl 0x8248d898
	ctx.lr = 0x824DD3C4;
	sub_8248D898(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824dd4cc
	if (!cr6.lt) goto loc_824DD4CC;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mulli r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 * 12;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r30,320(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x824dd4cc
	if (cr6.eq) goto loc_824DD4CC;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x824DD408;
	sub_822757C0(ctx, base);
	// lbz r11,280(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 280);
	// cmplwi cr6,r11,99
	cr6.compare<uint32_t>(ctx.r11.u32, 99, xer);
	// bgt cr6,0x824dd41c
	if (cr6.gt) goto loc_824DD41C;
	// addis r31,r11,4352
	ctx.r31.s64 = ctx.r11.s64 + 285212672;
	// addi r31,r31,2284
	ctx.r31.s64 = ctx.r31.s64 + 2284;
loc_824DD41C:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DD428:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dd448
	if (cr6.eq) goto loc_824DD448;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd428
	if (cr6.lt) goto loc_824DD428;
	// b 0x824dd454
	goto loc_824DD454;
loc_824DD448:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r31.u32);
loc_824DD454:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DD460:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dd480
	if (cr6.eq) goto loc_824DD480;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd460
	if (cr6.lt) goto loc_824DD460;
	// b 0x824dd48c
	goto loc_824DD48C;
loc_824DD480:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r30.u32);
loc_824DD48C:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DD498:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dd4b8
	if (cr6.eq) goto loc_824DD4B8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd498
	if (cr6.lt) goto loc_824DD498;
	// b 0x824dd4cc
	goto loc_824DD4CC;
loc_824DD4B8:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r10,r10,178
	ctx.r10.u64 = ctx.r10.u64 | 178;
	// stwx r10,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
loc_824DD4CC:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,11
	cr6.compare<int32_t>(ctx.r27.s32, 11, xer);
	// blt cr6,0x824dd3b4
	if (cr6.lt) goto loc_824DD3B4;
loc_824DD4D8:
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DD4E0"))) PPC_WEAK_FUNC(sub_824DD4E0);
PPC_FUNC_IMPL(__imp__sub_824DD4E0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,13124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13124);
	// bne 0x824dd76c
	if (!cr0.eq) goto loc_824DD76C;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// ble cr6,0x824dd764
	if (!cr6.gt) goto loc_824DD764;
	// cmplwi cr6,r11,10000
	cr6.compare<uint32_t>(ctx.r11.u32, 10000, xer);
	// lis r9,4352
	ctx.r9.s64 = 285212672;
	// lis r8,4352
	ctx.r8.s64 = 285212672;
	// lis r7,4352
	ctx.r7.s64 = 285212672;
	// bgt cr6,0x824dd550
	if (cr6.gt) goto loc_824DD550;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2126
	ctx.r11.u64 = ctx.r11.u64 | 2126;
	// ori r10,r10,2127
	ctx.r10.u64 = ctx.r10.u64 | 2127;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2128
	ctx.r9.u64 = ctx.r9.u64 | 2128;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2129
	ctx.r11.u64 = ctx.r8.u64 | 2129;
	// ori r10,r7,2130
	ctx.r10.u64 = ctx.r7.u64 | 2130;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD550:
	// cmplwi cr6,r11,20000
	cr6.compare<uint32_t>(ctx.r11.u32, 20000, xer);
	// bgt cr6,0x824dd580
	if (cr6.gt) goto loc_824DD580;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2131
	ctx.r11.u64 = ctx.r11.u64 | 2131;
	// ori r10,r10,2132
	ctx.r10.u64 = ctx.r10.u64 | 2132;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2133
	ctx.r9.u64 = ctx.r9.u64 | 2133;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2134
	ctx.r11.u64 = ctx.r8.u64 | 2134;
	// ori r10,r7,2135
	ctx.r10.u64 = ctx.r7.u64 | 2135;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD580:
	// cmplwi cr6,r11,32000
	cr6.compare<uint32_t>(ctx.r11.u32, 32000, xer);
	// bgt cr6,0x824dd5b0
	if (cr6.gt) goto loc_824DD5B0;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2136
	ctx.r11.u64 = ctx.r11.u64 | 2136;
	// ori r10,r10,2137
	ctx.r10.u64 = ctx.r10.u64 | 2137;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2138
	ctx.r9.u64 = ctx.r9.u64 | 2138;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2139
	ctx.r11.u64 = ctx.r8.u64 | 2139;
	// ori r10,r7,2140
	ctx.r10.u64 = ctx.r7.u64 | 2140;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD5B0:
	// cmplwi cr6,r11,47000
	cr6.compare<uint32_t>(ctx.r11.u32, 47000, xer);
	// bgt cr6,0x824dd5e0
	if (cr6.gt) goto loc_824DD5E0;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2141
	ctx.r11.u64 = ctx.r11.u64 | 2141;
	// ori r10,r10,2142
	ctx.r10.u64 = ctx.r10.u64 | 2142;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2143
	ctx.r9.u64 = ctx.r9.u64 | 2143;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2144
	ctx.r11.u64 = ctx.r8.u64 | 2144;
	// ori r10,r7,2145
	ctx.r10.u64 = ctx.r7.u64 | 2145;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD5E0:
	// cmplwi cr6,r11,55000
	cr6.compare<uint32_t>(ctx.r11.u32, 55000, xer);
	// bgt cr6,0x824dd610
	if (cr6.gt) goto loc_824DD610;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2146
	ctx.r11.u64 = ctx.r11.u64 | 2146;
	// ori r10,r10,2147
	ctx.r10.u64 = ctx.r10.u64 | 2147;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2148
	ctx.r9.u64 = ctx.r9.u64 | 2148;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2149
	ctx.r11.u64 = ctx.r8.u64 | 2149;
	// ori r10,r7,2150
	ctx.r10.u64 = ctx.r7.u64 | 2150;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD610:
	// cmplwi cr6,r11,65000
	cr6.compare<uint32_t>(ctx.r11.u32, 65000, xer);
	// bgt cr6,0x824dd640
	if (cr6.gt) goto loc_824DD640;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2151
	ctx.r11.u64 = ctx.r11.u64 | 2151;
	// ori r10,r10,2152
	ctx.r10.u64 = ctx.r10.u64 | 2152;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2153
	ctx.r9.u64 = ctx.r9.u64 | 2153;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2154
	ctx.r11.u64 = ctx.r8.u64 | 2154;
	// ori r10,r7,2155
	ctx.r10.u64 = ctx.r7.u64 | 2155;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD640:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,9464
	ctx.r10.u64 = ctx.r10.u64 | 9464;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x824dd678
	if (cr6.gt) goto loc_824DD678;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2156
	ctx.r11.u64 = ctx.r11.u64 | 2156;
	// ori r10,r10,2157
	ctx.r10.u64 = ctx.r10.u64 | 2157;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2158
	ctx.r9.u64 = ctx.r9.u64 | 2158;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2159
	ctx.r11.u64 = ctx.r8.u64 | 2159;
	// ori r10,r7,2160
	ctx.r10.u64 = ctx.r7.u64 | 2160;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD678:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,19464
	ctx.r10.u64 = ctx.r10.u64 | 19464;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x824dd6b0
	if (cr6.gt) goto loc_824DD6B0;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2161
	ctx.r11.u64 = ctx.r11.u64 | 2161;
	// ori r10,r10,2162
	ctx.r10.u64 = ctx.r10.u64 | 2162;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2163
	ctx.r9.u64 = ctx.r9.u64 | 2163;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2164
	ctx.r11.u64 = ctx.r8.u64 | 2164;
	// ori r10,r7,2165
	ctx.r10.u64 = ctx.r7.u64 | 2165;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD6B0:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34464
	ctx.r10.u64 = ctx.r10.u64 | 34464;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// bgt cr6,0x824dd6e8
	if (cr6.gt) goto loc_824DD6E8;
	// ori r11,r11,2166
	ctx.r11.u64 = ctx.r11.u64 | 2166;
	// ori r10,r10,2167
	ctx.r10.u64 = ctx.r10.u64 | 2167;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2168
	ctx.r9.u64 = ctx.r9.u64 | 2168;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2169
	ctx.r11.u64 = ctx.r8.u64 | 2169;
	// ori r10,r7,2170
	ctx.r10.u64 = ctx.r7.u64 | 2170;
	// b 0x824dd704
	goto loc_824DD704;
loc_824DD6E8:
	// ori r11,r11,2171
	ctx.r11.u64 = ctx.r11.u64 | 2171;
	// ori r10,r10,2172
	ctx.r10.u64 = ctx.r10.u64 | 2172;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,2173
	ctx.r9.u64 = ctx.r9.u64 | 2173;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r11,r8,2174
	ctx.r11.u64 = ctx.r8.u64 | 2174;
	// ori r10,r7,2175
	ctx.r10.u64 = ctx.r7.u64 | 2175;
loc_824DD704:
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DD718;
	sub_8249EB20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dd764
	if (cr6.eq) goto loc_824DD764;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DD738:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824dd758
	if (cr6.eq) goto loc_824DD758;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd738
	if (cr6.lt) goto loc_824DD738;
	// b 0x824dd764
	goto loc_824DD764;
loc_824DD758:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
loc_824DD764:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_824DD76C:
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

__attribute__((alias("__imp__sub_824DD780"))) PPC_WEAK_FUNC(sub_824DD780);
PPC_FUNC_IMPL(__imp__sub_824DD780) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r9,r10,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x824dd7c8
	if (cr0.eq) goto loc_824DD7C8;
	// lwz r11,1984(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1984);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824dd848
	if (cr6.eq) goto loc_824DD848;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x824dd848
	if (cr6.eq) goto loc_824DD848;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82496700
	ctx.lr = 0x824DD7C4;
	sub_82496700(ctx, base);
	// b 0x824dd808
	goto loc_824DD808;
loc_824DD7C8:
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824dd848
	if (!cr0.eq) goto loc_824DD848;
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x824dd848
	if (!cr6.eq) goto loc_824DD848;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82496620
	ctx.lr = 0x824DD808;
	sub_82496620(ctx, base);
loc_824DD808:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824dd848
	if (cr6.eq) goto loc_824DD848;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DD81C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dd83c
	if (cr6.eq) goto loc_824DD83C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dd81c
	if (cr6.lt) goto loc_824DD81C;
	// b 0x824dd848
	goto loc_824DD848;
loc_824DD83C:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r3.u32);
loc_824DD848:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DD85C"))) PPC_WEAK_FUNC(sub_824DD85C);
PPC_FUNC_IMPL(__imp__sub_824DD85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DD860"))) PPC_WEAK_FUNC(sub_824DD860);
PPC_FUNC_IMPL(__imp__sub_824DD860) {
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
	ctx.lr = 0x824DD868;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
loc_824DD874:
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mulli r11,r30,15
	ctx.r11.s64 = ctx.r30.s64 * 15;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,1347
	ctx.r4.s64 = ctx.r11.s64 + 1347;
	// li r5,15
	ctx.r5.s64 = 15;
	// bl 0x82a12c20
	ctx.lr = 0x824DD890;
	sub_82A12C20(ctx, base);
	// lbz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824ddc14
	if (cr0.eq) goto loc_824DDC14;
	// li r11,7
	ctx.r11.s64 = 7;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_824DD8B4:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x824dd8b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824DD8B4;
	// li r11,7
	ctx.r11.s64 = 7;
	// addi r10,r1,152
	ctx.r10.s64 = ctx.r1.s64 + 152;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_824DD8CC:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x824dd8cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824DD8CC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824dd9d4
	if (cr6.eq) goto loc_824DD9D4;
	// li r7,0
	ctx.r7.s64 = 0;
loc_824DD8E0:
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// lbzx r9,r7,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// bge cr6,0x824dd910
	if (!cr6.lt) goto loc_824DD910;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x824dd910
	if (!cr6.lt) goto loc_824DD910;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,271
	ctx.r11.s64 = ctx.r11.s64 + 271;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
loc_824DD910:
	// rlwinm r8,r7,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// stwx r10,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, ctx.r10.u32);
	// bge cr6,0x824dd944
	if (!cr6.lt) goto loc_824DD944;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x824dd944
	if (!cr6.lt) goto loc_824DD944;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
loc_824DD944:
	// addi r9,r1,81
	ctx.r9.s64 = ctx.r1.s64 + 81;
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// lbzx r9,r7,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stwx r11,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, ctx.r11.u32);
	// bge cr6,0x824dd97c
	if (!cr6.lt) goto loc_824DD97C;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x824dd97c
	if (!cr6.lt) goto loc_824DD97C;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,271
	ctx.r11.s64 = ctx.r11.s64 + 271;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
loc_824DD97C:
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// stwx r10,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, ctx.r10.u32);
	// bge cr6,0x824dd9ac
	if (!cr6.lt) goto loc_824DD9AC;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x824dd9ac
	if (!cr6.lt) goto loc_824DD9AC;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
loc_824DD9AC:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// addi r6,r1,164
	ctx.r6.s64 = ctx.r1.s64 + 164;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// and r4,r9,r4
	ctx.r4.u64 = ctx.r9.u64 & ctx.r4.u64;
	// stwx r11,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, ctx.r11.u32);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// blt cr6,0x824dd8e0
	if (cr6.lt) goto loc_824DD8E0;
loc_824DD9D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824dd9ec
	if (!cr6.lt) goto loc_824DD9EC;
	// addi r11,r30,12
	ctx.r11.s64 = ctx.r30.s64 + 12;
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
loc_824DD9EC:
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824dda00
	if (!cr6.eq) goto loc_824DDA00;
	// lis r9,4352
	ctx.r9.s64 = 285212672;
	// ori r9,r9,3540
	ctx.r9.u64 = ctx.r9.u64 | 3540;
loc_824DDA00:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 + 12;
loc_824DDA08:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dda28
	if (cr6.eq) goto loc_824DDA28;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dda08
	if (cr6.lt) goto loc_824DDA08;
	// b 0x824dda34
	goto loc_824DDA34;
loc_824DDA28:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r9.u32);
loc_824DDA34:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824ddaf8
	if (cr6.eq) goto loc_824DDAF8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x824ddaf8
	if (!cr6.eq) goto loc_824DDAF8;
loc_824DDA50:
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bge cr6,0x824ddaf8
	if (!cr6.lt) goto loc_824DDAF8;
	// rlwinm r9,r6,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r1,100
	ctx.r11.s64 = ctx.r1.s64 + 100;
	// lwzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824ddaec
	if (cr6.eq) goto loc_824DDAEC;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// lwzx r9,r9,r5
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
loc_824DDA84:
	// lwz r5,0(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x824ddaa4
	if (cr6.eq) goto loc_824DDAA4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dda84
	if (cr6.lt) goto loc_824DDA84;
	// b 0x824ddab0
	goto loc_824DDAB0;
loc_824DDAA4:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_824DDAB0:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DDABC:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824ddadc
	if (cr6.eq) goto loc_824DDADC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824ddabc
	if (cr6.lt) goto loc_824DDABC;
	// b 0x824ddae8
	goto loc_824DDAE8;
loc_824DDADC:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r7,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u32);
loc_824DDAE8:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824DDAEC:
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x824dda50
	goto loc_824DDA50;
loc_824DDAF8:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// lis r8,4352
	ctx.r8.s64 = 285212672;
	// beq 0x824ddb1c
	if (cr0.eq) goto loc_824DDB1C;
	// bne cr6,0x824ddb14
	if (!cr6.eq) goto loc_824DDB14;
	// ori r8,r8,3763
	ctx.r8.u64 = ctx.r8.u64 | 3763;
	// b 0x824ddb2c
	goto loc_824DDB2C;
loc_824DDB14:
	// ori r8,r8,3766
	ctx.r8.u64 = ctx.r8.u64 | 3766;
	// b 0x824ddb2c
	goto loc_824DDB2C;
loc_824DDB1C:
	// bne cr6,0x824ddb28
	if (!cr6.eq) goto loc_824DDB28;
	// ori r8,r8,3765
	ctx.r8.u64 = ctx.r8.u64 | 3765;
	// b 0x824ddb2c
	goto loc_824DDB2C;
loc_824DDB28:
	// ori r8,r8,3767
	ctx.r8.u64 = ctx.r8.u64 | 3767;
loc_824DDB2C:
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DDB38:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824ddb58
	if (cr6.eq) goto loc_824DDB58;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824ddb38
	if (cr6.lt) goto loc_824DDB38;
	// b 0x824ddb64
	goto loc_824DDB64;
loc_824DDB58:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
loc_824DDB64:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824ddc14
	if (cr6.eq) goto loc_824DDC14;
	// clrlwi r5,r4,24
	ctx.r5.u64 = ctx.r4.u32 & 0xFF;
	// li r6,0
	ctx.r6.s64 = 0;
loc_824DDB74:
	// rlwinm r10,r6,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r9,12
	ctx.r8.s64 = ctx.r9.s64 + 12;
	// lwzx r7,r10,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
loc_824DDB8C:
	// lwz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824ddbac
	if (cr6.eq) goto loc_824DDBAC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824ddb8c
	if (cr6.lt) goto loc_824DDB8C;
	// b 0x824ddbb8
	goto loc_824DDBB8;
loc_824DDBAC:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r7,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u32);
loc_824DDBB8:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x824ddc00
	if (cr6.eq) goto loc_824DDC00;
	// addi r7,r1,164
	ctx.r7.s64 = ctx.r1.s64 + 164;
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r9,12
	ctx.r8.s64 = ctx.r9.s64 + 12;
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
loc_824DDBD4:
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824ddbf4
	if (cr6.eq) goto loc_824DDBF4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824ddbd4
	if (cr6.lt) goto loc_824DDBD4;
	// b 0x824ddc00
	goto loc_824DDC00;
loc_824DDBF4:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
loc_824DDC00:
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// blt cr6,0x824ddb74
	if (cr6.lt) goto loc_824DDB74;
loc_824DDC14:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x824dd874
	if (cr6.lt) goto loc_824DD874;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DDC30"))) PPC_WEAK_FUNC(sub_824DDC30);
PPC_FUNC_IMPL(__imp__sub_824DDC30) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824ddc68
	if (cr0.eq) goto loc_824DDC68;
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824ddc68
	if (cr0.eq) goto loc_824DDC68;
	// bl 0x82496620
	ctx.lr = 0x824DDC64;
	sub_82496620(ctx, base);
	// b 0x824dddf8
	goto loc_824DDDF8;
loc_824DDC68:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ddc84
	if (cr0.eq) goto loc_824DDC84;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x824ddcac
	goto loc_824DDCAC;
loc_824DDC84:
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_824DDCAC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824ddd90
	if (!cr0.eq) goto loc_824DDD90;
	// bl 0x827903b0
	ctx.lr = 0x824DDCB8;
	sub_827903B0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x824ddcd4
	if (!cr6.eq) goto loc_824DDCD4;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,3485
	ctx.r11.u64 = ctx.r11.u64 | 3485;
	// ori r10,r10,3486
	ctx.r10.u64 = ctx.r10.u64 | 3486;
	// b 0x824ddddc
	goto loc_824DDDDC;
loc_824DDCD4:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x824ddcec
	if (!cr6.eq) goto loc_824DDCEC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824ddd04
	if (!cr0.eq) goto loc_824DDD04;
loc_824DDCEC:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x824ddd50
	if (!cr6.eq) goto loc_824DDD50;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824ddd50
	if (cr0.eq) goto loc_824DDD50;
loc_824DDD04:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,3476
	ctx.r11.u64 = ctx.r11.u64 | 3476;
	// ori r10,r10,3477
	ctx.r10.u64 = ctx.r10.u64 | 3477;
	// lis r8,4352
	ctx.r8.s64 = 285212672;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r7,4352
	ctx.r7.s64 = 285212672;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r9,4352
	ctx.r9.s64 = 285212672;
	// ori r11,r8,3479
	ctx.r11.u64 = ctx.r8.u64 | 3479;
	// ori r9,r9,3478
	ctx.r9.u64 = ctx.r9.u64 | 3478;
	// ori r10,r7,3480
	ctx.r10.u64 = ctx.r7.u64 | 3480;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DDD48;
	sub_8249EB20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// b 0x824dddf0
	goto loc_824DDDF0;
loc_824DDD50:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r8,4352
	ctx.r8.s64 = 285212672;
	// ori r11,r11,3481
	ctx.r11.u64 = ctx.r11.u64 | 3481;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// lis r9,4352
	ctx.r9.s64 = 285212672;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r10,r10,3482
	ctx.r10.u64 = ctx.r10.u64 | 3482;
	// ori r9,r9,3483
	ctx.r9.u64 = ctx.r9.u64 | 3483;
	// ori r11,r8,3484
	ctx.r11.u64 = ctx.r8.u64 | 3484;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DDD88;
	sub_8249EB20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// b 0x824dddf0
	goto loc_824DDDF0;
loc_824DDD90:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824dde38
	if (!cr6.eq) goto loc_824DDE38;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,8004
	ctx.r10.u64 = ctx.r10.u64 | 8004;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824dddb8
	if (cr6.lt) goto loc_824DDDB8;
	// beq cr6,0x824dddc0
	if (cr6.eq) goto loc_824DDDC0;
loc_824DDDB8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824dddc4
	goto loc_824DDDC4;
loc_824DDDC0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824DDDC4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dde38
	if (cr0.eq) goto loc_824DDE38;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2391
	ctx.r11.u64 = ctx.r11.u64 | 2391;
	// ori r10,r10,2392
	ctx.r10.u64 = ctx.r10.u64 | 2392;
loc_824DDDDC:
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DDDEC;
	sub_8249EB20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
loc_824DDDF0:
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_824DDDF8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824dde38
	if (cr6.eq) goto loc_824DDE38;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DDE0C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824dde2c
	if (cr6.eq) goto loc_824DDE2C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824dde0c
	if (cr6.lt) goto loc_824DDE0C;
	// b 0x824dde38
	goto loc_824DDE38;
loc_824DDE2C:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r3.u32);
loc_824DDE38:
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

__attribute__((alias("__imp__sub_824DDE4C"))) PPC_WEAK_FUNC(sub_824DDE4C);
PPC_FUNC_IMPL(__imp__sub_824DDE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DDE50"))) PPC_WEAK_FUNC(sub_824DDE50);
PPC_FUNC_IMPL(__imp__sub_824DDE50) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824dde88
	if (cr0.eq) goto loc_824DDE88;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824ddf5c
	if (!cr0.eq) goto loc_824DDF5C;
loc_824DDE88:
	// bl 0x827903b0
	ctx.lr = 0x824DDE8C;
	sub_827903B0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x824ddea8
	if (!cr6.eq) goto loc_824DDEA8;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2393
	ctx.r11.u64 = ctx.r11.u64 | 2393;
	// ori r10,r10,2394
	ctx.r10.u64 = ctx.r10.u64 | 2394;
	// b 0x824ddf34
	goto loc_824DDF34;
loc_824DDEA8:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x824ddec0
	if (!cr6.eq) goto loc_824DDEC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824dded8
	if (!cr0.eq) goto loc_824DDED8;
loc_824DDEC0:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x824ddf24
	if (!cr6.eq) goto loc_824DDF24;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824ddf24
	if (cr0.eq) goto loc_824DDF24;
loc_824DDED8:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2384
	ctx.r11.u64 = ctx.r11.u64 | 2384;
	// ori r10,r10,2385
	ctx.r10.u64 = ctx.r10.u64 | 2385;
	// lis r8,4352
	ctx.r8.s64 = 285212672;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r7,4352
	ctx.r7.s64 = 285212672;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r9,4352
	ctx.r9.s64 = 285212672;
	// ori r11,r8,2387
	ctx.r11.u64 = ctx.r8.u64 | 2387;
	// ori r9,r9,2386
	ctx.r9.u64 = ctx.r9.u64 | 2386;
	// ori r10,r7,2388
	ctx.r10.u64 = ctx.r7.u64 | 2388;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DDF1C;
	sub_8249EB20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// b 0x824ddf4c
	goto loc_824DDF4C;
loc_824DDF24:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r11,r11,2389
	ctx.r11.u64 = ctx.r11.u64 | 2389;
	// ori r10,r10,2390
	ctx.r10.u64 = ctx.r10.u64 | 2390;
loc_824DDF34:
	// li r3,3
	ctx.r3.s64 = 3;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x8249eb20
	ctx.lr = 0x824DDF48;
	sub_8249EB20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
loc_824DDF4C:
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824ddf64
	if (!cr6.eq) goto loc_824DDF64;
loc_824DDF5C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82496700
	ctx.lr = 0x824DDF64;
	sub_82496700(ctx, base);
loc_824DDF64:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_824DDF70:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824ddf90
	if (cr6.eq) goto loc_824DDF90;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x824ddf70
	if (cr6.lt) goto loc_824DDF70;
	// b 0x824ddf9c
	goto loc_824DDF9C;
loc_824DDF90:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r3.u32);
loc_824DDF9C:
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

__attribute__((alias("__imp__sub_824DDFB4"))) PPC_WEAK_FUNC(sub_824DDFB4);
PPC_FUNC_IMPL(__imp__sub_824DDFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DDFB8"))) PPC_WEAK_FUNC(sub_824DDFB8);
PPC_FUNC_IMPL(__imp__sub_824DDFB8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824ddfe0
	if (!cr6.eq) goto loc_824DDFE0;
loc_824DDFD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824de094
	goto loc_824DE094;
loc_824DDFE0:
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x821b0158
	ctx.lr = 0x824DDFE8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824de040
	if (cr0.eq) goto loc_824DE040;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x824DE000;
	sub_821B1C50(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,16640
	ctx.r10.s64 = ctx.r10.s64 + 16640;
	// addi r9,r9,16620
	ctx.r9.s64 = ctx.r9.s64 + 16620;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stb r11,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r11.u8);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// b 0x824de044
	goto loc_824DE044;
loc_824DE040:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824DE044:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824ddfd8
	if (cr6.eq) goto loc_824DDFD8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DE064;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824de084
	if (!cr0.eq) goto loc_824DE084;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DE080;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824ddfd8
	goto loc_824DDFD8;
loc_824DE084:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824DE090;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824DE094:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DE0AC"))) PPC_WEAK_FUNC(sub_824DE0AC);
PPC_FUNC_IMPL(__imp__sub_824DE0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DE0B0"))) PPC_WEAK_FUNC(sub_824DE0B0);
PPC_FUNC_IMPL(__imp__sub_824DE0B0) {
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
	// addi r11,r11,16640
	ctx.r11.s64 = ctx.r11.s64 + 16640;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x824DE0DC;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824de0ec
	if (cr0.eq) goto loc_824DE0EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824DE0EC;
	sub_82A10550(ctx, base);
loc_824DE0EC:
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

__attribute__((alias("__imp__sub_824DE108"))) PPC_WEAK_FUNC(sub_824DE108);
PPC_FUNC_IMPL(__imp__sub_824DE108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x824de118
	if (!cr6.eq) goto loc_824DE118;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_824DE118:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r4,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stb r10,88(r3)
	PPC_STORE_U8(ctx.r3.u32 + 88, ctx.r10.u8);
loc_824DE128:
	// add r8,r11,r3
	ctx.r8.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r10,96(r8)
	PPC_STORE_U8(ctx.r8.u32 + 96, ctx.r10.u8);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x824de128
	if (cr6.lt) goto loc_824DE128;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DE148"))) PPC_WEAK_FUNC(sub_824DE148);
PPC_FUNC_IMPL(__imp__sub_824DE148) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824de240
	if (cr6.eq) goto loc_824DE240;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824de1c0
	if (cr6.eq) goto loc_824DE1C0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_824DE184:
	// lwz r10,92(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824de1a0
	if (cr0.eq) goto loc_824DE1A0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824de5c8
	ctx.lr = 0x824DE1A0;
	sub_824DE5C8(ctx, base);
loc_824DE1A0:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// lwz r10,92(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r4,12
	ctx.r11.s64 = ctx.r4.s64 * 12;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x824de184
	if (!cr6.eq) goto loc_824DE184;
loc_824DE1C0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824de1e0
	if (cr6.eq) goto loc_824DE1E0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x824de1e4
	if (!cr6.eq) goto loc_824DE1E4;
loc_824DE1E0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824DE1E4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824de238
	if (!cr0.eq) goto loc_824DE238;
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// beq cr6,0x824de238
	if (cr6.eq) goto loc_824DE238;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,86
	ctx.r3.u64 = ctx.r3.u64 | 86;
	// lwz r11,-30656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30656);
	// lha r11,90(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 90));
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824de238
	if (cr6.lt) goto loc_824DE238;
	// beq cr6,0x824de22c
	if (cr6.eq) goto loc_824DE22C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x824de234
	if (!cr6.lt) goto loc_824DE234;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,103
	ctx.r3.u64 = ctx.r3.u64 | 103;
	// b 0x824de234
	goto loc_824DE234;
loc_824DE22C:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,104
	ctx.r3.u64 = ctx.r3.u64 | 104;
loc_824DE234:
	// bl 0x82480288
	ctx.lr = 0x824DE238;
	sub_82480288(ctx, base);
loc_824DE238:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
loc_824DE240:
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

__attribute__((alias("__imp__sub_824DE25C"))) PPC_WEAK_FUNC(sub_824DE25C);
PPC_FUNC_IMPL(__imp__sub_824DE25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DE260"))) PPC_WEAK_FUNC(sub_824DE260);
PPC_FUNC_IMPL(__imp__sub_824DE260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x824DE268;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-31919
	ctx.r23.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,-30676(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -30676);
	// lbz r11,13156(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13156);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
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
	// beq 0x824de4d4
	if (cr0.eq) goto loc_824DE4D4;
	// lbz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 88);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824de4a8
	if (cr6.lt) goto loc_824DE4A8;
	// bne cr6,0x824de4d4
	if (!cr6.eq) goto loc_824DE4D4;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// li r18,0
	ctx.r18.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824de490
	if (cr6.eq) goto loc_824DE490;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// li r24,0
	ctx.r24.s64 = 0;
	// lis r22,-31919
	ctx.r22.s64 = -2091843584;
	// ori r21,r10,84
	ctx.r21.u64 = ctx.r10.u64 | 84;
	// lis r19,-31919
	ctx.r19.s64 = -2091843584;
	// addi r20,r11,-13792
	ctx.r20.s64 = ctx.r11.s64 + -13792;
loc_824DE2D4:
	// cmplwi cr6,r24,16
	cr6.compare<uint32_t>(ctx.r24.u32, 16, xer);
	// bge cr6,0x824de490
	if (!cr6.lt) goto loc_824DE490;
	// add r25,r24,r27
	ctx.r25.u64 = ctx.r24.u64 + ctx.r27.u64;
	// lbz r30,96(r25)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r25.u32 + 96);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne 0x824de410
	if (!cr0.eq) goto loc_824DE410;
	// lwz r29,92(r27)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// mulli r26,r24,12
	ctx.r26.s64 = ctx.r24.s64 * 12;
	// lwz r3,-30676(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -30676);
	// lwzx r11,r29,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r26.u32);
	// rlwinm r5,r11,15,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// rlwinm r4,r11,23,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0xFF;
	// add r31,r29,r26
	ctx.r31.u64 = ctx.r29.u64 + ctx.r26.u64;
	// bl 0x8247e8e8
	ctx.lr = 0x824DE30C;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824de410
	if (cr0.eq) goto loc_824DE410;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r11,r11,14,26,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x3F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824de328
	if (!cr0.eq) goto loc_824DE328;
loc_824DE320:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824de36c
	goto loc_824DE36C;
loc_824DE328:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824de348
	if (!cr6.eq) goto loc_824DE348;
	// li r4,4228
	ctx.r4.s64 = 4228;
	// lwz r3,-30648(r19)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r19.u32 + -30648);
	// bl 0x8248d7c0
	ctx.lr = 0x824DE33C;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824de368
	if (cr0.eq) goto loc_824DE368;
	// b 0x824de320
	goto loc_824DE320;
loc_824DE348:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x824de368
	if (!cr6.eq) goto loc_824DE368;
	// li r4,4228
	ctx.r4.s64 = 4228;
	// lwz r3,-30648(r19)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r19.u32 + -30648);
	// bl 0x8248d7c0
	ctx.lr = 0x824DE35C;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x824de36c
	if (cr0.eq) goto loc_824DE36C;
loc_824DE368:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824DE36C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824de37c
	if (!cr0.eq) goto loc_824DE37C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x824de44c
	goto loc_824DE44C;
loc_824DE37C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x824de3f4
	if (cr6.eq) goto loc_824DE3F4;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824de3dc
	if (cr6.eq) goto loc_824DE3DC;
	// cmplw cr6,r3,r21
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r21.u32, xer);
	// bne cr6,0x824de3f0
	if (!cr6.eq) goto loc_824DE3F0;
	// lwz r11,-30656(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -30656);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lha r11,90(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 90));
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824de3d0
	if (cr6.lt) goto loc_824DE3D0;
	// beq cr6,0x824de3c4
	if (cr6.eq) goto loc_824DE3C4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x824de3f0
	if (!cr6.lt) goto loc_824DE3F0;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,101
	ctx.r3.u64 = ctx.r3.u64 | 101;
	// b 0x824de3f0
	goto loc_824DE3F0;
loc_824DE3C4:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,102
	ctx.r3.u64 = ctx.r3.u64 | 102;
	// b 0x824de3f0
	goto loc_824DE3F0;
loc_824DE3D0:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,85
	ctx.r3.u64 = ctx.r3.u64 | 85;
	// b 0x824de3f0
	goto loc_824DE3F0;
loc_824DE3DC:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// bge cr6,0x824de3f4
	if (!cr6.lt) goto loc_824DE3F4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r20
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
loc_824DE3F0:
	// bl 0x82480288
	ctx.lr = 0x824DE3F4;
	sub_82480288(ctx, base);
loc_824DE3F4:
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x824de44c
	goto loc_824DE44C;
loc_824DE410:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x824de450
	if (!cr6.eq) goto loc_824DE450;
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// mulli r10,r24,12
	ctx.r10.s64 = ctx.r24.s64 * 12;
	// lwz r3,-30676(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -30676);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r5,r11,24,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8247e8e8
	ctx.lr = 0x824DE434;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824de450
	if (cr0.eq) goto loc_824DE450;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824de5c8
	ctx.lr = 0x824DE448;
	sub_824DE5C8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
loc_824DE44C:
	// stb r11,96(r25)
	PPC_STORE_U8(ctx.r25.u32 + 96, ctx.r11.u8);
loc_824DE450:
	// lbz r11,96(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 96);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824de464
	if (cr6.eq) goto loc_824DE464;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824de470
	if (!cr6.eq) goto loc_824DE470;
loc_824DE464:
	// clrlwi r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r18,r11,24
	ctx.r18.u64 = ctx.r11.u32 & 0xFF;
loc_824DE470:
	// addi r11,r24,1
	ctx.r11.s64 = ctx.r24.s64 + 1;
	// lwz r10,92(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 * 12;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x824de2d4
	if (!cr6.eq) goto loc_824DE2D4;
loc_824DE490:
	// clrlwi r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824de4d4
	if (!cr6.eq) goto loc_824DE4D4;
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x824de4d0
	goto loc_824DE4D0;
loc_824DE4A8:
	// lwz r11,-30676(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -30676);
	// lwz r11,13152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13152);
	// stw r11,112(r27)
	PPC_STORE_U32(ctx.r27.u32 + 112, ctx.r11.u32);
	// bl 0x824de518
	ctx.lr = 0x824DE4B8;
	sub_824DE518(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// stw r3,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r3.u32);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,30,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF03;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
loc_824DE4D0:
	// stb r11,88(r27)
	PPC_STORE_U8(ctx.r27.u32 + 88, ctx.r11.u8);
loc_824DE4D4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DE4DC"))) PPC_WEAK_FUNC(sub_824DE4DC);
PPC_FUNC_IMPL(__imp__sub_824DE4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DE4E0"))) PPC_WEAK_FUNC(sub_824DE4E0);
PPC_FUNC_IMPL(__imp__sub_824DE4E0) {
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
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r11,r11,6
	ctx.r11.u64 = ctx.r11.u64 | 6;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x824de504
	if (!cr6.eq) goto loc_824DE504;
	// bl 0x824de260
	ctx.lr = 0x824DE504;
	sub_824DE260(ctx, base);
loc_824DE504:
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

__attribute__((alias("__imp__sub_824DE518"))) PPC_WEAK_FUNC(sub_824DE518);
PPC_FUNC_IMPL(__imp__sub_824DE518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,2024(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2024);
	// lwz r11,13152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13152);
	// addi r10,r10,-5
	ctx.r10.s64 = ctx.r10.s64 + -5;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bgt cr6,0x824de584
	if (cr6.gt) goto loc_824DE584;
	// beq cr6,0x824de5c0
	if (cr6.eq) goto loc_824DE5C0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824de56c
	if (cr6.eq) goto loc_824DE56C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824de5c0
	if (cr6.eq) goto loc_824DE5C0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824de56c
	if (cr6.eq) goto loc_824DE56C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824de5c0
	if (cr6.eq) goto loc_824DE5C0;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x824de5a4
	if (!cr6.eq) goto loc_824DE5A4;
loc_824DE56C:
	// li r9,2
	ctx.r9.s64 = 2;
loc_824DE570:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// rlwinm r10,r9,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,-15680
	ctx.r11.s64 = ctx.r11.s64 + -15680;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_824DE584:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x824de56c
	if (cr6.eq) goto loc_824DE56C;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x824de5c0
	if (cr6.eq) goto loc_824DE5C0;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// beq cr6,0x824de5b8
	if (cr6.eq) goto loc_824DE5B8;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// beq cr6,0x824de570
	if (cr6.eq) goto loc_824DE570;
loc_824DE5A4:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 + 3;
	// b 0x824de570
	goto loc_824DE570;
loc_824DE5B8:
	// li r9,5
	ctx.r9.s64 = 5;
	// b 0x824de570
	goto loc_824DE570;
loc_824DE5C0:
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x824de570
	goto loc_824DE570;
}

__attribute__((alias("__imp__sub_824DE5C8"))) PPC_WEAK_FUNC(sub_824DE5C8);
PPC_FUNC_IMPL(__imp__sub_824DE5C8) {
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
	// lwz r10,92(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824de658
	if (cr6.eq) goto loc_824DE658;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824de638
	if (cr6.eq) goto loc_824DE638;
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r31,r11,84
	ctx.r31.u64 = ctx.r11.u64 | 84;
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r31.u32, xer);
	// bne cr6,0x824de654
	if (!cr6.eq) goto loc_824DE654;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,85
	ctx.r3.u64 = ctx.r3.u64 | 85;
	// bl 0x82480310
	ctx.lr = 0x824DE618;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,102
	ctx.r3.u64 = ctx.r3.u64 | 102;
	// bl 0x82480310
	ctx.lr = 0x824DE624;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,101
	ctx.r3.u64 = ctx.r3.u64 | 101;
	// bl 0x82480310
	ctx.lr = 0x824DE630;
	sub_82480310(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x824de654
	goto loc_824DE654;
loc_824DE638:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// bge cr6,0x824de658
	if (!cr6.lt) goto loc_824DE658;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_824DE654:
	// bl 0x82480310
	ctx.lr = 0x824DE658;
	sub_82480310(ctx, base);
loc_824DE658:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DE66C"))) PPC_WEAK_FUNC(sub_824DE66C);
PPC_FUNC_IMPL(__imp__sub_824DE66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DE670"))) PPC_WEAK_FUNC(sub_824DE670);
PPC_FUNC_IMPL(__imp__sub_824DE670) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824de698
	if (!cr6.eq) goto loc_824DE698;
loc_824DE690:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824de770
	goto loc_824DE770;
loc_824DE698:
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x821b0158
	ctx.lr = 0x824DE6A0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824de71c
	if (cr0.eq) goto loc_824DE71C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x824DE6B8;
	sub_821B1C50(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r10,r10,16688
	ctx.r10.s64 = ctx.r10.s64 + 16688;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r9,r9,16668
	ctx.r9.s64 = ctx.r9.s64 + 16668;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stb r11,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r11.u8);
	// stb r11,89(r31)
	PPC_STORE_U8(ctx.r31.u32 + 89, ctx.r11.u8);
	// stb r11,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r11.u8);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stb r11,120(r31)
	PPC_STORE_U8(ctx.r31.u32 + 120, ctx.r11.u8);
	// stb r11,121(r31)
	PPC_STORE_U8(ctx.r31.u32 + 121, ctx.r11.u8);
	// stb r8,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r8.u8);
	// stb r10,123(r31)
	PPC_STORE_U8(ctx.r31.u32 + 123, ctx.r10.u8);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// sth r11,104(r31)
	PPC_STORE_U16(ctx.r31.u32 + 104, ctx.r11.u16);
	// b 0x824de720
	goto loc_824DE720;
loc_824DE71C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824DE720:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824de690
	if (cr6.eq) goto loc_824DE690;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DE740;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824de760
	if (!cr0.eq) goto loc_824DE760;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DE75C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824de690
	goto loc_824DE690;
loc_824DE760:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824DE76C;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824DE770:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DE788"))) PPC_WEAK_FUNC(sub_824DE788);
PPC_FUNC_IMPL(__imp__sub_824DE788) {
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
	// addi r11,r11,16688
	ctx.r11.s64 = ctx.r11.s64 + 16688;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x824dec80
	ctx.lr = 0x824DE7B4;
	sub_824DEC80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x824DE7BC;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824de7cc
	if (cr0.eq) goto loc_824DE7CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824DE7CC;
	sub_82A10550(ctx, base);
loc_824DE7CC:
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

__attribute__((alias("__imp__sub_824DE7E8"))) PPC_WEAK_FUNC(sub_824DE7E8);
PPC_FUNC_IMPL(__imp__sub_824DE7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x824de7f8
	if (!cr6.eq) goto loc_824DE7F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_824DE7F8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r4,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,255
	ctx.r8.s64 = 255;
	// stb r9,88(r3)
	PPC_STORE_U8(ctx.r3.u32 + 88, ctx.r9.u8);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r7,13144(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13144);
	// stw r7,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r7.u32);
	// stb r8,106(r3)
	PPC_STORE_U8(ctx.r3.u32 + 106, ctx.r8.u8);
	// lbz r10,13138(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 13138);
	// stb r10,120(r3)
	PPC_STORE_U8(ctx.r3.u32 + 120, ctx.r10.u8);
loc_824DE828:
	// add r8,r11,r3
	ctx.r8.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// stb r9,96(r8)
	PPC_STORE_U8(ctx.r8.u32 + 96, ctx.r9.u8);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x824de828
	if (cr6.lt) goto loc_824DE828;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DE848"))) PPC_WEAK_FUNC(sub_824DE848);
PPC_FUNC_IMPL(__imp__sub_824DE848) {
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
	// lbz r11,106(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 106);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824de910
	if (cr6.eq) goto loc_824DE910;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13141(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 88);
	// beq 0x824de8a8
	if (cr0.eq) goto loc_824DE8A8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824de910
	if (!cr0.eq) goto loc_824DE910;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// ori r3,r3,279
	ctx.r3.u64 = ctx.r3.u64 | 279;
	// bl 0x82480288
	ctx.lr = 0x824DE894;
	sub_82480288(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stb r10,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r10.u8);
	// b 0x824de910
	goto loc_824DE910;
loc_824DE8A8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824de8d0
	if (cr6.lt) goto loc_824DE8D0;
	// bne cr6,0x824de910
	if (!cr6.eq) goto loc_824DE910;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824dea20
	ctx.lr = 0x824DE8BC;
	sub_824DEA20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824de910
	if (cr0.eq) goto loc_824DE910;
	// lbz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x824de90c
	goto loc_824DE90C;
loc_824DE8D0:
	// lbz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 120);
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r10,r10,-15500
	ctx.r10.s64 = ctx.r10.s64 + -15500;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// rlwinm r11,r10,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,30,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF03;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
loc_824DE90C:
	// stb r11,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r11.u8);
loc_824DE910:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DE924"))) PPC_WEAK_FUNC(sub_824DE924);
PPC_FUNC_IMPL(__imp__sub_824DE924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DE928"))) PPC_WEAK_FUNC(sub_824DE928);
PPC_FUNC_IMPL(__imp__sub_824DE928) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824dea08
	if (cr6.eq) goto loc_824DEA08;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824de9ec
	if (cr0.eq) goto loc_824DE9EC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824dea0c
	if (!cr6.eq) goto loc_824DEA0C;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824dea0c
	if (!cr6.eq) goto loc_824DEA0C;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824dea0c
	if (!cr0.eq) goto loc_824DEA0C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13141(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824de9e4
	if (cr0.eq) goto loc_824DE9E4;
	// bl 0x824dec80
	ctx.lr = 0x824DE98C;
	sub_824DEC80(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,340
	ctx.r3.u64 = ctx.r3.u64 | 340;
	// bl 0x82480310
	ctx.lr = 0x824DE998;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,368
	ctx.r3.u64 = ctx.r3.u64 | 368;
	// bl 0x82480310
	ctx.lr = 0x824DE9A4;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,122
	ctx.r3.u64 = ctx.r3.u64 | 122;
	// bl 0x82480310
	ctx.lr = 0x824DE9B0;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,123
	ctx.r3.u64 = ctx.r3.u64 | 123;
	// bl 0x82480310
	ctx.lr = 0x824DE9BC;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,120
	ctx.r3.u64 = ctx.r3.u64 | 120;
	// bl 0x82480310
	ctx.lr = 0x824DE9C8;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,121
	ctx.r3.u64 = ctx.r3.u64 | 121;
	// bl 0x82480310
	ctx.lr = 0x824DE9D4;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,119
	ctx.r3.u64 = ctx.r3.u64 | 119;
	// bl 0x82480310
	ctx.lr = 0x824DE9E0;
	sub_82480310(ctx, base);
	// b 0x824dea0c
	goto loc_824DEA0C;
loc_824DE9E4:
	// bl 0x824dec80
	ctx.lr = 0x824DE9E8;
	sub_824DEC80(ctx, base);
	// b 0x824dea0c
	goto loc_824DEA0C;
loc_824DE9EC:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// stb r11,106(r3)
	PPC_STORE_U8(ctx.r3.u32 + 106, ctx.r11.u8);
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r11,116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 116, ctx.r11.u32);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r11.u32);
	// b 0x824dea0c
	goto loc_824DEA0C;
loc_824DEA08:
	// bl 0x824de848
	ctx.lr = 0x824DEA0C;
	sub_824DE848(ctx, base);
loc_824DEA0C:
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

__attribute__((alias("__imp__sub_824DEA20"))) PPC_WEAK_FUNC(sub_824DEA20);
PPC_FUNC_IMPL(__imp__sub_824DEA20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x824DEA28;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,92(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824debb8
	if (cr6.eq) goto loc_824DEBB8;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// addi r22,r11,-13792
	ctx.r22.s64 = ctx.r11.s64 + -13792;
loc_824DEA58:
	// cmplwi cr6,r25,10
	cr6.compare<uint32_t>(ctx.r25.u32, 10, xer);
	// bge cr6,0x824debb8
	if (!cr6.lt) goto loc_824DEBB8;
	// add r26,r25,r31
	ctx.r26.u64 = ctx.r25.u64 + ctx.r31.u64;
	// lbz r30,96(r26)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r26.u32 + 96);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne 0x824deb38
	if (!cr0.eq) goto loc_824DEB38;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// mulli r27,r25,12
	ctx.r27.s64 = ctx.r25.s64 * 12;
	// lwz r3,-30676(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -30676);
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// rlwinm r5,r11,15,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// rlwinm r4,r11,23,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0xFF;
	// bl 0x8247e8e8
	ctx.lr = 0x824DEA8C;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824deb38
	if (cr0.eq) goto loc_824DEB38;
	// lwz r11,-30676(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -30676);
	// add r30,r29,r27
	ctx.r30.u64 = ctx.r29.u64 + ctx.r27.u64;
	// lwzx r10,r29,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r4,r10,14,26,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0x3F;
	// lbz r11,13141(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824deabc
	if (cr0.eq) goto loc_824DEABC;
	// bl 0x824deee0
	ctx.lr = 0x824DEAB8;
	sub_824DEEE0(ctx, base);
	// b 0x824deac0
	goto loc_824DEAC0;
loc_824DEABC:
	// bl 0x824ded18
	ctx.lr = 0x824DEAC0;
	sub_824DED18(ctx, base);
loc_824DEAC0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dead0
	if (!cr0.eq) goto loc_824DEAD0;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x824deb74
	goto loc_824DEB74;
loc_824DEAD0:
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x824deb1c
	if (cr6.eq) goto loc_824DEB1C;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824deb18
	if (!cr6.eq) goto loc_824DEB18;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// bge cr6,0x824deb1c
	if (!cr6.lt) goto loc_824DEB1C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824deb04
	if (cr6.eq) goto loc_824DEB04;
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(ctx.r11.s32, 26, xer);
	// bne cr6,0x824deb08
	if (!cr6.eq) goto loc_824DEB08;
loc_824DEB04:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824DEB08:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824deb1c
	if (cr0.eq) goto loc_824DEB1C;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r22
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r22.u32);
loc_824DEB18:
	// bl 0x82480288
	ctx.lr = 0x824DEB1C;
	sub_82480288(ctx, base);
loc_824DEB1C:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x824deb74
	goto loc_824DEB74;
loc_824DEB38:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x824deb78
	if (!cr6.eq) goto loc_824DEB78;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// mulli r10,r25,12
	ctx.r10.s64 = ctx.r25.s64 * 12;
	// lwz r3,-30676(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -30676);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r5,r11,24,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8247e8e8
	ctx.lr = 0x824DEB5C;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824deb78
	if (cr0.eq) goto loc_824DEB78;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824debd8
	ctx.lr = 0x824DEB70;
	sub_824DEBD8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
loc_824DEB74:
	// stb r11,96(r26)
	PPC_STORE_U8(ctx.r26.u32 + 96, ctx.r11.u8);
loc_824DEB78:
	// lbz r11,96(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 96);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824deb8c
	if (cr6.eq) goto loc_824DEB8C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824deb98
	if (!cr6.eq) goto loc_824DEB98;
loc_824DEB8C:
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r23,r11,24
	ctx.r23.u64 = ctx.r11.u32 & 0xFF;
loc_824DEB98:
	// addi r11,r25,1
	ctx.r11.s64 = ctx.r25.s64 + 1;
	// lwz r29,92(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 * 12;
	// lbzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// mr r25,r28
	ctx.r25.u64 = ctx.r28.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x824dea58
	if (!cr6.eq) goto loc_824DEA58;
loc_824DEBB8:
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DEBD4"))) PPC_WEAK_FUNC(sub_824DEBD4);
PPC_FUNC_IMPL(__imp__sub_824DEBD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DEBD8"))) PPC_WEAK_FUNC(sub_824DEBD8);
PPC_FUNC_IMPL(__imp__sub_824DEBD8) {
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
	// lwz r10,92(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824dec6c
	if (cr6.eq) goto loc_824DEC6C;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824dec68
	if (!cr6.eq) goto loc_824DEC68;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// bge cr6,0x824dec6c
	if (!cr6.lt) goto loc_824DEC6C;
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(ctx.r11.s32, 26, xer);
	// bne cr6,0x824dec58
	if (!cr6.eq) goto loc_824DEC58;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,122
	ctx.r3.u64 = ctx.r3.u64 | 122;
	// bl 0x82480310
	ctx.lr = 0x824DEC28;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,123
	ctx.r3.u64 = ctx.r3.u64 | 123;
	// bl 0x82480310
	ctx.lr = 0x824DEC34;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,120
	ctx.r3.u64 = ctx.r3.u64 | 120;
	// bl 0x82480310
	ctx.lr = 0x824DEC40;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,121
	ctx.r3.u64 = ctx.r3.u64 | 121;
	// bl 0x82480310
	ctx.lr = 0x824DEC4C;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,119
	ctx.r3.u64 = ctx.r3.u64 | 119;
	// b 0x824dec68
	goto loc_824DEC68;
loc_824DEC58:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_824DEC68:
	// bl 0x82480310
	ctx.lr = 0x824DEC6C;
	sub_82480310(ctx, base);
loc_824DEC6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DEC7C"))) PPC_WEAK_FUNC(sub_824DEC7C);
PPC_FUNC_IMPL(__imp__sub_824DEC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DEC80"))) PPC_WEAK_FUNC(sub_824DEC80);
PPC_FUNC_IMPL(__imp__sub_824DEC80) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824decfc
	if (cr6.eq) goto loc_824DECFC;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x824decfc
	if (cr6.eq) goto loc_824DECFC;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_824DECBC:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// ori r10,r10,368
	ctx.r10.u64 = ctx.r10.u64 | 368;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824decdc
	if (cr6.eq) goto loc_824DECDC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824debd8
	ctx.lr = 0x824DECDC;
	sub_824DEBD8(ctx, base);
loc_824DECDC:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r4,12
	ctx.r10.s64 = ctx.r4.s64 * 12;
	// lbzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x824decbc
	if (!cr6.eq) goto loc_824DECBC;
loc_824DECFC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DED14"))) PPC_WEAK_FUNC(sub_824DED14);
PPC_FUNC_IMPL(__imp__sub_824DED14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DED18"))) PPC_WEAK_FUNC(sub_824DED18);
PPC_FUNC_IMPL(__imp__sub_824DED18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x824DED20;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// li r4,4315
	ctx.r4.s64 = 4315;
	// lwz r7,-30648(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824DED40;
	sub_8248D7C0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// li r4,4316
	ctx.r4.s64 = 4316;
	// bl 0x8248d7c0
	ctx.lr = 0x824DED50;
	sub_8248D7C0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// li r4,4317
	ctx.r4.s64 = 4317;
	// bl 0x8248d7c0
	ctx.lr = 0x824DED60;
	sub_8248D7C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// li r4,4318
	ctx.r4.s64 = 4318;
	// bl 0x8248d7c0
	ctx.lr = 0x824DED70;
	sub_8248D7C0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// li r4,4320
	ctx.r4.s64 = 4320;
	// bl 0x8248d7c0
	ctx.lr = 0x824DED80;
	sub_8248D7C0(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// li r4,4319
	ctx.r4.s64 = 4319;
	// bl 0x8248d7c0
	ctx.lr = 0x824DED90;
	sub_8248D7C0(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// li r4,4325
	ctx.r4.s64 = 4325;
	// bl 0x8248d7c0
	ctx.lr = 0x824DEDA0;
	sub_8248D7C0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// li r4,4331
	ctx.r4.s64 = 4331;
	// bl 0x8248d7c0
	ctx.lr = 0x824DEDB0;
	sub_8248D7C0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r4,4329
	ctx.r4.s64 = 4329;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824DEDC0;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dede0
	if (!cr0.eq) goto loc_824DEDE0;
	// li r4,4309
	ctx.r4.s64 = 4309;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824DEDD4;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x824dede4
	if (cr0.eq) goto loc_824DEDE4;
loc_824DEDE0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_824DEDE4:
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// bne 0x824dedf8
	if (!cr0.eq) goto loc_824DEDF8;
loc_824DEDF0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824dee24
	goto loc_824DEE24;
loc_824DEDF8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824dee2c
	if (!cr6.eq) goto loc_824DEE2C;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_824DEE1C:
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
loc_824DEE20:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824DEE24:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
loc_824DEE2C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x824dee58
	if (!cr6.eq) goto loc_824DEE58;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dee20
	if (!cr0.eq) goto loc_824DEE20;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dee20
	if (!cr0.eq) goto loc_824DEE20;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dee20
	if (!cr0.eq) goto loc_824DEE20;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dee20
	if (!cr0.eq) goto loc_824DEE20;
	// b 0x824dedf0
	goto loc_824DEDF0;
loc_824DEE58:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824dee8c
	if (!cr6.eq) goto loc_824DEE8C;
	// lbz r11,122(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 122);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824dee20
	if (cr0.eq) goto loc_824DEE20;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_824DEE80:
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x824dee1c
	goto loc_824DEE1C;
loc_824DEE8C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x824deeb8
	if (!cr6.eq) goto loc_824DEEB8;
	// lbz r11,122(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 122);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824dee20
	if (cr0.eq) goto loc_824DEE20;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x824dee1c
	goto loc_824DEE1C;
loc_824DEEB8:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x824deed0
	if (!cr6.eq) goto loc_824DEED0;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dedf0
	if (!cr0.eq) goto loc_824DEDF0;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x824dee1c
	goto loc_824DEE1C;
loc_824DEED0:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x824dee20
	if (!cr6.eq) goto loc_824DEE20;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x824dee80
	goto loc_824DEE80;
}

__attribute__((alias("__imp__sub_824DEEE0"))) PPC_WEAK_FUNC(sub_824DEEE0);
PPC_FUNC_IMPL(__imp__sub_824DEEE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824deef0
	if (!cr0.eq) goto loc_824DEEF0;
loc_824DEEE8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_824DEEF0:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x824def20
	if (!cr6.eq) goto loc_824DEF20;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// ori r10,r10,16429
	ctx.r10.u64 = ctx.r10.u64 | 16429;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824deee8
	if (cr6.eq) goto loc_824DEEE8;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16433
	ctx.r10.u64 = ctx.r10.u64 | 16433;
loc_824DEF14:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
loc_824DEF18:
	// bne cr6,0x824df004
	if (!cr6.eq) goto loc_824DF004;
	// b 0x824deee8
	goto loc_824DEEE8;
loc_824DEF20:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x824def3c
	if (!cr6.eq) goto loc_824DEF3C;
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16429
	ctx.r11.u64 = ctx.r11.u64 | 16429;
loc_824DEF30:
	// lwz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// b 0x824def18
	goto loc_824DEF18;
loc_824DEF3C:
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x824def50
	if (!cr6.eq) goto loc_824DEF50;
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16433
	ctx.r11.u64 = ctx.r11.u64 | 16433;
	// b 0x824def30
	goto loc_824DEF30;
loc_824DEF50:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x824defa8
	if (!cr6.eq) goto loc_824DEFA8;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// ori r10,r10,16430
	ctx.r10.u64 = ctx.r10.u64 | 16430;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824deee8
	if (cr6.eq) goto loc_824DEEE8;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16432
	ctx.r10.u64 = ctx.r10.u64 | 16432;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824deee8
	if (cr6.eq) goto loc_824DEEE8;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16434
	ctx.r10.u64 = ctx.r10.u64 | 16434;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824deee8
	if (cr6.eq) goto loc_824DEEE8;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16435
	ctx.r10.u64 = ctx.r10.u64 | 16435;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824deee8
	if (cr6.eq) goto loc_824DEEE8;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16436
	ctx.r10.u64 = ctx.r10.u64 | 16436;
	// b 0x824def14
	goto loc_824DEF14;
loc_824DEFA8:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x824defbc
	if (!cr6.eq) goto loc_824DEFBC;
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16430
	ctx.r11.u64 = ctx.r11.u64 | 16430;
	// b 0x824def30
	goto loc_824DEF30;
loc_824DEFBC:
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x824defd0
	if (!cr6.eq) goto loc_824DEFD0;
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16432
	ctx.r11.u64 = ctx.r11.u64 | 16432;
	// b 0x824def30
	goto loc_824DEF30;
loc_824DEFD0:
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x824defe4
	if (!cr6.eq) goto loc_824DEFE4;
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16434
	ctx.r11.u64 = ctx.r11.u64 | 16434;
	// b 0x824def30
	goto loc_824DEF30;
loc_824DEFE4:
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x824df004
	if (!cr6.eq) goto loc_824DF004;
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// lwz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// li r3,1
	ctx.r3.s64 = 1;
	// ori r11,r11,16435
	ctx.r11.u64 = ctx.r11.u64 | 16435;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_824DF004:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DF00C"))) PPC_WEAK_FUNC(sub_824DF00C);
PPC_FUNC_IMPL(__imp__sub_824DF00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DF010"))) PPC_WEAK_FUNC(sub_824DF010);
PPC_FUNC_IMPL(__imp__sub_824DF010) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DF028"))) PPC_WEAK_FUNC(sub_824DF028);
PPC_FUNC_IMPL(__imp__sub_824DF028) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DF034"))) PPC_WEAK_FUNC(sub_824DF034);
PPC_FUNC_IMPL(__imp__sub_824DF034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DF038"))) PPC_WEAK_FUNC(sub_824DF038);
PPC_FUNC_IMPL(__imp__sub_824DF038) {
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
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824df0cc
	if (!cr0.eq) goto loc_824DF0CC;
	// lbz r11,11(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bne 0x824df09c
	if (!cr0.eq) goto loc_824DF09C;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DF074;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824df0cc
	if (cr0.eq) goto loc_824DF0CC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DF090;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
	// b 0x824df0cc
	goto loc_824DF0CC;
loc_824DF09C:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DF0A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824df0cc
	if (cr0.eq) goto loc_824DF0CC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DF0C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
loc_824DF0CC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DF0E0"))) PPC_WEAK_FUNC(sub_824DF0E0);
PPC_FUNC_IMPL(__imp__sub_824DF0E0) {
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
	ctx.lr = 0x824DF104;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r10,r11,16736
	ctx.r10.s64 = ctx.r11.s64 + 16736;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,16788
	ctx.r9.s64 = ctx.r9.s64 + 16788;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// addi r8,r8,16812
	ctx.r8.s64 = ctx.r8.s64 + 16812;
	// sth r11,100(r31)
	PPC_STORE_U16(ctx.r31.u32 + 100, ctx.r11.u16);
	// stw r9,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stb r10,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r10.u8);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stb r11,103(r31)
	PPC_STORE_U8(ctx.r31.u32 + 103, ctx.r11.u8);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// addi r7,r7,16836
	ctx.r7.s64 = ctx.r7.s64 + 16836;
	// stw r8,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r8.u32);
	// addi r8,r6,16860
	ctx.r8.s64 = ctx.r6.s64 + 16860;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// sth r11,128(r31)
	PPC_STORE_U16(ctx.r31.u32 + 128, ctx.r11.u16);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// stb r11,131(r31)
	PPC_STORE_U8(ctx.r31.u32 + 131, ctx.r11.u8);
	// addi r9,r9,16888
	ctx.r9.s64 = ctx.r9.s64 + 16888;
	// stb r10,132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 132, ctx.r10.u8);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stw r7,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r7.u32);
	// addi r5,r5,16912
	ctx.r5.s64 = ctx.r5.s64 + 16912;
	// stw r11,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r11.u32);
	// addi r7,r6,16936
	ctx.r7.s64 = ctx.r6.s64 + 16936;
	// sth r11,152(r31)
	PPC_STORE_U16(ctx.r31.u32 + 152, ctx.r11.u16);
	// addi r6,r4,16960
	ctx.r6.s64 = ctx.r4.s64 + 16960;
	// stb r10,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r10.u8);
	// addi r4,r3,16984
	ctx.r4.s64 = ctx.r3.s64 + 16984;
	// stb r11,155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 155, ctx.r11.u8);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stb r10,156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 156, ctx.r10.u8);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// stw r8,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r8.u32);
	// stw r11,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
	// sth r11,180(r31)
	PPC_STORE_U16(ctx.r31.u32 + 180, ctx.r11.u16);
	// stb r10,182(r31)
	PPC_STORE_U8(ctx.r31.u32 + 182, ctx.r10.u8);
	// stb r11,183(r31)
	PPC_STORE_U8(ctx.r31.u32 + 183, ctx.r11.u8);
	// stb r10,184(r31)
	PPC_STORE_U8(ctx.r31.u32 + 184, ctx.r10.u8);
	// stw r9,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r9.u32);
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// sth r11,204(r31)
	PPC_STORE_U16(ctx.r31.u32 + 204, ctx.r11.u16);
	// stb r10,206(r31)
	PPC_STORE_U8(ctx.r31.u32 + 206, ctx.r10.u8);
	// stb r11,207(r31)
	PPC_STORE_U8(ctx.r31.u32 + 207, ctx.r11.u8);
	// stb r10,208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 208, ctx.r10.u8);
	// stw r11,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
	// sth r11,220(r31)
	PPC_STORE_U16(ctx.r31.u32 + 220, ctx.r11.u16);
	// stw r5,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r5.u32);
	// stb r10,222(r31)
	PPC_STORE_U8(ctx.r31.u32 + 222, ctx.r10.u8);
	// stb r11,223(r31)
	PPC_STORE_U8(ctx.r31.u32 + 223, ctx.r11.u8);
	// stb r10,224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 224, ctx.r10.u8);
	// stw r7,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r7.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// sth r11,236(r31)
	PPC_STORE_U16(ctx.r31.u32 + 236, ctx.r11.u16);
	// stb r10,238(r31)
	PPC_STORE_U8(ctx.r31.u32 + 238, ctx.r10.u8);
	// stb r11,239(r31)
	PPC_STORE_U8(ctx.r31.u32 + 239, ctx.r11.u8);
	// stb r10,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r10.u8);
	// stw r6,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r6.u32);
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// sth r11,252(r31)
	PPC_STORE_U16(ctx.r31.u32 + 252, ctx.r11.u16);
	// stb r10,254(r31)
	PPC_STORE_U8(ctx.r31.u32 + 254, ctx.r10.u8);
	// stb r11,255(r31)
	PPC_STORE_U8(ctx.r31.u32 + 255, ctx.r11.u8);
	// stb r10,256(r31)
	PPC_STORE_U8(ctx.r31.u32 + 256, ctx.r10.u8);
	// stw r4,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r4.u32);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// sth r11,268(r31)
	PPC_STORE_U16(ctx.r31.u32 + 268, ctx.r11.u16);
	// stb r10,270(r31)
	PPC_STORE_U8(ctx.r31.u32 + 270, ctx.r10.u8);
	// addi r8,r3,17012
	ctx.r8.s64 = ctx.r3.s64 + 17012;
	// stb r11,271(r31)
	PPC_STORE_U8(ctx.r31.u32 + 271, ctx.r11.u8);
	// stb r10,272(r31)
	PPC_STORE_U8(ctx.r31.u32 + 272, ctx.r10.u8);
	// addi r6,r30,17040
	ctx.r6.s64 = ctx.r30.s64 + 17040;
	// stw r8,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r8.u32);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// sth r11,292(r31)
	PPC_STORE_U16(ctx.r31.u32 + 292, ctx.r11.u16);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stb r10,294(r31)
	PPC_STORE_U8(ctx.r31.u32 + 294, ctx.r10.u8);
	// addi r9,r9,17064
	ctx.r9.s64 = ctx.r9.s64 + 17064;
	// stb r11,295(r31)
	PPC_STORE_U8(ctx.r31.u32 + 295, ctx.r11.u8);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stb r10,296(r31)
	PPC_STORE_U8(ctx.r31.u32 + 296, ctx.r10.u8);
	// addi r7,r7,17092
	ctx.r7.s64 = ctx.r7.s64 + 17092;
	// stw r6,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r6.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stw r11,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r11.u32);
	// addi r8,r8,17116
	ctx.r8.s64 = ctx.r8.s64 + 17116;
	// sth r11,312(r31)
	PPC_STORE_U16(ctx.r31.u32 + 312, ctx.r11.u16);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// addi r5,r5,17144
	ctx.r5.s64 = ctx.r5.s64 + 17144;
	// stb r11,315(r31)
	PPC_STORE_U8(ctx.r31.u32 + 315, ctx.r11.u8);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stb r10,316(r31)
	PPC_STORE_U8(ctx.r31.u32 + 316, ctx.r10.u8);
	// addi r6,r6,17172
	ctx.r6.s64 = ctx.r6.s64 + 17172;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// addi r4,r4,17200
	ctx.r4.s64 = ctx.r4.s64 + 17200;
	// sth r11,328(r31)
	PPC_STORE_U16(ctx.r31.u32 + 328, ctx.r11.u16);
	// addi r3,r3,16716
	ctx.r3.s64 = ctx.r3.s64 + 16716;
	// stb r10,330(r31)
	PPC_STORE_U8(ctx.r31.u32 + 330, ctx.r10.u8);
	// stb r11,331(r31)
	PPC_STORE_U8(ctx.r31.u32 + 331, ctx.r11.u8);
	// stb r10,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r10.u8);
	// stw r9,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r9.u32);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// sth r11,352(r31)
	PPC_STORE_U16(ctx.r31.u32 + 352, ctx.r11.u16);
	// stb r10,354(r31)
	PPC_STORE_U8(ctx.r31.u32 + 354, ctx.r10.u8);
	// stb r11,355(r31)
	PPC_STORE_U8(ctx.r31.u32 + 355, ctx.r11.u8);
	// stb r10,356(r31)
	PPC_STORE_U8(ctx.r31.u32 + 356, ctx.r10.u8);
	// stw r7,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r7.u32);
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// sth r11,376(r31)
	PPC_STORE_U16(ctx.r31.u32 + 376, ctx.r11.u16);
	// stb r10,378(r31)
	PPC_STORE_U8(ctx.r31.u32 + 378, ctx.r10.u8);
	// stb r11,379(r31)
	PPC_STORE_U8(ctx.r31.u32 + 379, ctx.r11.u8);
	// stb r10,380(r31)
	PPC_STORE_U8(ctx.r31.u32 + 380, ctx.r10.u8);
	// stw r8,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r8.u32);
	// stw r5,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r5.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// sth r11,408(r31)
	PPC_STORE_U16(ctx.r31.u32 + 408, ctx.r11.u16);
	// stb r10,410(r31)
	PPC_STORE_U8(ctx.r31.u32 + 410, ctx.r10.u8);
	// stb r11,411(r31)
	PPC_STORE_U8(ctx.r31.u32 + 411, ctx.r11.u8);
	// stb r10,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r10.u8);
	// stw r6,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r6.u32);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// sth r11,428(r31)
	PPC_STORE_U16(ctx.r31.u32 + 428, ctx.r11.u16);
	// stb r10,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r10.u8);
	// stb r11,431(r31)
	PPC_STORE_U8(ctx.r31.u32 + 431, ctx.r11.u8);
	// stb r10,432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 432, ctx.r10.u8);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// sth r11,484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 484, ctx.r11.u16);
	// stb r10,486(r31)
	PPC_STORE_U8(ctx.r31.u32 + 486, ctx.r10.u8);
	// stb r11,487(r31)
	PPC_STORE_U8(ctx.r31.u32 + 487, ctx.r11.u8);
	// stb r10,488(r31)
	PPC_STORE_U8(ctx.r31.u32 + 488, ctx.r10.u8);
	// stw r4,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r4.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,508(r31)
	PPC_STORE_U16(ctx.r31.u32 + 508, ctx.r11.u16);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DF368"))) PPC_WEAK_FUNC(sub_824DF368);
PPC_FUNC_IMPL(__imp__sub_824DF368) {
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
	// bl 0x824df408
	ctx.lr = 0x824DF388;
	sub_824DF408(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824df3a0
	if (cr0.eq) goto loc_824DF3A0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824df3a0
	if (cr6.eq) goto loc_824DF3A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824DF3A0;
	sub_82A10550(ctx, base);
loc_824DF3A0:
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

__attribute__((alias("__imp__sub_824DF3BC"))) PPC_WEAK_FUNC(sub_824DF3BC);
PPC_FUNC_IMPL(__imp__sub_824DF3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DF3C0"))) PPC_WEAK_FUNC(sub_824DF3C0);
PPC_FUNC_IMPL(__imp__sub_824DF3C0) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16764
	ctx.r11.s64 = ctx.r11.s64 + 16764;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x824df3ec
	if (cr0.eq) goto loc_824DF3EC;
	// bl 0x82a10550
	ctx.lr = 0x824DF3EC;
	sub_82A10550(ctx, base);
loc_824DF3EC:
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

__attribute__((alias("__imp__sub_824DF404"))) PPC_WEAK_FUNC(sub_824DF404);
PPC_FUNC_IMPL(__imp__sub_824DF404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DF408"))) PPC_WEAK_FUNC(sub_824DF408);
PPC_FUNC_IMPL(__imp__sub_824DF408) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,16736
	ctx.r11.s64 = ctx.r11.s64 + 16736;
	// addi r10,r10,16764
	ctx.r10.s64 = ctx.r10.s64 + 16764;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r10.u32);
	// stw r10,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r10.u32);
	// stw r10,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r10.u32);
	// stw r10,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r10.u32);
	// stw r10,344(r3)
	PPC_STORE_U32(ctx.r3.u32 + 344, ctx.r10.u32);
	// stw r10,320(r3)
	PPC_STORE_U32(ctx.r3.u32 + 320, ctx.r10.u32);
	// stw r10,304(r3)
	PPC_STORE_U32(ctx.r3.u32 + 304, ctx.r10.u32);
	// stw r10,284(r3)
	PPC_STORE_U32(ctx.r3.u32 + 284, ctx.r10.u32);
	// stw r10,260(r3)
	PPC_STORE_U32(ctx.r3.u32 + 260, ctx.r10.u32);
	// stw r10,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r10.u32);
	// stw r10,228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 228, ctx.r10.u32);
	// stw r10,212(r3)
	PPC_STORE_U32(ctx.r3.u32 + 212, ctx.r10.u32);
	// stw r10,196(r3)
	PPC_STORE_U32(ctx.r3.u32 + 196, ctx.r10.u32);
	// stw r10,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r10.u32);
	// stw r10,144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 144, ctx.r10.u32);
	// stw r10,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r10.u32);
	// stw r10,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r10.u32);
	// b 0x821b1d18
	sub_821B1D18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DF464"))) PPC_WEAK_FUNC(sub_824DF464);
PPC_FUNC_IMPL(__imp__sub_824DF464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DF468"))) PPC_WEAK_FUNC(sub_824DF468);
PPC_FUNC_IMPL(__imp__sub_824DF468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// stw r4,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r4.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// stb r9,508(r3)
	PPC_STORE_U8(ctx.r3.u32 + 508, ctx.r9.u8);
	// stb r10,509(r3)
	PPC_STORE_U8(ctx.r3.u32 + 509, ctx.r10.u8);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r8,32464(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32464);
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// lwz r6,-30676(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + -30676);
	// lwz r8,6576(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6576);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,30
	cr6.compare<uint32_t>(ctx.r8.u32, 30, xer);
	// bne cr6,0x824df4cc
	if (!cr6.eq) goto loc_824DF4CC;
	// lwz r8,2020(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 2020);
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, xer);
	// beq cr6,0x824df4c0
	if (cr6.eq) goto loc_824DF4C0;
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// bne cr6,0x824df4c4
	if (!cr6.eq) goto loc_824DF4C4;
loc_824DF4C0:
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
loc_824DF4C4:
	// clrlwi. r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x824df4f0
	if (!cr0.eq) goto loc_824DF4F0;
loc_824DF4CC:
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// beq cr6,0x824df4e4
	if (cr6.eq) goto loc_824DF4E4;
	// cmplwi cr6,r7,33
	cr6.compare<uint32_t>(ctx.r7.u32, 33, xer);
	// beq cr6,0x824df4e4
	if (cr6.eq) goto loc_824DF4E4;
	// cmplwi cr6,r7,34
	cr6.compare<uint32_t>(ctx.r7.u32, 34, xer);
	// bne cr6,0x824df4f4
	if (!cr6.eq) goto loc_824DF4F4;
loc_824DF4E4:
	// lwz r8,2024(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 2024);
	// cmpwi cr6,r8,5
	cr6.compare<int32_t>(ctx.r8.s32, 5, xer);
	// bne cr6,0x824df4f4
	if (!cr6.eq) goto loc_824DF4F4;
loc_824DF4F0:
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
loc_824DF4F4:
	// clrlwi. r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x824df504
	if (!cr0.eq) goto loc_824DF504;
	// stb r9,508(r11)
	PPC_STORE_U8(ctx.r11.u32 + 508, ctx.r9.u8);
	// stb r9,509(r11)
	PPC_STORE_U8(ctx.r11.u32 + 509, ctx.r9.u8);
loc_824DF504:
	// sth r10,100(r11)
	PPC_STORE_U16(ctx.r11.u32 + 100, ctx.r10.u16);
	// li r8,32
	ctx.r8.s64 = 32;
	// stb r9,102(r11)
	PPC_STORE_U8(ctx.r11.u32 + 102, ctx.r9.u8);
	// li r7,2
	ctx.r7.s64 = 2;
	// stb r10,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r10.u8);
	// stb r9,104(r11)
	PPC_STORE_U8(ctx.r11.u32 + 104, ctx.r9.u8);
	// stw r4,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r4.u32);
	// lwz r6,88(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// sth r8,140(r11)
	PPC_STORE_U16(ctx.r11.u32 + 140, ctx.r8.u16);
	// stw r6,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r6.u32);
	// sth r10,128(r11)
	PPC_STORE_U16(ctx.r11.u32 + 128, ctx.r10.u16);
	// stb r9,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r9.u8);
	// stb r10,131(r11)
	PPC_STORE_U8(ctx.r11.u32 + 131, ctx.r10.u8);
	// stb r9,132(r11)
	PPC_STORE_U8(ctx.r11.u32 + 132, ctx.r9.u8);
	// sth r10,142(r11)
	PPC_STORE_U16(ctx.r11.u32 + 142, ctx.r10.u16);
	// lwz r6,88(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r6,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r6.u32);
	// sth r10,152(r11)
	PPC_STORE_U16(ctx.r11.u32 + 152, ctx.r10.u16);
	// stb r9,154(r11)
	PPC_STORE_U8(ctx.r11.u32 + 154, ctx.r9.u8);
	// stb r10,155(r11)
	PPC_STORE_U8(ctx.r11.u32 + 155, ctx.r10.u8);
	// stb r9,156(r11)
	PPC_STORE_U8(ctx.r11.u32 + 156, ctx.r9.u8);
	// lwz r6,88(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// sth r7,188(r11)
	PPC_STORE_U16(ctx.r11.u32 + 188, ctx.r7.u16);
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// sth r8,190(r11)
	PPC_STORE_U16(ctx.r11.u32 + 190, ctx.r8.u16);
	// stw r6,176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 176, ctx.r6.u32);
	// sth r10,180(r11)
	PPC_STORE_U16(ctx.r11.u32 + 180, ctx.r10.u16);
	// stb r9,182(r11)
	PPC_STORE_U8(ctx.r11.u32 + 182, ctx.r9.u8);
	// stb r10,183(r11)
	PPC_STORE_U8(ctx.r11.u32 + 183, ctx.r10.u8);
	// stb r9,184(r11)
	PPC_STORE_U8(ctx.r11.u32 + 184, ctx.r9.u8);
	// sth r10,192(r11)
	PPC_STORE_U16(ctx.r11.u32 + 192, ctx.r10.u16);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r8,200(r11)
	PPC_STORE_U32(ctx.r11.u32 + 200, ctx.r8.u32);
	// sth r10,204(r11)
	PPC_STORE_U16(ctx.r11.u32 + 204, ctx.r10.u16);
	// stb r9,206(r11)
	PPC_STORE_U8(ctx.r11.u32 + 206, ctx.r9.u8);
	// stb r10,207(r11)
	PPC_STORE_U8(ctx.r11.u32 + 207, ctx.r10.u8);
	// stb r9,208(r11)
	PPC_STORE_U8(ctx.r11.u32 + 208, ctx.r9.u8);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r8,216(r11)
	PPC_STORE_U32(ctx.r11.u32 + 216, ctx.r8.u32);
	// sth r10,220(r11)
	PPC_STORE_U16(ctx.r11.u32 + 220, ctx.r10.u16);
	// stb r9,222(r11)
	PPC_STORE_U8(ctx.r11.u32 + 222, ctx.r9.u8);
	// stb r10,223(r11)
	PPC_STORE_U8(ctx.r11.u32 + 223, ctx.r10.u8);
	// stb r9,224(r11)
	PPC_STORE_U8(ctx.r11.u32 + 224, ctx.r9.u8);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r8,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r8.u32);
	// sth r10,236(r11)
	PPC_STORE_U16(ctx.r11.u32 + 236, ctx.r10.u16);
	// stb r9,238(r11)
	PPC_STORE_U8(ctx.r11.u32 + 238, ctx.r9.u8);
	// stb r10,239(r11)
	PPC_STORE_U8(ctx.r11.u32 + 239, ctx.r10.u8);
	// stb r9,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r9.u8);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r8,248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 248, ctx.r8.u32);
	// sth r10,252(r11)
	PPC_STORE_U16(ctx.r11.u32 + 252, ctx.r10.u16);
	// stb r9,254(r11)
	PPC_STORE_U8(ctx.r11.u32 + 254, ctx.r9.u8);
	// stb r10,255(r11)
	PPC_STORE_U8(ctx.r11.u32 + 255, ctx.r10.u8);
	// stb r9,256(r11)
	PPC_STORE_U8(ctx.r11.u32 + 256, ctx.r9.u8);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r8,264(r11)
	PPC_STORE_U32(ctx.r11.u32 + 264, ctx.r8.u32);
	// sth r10,268(r11)
	PPC_STORE_U16(ctx.r11.u32 + 268, ctx.r10.u16);
	// stb r9,270(r11)
	PPC_STORE_U8(ctx.r11.u32 + 270, ctx.r9.u8);
	// stb r10,271(r11)
	PPC_STORE_U8(ctx.r11.u32 + 271, ctx.r10.u8);
	// stb r9,272(r11)
	PPC_STORE_U8(ctx.r11.u32 + 272, ctx.r9.u8);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r8,288(r11)
	PPC_STORE_U32(ctx.r11.u32 + 288, ctx.r8.u32);
	// clrlwi r8,r10,16
	ctx.r8.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,292(r11)
	PPC_STORE_U16(ctx.r11.u32 + 292, ctx.r10.u16);
	// stb r9,294(r11)
	PPC_STORE_U8(ctx.r11.u32 + 294, ctx.r9.u8);
	// stb r10,295(r11)
	PPC_STORE_U8(ctx.r11.u32 + 295, ctx.r10.u8);
	// stb r9,296(r11)
	PPC_STORE_U8(ctx.r11.u32 + 296, ctx.r9.u8);
	// lwz r6,88(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r6,308(r11)
	PPC_STORE_U32(ctx.r11.u32 + 308, ctx.r6.u32);
	// sth r10,-14(r1)
	PPC_STORE_U16(ctx.r1.u32 + -14, ctx.r10.u16);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r9,-16(r1)
	PPC_STORE_U8(ctx.r1.u32 + -16, ctx.r9.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// sth r8,312(r11)
	PPC_STORE_U16(ctx.r11.u32 + 312, ctx.r8.u16);
	// stb r7,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r7.u8);
	// stb r10,315(r11)
	PPC_STORE_U8(ctx.r11.u32 + 315, ctx.r10.u8);
	// stb r9,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r9.u8);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r8,324(r11)
	PPC_STORE_U32(ctx.r11.u32 + 324, ctx.r8.u32);
	// sth r10,328(r11)
	PPC_STORE_U16(ctx.r11.u32 + 328, ctx.r10.u16);
	// stb r9,330(r11)
	PPC_STORE_U8(ctx.r11.u32 + 330, ctx.r9.u8);
	// li r8,2
	ctx.r8.s64 = 2;
	// stb r9,332(r11)
	PPC_STORE_U8(ctx.r11.u32 + 332, ctx.r9.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,331(r11)
	PPC_STORE_U8(ctx.r11.u32 + 331, ctx.r10.u8);
	// lwz r7,88(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r7,348(r11)
	PPC_STORE_U32(ctx.r11.u32 + 348, ctx.r7.u32);
	// stb r9,354(r11)
	PPC_STORE_U8(ctx.r11.u32 + 354, ctx.r9.u8);
	// stb r9,356(r11)
	PPC_STORE_U8(ctx.r11.u32 + 356, ctx.r9.u8);
	// sth r10,352(r11)
	PPC_STORE_U16(ctx.r11.u32 + 352, ctx.r10.u16);
	// stb r10,355(r11)
	PPC_STORE_U8(ctx.r11.u32 + 355, ctx.r10.u8);
	// lwz r7,88(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r7,372(r11)
	PPC_STORE_U32(ctx.r11.u32 + 372, ctx.r7.u32);
	// stb r9,378(r11)
	PPC_STORE_U8(ctx.r11.u32 + 378, ctx.r9.u8);
	// stb r9,380(r11)
	PPC_STORE_U8(ctx.r11.u32 + 380, ctx.r9.u8);
	// sth r10,376(r11)
	PPC_STORE_U16(ctx.r11.u32 + 376, ctx.r10.u16);
	// stb r10,379(r11)
	PPC_STORE_U8(ctx.r11.u32 + 379, ctx.r10.u8);
	// lwz r7,88(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r7,404(r11)
	PPC_STORE_U32(ctx.r11.u32 + 404, ctx.r7.u32);
	// stb r9,410(r11)
	PPC_STORE_U8(ctx.r11.u32 + 410, ctx.r9.u8);
	// stb r9,412(r11)
	PPC_STORE_U8(ctx.r11.u32 + 412, ctx.r9.u8);
	// sth r10,408(r11)
	PPC_STORE_U16(ctx.r11.u32 + 408, ctx.r10.u16);
	// stb r10,411(r11)
	PPC_STORE_U8(ctx.r11.u32 + 411, ctx.r10.u8);
	// lwz r7,88(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r7,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r7.u32);
	// stb r9,430(r11)
	PPC_STORE_U8(ctx.r11.u32 + 430, ctx.r9.u8);
	// stb r9,432(r11)
	PPC_STORE_U8(ctx.r11.u32 + 432, ctx.r9.u8);
	// sth r10,428(r11)
	PPC_STORE_U16(ctx.r11.u32 + 428, ctx.r10.u16);
	// stb r10,431(r11)
	PPC_STORE_U8(ctx.r11.u32 + 431, ctx.r10.u8);
	// lwz r7,88(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stb r9,486(r11)
	PPC_STORE_U8(ctx.r11.u32 + 486, ctx.r9.u8);
	// stb r9,488(r11)
	PPC_STORE_U8(ctx.r11.u32 + 488, ctx.r9.u8);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r7,480(r11)
	PPC_STORE_U32(ctx.r11.u32 + 480, ctx.r7.u32);
	// sth r10,484(r11)
	PPC_STORE_U16(ctx.r11.u32 + 484, ctx.r10.u16);
	// stb r10,487(r11)
	PPC_STORE_U8(ctx.r11.u32 + 487, ctx.r10.u8);
	// stw r10,492(r11)
	PPC_STORE_U32(ctx.r11.u32 + 492, ctx.r10.u32);
	// sth r8,496(r11)
	PPC_STORE_U16(ctx.r11.u32 + 496, ctx.r8.u16);
	// sth r9,500(r11)
	PPC_STORE_U16(ctx.r11.u32 + 500, ctx.r9.u16);
	// stw r10,504(r11)
	PPC_STORE_U32(ctx.r11.u32 + 504, ctx.r10.u32);
	// sth r9,502(r11)
	PPC_STORE_U16(ctx.r11.u32 + 502, ctx.r9.u16);
	// sth r10,498(r11)
	PPC_STORE_U16(ctx.r11.u32 + 498, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DF6F4"))) PPC_WEAK_FUNC(sub_824DF6F4);
PPC_FUNC_IMPL(__imp__sub_824DF6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DF6F8"))) PPC_WEAK_FUNC(sub_824DF6F8);
PPC_FUNC_IMPL(__imp__sub_824DF6F8) {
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
	// addi r3,r3,92
	ctx.r3.s64 = ctx.r3.s64 + 92;
	// bl 0x824df038
	ctx.lr = 0x824DF714;
	sub_824DF038(ctx, base);
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// bl 0x824df038
	ctx.lr = 0x824DF71C;
	sub_824DF038(ctx, base);
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x824df038
	ctx.lr = 0x824DF724;
	sub_824DF038(ctx, base);
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// bl 0x824df038
	ctx.lr = 0x824DF72C;
	sub_824DF038(ctx, base);
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// bl 0x824df038
	ctx.lr = 0x824DF734;
	sub_824DF038(ctx, base);
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// bl 0x824df038
	ctx.lr = 0x824DF73C;
	sub_824DF038(ctx, base);
	// addi r3,r31,228
	ctx.r3.s64 = ctx.r31.s64 + 228;
	// bl 0x824df038
	ctx.lr = 0x824DF744;
	sub_824DF038(ctx, base);
	// addi r3,r31,244
	ctx.r3.s64 = ctx.r31.s64 + 244;
	// bl 0x824df038
	ctx.lr = 0x824DF74C;
	sub_824DF038(ctx, base);
	// addi r3,r31,260
	ctx.r3.s64 = ctx.r31.s64 + 260;
	// bl 0x824df038
	ctx.lr = 0x824DF754;
	sub_824DF038(ctx, base);
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// bl 0x824df038
	ctx.lr = 0x824DF75C;
	sub_824DF038(ctx, base);
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// bl 0x824df038
	ctx.lr = 0x824DF764;
	sub_824DF038(ctx, base);
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x824df038
	ctx.lr = 0x824DF76C;
	sub_824DF038(ctx, base);
	// addi r3,r31,344
	ctx.r3.s64 = ctx.r31.s64 + 344;
	// bl 0x824df038
	ctx.lr = 0x824DF774;
	sub_824DF038(ctx, base);
	// addi r3,r31,368
	ctx.r3.s64 = ctx.r31.s64 + 368;
	// bl 0x824df038
	ctx.lr = 0x824DF77C;
	sub_824DF038(ctx, base);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// bl 0x824df038
	ctx.lr = 0x824DF784;
	sub_824DF038(ctx, base);
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// bl 0x824df038
	ctx.lr = 0x824DF78C;
	sub_824DF038(ctx, base);
	// addi r3,r31,476
	ctx.r3.s64 = ctx.r31.s64 + 476;
	// bl 0x824df038
	ctx.lr = 0x824DF794;
	sub_824DF038(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824DF7A8"))) PPC_WEAK_FUNC(sub_824DF7A8);
PPC_FUNC_IMPL(__imp__sub_824DF7A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824DF7B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824df84c
	if (cr6.eq) goto loc_824DF84C;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x824df84c
	if (cr6.eq) goto loc_824DF84C;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lhz r31,100(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 100);
	// lhz r30,102(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 102);
	// lhz r29,104(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 104);
	// lhz r28,106(r11)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + 106);
	// bl 0x8247bf90
	ctx.lr = 0x824DF7E8;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824df804
	if (cr0.eq) goto loc_824DF804;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82311b10
	ctx.lr = 0x824DF800;
	sub_82311B10(ctx, base);
	// b 0x824df84c
	goto loc_824DF84C;
loc_824DF804:
	// li r10,14
	ctx.r10.s64 = 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824DF818:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x824df818
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824DF818;
	// lis r11,-32184
	ctx.r11.s64 = -2109210624;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,1072
	ctx.r11.s64 = ctx.r11.s64 + 1072;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x824DF84C;
	sub_82879A10(ctx, base);
loc_824DF84C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DF854"))) PPC_WEAK_FUNC(sub_824DF854);
PPC_FUNC_IMPL(__imp__sub_824DF854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DF858"))) PPC_WEAK_FUNC(sub_824DF858);
PPC_FUNC_IMPL(__imp__sub_824DF858) {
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
	ctx.lr = 0x824DF860;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r31,-30676(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r31,1564
	ctx.r10.s64 = ctx.r31.s64 + 1564;
loc_824DF884:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// srawi r6,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r9.s32 >> 8;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r6,r6,31
	ctx.r6.u64 = ctx.r6.u32 & 0x1;
	// sthx r6,r11,r8
	PPC_STORE_U16(ctx.r11.u32 + ctx.r8.u32, ctx.r6.u16);
	// sthx r9,r11,r7
	PPC_STORE_U16(ctx.r11.u32 + ctx.r7.u32, ctx.r9.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x824df884
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824DF884;
	// lhz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x824df944
	if (cr6.eq) goto loc_824DF944;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824df944
	if (!cr6.lt) goto loc_824DF944;
	// lhz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824df944
	if (!cr6.lt) goto loc_824DF944;
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// bge cr6,0x824df944
	if (!cr6.lt) goto loc_824DF944;
	// lhz r6,86(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bge cr6,0x824df944
	if (!cr6.lt) goto loc_824DF944;
	// mulli r11,r5,10144
	ctx.r11.s64 = ctx.r5.s64 * 10144;
	// mulli r9,r9,240
	ctx.r9.s64 = ctx.r9.s64 * 240;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addic. r11,r11,13328
	xer.ca = ctx.r11.u32 > 4294953967;
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824df90c
	if (!cr0.eq) goto loc_824DF90C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824df910
	goto loc_824DF910;
loc_824DF90C:
	// lbz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
loc_824DF910:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x824df944
	if (!cr6.eq) goto loc_824DF944;
	// lwz r11,320(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 320);
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// addi r3,r27,320
	ctx.r3.s64 = ctx.r27.s64 + 320;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lbz r4,508(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 508);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DF940;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r31,-30676(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
loc_824DF944:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dfa9c
	if (!cr0.eq) goto loc_824DFA9C;
	// lwz r11,196(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824dfa9c
	if (!cr6.eq) goto loc_824DFA9C;
	// lbz r11,229(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 229);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x824dfa9c
	if (!cr6.eq) goto loc_824DFA9C;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824df994
	if (cr6.eq) goto loc_824DF994;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824df994
	if (cr6.eq) goto loc_824DF994;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x824df994
	if (cr6.eq) goto loc_824DF994;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x824dfa9c
	if (!cr6.eq) goto loc_824DFA9C;
loc_824DF994:
	// lbz r11,134(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 134);
	// lbz r28,192(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 192);
	// rlwinm r8,r11,30,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x824dfa9c
	if (!cr6.lt) goto loc_824DFA9C;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// bge cr6,0x824dfa9c
	if (!cr6.lt) goto loc_824DFA9C;
	// xori r30,r8,1
	ctx.r30.u64 = ctx.r8.u64 ^ 1;
	// addi r29,r31,13264
	ctx.r29.s64 = ctx.r31.s64 + 13264;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248e3f8
	ctx.lr = 0x824DF9D0;
	sub_8248E3F8(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824dfa9c
	if (!cr6.lt) goto loc_824DFA9C;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x824dfa9c
	if (!cr6.lt) goto loc_824DFA9C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248e350
	ctx.lr = 0x824DF9F4;
	sub_8248E350(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3904(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3904);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x824dfa9c
	if (cr6.gt) goto loc_824DFA9C;
	// mulli r11,r8,10144
	ctx.r11.s64 = ctx.r8.s64 * 10144;
	// mulli r10,r28,240
	ctx.r10.s64 = ctx.r28.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addic. r11,r11,13328
	xer.ca = ctx.r11.u32 > 4294953967;
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dfa28
	if (!cr0.eq) goto loc_824DFA28;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824dfa2c
	goto loc_824DFA2C;
loc_824DFA28:
	// lbz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
loc_824DFA2C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x824dfa44
	if (!cr6.eq) goto loc_824DFA44;
	// add r10,r8,r27
	ctx.r10.u64 = ctx.r8.u64 + ctx.r27.u64;
	// clrlwi r5,r8,16
	ctx.r5.u64 = ctx.r8.u32 & 0xFFFF;
	// b 0x824dfa7c
	goto loc_824DFA7C;
loc_824DFA44:
	// mulli r11,r30,10144
	ctx.r11.s64 = ctx.r30.s64 * 10144;
	// mulli r10,r7,240
	ctx.r10.s64 = ctx.r7.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addic. r11,r11,13328
	xer.ca = ctx.r11.u32 > 4294953967;
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dfa64
	if (!cr0.eq) goto loc_824DFA64;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824dfa68
	goto loc_824DFA68;
loc_824DFA64:
	// lbz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
loc_824DFA68:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x824dfa9c
	if (!cr6.eq) goto loc_824DFA9C;
	// add r10,r30,r27
	ctx.r10.u64 = ctx.r30.u64 + ctx.r27.u64;
	// clrlwi r5,r30,16
	ctx.r5.u64 = ctx.r30.u32 & 0xFFFF;
loc_824DFA7C:
	// lwz r11,320(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 320);
	// li r7,0
	ctx.r7.s64 = 0;
	// clrlwi r6,r28,16
	ctx.r6.u64 = ctx.r28.u32 & 0xFFFF;
	// lbz r4,508(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 508);
	// addi r3,r27,320
	ctx.r3.s64 = ctx.r27.s64 + 320;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DFA9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824DFA9C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DFAA4"))) PPC_WEAK_FUNC(sub_824DFAA4);
PPC_FUNC_IMPL(__imp__sub_824DFAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DFAA8"))) PPC_WEAK_FUNC(sub_824DFAA8);
PPC_FUNC_IMPL(__imp__sub_824DFAA8) {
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
	ctx.lr = 0x824DFAB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,-30676(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,120(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// rlwinm. r11,r31,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dfb5c
	if (cr0.eq) goto loc_824DFB5C;
	// addi r3,r29,1976
	ctx.r3.s64 = ctx.r29.s64 + 1976;
	// bl 0x8248a120
	ctx.lr = 0x824DFAD4;
	sub_8248A120(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x8249df98
	ctx.lr = 0x824DFADC;
	sub_8249DF98(ctx, base);
	// rlwinm r11,r3,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x7F;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// blt cr6,0x824dfb5c
	if (cr6.lt) goto loc_824DFB5C;
	// not r11,r31
	ctx.r11.u64 = ~ctx.r31.u64;
	// li r4,19
	ctx.r4.s64 = 19;
	// rlwinm r3,r11,2,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// bl 0x827da348
	ctx.lr = 0x824DFAF8;
	sub_827DA348(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// srawi r10,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 31;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r3
	xer.ca = ctx.r3.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// adde r11,r9,r10
	temp.u8 = (ctx.r9.u32 + ctx.r10.u32 < ctx.r9.u32) | (ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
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
	// beq 0x824dfb2c
	if (cr0.eq) goto loc_824DFB2C;
	// lbz r4,508(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 508);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x824dfb48
	goto loc_824DFB48;
loc_824DFB2C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8247dfe0
	ctx.lr = 0x824DFB38;
	sub_8247DFE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dfb5c
	if (cr0.eq) goto loc_824DFB5C;
	// lbz r4,509(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 509);
	// li r5,1
	ctx.r5.s64 = 1;
loc_824DFB48:
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// addi r3,r30,400
	ctx.r3.s64 = ctx.r30.s64 + 400;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DFB5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824DFB5C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DFB64"))) PPC_WEAK_FUNC(sub_824DFB64);
PPC_FUNC_IMPL(__imp__sub_824DFB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DFB68"))) PPC_WEAK_FUNC(sub_824DFB68);
PPC_FUNC_IMPL(__imp__sub_824DFB68) {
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
	ctx.lr = 0x824DFB70;
	__savegprlr_27(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r31,-30676(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// addi r4,r31,128
	ctx.r4.s64 = ctx.r31.s64 + 128;
	// bl 0x82a12c20
	ctx.lr = 0x824DFB90;
	sub_82A12C20(ctx, base);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// srawi r11,r10,24
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 24;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// lbz r30,102(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 102);
	// not r10,r30
	ctx.r10.u64 = ~ctx.r30.u64;
	// rlwinm r27,r10,30,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// blt cr6,0x824dfd30
	if (cr6.lt) goto loc_824DFD30;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x824dfd30
	if (cr6.gt) goto loc_824DFD30;
	// lbz r10,1593(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1593);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824dfbc8
	if (cr0.eq) goto loc_824DFBC8;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x824dfd30
	if (cr6.lt) goto loc_824DFD30;
loc_824DFBC8:
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x824dfbdc
	if (!cr6.eq) goto loc_824DFBDC;
	// lbz r11,131(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 131);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824dfd30
	if (!cr0.eq) goto loc_824DFD30;
loc_824DFBDC:
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bge cr6,0x824dfd30
	if (!cr6.lt) goto loc_824DFD30;
	// mulli r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 * 68;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x82a12c20
	ctx.lr = 0x824DFC00;
	sub_82A12C20(ctx, base);
	// lbz r11,182(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 182);
	// xor r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r30.u64;
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dfd30
	if (cr0.eq) goto loc_824DFD30;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824DFC1C;
	sub_8249C220(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,196(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x824dfd30
	if (cr6.gt) goto loc_824DFD30;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lwz r9,-30676(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r9,13312
	ctx.r7.s64 = ctx.r9.s64 + 13312;
	// lfs f0,1348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1348);
	ctx.f0.f64 = double(temp.f32);
loc_824DFC4C:
	// lbzx r11,r7,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r8.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824dfd00
	if (cr0.eq) goto loc_824DFD00;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824dfd00
	if (!cr6.lt) goto loc_824DFD00;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x824dfc88
	if (!cr6.lt) goto loc_824DFC88;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r3,r9,13264
	ctx.r3.s64 = ctx.r9.s64 + 13264;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824DFC84;
	sub_8248D898(ctx, base);
	// b 0x824dfc8c
	goto loc_824DFC8C;
loc_824DFC88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824DFC8C:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x824dfcb4
	if (!cr6.lt) goto loc_824DFCB4;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824dfcb4
	if (!cr6.lt) goto loc_824DFCB4;
	// mulli r11,r11,240
	ctx.r11.s64 = ctx.r11.s64 * 240;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824dfcb8
	goto loc_824DFCB8;
loc_824DFCB4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824DFCB8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824dfcc4
	if (cr6.eq) goto loc_824DFCC4;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_824DFCC4:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,33572
	ctx.r10.u64 = ctx.r10.u64 | 33572;
	// lfsx f13,r9,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// mullw r10,r10,r10
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r10.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824dfd30
	if (cr6.lt) goto loc_824DFD30;
loc_824DFD00:
	// addi r8,r8,10144
	ctx.r8.s64 = ctx.r8.s64 + 10144;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r8,20288
	cr6.compare<int32_t>(ctx.r8.s32, 20288, xer);
	// blt cr6,0x824dfc4c
	if (cr6.lt) goto loc_824DFC4C;
	// lwz r11,420(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 420);
	// add r10,r27,r28
	ctx.r10.u64 = ctx.r27.u64 + ctx.r28.u64;
	// addi r3,r28,420
	ctx.r3.s64 = ctx.r28.s64 + 420;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lbz r4,508(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 508);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DFD30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824DFD30:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DFD38"))) PPC_WEAK_FUNC(sub_824DFD38);
PPC_FUNC_IMPL(__imp__sub_824DFD38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824DFD40;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r28,72(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
loc_824DFD5C:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x824dfd78
	if (!cr6.lt) goto loc_824DFD78;
	// lwz r10,-30676(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// mulli r11,r31,10144
	ctx.r11.s64 = ctx.r31.s64 * 10144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,23312
	ctx.r11.s64 = ctx.r11.s64 + 23312;
	// b 0x824dfd7c
	goto loc_824DFD7C;
loc_824DFD78:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824DFD7C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824dfdc0
	if (cr0.eq) goto loc_824DFDC0;
	// cmplwi cr6,r10,19
	cr6.compare<uint32_t>(ctx.r10.u32, 19, xer);
	// beq cr6,0x824dfdc0
	if (cr6.eq) goto loc_824DFDC0;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x824dfdc0
	if (!cr6.eq) goto loc_824DFDC0;
	// lwz r10,476(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 476);
	// add r9,r31,r30
	ctx.r9.u64 = ctx.r31.u64 + ctx.r30.u64;
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r3,r30,476
	ctx.r3.s64 = ctx.r30.s64 + 476;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// lbz r4,508(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 508);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824DFDC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824DFDC0:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x824dfd5c
	if (cr6.lt) goto loc_824DFD5C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824DFDD8"))) PPC_WEAK_FUNC(sub_824DFDD8);
PPC_FUNC_IMPL(__imp__sub_824DFDD8) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-6
	xer.ca = ctx.r11.u32 > 5;
	ctx.r11.s64 = ctx.r11.s64 + -6;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dfea8
	if (cr0.eq) goto loc_824DFEA8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824dfe84
	if (cr6.eq) goto loc_824DFE84;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824dfe9c
	if (cr6.eq) goto loc_824DFE9C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824dfe78
	if (cr6.eq) goto loc_824DFE78;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x824dfe5c
	if (cr6.eq) goto loc_824DFE5C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,20478
	ctx.r10.u64 = ctx.r10.u64 | 20478;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824dfec4
	if (!cr6.eq) goto loc_824DFEC4;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824dfec4
	if (!cr6.eq) goto loc_824DFEC4;
	// lbz r11,17(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824dfec4
	if (cr0.eq) goto loc_824DFEC4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,13152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13152);
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// bge cr6,0x824dfec4
	if (!cr6.lt) goto loc_824DFEC4;
	// b 0x824dfe70
	goto loc_824DFE70;
loc_824DFE5C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824dfec4
	if (cr0.eq) goto loc_824DFEC4;
loc_824DFE70:
	// bl 0x824e1b48
	ctx.lr = 0x824DFE74;
	sub_824E1B48(ctx, base);
	// b 0x824dfec4
	goto loc_824DFEC4;
loc_824DFE78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824dfee0
	ctx.lr = 0x824DFE80;
	sub_824DFEE0(ctx, base);
	// b 0x824dfec4
	goto loc_824DFEC4;
loc_824DFE84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824df858
	ctx.lr = 0x824DFE8C;
	sub_824DF858(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824dfaa8
	ctx.lr = 0x824DFE94;
	sub_824DFAA8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824dfb68
	ctx.lr = 0x824DFE9C;
	sub_824DFB68(ctx, base);
loc_824DFE9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824dfd38
	ctx.lr = 0x824DFEA4;
	sub_824DFD38(ctx, base);
	// b 0x824dfec4
	goto loc_824DFEC4;
loc_824DFEA8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x824dfec0
	if (!cr6.eq) goto loc_824DFEC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824df6f8
	ctx.lr = 0x824DFEC0;
	sub_824DF6F8(ctx, base);
loc_824DFEC0:
	// bl 0x824df7a8
	ctx.lr = 0x824DFEC4;
	sub_824DF7A8(ctx, base);
loc_824DFEC4:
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

__attribute__((alias("__imp__sub_824DFEDC"))) PPC_WEAK_FUNC(sub_824DFEDC);
PPC_FUNC_IMPL(__imp__sub_824DFEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824DFEE0"))) PPC_WEAK_FUNC(sub_824DFEE0);
PPC_FUNC_IMPL(__imp__sub_824DFEE0) {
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
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bgt cr6,0x824dffb8
	if (cr6.gt) goto loc_824DFFB8;
	// beq cr6,0x824dffb0
	if (cr6.eq) goto loc_824DFFB0;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x824dff48
	if (cr6.gt) goto loc_824DFF48;
	// beq cr6,0x824dff40
	if (cr6.eq) goto loc_824DFF40;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x824e0108
	if (!cr6.gt) goto loc_824E0108;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x824dff38
	if (!cr6.gt) goto loc_824DFF38;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x824dff30
	if (cr6.eq) goto loc_824DFF30;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x824e0108
	if (!cr6.eq) goto loc_824E0108;
	// bl 0x824e1bd0
	ctx.lr = 0x824DFF2C;
	sub_824E1BD0(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824DFF30:
	// bl 0x824e2380
	ctx.lr = 0x824DFF34;
	sub_824E2380(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824DFF38:
	// bl 0x824e2188
	ctx.lr = 0x824DFF3C;
	sub_824E2188(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824DFF40:
	// bl 0x824e1958
	ctx.lr = 0x824DFF44;
	sub_824E1958(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824DFF48:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x824dffa4
	if (cr6.eq) goto loc_824DFFA4;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x824dff9c
	if (cr6.eq) goto loc_824DFF9C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x824e0108
	if (!cr6.eq) goto loc_824E0108;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e0108
	if (!cr0.eq) goto loc_824E0108;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,340
	ctx.r3.u64 = ctx.r3.u64 | 340;
	// bl 0x82480288
	ctx.lr = 0x824DFF78;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,224
	ctx.r3.u64 = ctx.r3.u64 | 224;
	// bl 0x82480288
	ctx.lr = 0x824DFF84;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,376
	ctx.r3.u64 = ctx.r3.u64 | 376;
	// bl 0x82480288
	ctx.lr = 0x824DFF90;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,234
	ctx.r3.u64 = ctx.r3.u64 | 234;
	// b 0x824e0104
	goto loc_824E0104;
loc_824DFF9C:
	// bl 0x824e0118
	ctx.lr = 0x824DFFA0;
	sub_824E0118(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824DFFA4:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,120
	ctx.r3.u64 = ctx.r3.u64 | 120;
	// b 0x824e0104
	goto loc_824E0104;
loc_824DFFB0:
	// bl 0x824e0788
	ctx.lr = 0x824DFFB4;
	sub_824E0788(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824DFFB8:
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x824e0084
	if (cr6.eq) goto loc_824E0084;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// beq cr6,0x824e0010
	if (cr6.eq) goto loc_824E0010;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// beq cr6,0x824e0008
	if (cr6.eq) goto loc_824E0008;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// beq cr6,0x824e0108
	if (cr6.eq) goto loc_824E0108;
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(ctx.r11.s32, 34, xer);
	// beq cr6,0x824e0000
	if (cr6.eq) goto loc_824E0000;
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(ctx.r11.s32, 46, xer);
	// beq cr6,0x824dfff8
	if (cr6.eq) goto loc_824DFFF8;
	// cmpwi cr6,r11,53
	cr6.compare<int32_t>(ctx.r11.s32, 53, xer);
	// bne cr6,0x824e0108
	if (!cr6.eq) goto loc_824E0108;
	// bl 0x824e1b48
	ctx.lr = 0x824DFFF4;
	sub_824E1B48(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824DFFF8:
	// bl 0x824e2260
	ctx.lr = 0x824DFFFC;
	sub_824E2260(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824E0000:
	// bl 0x824e2680
	ctx.lr = 0x824E0004;
	sub_824E2680(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824E0008:
	// bl 0x824e06b0
	ctx.lr = 0x824E000C;
	sub_824E06B0(ctx, base);
	// b 0x824e0108
	goto loc_824E0108;
loc_824E0010:
	// li r7,203
	ctx.r7.s64 = 203;
	// li r8,0
	ctx.r8.s64 = 0;
loc_824E0018:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// mulli r11,r11,61
	ctx.r11.s64 = ctx.r11.s64 * 61;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r10,r11,62
	ctx.r10.s64 = ctx.r11.s64 + 62;
	// lbz r9,63(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 63);
	// lbz r10,62(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 62);
	// lbz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 120);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x824e0054
	if (!cr6.gt) goto loc_824E0054;
	// add r11,r8,r3
	ctx.r11.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e0064
	if (!cr0.eq) goto loc_824E0064;
	// li r7,147
	ctx.r7.s64 = 147;
loc_824E0054:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// blt cr6,0x824e0018
	if (cr6.lt) goto loc_824E0018;
	// b 0x824e0068
	goto loc_824E0068;
loc_824E0064:
	// li r7,150
	ctx.r7.s64 = 150;
loc_824E0068:
	// cmpwi cr6,r7,203
	cr6.compare<int32_t>(ctx.r7.s32, 203, xer);
	// beq cr6,0x824e0108
	if (cr6.eq) goto loc_824E0108;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-13792
	ctx.r11.s64 = ctx.r11.s64 + -13792;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x824e0104
	goto loc_824E0104;
loc_824E0084:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,2016(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2016);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x824e0108
	if (!cr6.eq) goto loc_824E0108;
	// lwz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// bne cr6,0x824e0108
	if (!cr6.eq) goto loc_824E0108;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lfs f0,11184(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r11,r10
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e0108
	if (!cr6.gt) goto loc_824E0108;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// ori r10,r10,33576
	ctx.r10.u64 = ctx.r10.u64 | 33576;
	// lfs f0,-10340(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r11,r10
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e0108
	if (!cr6.lt) goto loc_824E0108;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// ori r10,r10,33572
	ctx.r10.u64 = ctx.r10.u64 | 33572;
	// lfs f0,11172(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11172);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r11,r10
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e0108
	if (!cr6.gt) goto loc_824E0108;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,361
	ctx.r3.u64 = ctx.r3.u64 | 361;
loc_824E0104:
	// bl 0x82480288
	ctx.lr = 0x824E0108;
	sub_82480288(ctx, base);
loc_824E0108:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E0118"))) PPC_WEAK_FUNC(sub_824E0118);
PPC_FUNC_IMPL(__imp__sub_824E0118) {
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
	ctx.lr = 0x824E0120;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e022c
	if (cr6.eq) goto loc_824E022C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x824e01d4
	if (cr6.eq) goto loc_824E01D4;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x824e0160
	if (cr6.eq) goto loc_824E0160;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x824e0248
	if (!cr6.eq) goto loc_824E0248;
	// bl 0x824e0a08
	ctx.lr = 0x824E015C;
	sub_824E0A08(ctx, base);
	// b 0x824e0248
	goto loc_824E0248;
loc_824E0160:
	// lwz r11,-30676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// addic. r11,r11,128
	xer.ca = ctx.r11.u32 > 4294967167;
	ctx.r11.s64 = ctx.r11.s64 + 128;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e0248
	if (cr0.eq) goto loc_824E0248;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// rlwinm r9,r11,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bge cr6,0x824e0190
	if (!cr6.lt) goto loc_824E0190;
	// lwz r11,-30676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// mulli r10,r9,10144
	ctx.r10.s64 = ctx.r9.s64 * 10144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,23312
	ctx.r11.s64 = ctx.r11.s64 + 23312;
	// b 0x824e0194
	goto loc_824E0194;
loc_824E0190:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E0194:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e0248
	if (cr6.eq) goto loc_824E0248;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// bne cr6,0x824e0248
	if (!cr6.eq) goto loc_824E0248;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824e0248
	if (!cr6.eq) goto loc_824E0248;
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e0248
	if (cr0.eq) goto loc_824E0248;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,277
	ctx.r3.u64 = ctx.r3.u64 | 277;
	// bl 0x82480288
	ctx.lr = 0x824E01D0;
	sub_82480288(ctx, base);
	// b 0x824e0248
	goto loc_824E0248;
loc_824E01D4:
	// lwz r11,-30676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e0248
	if (!cr0.eq) goto loc_824E0248;
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x824e0210
	if (cr6.eq) goto loc_824E0210;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x824e0208
	if (cr6.eq) goto loc_824E0208;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824e1320
	ctx.lr = 0x824E0204;
	sub_824E1320(ctx, base);
	// b 0x824e0248
	goto loc_824E0248;
loc_824E0208:
	// bl 0x824e25b8
	ctx.lr = 0x824E020C;
	sub_824E25B8(ctx, base);
	// b 0x824e0248
	goto loc_824E0248;
loc_824E0210:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,270
	ctx.r3.u64 = ctx.r3.u64 | 270;
	// bl 0x82480310
	ctx.lr = 0x824E021C;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,271
	ctx.r3.u64 = ctx.r3.u64 | 271;
	// bl 0x82480310
	ctx.lr = 0x824E0228;
	sub_82480310(ctx, base);
	// b 0x824e0248
	goto loc_824E0248;
loc_824E022C:
	// lwz r11,-30676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e0248
	if (!cr0.eq) goto loc_824E0248;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e04a0
	ctx.lr = 0x824E0248;
	sub_824E04A0(ctx, base);
loc_824E0248:
	// lwz r11,-30676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e0498
	if (cr0.eq) goto loc_824E0498;
	// lwz r3,-30676(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// bl 0x8247dcb0
	ctx.lr = 0x824E0260;
	sub_8247DCB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e0274
	if (cr0.eq) goto loc_824E0274;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e10c8
	ctx.lr = 0x824E0270;
	sub_824E10C8(ctx, base);
	// b 0x824e0498
	goto loc_824E0498;
loc_824E0274:
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x824e03dc
	if (cr6.gt) goto loc_824E03DC;
	// beq cr6,0x824e03a4
	if (cr6.eq) goto loc_824E03A4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824e0380
	if (cr6.eq) goto loc_824E0380;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x824e02b8
	if (cr6.eq) goto loc_824E02B8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x824e03f4
	if (cr6.eq) goto loc_824E03F4;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x824e0498
	if (!cr6.eq) goto loc_824E0498;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e1570
	ctx.lr = 0x824E02B4;
	sub_824E1570(ctx, base);
	// b 0x824e0498
	goto loc_824E0498;
loc_824E02B8:
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// addi r3,r31,92
	ctx.r3.s64 = ctx.r31.s64 + 92;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r4,508(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x824E02DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x824e02fc
	if (!cr6.eq) goto loc_824E02FC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e0b60
	ctx.lr = 0x824E02F4;
	sub_824E0B60(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x824e035c
	goto loc_824E035C;
loc_824E02FC:
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r4,508(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x824E031C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r4,508(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// lwz r11,144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E033C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,28(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// addi r3,r31,260
	ctx.r3.s64 = ctx.r31.s64 + 260;
	// add r11,r5,r31
	ctx.r11.u64 = ctx.r5.u64 + ctx.r31.u64;
	// lbz r4,508(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E035C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E035C:
	// lwz r10,172(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,24(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// lbz r4,508(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// b 0x824e0430
	goto loc_824E0430;
loc_824E0380:
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// addi r3,r31,244
	ctx.r3.s64 = ctx.r31.s64 + 244;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r4,508(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x824E03A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824e0498
	goto loc_824E0498;
loc_824E03A4:
	// lbz r11,42(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// addi r11,r11,57
	ctx.r11.s64 = ctx.r11.s64 + 57;
loc_824E03C4:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E03D8;
	sub_82480288(ctx, base);
	// b 0x824e0498
	goto loc_824E0498;
loc_824E03DC:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x824e048c
	if (cr6.eq) goto loc_824E048C;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x824e0438
	if (cr6.eq) goto loc_824E0438;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x824e0498
	if (!cr6.eq) goto loc_824E0498;
loc_824E03F4:
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x824e0498
	if (!cr6.eq) goto loc_824E0498;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e0b60
	ctx.lr = 0x824E040C;
	sub_824E0B60(ctx, base);
	// lwz r9,172(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// addi r11,r31,172
	ctx.r11.s64 = ctx.r31.s64 + 172;
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lwz r11,24(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	// lbz r4,508(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 508);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_824E0430:
	// bctrl 
	ctx.lr = 0x824E0434;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824e0498
	goto loc_824E0498;
loc_824E0438:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-30676(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lfs f1,44(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E0448;
	sub_8247DB50(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x824e0460
	if (cr6.gt) goto loc_824E0460;
	// li r10,1
	ctx.r10.s64 = 1;
loc_824E0460:
	// lbz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 68);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824e0474
	if (cr6.eq) goto loc_824E0474;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x824e0498
	if (!cr6.eq) goto loc_824E0498;
loc_824E0474:
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,67
	ctx.r11.s64 = ctx.r11.s64 + 67;
	// b 0x824e03c4
	goto loc_824E03C4;
loc_824E048C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e0f20
	ctx.lr = 0x824E0498;
	sub_824E0F20(ctx, base);
loc_824E0498:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E04A0"))) PPC_WEAK_FUNC(sub_824E04A0);
PPC_FUNC_IMPL(__imp__sub_824E04A0) {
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
	ctx.lr = 0x824E04A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,69(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 69);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x824e053c
	if (cr6.gt) goto loc_824E053C;
	// beq cr6,0x824e0520
	if (cr6.eq) goto loc_824E0520;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e06a8
	if (cr6.eq) goto loc_824E06A8;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824e055c
	if (cr6.eq) goto loc_824E055C;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x824e06a8
	if (cr6.eq) goto loc_824E06A8;
loc_824E04DC:
	// lwz r11,100(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// addi r31,r29,36
	ctx.r31.s64 = ctx.r29.s64 + 36;
	// ld r3,36(r29)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r29.u32 + 36);
	// ld r4,44(r29)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r29.u32 + 44);
	// ld r5,52(r29)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r29.u32 + 52);
	// ld r6,60(r29)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r29.u32 + 60);
	// ld r7,68(r29)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r29.u32 + 68);
	// ld r8,76(r29)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r29.u32 + 76);
	// ld r9,84(r29)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r29.u32 + 84);
	// ld r10,92(r29)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r29.u32 + 92);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x824eb2e0
	ctx.lr = 0x824E050C;
	sub_824EB2E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e05cc
	if (cr0.eq) goto loc_824E05CC;
	// lwz r10,196(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// addi r3,r30,196
	ctx.r3.s64 = ctx.r30.s64 + 196;
	// b 0x824e0690
	goto loc_824E0690;
loc_824E0520:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,268
	ctx.r3.u64 = ctx.r3.u64 | 268;
	// bl 0x82480310
	ctx.lr = 0x824E052C;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,269
	ctx.r3.u64 = ctx.r3.u64 | 269;
	// bl 0x82480310
	ctx.lr = 0x824E0538;
	sub_82480310(ctx, base);
	// b 0x824e06a8
	goto loc_824E06A8;
loc_824E053C:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x824e04dc
	if (cr6.lt) goto loc_824E04DC;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// ble cr6,0x824e05c0
	if (!cr6.gt) goto loc_824E05C0;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// ble cr6,0x824e06a8
	if (!cr6.gt) goto loc_824E06A8;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x824e04dc
	if (!cr6.eq) goto loc_824E04DC;
loc_824E055C:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,107
	ctx.r3.u64 = ctx.r3.u64 | 107;
	// bl 0x82480310
	ctx.lr = 0x824E0568;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,108
	ctx.r3.u64 = ctx.r3.u64 | 108;
	// bl 0x82480310
	ctx.lr = 0x824E0574;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,357
	ctx.r3.u64 = ctx.r3.u64 | 357;
	// bl 0x82480310
	ctx.lr = 0x824E0580;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,106
	ctx.r3.u64 = ctx.r3.u64 | 106;
	// bl 0x82480310
	ctx.lr = 0x824E058C;
	sub_82480310(ctx, base);
	// lbz r11,69(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 69);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x824e06a8
	if (!cr6.eq) goto loc_824E06A8;
	// lbz r11,42(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e06a8
	if (cr0.eq) goto loc_824E06A8;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,105
	ctx.r3.u64 = ctx.r3.u64 | 105;
	// bl 0x82480288
	ctx.lr = 0x824E05BC;
	sub_82480288(ctx, base);
	// b 0x824e06a8
	goto loc_824E06A8;
loc_824E05C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824e25b8
	ctx.lr = 0x824E05C8;
	sub_824E25B8(ctx, base);
	// b 0x824e06a8
	goto loc_824E06A8;
loc_824E05CC:
	// lbz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 80);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e05e4
	if (cr0.eq) goto loc_824E05E4;
	// lbz r11,69(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 69);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824e05fc
	if (cr6.eq) goto loc_824E05FC;
loc_824E05E4:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,76(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2860(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2860);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e063c
	if (!cr6.gt) goto loc_824E063C;
loc_824E05FC:
	// lhz r11,74(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 74);
	// lis r10,0
	ctx.r10.s64 = 0;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x824e0624
	if (!cr6.gt) goto loc_824E0624;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_824E0624:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18432
	cr6.compare<uint32_t>(ctx.r11.u32, 18432, xer);
	// bge cr6,0x824e06a8
	if (!cr6.lt) goto loc_824E06A8;
	// lwz r10,212(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// addi r3,r30,212
	ctx.r3.s64 = ctx.r30.s64 + 212;
	// b 0x824e0690
	goto loc_824E0690;
loc_824E063C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824E064C;
	sub_82A12C20(ctx, base);
	// lhz r11,134(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// blt cr6,0x824e067c
	if (cr6.lt) goto loc_824E067C;
	// cmplwi cr6,r11,61440
	cr6.compare<uint32_t>(ctx.r11.u32, 61440, xer);
	// bgt cr6,0x824e067c
	if (cr6.gt) goto loc_824E067C;
	// cmplwi cr6,r11,10240
	cr6.compare<uint32_t>(ctx.r11.u32, 10240, xer);
	// blt cr6,0x824e067c
	if (cr6.lt) goto loc_824E067C;
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// blt cr6,0x824e067c
	if (cr6.lt) goto loc_824E067C;
	// cmplwi cr6,r11,40960
	cr6.compare<uint32_t>(ctx.r11.u32, 40960, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x824e0680
	if (cr6.lt) goto loc_824E0680;
loc_824E067C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E0680:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e06a8
	if (cr0.eq) goto loc_824E06A8;
	// lwz r10,228(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r30,228
	ctx.r3.s64 = ctx.r30.s64 + 228;
loc_824E0690:
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r4,508(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// bctrl 
	ctx.lr = 0x824E06A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E06A8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E06B0"))) PPC_WEAK_FUNC(sub_824E06B0);
PPC_FUNC_IMPL(__imp__sub_824E06B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x824e0724
	if (cr6.eq) goto loc_824E0724;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x824e06f0
	if (cr6.eq) goto loc_824E06F0;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lbz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// b 0x824e2460
	sub_824E2460(ctx, base);
	return;
loc_824E06F0:
	// lbz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,344(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// addi r3,r11,344
	ctx.r3.s64 = ctx.r11.s64 + 344;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r10,1808(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1808);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r4,508(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_824E0724:
	// lbz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x824e076c
	if (!cr0.eq) goto loc_824E076C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r9,120(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r9,r9,24,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x824e074c
	if (cr0.eq) goto loc_824E074C;
	// lwz r5,1904(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1904);
	// b 0x824e0750
	goto loc_824E0750;
loc_824E074C:
	// lwz r5,1908(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1908);
loc_824E0750:
	// lwz r10,368(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// add r9,r5,r11
	ctx.r9.u64 = ctx.r5.u64 + ctx.r11.u64;
	// addi r3,r11,368
	ctx.r3.s64 = ctx.r11.s64 + 368;
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// lbz r4,508(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 508);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_824E076C:
	// lwz r10,368(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// addi r3,r11,368
	ctx.r3.s64 = ctx.r11.s64 + 368;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_824E0780"))) PPC_WEAK_FUNC(sub_824E0780);
PPC_FUNC_IMPL(__imp__sub_824E0780) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E0784"))) PPC_WEAK_FUNC(sub_824E0784);
PPC_FUNC_IMPL(__imp__sub_824E0784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E0788"))) PPC_WEAK_FUNC(sub_824E0788);
PPC_FUNC_IMPL(__imp__sub_824E0788) {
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
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// ori r3,r3,261
	ctx.r3.u64 = ctx.r3.u64 | 261;
	// bl 0x82480310
	ctx.lr = 0x824E07B0;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,260
	ctx.r3.u64 = ctx.r3.u64 | 260;
	// bl 0x82480310
	ctx.lr = 0x824E07BC;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,235
	ctx.r3.u64 = ctx.r3.u64 | 235;
	// bl 0x82480310
	ctx.lr = 0x824E07C8;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,236
	ctx.r3.u64 = ctx.r3.u64 | 236;
	// bl 0x82480310
	ctx.lr = 0x824E07D4;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,218
	ctx.r3.u64 = ctx.r3.u64 | 218;
	// bl 0x82480310
	ctx.lr = 0x824E07E0;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,216
	ctx.r3.u64 = ctx.r3.u64 | 216;
	// bl 0x82480310
	ctx.lr = 0x824E07EC;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,217
	ctx.r3.u64 = ctx.r3.u64 | 217;
	// bl 0x82480310
	ctx.lr = 0x824E07F8;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,215
	ctx.r3.u64 = ctx.r3.u64 | 215;
	// bl 0x82480310
	ctx.lr = 0x824E0804;
	sub_82480310(ctx, base);
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e09a4
	if (cr0.eq) goto loc_824E09A4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824e0940
	if (cr6.eq) goto loc_824E0940;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x824e08cc
	if (cr6.eq) goto loc_824E08CC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x824e0868
	if (cr6.eq) goto loc_824E0868;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x824e09f0
	if (!cr6.eq) goto loc_824E09F0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1764);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,172
	ctx.r11.s64 = ctx.r11.s64 + 172;
loc_824E0854:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x824e09ec
	goto loc_824E09EC;
loc_824E0868:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,1764(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1764);
	// lfs f2,1784(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,1776(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1776);
	ctx.f1.f64 = double(temp.f32);
	// xori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 ^ 1;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x824eb250
	ctx.lr = 0x824E0888;
	sub_824EB250(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x824e09f0
	if (!cr6.eq) goto loc_824E09F0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f13,f2
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1960(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1960);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r8,r31
	ctx.r11.u64 = ctx.r8.u64 + ctx.r31.u64;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// bge cr6,0x824e08c4
	if (!cr6.lt) goto loc_824E08C4;
	// addi r11,r11,29
	ctx.r11.s64 = ctx.r11.s64 + 29;
	// b 0x824e0854
	goto loc_824E0854;
loc_824E08C4:
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// b 0x824e0854
	goto loc_824E0854;
loc_824E08CC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,4920
	ctx.r7.s64 = ctx.r11.s64 + 4920;
	// lwz r9,-30676(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lha r11,40(r7)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// lha r10,868(r7)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 868));
	// lwz r9,1764(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1764);
	// add. r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// beq 0x824e0914
	if (cr0.eq) goto loc_824E0914;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x824e0914
	if (cr6.gt) goto loc_824E0914;
	// li r8,1
	ctx.r8.s64 = 1;
loc_824E0914:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// beq 0x824e0938
	if (cr0.eq) goto loc_824E0938;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x824e0854
	goto loc_824E0854;
loc_824E0938:
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// b 0x824e0854
	goto loc_824E0854;
loc_824E0940:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,4920
	ctx.r11.s64 = ctx.r11.s64 + 4920;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// addi r8,r11,40
	ctx.r8.s64 = ctx.r11.s64 + 40;
	// addi r9,r11,40
	ctx.r9.s64 = ctx.r11.s64 + 40;
	// lwz r11,1764(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1764);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// xori r7,r10,1
	ctx.r7.u64 = ctx.r10.u64 ^ 1;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// lhax r10,r10,r8
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32));
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// lhax r9,r8,r9
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + ctx.r9.u32));
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// ble cr6,0x824e099c
	if (!cr6.gt) goto loc_824E099C;
	// addi r11,r11,170
	ctx.r11.s64 = ctx.r11.s64 + 170;
	// b 0x824e0854
	goto loc_824E0854;
loc_824E099C:
	// addi r11,r11,171
	ctx.r11.s64 = ctx.r11.s64 + 171;
	// b 0x824e0854
	goto loc_824E0854;
loc_824E09A4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r10,1792(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1792);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x824e09f0
	if (!cr6.eq) goto loc_824E09F0;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e09cc
	if (cr0.eq) goto loc_824E09CC;
	// lwz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// b 0x824e09d0
	goto loc_824E09D0;
loc_824E09CC:
	// lwz r11,1908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
loc_824E09D0:
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e09f0
	if (!cr0.eq) goto loc_824E09F0;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,372
	ctx.r3.u64 = ctx.r3.u64 | 372;
loc_824E09EC:
	// bl 0x82480288
	ctx.lr = 0x824E09F0;
	sub_82480288(ctx, base);
loc_824E09F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E0A08"))) PPC_WEAK_FUNC(sub_824E0A08);
PPC_FUNC_IMPL(__imp__sub_824E0A08) {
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
	// lbz r11,508(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 508);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// lbz r10,1792(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1792);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x824e0b48
	if (cr6.eq) goto loc_824E0B48;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e0a50
	if (cr0.eq) goto loc_824E0A50;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x824e0a78
	goto loc_824E0A78;
loc_824E0A50:
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_824E0A78:
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e0aec
	if (!cr0.eq) goto loc_824E0AEC;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,219
	ctx.r3.u64 = ctx.r3.u64 | 219;
	// bl 0x82480310
	ctx.lr = 0x824E0A8C;
	sub_82480310(ctx, base);
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// addi r10,r11,1984
	ctx.r10.s64 = ctx.r11.s64 + 1984;
	// bge cr6,0x824e0ac0
	if (!cr6.lt) goto loc_824E0AC0;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e0ad0
	if (cr6.eq) goto loc_824E0AD0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x824e0ad0
	if (cr6.eq) goto loc_824E0AD0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x824e0ad0
	if (cr6.eq) goto loc_824E0AD0;
loc_824E0AC0:
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x824e0ad4
	if (!cr6.eq) goto loc_824E0AD4;
loc_824E0AD0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824E0AD4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,73
	ctx.r11.s64 = ctx.r11.s64 + 73;
	// b 0x824e0b34
	goto loc_824E0B34;
loc_824E0AEC:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x824e0b48
	if (!cr6.eq) goto loc_824E0B48;
	// bl 0x827903b0
	ctx.lr = 0x824E0AF8;
	sub_827903B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x824e0b08
	if (!cr6.eq) goto loc_824E0B08;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824e0b18
	if (cr6.eq) goto loc_824E0B18;
loc_824E0B08:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x824e0b20
	if (!cr6.eq) goto loc_824E0B20;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x824e0b20
	if (!cr6.eq) goto loc_824E0B20;
loc_824E0B18:
	// li r11,75
	ctx.r11.s64 = 75;
	// b 0x824e0b34
	goto loc_824E0B34;
loc_824E0B20:
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
loc_824E0B34:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E0B48;
	sub_82480288(ctx, base);
loc_824E0B48:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E0B60"))) PPC_WEAK_FUNC(sub_824E0B60);
PPC_FUNC_IMPL(__imp__sub_824E0B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x824E0B68;
	__savegprlr_19(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,33576
	ctx.r10.u64 = ctx.r10.u64 | 33576;
	// ori r9,r9,33568
	ctx.r9.u64 = ctx.r9.u64 | 33568;
	// lwz r31,-30676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
	// lwz r11,1488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// lfsx f2,r31,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f2.f64 = double(temp.f32);
	// lwz r10,1568(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1568);
	// lfsx f1,r31,r9
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// srawi r9,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 8;
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// clrlwi r30,r9,31
	ctx.r30.u64 = ctx.r9.u32 & 0x1;
	// clrlwi r3,r10,31
	ctx.r3.u64 = ctx.r10.u32 & 0x1;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x824eb250
	ctx.lr = 0x824E0BBC;
	sub_824EB250(ctx, base);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// clrlwi r25,r3,24
	ctx.r25.u64 = ctx.r3.u32 & 0xFF;
	// li r5,10240
	ctx.r5.s64 = 10240;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,-15184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15184);
	ctx.f1.f64 = double(temp.f32);
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// bl 0x8248edf8
	ctx.lr = 0x824E0BEC;
	sub_8248EDF8(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r31,196
	ctx.r11.s64 = ctx.r31.s64 + 196;
loc_824E0BF8:
	// lbz r9,6(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// rlwinm r9,r9,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, xer);
	// beq cr6,0x824e0c1c
	if (cr6.eq) goto loc_824E0C1C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// ble cr6,0x824e0bf8
	if (!cr6.gt) goto loc_824E0BF8;
	// b 0x824e0c44
	goto loc_824E0C44;
loc_824E0C1C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// rlwinm r9,r9,0,0,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bne cr6,0x824e0c44
	if (!cr6.eq) goto loc_824E0C44;
	// lhz r23,38(r11)
	ctx.r23.u64 = PPC_LOAD_U16(ctx.r11.u32 + 38);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// ble cr6,0x824e0c44
	if (!cr6.gt) goto loc_824E0C44;
	// li r28,1
	ctx.r28.s64 = 1;
loc_824E0C44:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e0c54
	if (!cr0.eq) goto loc_824E0C54;
loc_824E0C4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824e0f18
	goto loc_824E0F18;
loc_824E0C54:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824e0c4c
	if (cr6.eq) goto loc_824E0C4C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f1,44(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E0C70;
	sub_8247DB50(ctx, base);
	// xori r8,r30,1
	ctx.r8.u64 = ctx.r30.u64 ^ 1;
	// fmr f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f1.f64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8247dc60
	ctx.lr = 0x824E0C80;
	sub_8247DC60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E0C88;
	sub_8247DB50(ctx, base);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// fmr f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f1.f64;
	// bl 0x8247dbf8
	ctx.lr = 0x824E0C94;
	sub_8247DBF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E0C9C;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f11,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f1.f64);
	// bge cr6,0x824e0cb0
	if (!cr6.lt) goto loc_824E0CB0;
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x824e0c4c
	if (!cr6.eq) goto loc_824E0C4C;
loc_824E0CB0:
	// fcmpu cr6,f11,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// ble cr6,0x824e0cbc
	if (!cr6.gt) goto loc_824E0CBC;
	// li r22,1
	ctx.r22.s64 = 1;
loc_824E0CBC:
	// clrlwi r4,r25,24
	ctx.r4.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// beq cr6,0x824e0d04
	if (cr6.eq) goto loc_824E0D04;
	// lfs f0,52(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,7700(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7700);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e0d04
	if (cr6.lt) goto loc_824E0D04;
	// clrlwi. r11,r21,24
	ctx.r11.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e0e8c
	if (cr0.eq) goto loc_824E0E8C;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r26,r11,1
	ctx.r26.s64 = ctx.r11.s64 + 1;
	// b 0x824e0e8c
	goto loc_824E0E8C;
loc_824E0D04:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824e0d2c
	if (!cr6.lt) goto loc_824E0D2C;
	// cmplwi cr6,r24,32
	cr6.compare<uint32_t>(ctx.r24.u32, 32, xer);
	// bge cr6,0x824e0d2c
	if (!cr6.lt) goto loc_824E0D2C;
	// mulli r10,r30,10144
	ctx.r10.s64 = ctx.r30.s64 * 10144;
	// mulli r11,r24,240
	ctx.r11.s64 = ctx.r24.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e0d30
	goto loc_824E0D30;
loc_824E0D2C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E0D30:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// beq cr6,0x824e0d40
	if (cr6.eq) goto loc_824E0D40;
	// lhz r9,212(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 212);
loc_824E0D40:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824e0d68
	if (!cr6.lt) goto loc_824E0D68;
	// cmplwi cr6,r24,32
	cr6.compare<uint32_t>(ctx.r24.u32, 32, xer);
	// bge cr6,0x824e0d68
	if (!cr6.lt) goto loc_824E0D68;
	// mulli r10,r30,10144
	ctx.r10.s64 = ctx.r30.s64 * 10144;
	// mulli r11,r24,240
	ctx.r11.s64 = ctx.r24.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e0d6c
	goto loc_824E0D6C;
loc_824E0D68:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E0D6C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e0d78
	if (cr6.eq) goto loc_824E0D78;
	// lhz r11,182(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 182);
loc_824E0D78:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// bge cr6,0x824e0db0
	if (!cr6.lt) goto loc_824E0DB0;
	// cmplwi cr6,r24,32
	cr6.compare<uint32_t>(ctx.r24.u32, 32, xer);
	// bge cr6,0x824e0db0
	if (!cr6.lt) goto loc_824E0DB0;
	// mulli r11,r30,10144
	ctx.r11.s64 = ctx.r30.s64 * 10144;
	// mulli r10,r24,240
	ctx.r10.s64 = ctx.r24.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e0db4
	goto loc_824E0DB4;
loc_824E0DB0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E0DB4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x824e0dc4
	if (cr6.eq) goto loc_824E0DC4;
	// lhz r8,178(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 178);
loc_824E0DC4:
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r10,r11,32768
	ctx.r10.u64 = ctx.r11.u64 | 32768;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// beq cr6,0x824e0e14
	if (cr6.eq) goto loc_824E0E14;
	// clrlwi r3,r23,16
	ctx.r3.u64 = ctx.r23.u32 & 0xFFFF;
	// clrlwi r11,r6,16
	ctx.r11.u64 = ctx.r6.u32 & 0xFFFF;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// srawi r3,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r3.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r3.u64;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x824e0e04
	if (!cr6.gt) goto loc_824E0E04;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_824E0E04:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18432
	cr6.compare<uint32_t>(ctx.r11.u32, 18432, xer);
	// ble cr6,0x824e0e14
	if (!cr6.gt) goto loc_824E0E14;
	// li r5,1
	ctx.r5.s64 = 1;
loc_824E0E14:
	// clrlwi r11,r8,16
	ctx.r11.u64 = ctx.r8.u32 & 0xFFFF;
	// clrlwi r8,r6,16
	ctx.r8.u64 = ctx.r6.u32 & 0xFFFF;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x824e0e38
	if (!cr6.gt) goto loc_824E0E38;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_824E0E38:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bge cr6,0x824e0e48
	if (!cr6.lt) goto loc_824E0E48;
	// li r7,1
	ctx.r7.s64 = 1;
loc_824E0E48:
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e0e60
	if (cr0.eq) goto loc_824E0E60;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e0e60
	if (cr0.eq) goto loc_824E0E60;
	// li r26,3
	ctx.r26.s64 = 3;
	// b 0x824e0e8c
	goto loc_824E0E8C;
loc_824E0E60:
	// clrlwi. r11,r21,24
	ctx.r11.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e0e88
	if (cr0.eq) goto loc_824E0E88;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// beq cr6,0x824e0e80
	if (cr6.eq) goto loc_824E0E80;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e0e88
	if (cr0.eq) goto loc_824E0E88;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e0e88
	if (!cr0.eq) goto loc_824E0E88;
loc_824E0E80:
	// li r26,2
	ctx.r26.s64 = 2;
	// b 0x824e0e8c
	goto loc_824E0E8C;
loc_824E0E88:
	// li r26,1
	ctx.r26.s64 = 1;
loc_824E0E8C:
	// clrlwi. r10,r26,24
	ctx.r10.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e0f14
	if (cr0.eq) goto loc_824E0F14;
	// add r9,r30,r20
	ctx.r9.u64 = ctx.r30.u64 + ctx.r20.u64;
	// li r11,203
	ctx.r11.s64 = 203;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r7,84
	ctx.r7.s64 = 84;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r11,89
	ctx.r11.s64 = 89;
	// lbz r9,508(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 508);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r6,90
	ctx.r6.s64 = 90;
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// li r9,85
	ctx.r9.s64 = 85;
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// li r7,91
	ctx.r7.s64 = 91;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r10,86
	ctx.r10.s64 = 86;
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// beq cr6,0x824e0f14
	if (cr6.eq) goto loc_824E0F14;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E0F10;
	sub_82480288(ctx, base);
	// li r19,1
	ctx.r19.s64 = 1;
loc_824E0F14:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
loc_824E0F18:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E0F20"))) PPC_WEAK_FUNC(sub_824E0F20);
PPC_FUNC_IMPL(__imp__sub_824E0F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824E0F28;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,28(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r29,-30676(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// li r27,203
	ctx.r27.s64 = 203;
	// addi r4,r29,196
	ctx.r4.s64 = ctx.r29.s64 + 196;
	// bl 0x82a12c20
	ctx.lr = 0x824E0F54;
	sub_82A12C20(ctx, base);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x824e10bc
	if (!cr6.eq) goto loc_824E10BC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 76);
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// srawi r11,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 31;
	// xor r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// ble cr6,0x824e0f98
	if (!cr6.gt) goto loc_824E0F98;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_824E0F98:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// ble cr6,0x824e0fbc
	if (!cr6.gt) goto loc_824E0FBC;
	// add r11,r30,r28
	ctx.r11.u64 = ctx.r30.u64 + ctx.r28.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// addi r27,r11,115
	ctx.r27.s64 = ctx.r11.s64 + 115;
loc_824E0FBC:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824e0fd4
	if (!cr6.lt) goto loc_824E0FD4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// bl 0x8248d990
	ctx.lr = 0x824E0FD0;
	sub_8248D990(ctx, base);
	// b 0x824e0fd8
	goto loc_824E0FD8;
loc_824E0FD4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E0FD8:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824e0ff0
	if (!cr6.lt) goto loc_824E0FF0;
	// mulli r11,r30,10144
	ctx.r11.s64 = ctx.r30.s64 * 10144;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r31,r11,23312
	ctx.r31.s64 = ctx.r11.s64 + 23312;
	// b 0x824e0ff4
	goto loc_824E0FF4;
loc_824E0FF0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824E0FF4:
	// lwz r11,876(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 876);
	// clrlwi r11,r11,3
	ctx.r11.u64 = ctx.r11.u32 & 0x1FFFFFFF;
	// cmplwi cr6,r11,2560
	cr6.compare<uint32_t>(ctx.r11.u32, 2560, xer);
	// bne cr6,0x824e10a0
	if (!cr6.eq) goto loc_824E10A0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,2560
	cr6.compare<uint32_t>(ctx.r11.u32, 2560, xer);
	// bne cr6,0x824e10a0
	if (!cr6.eq) goto loc_824E10A0;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x824e10a0
	if (!cr6.eq) goto loc_824E10A0;
	// bl 0x82305bc8
	ctx.lr = 0x824E1020;
	sub_82305BC8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r9,r9,-19716
	ctx.r9.s64 = ctx.r9.s64 + -19716;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-32239
	ctx.r7.s64 = -2112815104;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,30504(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 30504);
	ctx.f0.f64 = double(temp.f32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f11,f0,f12
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x824e10a0
	if (!cr6.gt) goto loc_824E10A0;
	// add r11,r30,r28
	ctx.r11.u64 = ctx.r30.u64 + ctx.r28.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e10a0
	if (cr0.eq) goto loc_824E10A0;
	// li r27,181
	ctx.r27.s64 = 181;
loc_824E10A0:
	// cmpwi cr6,r27,203
	cr6.compare<int32_t>(ctx.r27.s32, 203, xer);
	// beq cr6,0x824e10bc
	if (cr6.eq) goto loc_824E10BC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-13792
	ctx.r11.s64 = ctx.r11.s64 + -13792;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82480288
	ctx.lr = 0x824E10BC;
	sub_82480288(ctx, base);
loc_824E10BC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E10C4"))) PPC_WEAK_FUNC(sub_824E10C4);
PPC_FUNC_IMPL(__imp__sub_824E10C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E10C8"))) PPC_WEAK_FUNC(sub_824E10C8);
PPC_FUNC_IMPL(__imp__sub_824E10C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x824E10D0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r7,-30676(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// addi r30,r7,128
	ctx.r30.s64 = ctx.r7.s64 + 128;
loc_824E10E8:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r9,2560
	ctx.r9.s64 = 167772160;
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// beq cr6,0x824e1110
	if (cr6.eq) goto loc_824E1110;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r30,r30,68
	ctx.r30.s64 = ctx.r30.s64 + 68;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// blt cr6,0x824e10e8
	if (cr6.lt) goto loc_824E10E8;
	// b 0x824e1314
	goto loc_824E1314;
loc_824E1110:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,1568(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1568);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r11,r11,33576
	ctx.r11.u64 = ctx.r11.u64 | 33576;
	// ori r9,r9,33568
	ctx.r9.u64 = ctx.r9.u64 | 33568;
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// clrlwi r3,r10,31
	ctx.r3.u64 = ctx.r10.u32 & 0x1;
	// lfsx f2,r7,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	ctx.f2.f64 = double(temp.f32);
	// lfsx f1,r7,r9
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824eb250
	ctx.lr = 0x824E1138;
	sub_824EB250(ctx, base);
	// lbz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rlwinm r31,r11,30,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247dbf8
	ctx.lr = 0x824E114C;
	sub_8247DBF8(ctx, base);
	// lfs f13,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f12,f1
	ctx.f12.f64 = ctx.f1.f64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// xori r8,r31,1
	ctx.r8.u64 = ctx.r31.u64 ^ 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// bl 0x8247db50
	ctx.lr = 0x824E1174;
	sub_8247DB50(ctx, base);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// fmr f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f1.f64;
	// bl 0x8247dba8
	ctx.lr = 0x824E1180;
	sub_8247DBA8(ctx, base);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E1188;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f11,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f1.f64);
	// ble cr6,0x824e1194
	if (!cr6.gt) goto loc_824E1194;
	// li r29,1
	ctx.r29.s64 = 1;
loc_824E1194:
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	// fmr f1,f13
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f13.f64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E11A8;
	sub_8247DB50(ctx, base);
	// fmr f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f1.f64;
	// fmr f1,f12
	ctx.f1.f64 = ctx.f12.f64;
	// bl 0x8247db50
	ctx.lr = 0x824E11B4;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f13,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// ble cr6,0x824e11c0
	if (!cr6.gt) goto loc_824E11C0;
	// li r27,1
	ctx.r27.s64 = 1;
loc_824E11C0:
	// lbz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x824e1228
	if (!cr6.eq) goto loc_824E1228;
	// bl 0x82305bc8
	ctx.lr = 0x824E11D0;
	sub_82305BC8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r9,r9,-19716
	ctx.r9.s64 = ctx.r9.s64 + -19716;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x824e1228
	if (!cr6.lt) goto loc_824E1228;
	// li r26,1
	ctx.r26.s64 = 1;
loc_824E1228:
	// add r11,r31,r25
	ctx.r11.u64 = ctx.r31.u64 + ctx.r25.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e12a0
	if (cr0.eq) goto loc_824E12A0;
	// beq cr6,0x824e1298
	if (cr6.eq) goto loc_824E1298;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// beq cr6,0x824e1280
	if (cr6.eq) goto loc_824E1280;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// beq cr6,0x824e1278
	if (cr6.eq) goto loc_824E1278;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1260
	if (cr0.eq) goto loc_824E1260;
	// li r11,124
	ctx.r11.s64 = 124;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E1260:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1270
	if (!cr0.eq) goto loc_824E1270;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1314
	if (cr0.eq) goto loc_824E1314;
loc_824E1270:
	// li r11,127
	ctx.r11.s64 = 127;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E1278:
	// li r11,125
	ctx.r11.s64 = 125;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E1280:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,123
	ctx.r11.s64 = ctx.r11.s64 + 123;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E1298:
	// li r11,128
	ctx.r11.s64 = 128;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E12A0:
	// beq cr6,0x824e12fc
	if (cr6.eq) goto loc_824E12FC;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// beq cr6,0x824e12e4
	if (cr6.eq) goto loc_824E12E4;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// beq cr6,0x824e12dc
	if (cr6.eq) goto loc_824E12DC;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e12c4
	if (cr0.eq) goto loc_824E12C4;
	// li r11,117
	ctx.r11.s64 = 117;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E12C4:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e12d4
	if (!cr0.eq) goto loc_824E12D4;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1314
	if (cr0.eq) goto loc_824E1314;
loc_824E12D4:
	// li r11,120
	ctx.r11.s64 = 120;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E12DC:
	// li r11,118
	ctx.r11.s64 = 118;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E12E4:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,116
	ctx.r11.s64 = ctx.r11.s64 + 116;
	// b 0x824e1300
	goto loc_824E1300;
loc_824E12FC:
	// li r11,121
	ctx.r11.s64 = 121;
loc_824E1300:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E1314;
	sub_82480288(ctx, base);
loc_824E1314:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E131C"))) PPC_WEAK_FUNC(sub_824E131C);
PPC_FUNC_IMPL(__imp__sub_824E131C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E1320"))) PPC_WEAK_FUNC(sub_824E1320);
PPC_FUNC_IMPL(__imp__sub_824E1320) {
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
	// lfs f0,44(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f0,11200(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e1378
	if (!cr6.gt) goto loc_824E1378;
	// lfs f0,52(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e1378
	if (!cr6.lt) goto loc_824E1378;
	// li r6,1
	ctx.r6.s64 = 1;
loc_824E1378:
	// lwz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e1440
	if (!cr6.eq) goto loc_824E1440;
	// lbz r11,73(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 73);
	// rlwinm. r10,r11,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e13a4
	if (cr0.eq) goto loc_824E13A4;
	// rlwinm. r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e13a4
	if (cr0.eq) goto loc_824E13A4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_824E13A4:
	// lwz r11,68(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 68);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x824e13b4
	if (!cr6.eq) goto loc_824E13B4;
	// li r7,1
	ctx.r7.s64 = 1;
loc_824E13B4:
	// lbz r11,42(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824e13dc
	if (!cr6.lt) goto loc_824E13DC;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mulli r10,r11,10144
	ctx.r10.s64 = ctx.r11.s64 * 10144;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,23312
	ctx.r11.s64 = ctx.r11.s64 + 23312;
	// b 0x824e13e0
	goto loc_824E13E0;
loc_824E13DC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E13E0:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824e1440
	if (!cr6.eq) goto loc_824E1440;
	// lbz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r31,11
	cr6.compare<uint32_t>(ctx.r31.u32, 11, xer);
	// bne cr6,0x824e1414
	if (!cr6.eq) goto loc_824E1414;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,4918
	cr6.compare<uint32_t>(ctx.r11.u32, 4918, xer);
	// beq cr6,0x824e140c
	if (cr6.eq) goto loc_824E140C;
	// cmplwi cr6,r11,3497
	cr6.compare<uint32_t>(ctx.r11.u32, 3497, xer);
	// bne cr6,0x824e1440
	if (!cr6.eq) goto loc_824E1440;
loc_824E140C:
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x824e1440
	goto loc_824E1440;
loc_824E1414:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824e1440
	if (!cr6.eq) goto loc_824E1440;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// bne cr6,0x824e1440
	if (!cr6.eq) goto loc_824E1440;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,3497
	cr6.compare<uint32_t>(ctx.r11.u32, 3497, xer);
	// beq cr6,0x824e143c
	if (cr6.eq) goto loc_824E143C;
	// cmplwi cr6,r11,35496
	cr6.compare<uint32_t>(ctx.r11.u32, 35496, xer);
	// bne cr6,0x824e1440
	if (!cr6.eq) goto loc_824E1440;
loc_824E143C:
	// li r8,1
	ctx.r8.s64 = 1;
loc_824E1440:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1468
	if (cr0.eq) goto loc_824E1468;
	// lbz r11,42(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e1468
	if (cr0.eq) goto loc_824E1468;
	// li r11,190
	ctx.r11.s64 = 190;
	// b 0x824e1548
	goto loc_824E1548;
loc_824E1468:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1490
	if (cr0.eq) goto loc_824E1490;
	// lbz r11,42(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e1490
	if (cr0.eq) goto loc_824E1490;
	// li r11,191
	ctx.r11.s64 = 191;
	// b 0x824e1548
	goto loc_824E1548;
loc_824E1490:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e14bc
	if (cr0.eq) goto loc_824E14BC;
	// lbz r11,42(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// addi r11,r11,135
	ctx.r11.s64 = ctx.r11.s64 + 135;
	// b 0x824e1548
	goto loc_824E1548;
loc_824E14BC:
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e14f0
	if (cr0.eq) goto loc_824E14F0;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e14f0
	if (cr0.eq) goto loc_824E14F0;
	// lbz r11,42(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// addi r11,r11,138
	ctx.r11.s64 = ctx.r11.s64 + 138;
	// b 0x824e1548
	goto loc_824E1548;
loc_824E14F0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e1518
	if (cr6.eq) goto loc_824E1518;
	// lbz r11,42(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// b 0x824e153c
	goto loc_824E153C;
loc_824E1518:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,42(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 42);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// beq 0x824e1544
	if (cr0.eq) goto loc_824E1544;
loc_824E153C:
	// addi r11,r11,137
	ctx.r11.s64 = ctx.r11.s64 + 137;
	// b 0x824e1548
	goto loc_824E1548;
loc_824E1544:
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
loc_824E1548:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E155C;
	sub_82480288(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E1570"))) PPC_WEAK_FUNC(sub_824E1570);
PPC_FUNC_IMPL(__imp__sub_824E1570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x824E1578;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,42(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 42);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// rlwinm r9,r9,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwz r8,-30676(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// mulli r11,r9,10144
	ctx.r11.s64 = ctx.r9.s64 * 10144;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r21,0
	ctx.r21.s64 = 0;
	// lbz r27,13312(r11)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13312);
	// li r22,0
	ctx.r22.s64 = 0;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r18,0
	ctx.r18.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// addi r31,r8,196
	ctx.r31.s64 = ctx.r8.s64 + 196;
loc_824E15D8:
	// lbz r10,6(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// not r7,r28
	ctx.r7.u64 = ~ctx.r28.u64;
	// rlwinm r11,r10,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// rlwinm r7,r7,30,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x1;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// beq cr6,0x824e1628
	if (cr6.eq) goto loc_824E1628;
	// rlwinm r10,r28,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824e1614
	if (!cr6.eq) goto loc_824E1614;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x824e1614
	if (cr6.eq) goto loc_824E1614;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x824e1950
	if (!cr6.eq) goto loc_824E1950;
loc_824E1614:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,68
	ctx.r31.s64 = ctx.r31.s64 + 68;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// blt cr6,0x824e15d8
	if (cr6.lt) goto loc_824E15D8;
	// b 0x824e16e0
	goto loc_824E16E0;
loc_824E1628:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// bne cr6,0x824e16bc
	if (!cr6.eq) goto loc_824E16BC;
	// li r23,1
	ctx.r23.s64 = 1;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x824e164c
	if (!cr6.eq) goto loc_824E164C;
	// li r24,1
	ctx.r24.s64 = 1;
loc_824E164C:
	// rlwinm r3,r10,30,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bge cr6,0x824e1670
	if (!cr6.lt) goto loc_824E1670;
	// addi r11,r30,372
	ctx.r11.s64 = ctx.r30.s64 + 372;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8248d990
	ctx.lr = 0x824E166C;
	sub_8248D990(ctx, base);
	// b 0x824e1674
	goto loc_824E1674;
loc_824E1670:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E1674:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827bd6a8
	ctx.lr = 0x824E167C;
	sub_827BD6A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1688
	if (cr0.eq) goto loc_824E1688;
	// li r18,1
	ctx.r18.s64 = 1;
loc_824E1688:
	// addi r11,r30,372
	ctx.r11.s64 = ctx.r30.s64 + 372;
	// lwz r8,-30676(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lbz r10,6(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r28,42(r26)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r26.u32 + 42);
	// addi r3,r8,13264
	ctx.r3.s64 = ctx.r8.s64 + 13264;
	// lbz r7,100(r26)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r26.u32 + 100);
	// rlwinm r6,r28,30,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	// rlwinm r4,r10,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8248e350
	ctx.lr = 0x824E16B8;
	sub_8248E350(ctx, base);
	// lwz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
loc_824E16BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e16e0
	if (!cr6.eq) goto loc_824E16E0;
	// lbz r11,33(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x824e16e0
	if (!cr6.eq) goto loc_824E16E0;
	// li r21,1
	ctx.r21.s64 = 1;
loc_824E16E0:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// clrlwi. r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r7,r10,-5728
	ctx.r7.s64 = ctx.r10.s64 + -5728;
	// beq 0x824e178c
	if (cr0.eq) goto loc_824E178C;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824e178c
	if (!cr6.lt) goto loc_824E178C;
	// not r10,r28
	ctx.r10.u64 = ~ctx.r28.u64;
	// rlwinm r4,r10,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x824e1728
	if (!cr6.lt) goto loc_824E1728;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r3,r8,13264
	ctx.r3.s64 = ctx.r8.s64 + 13264;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E1724;
	sub_8248D898(ctx, base);
	// b 0x824e172c
	goto loc_824E172C;
loc_824E1728:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E172C:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x824e1758
	if (!cr6.lt) goto loc_824E1758;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824e1758
	if (!cr6.lt) goto loc_824E1758;
	// mulli r11,r11,240
	ctx.r11.s64 = ctx.r11.s64 * 240;
	// mulli r10,r4,10144
	ctx.r10.s64 = ctx.r4.s64 * 10144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e175c
	goto loc_824E175C;
loc_824E1758:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E175C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e1768
	if (cr6.eq) goto loc_824E1768;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_824E1768:
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lfs f0,2184(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2184);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e178c
	if (!cr6.lt) goto loc_824E178C;
	// li r20,1
	ctx.r20.s64 = 1;
loc_824E178C:
	// lbz r11,69(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 69);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824e17a8
	if (cr6.eq) goto loc_824E17A8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824e17a8
	if (cr6.eq) goto loc_824E17A8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x824e17ac
	if (!cr6.eq) goto loc_824E17AC;
loc_824E17A8:
	// li r19,1
	ctx.r19.s64 = 1;
loc_824E17AC:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e17c8
	if (cr0.eq) goto loc_824E17C8;
	// lfs f0,5996(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 5996);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x824e17c8
	if (cr6.gt) goto loc_824E17C8;
	// cmplwi cr6,r9,28672
	cr6.compare<uint32_t>(ctx.r9.u32, 28672, xer);
	// bge cr6,0x824e17d8
	if (!cr6.lt) goto loc_824E17D8;
loc_824E17C8:
	// lwz r11,72(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 72);
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// bge cr6,0x824e17d8
	if (!cr6.lt) goto loc_824E17D8;
	// li r22,1
	ctx.r22.s64 = 1;
loc_824E17D8:
	// lbz r11,68(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 68);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x824e18b8
	if (!cr6.eq) goto loc_824E18B8;
	// beq 0x824e1858
	if (cr0.eq) goto loc_824E1858;
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1828
	if (!cr0.eq) goto loc_824E1828;
	// lfs f0,1968(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x824e1828
	if (cr6.gt) goto loc_824E1828;
	// clrlwi. r10,r18,24
	ctx.r10.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e1828
	if (cr0.eq) goto loc_824E1828;
loc_824E1808:
	// rlwinm r11,r28,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// addi r11,r11,55
	ctx.r11.s64 = ctx.r11.s64 + 55;
	// b 0x824e193c
	goto loc_824E193C;
loc_824E1828:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824e1838
	if (!cr6.eq) goto loc_824E1838;
	// clrlwi. r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1808
	if (!cr0.eq) goto loc_824E1808;
loc_824E1838:
	// rlwinm r11,r28,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// addi r11,r11,52
	ctx.r11.s64 = ctx.r11.s64 + 52;
	// b 0x824e193c
	goto loc_824E193C;
loc_824E1858:
	// clrlwi. r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1888
	if (cr0.eq) goto loc_824E1888;
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1888
	if (!cr0.eq) goto loc_824E1888;
	// rlwinm r11,r28,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// addi r11,r11,53
	ctx.r11.s64 = ctx.r11.s64 + 53;
	// b 0x824e193c
	goto loc_824E193C;
loc_824E1888:
	// clrlwi. r11,r21,24
	ctx.r11.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1898
	if (!cr0.eq) goto loc_824E1898;
	// clrlwi. r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1950
	if (cr0.eq) goto loc_824E1950;
loc_824E1898:
	// rlwinm r11,r28,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// addi r11,r11,54
	ctx.r11.s64 = ctx.r11.s64 + 54;
	// b 0x824e193c
	goto loc_824E193C;
loc_824E18B8:
	// bne 0x824e18c4
	if (!cr0.eq) goto loc_824E18C4;
	// clrlwi. r10,r20,24
	ctx.r10.u64 = ctx.r20.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e1950
	if (cr0.eq) goto loc_824E1950;
loc_824E18C4:
	// clrlwi. r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e1920
	if (!cr0.eq) goto loc_824E1920;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e18f0
	if (cr6.eq) goto loc_824E18F0;
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e18f0
	if (!cr0.eq) goto loc_824E18F0;
	// lfs f0,1968(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x824e18f0
	if (cr6.gt) goto loc_824E18F0;
	// clrlwi. r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1920
	if (!cr0.eq) goto loc_824E1920;
loc_824E18F0:
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r11,r28,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// bne 0x824e1918
	if (!cr0.eq) goto loc_824E1918;
	// addi r11,r11,57
	ctx.r11.s64 = ctx.r11.s64 + 57;
	// b 0x824e193c
	goto loc_824E193C;
loc_824E1918:
	// addi r11,r11,56
	ctx.r11.s64 = ctx.r11.s64 + 56;
	// b 0x824e193c
	goto loc_824E193C;
loc_824E1920:
	// rlwinm r11,r28,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// addi r11,r11,58
	ctx.r11.s64 = ctx.r11.s64 + 58;
loc_824E193C:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E1950;
	sub_82480288(ctx, base);
loc_824E1950:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E1958"))) PPC_WEAK_FUNC(sub_824E1958);
PPC_FUNC_IMPL(__imp__sub_824E1958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824E1960;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x827903b0
	ctx.lr = 0x824E196C;
	sub_827903B0(ctx, base);
	// lbz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 508);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e19a4
	if (cr0.eq) goto loc_824E19A4;
	// lbz r10,509(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 509);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824e19a4
	if (cr0.eq) goto loc_824E19A4;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x824e199c
	if (!cr6.eq) goto loc_824E199C;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x824e19c8
	goto loc_824E19C8;
loc_824E199C:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x824e19b0
	goto loc_824E19B0;
loc_824E19A4:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x824e19b8
	if (!cr0.eq) goto loc_824E19B8;
loc_824E19B0:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq cr6,0x824e19c8
	if (cr6.eq) goto loc_824E19C8;
loc_824E19B8:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x824e19cc
	if (!cr6.eq) goto loc_824E19CC;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x824e19cc
	if (!cr6.eq) goto loc_824E19CC;
loc_824E19C8:
	// li r28,1
	ctx.r28.s64 = 1;
loc_824E19CC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// lwz r30,-30676(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r10,r30,1984
	ctx.r10.s64 = ctx.r30.s64 + 1984;
	// bge cr6,0x824e1a04
	if (!cr6.lt) goto loc_824E1A04;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e1a14
	if (cr6.eq) goto loc_824E1A14;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x824e1a14
	if (cr6.eq) goto loc_824E1A14;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x824e1a14
	if (cr6.eq) goto loc_824E1A14;
loc_824E1A04:
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x824e1a18
	if (!cr6.eq) goto loc_824E1A18;
loc_824E1A14:
	// li r29,1
	ctx.r29.s64 = 1;
loc_824E1A18:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x824e1a28
	if (cr6.lt) goto loc_824E1A28;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x824e1a3c
	goto loc_824E1A3C;
loc_824E1A28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82483998
	ctx.lr = 0x824E1A30;
	sub_82483998(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r8,r11,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_824E1A3C:
	// lhz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1acc
	if (!cr0.eq) goto loc_824E1ACC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
loc_824E1A58:
	// mulli r10,r11,7572
	ctx.r10.s64 = ctx.r11.s64 * 7572;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lhz r3,244(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// clrlwi r11,r7,16
	ctx.r11.u64 = ctx.r7.u32 & 0xFFFF;
	// lhz r10,246(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 246);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// sthx r3,r6,r5
	PPC_STORE_U16(ctx.r6.u32 + ctx.r5.u32, ctx.r3.u16);
	// sthx r10,r6,r4
	PPC_STORE_U16(ctx.r6.u32 + ctx.r4.u32, ctx.r10.u16);
	// blt cr6,0x824e1a58
	if (cr6.lt) goto loc_824E1A58;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1a9c
	if (cr0.eq) goto loc_824E1A9C;
	// li r11,71
	ctx.r11.s64 = 71;
	// b 0x824e1b28
	goto loc_824E1B28;
loc_824E1A9C:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// bne cr6,0x824e1aac
	if (!cr6.eq) goto loc_824E1AAC;
	// li r11,72
	ctx.r11.s64 = 72;
	// b 0x824e1b28
	goto loc_824E1B28;
loc_824E1AAC:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1ac4
	if (!cr0.eq) goto loc_824E1AC4;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1ac4
	if (!cr0.eq) goto loc_824E1AC4;
	// li r11,69
	ctx.r11.s64 = 69;
	// b 0x824e1b28
	goto loc_824E1B28;
loc_824E1AC4:
	// li r11,70
	ctx.r11.s64 = 70;
	// b 0x824e1b28
	goto loc_824E1B28;
loc_824E1ACC:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x824e1adc
	if (!cr6.eq) goto loc_824E1ADC;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq cr6,0x824e1aec
	if (cr6.eq) goto loc_824E1AEC;
loc_824E1ADC:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x824e1b00
	if (!cr6.eq) goto loc_824E1B00;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x824e1b00
	if (!cr6.eq) goto loc_824E1B00;
loc_824E1AEC:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,25
	ctx.r11.s64 = ctx.r11.s64 + 25;
	// b 0x824e1b28
	goto loc_824E1B28;
loc_824E1B00:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// bne cr6,0x824e1b10
	if (!cr6.eq) goto loc_824E1B10;
	// li r11,22
	ctx.r11.s64 = 22;
	// b 0x824e1b28
	goto loc_824E1B28;
loc_824E1B10:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1b24
	if (!cr0.eq) goto loc_824E1B24;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,24
	ctx.r11.s64 = 24;
	// beq 0x824e1b28
	if (cr0.eq) goto loc_824E1B28;
loc_824E1B24:
	// li r11,23
	ctx.r11.s64 = 23;
loc_824E1B28:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E1B3C;
	sub_82480288(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E1B44"))) PPC_WEAK_FUNC(sub_824E1B44);
PPC_FUNC_IMPL(__imp__sub_824E1B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E1B48"))) PPC_WEAK_FUNC(sub_824E1B48);
PPC_FUNC_IMPL(__imp__sub_824E1B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E1B50;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,22
	ctx.r10.s64 = 22;
	// li r9,23
	ctx.r9.s64 = 23;
	// li r8,24
	ctx.r8.s64 = 24;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// li r10,25
	ctx.r10.s64 = 25;
	// li r9,26
	ctx.r9.s64 = 26;
	// li r8,69
	ctx.r8.s64 = 69;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// li r10,70
	ctx.r10.s64 = 70;
	// li r9,71
	ctx.r9.s64 = 71;
	// li r8,72
	ctx.r8.s64 = 72;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// li r31,9
	ctx.r31.s64 = 9;
	// addi r29,r11,-13792
	ctx.r29.s64 = ctx.r11.s64 + -13792;
loc_824E1BB0:
	// lwzu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82480310
	ctx.lr = 0x824E1BC0;
	sub_82480310(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x824e1bb0
	if (!cr0.eq) goto loc_824E1BB0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E1BD0"))) PPC_WEAK_FUNC(sub_824E1BD0);
PPC_FUNC_IMPL(__imp__sub_824E1BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x824E1BD8;
	__savegprlr_22(ctx, base);
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r7,28(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lwz r8,64(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 64);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// xori r27,r7,1
	ctx.r27.u64 = ctx.r7.u64 ^ 1;
	// lwz r9,-30676(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r23,r25
	ctx.r23.u64 = ctx.r25.u64;
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, xer);
	// addi r29,r9,128
	ctx.r29.s64 = ctx.r9.s64 + 128;
	// bne cr6,0x824e1c1c
	if (!cr6.eq) goto loc_824E1C1C;
	// li r11,3
	ctx.r11.s64 = 3;
loc_824E1C1C:
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e1c68
	if (cr6.eq) goto loc_824E1C68;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_824E1C2C:
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r4,768
	ctx.r4.s64 = 50331648;
	// rlwinm r5,r5,0,0,7
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r5,r4
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r4.s32, xer);
	// beq cr6,0x824e1c54
	if (cr6.eq) goto loc_824E1C54;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 + 68;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// blt cr6,0x824e1c2c
	if (cr6.lt) goto loc_824E1C2C;
	// b 0x824e1c68
	goto loc_824E1C68;
loc_824E1C54:
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x824e1c68
	if (!cr6.eq) goto loc_824E1C68;
	// li r23,1
	ctx.r23.s64 = 1;
loc_824E1C68:
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// bne cr6,0x824e1ea8
	if (!cr6.eq) goto loc_824E1EA8;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// lfs f1,48(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// xori r8,r11,1
	ctx.r8.u64 = ctx.r11.u64 ^ 1;
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E1C90;
	sub_8247DB50(ctx, base);
	// fmr f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f1.f64;
	// lfs f1,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E1C9C;
	sub_8247DB50(ctx, base);
	// lbz r11,13312(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 13312);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lbz r10,23456(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 23456);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// sth r11,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r11.u16);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// sth r10,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r10.u16);
	// addi r30,r11,-5728
	ctx.r30.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1348(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1348);
	ctx.f0.f64 = double(temp.f32);
loc_824E1CC4:
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// lhz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stbx r25,r8,r31
	PPC_STORE_U8(ctx.r8.u32 + ctx.r31.u32, ctx.r25.u8);
	// beq 0x824e1d64
	if (cr0.eq) goto loc_824E1D64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824e1d64
	if (!cr6.lt) goto loc_824E1D64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// li r4,0
	ctx.r4.s64 = 0;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addi r3,r9,13264
	ctx.r3.s64 = ctx.r9.s64 + 13264;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E1D00;
	sub_8248D898(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x824e1d28
	if (!cr6.lt) goto loc_824E1D28;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824e1d28
	if (!cr6.lt) goto loc_824E1D28;
	// mulli r11,r11,240
	ctx.r11.s64 = ctx.r11.s64 * 240;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e1d2c
	goto loc_824E1D2C;
loc_824E1D28:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824E1D2C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824e1d3c
	if (!cr6.eq) goto loc_824E1D3C;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x824e1d40
	goto loc_824E1D40;
loc_824E1D3C:
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_824E1D40:
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f12,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x824e1d64
	if (!cr6.lt) goto loc_824E1D64;
	// li r11,1
	ctx.r11.s64 = 1;
	// stbx r11,r8,r31
	PPC_STORE_U8(ctx.r8.u32 + ctx.r31.u32, ctx.r11.u8);
loc_824E1D64:
	// addi r7,r7,10144
	ctx.r7.s64 = ctx.r7.s64 + 10144;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// cmpwi cr6,r7,20288
	cr6.compare<int32_t>(ctx.r7.s32, 20288, xer);
	// blt cr6,0x824e1cc4
	if (cr6.lt) goto loc_824E1CC4;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e1df4
	if (cr6.eq) goto loc_824E1DF4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x824e1dac
	if (!cr6.gt) goto loc_824E1DAC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x824e1da8
	if (!cr6.gt) goto loc_824E1DA8;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x824e1de0
	if (cr6.eq) goto loc_824E1DE0;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x824e1dac
	if (!cr6.eq) goto loc_824E1DAC;
loc_824E1DA8:
	// li r28,1
	ctx.r28.s64 = 1;
loc_824E1DAC:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1e54
	if (!cr0.eq) goto loc_824E1E54;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e1e54
	if (!cr0.eq) goto loc_824E1E54;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2178
	if (cr0.eq) goto loc_824E2178;
	// add r11,r27,r22
	ctx.r11.u64 = ctx.r27.u64 + ctx.r22.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 + 164;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E1DE0:
	// lbz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 32);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x824e1dac
	if (!cr6.eq) goto loc_824E1DAC;
	// li r25,1
	ctx.r25.s64 = 1;
	// b 0x824e1dac
	goto loc_824E1DAC;
loc_824E1DF4:
	// lbz r11,6(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 6);
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// lbz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r10.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x824e1da8
	if (cr6.eq) goto loc_824E1DA8;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e1da8
	if (cr0.eq) goto loc_824E1DA8;
	// lfs f0,52(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,284(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x824e1da8
	if (cr6.gt) goto loc_824E1DA8;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// ble cr6,0x824e1da8
	if (!cr6.gt) goto loc_824E1DA8;
	// lfs f0,3896(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 3896);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e1da8
	if (!cr6.gt) goto loc_824E1DA8;
	// li r26,1
	ctx.r26.s64 = 1;
	// b 0x824e1dac
	goto loc_824E1DAC;
loc_824E1E54:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// addi r11,r11,4920
	ctx.r11.s64 = ctx.r11.s64 + 4920;
	// xori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 ^ 1;
	// addi r8,r11,40
	ctx.r8.s64 = ctx.r11.s64 + 40;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// lhax r9,r9,r8
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32));
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// lhax r11,r10,r11
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32));
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// add r11,r27,r22
	ctx.r11.u64 = ctx.r27.u64 + ctx.r22.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// bge cr6,0x824e1ea0
	if (!cr6.lt) goto loc_824E1EA0;
	// addi r11,r11,143
	ctx.r11.s64 = ctx.r11.s64 + 143;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E1EA0:
	// addi r11,r11,166
	ctx.r11.s64 = ctx.r11.s64 + 166;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E1EA8:
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, xer);
	// bne cr6,0x824e1f08
	if (!cr6.eq) goto loc_824E1F08;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x824e1eec
	if (cr6.eq) goto loc_824E1EEC;
	// lbz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// clrlwi. r10,r23,24
	ctx.r10.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// beq 0x824e1ee4
	if (cr0.eq) goto loc_824E1EE4;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E1EE4:
	// addi r11,r11,41
	ctx.r11.s64 = ctx.r11.s64 + 41;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E1EEC:
	// add r11,r27,r22
	ctx.r11.u64 = ctx.r27.u64 + ctx.r22.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,39
	ctx.r11.s64 = ctx.r11.s64 + 39;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E1F08:
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// bne cr6,0x824e2178
	if (!cr6.eq) goto loc_824E2178;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x824e2150
	if (cr6.eq) goto loc_824E2150;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r9,6(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lwz r29,20(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwinm r26,r9,30,31,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// lwz r28,72(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// beq cr6,0x824e1f4c
	if (cr6.eq) goto loc_824E1F4C;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// bne cr6,0x824e1f50
	if (!cr6.eq) goto loc_824E1F50;
loc_824E1F4C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_824E1F50:
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x824e1f70
	if (cr6.eq) goto loc_824E1F70;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x824e1f70
	if (cr6.eq) goto loc_824E1F70;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// bne cr6,0x824e1f74
	if (!cr6.eq) goto loc_824E1F74;
loc_824E1F70:
	// li r10,1
	ctx.r10.s64 = 1;
loc_824E1F74:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// lfs f31,2776(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2776);
	ctx.f31.f64 = double(temp.f32);
	// bne 0x824e1f90
	if (!cr0.eq) goto loc_824E1F90;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e1fd8
	if (cr0.eq) goto loc_824E1FD8;
loc_824E1F90:
	// bl 0x82305bc8
	ctx.lr = 0x824E1F94;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// subf r9,r29,r28
	ctx.r9.s64 = ctx.r28.s64 - ctx.r29.s64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x824e1fd8
	if (cr6.gt) goto loc_824E1FD8;
	// lfs f0,56(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 56);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,2772(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2772);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824e1fd4
	if (cr6.gt) goto loc_824E1FD4;
	// lfs f0,52(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x824e1fd8
	if (!cr6.lt) goto loc_824E1FD8;
loc_824E1FD4:
	// li r25,1
	ctx.r25.s64 = 1;
loc_824E1FD8:
	// lfs f12,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// lfs f0,552(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e2030
	if (!cr6.gt) goto loc_824E2030;
	// lfs f13,16(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fabs f11,f13
	ctx.f11.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f0,1960(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1960);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bge cr6,0x824e2030
	if (!cr6.lt) goto loc_824E2030;
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r27,1
	ctx.r27.s64 = 1;
	// lfs f0,11200(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x824e2030
	if (!cr6.gt) goto loc_824E2030;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e2030
	if (!cr6.lt) goto loc_824E2030;
	// li r27,2
	ctx.r27.s64 = 2;
loc_824E2030:
	// lfs f0,56(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 56);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,6444(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 6444);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x824e2068
	if (!cr6.lt) goto loc_824E2068;
	// lfs f12,52(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f31
	cr6.compare(ctx.f12.f64, ctx.f31.f64);
	// ble cr6,0x824e2068
	if (!cr6.gt) goto loc_824E2068;
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f12,2340(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2340);
	ctx.f12.f64 = double(temp.f32);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x824e2068
	if (!cr6.lt) goto loc_824E2068;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_824E2068:
	// lbz r11,38(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 38);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824e20a8
	if (cr6.eq) goto loc_824E20A8;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x824e20a8
	if (cr6.eq) goto loc_824E20A8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x824e20c8
	if (!cr6.eq) goto loc_824E20C8;
	// fabs f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x824e20c8
	if (!cr6.lt) goto loc_824E20C8;
	// lfs f13,52(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,8272(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8272);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e20c8
	if (!cr6.gt) goto loc_824E20C8;
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// b 0x824e20c8
	goto loc_824E20C8;
loc_824E20A8:
	// fabs f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x824e20c8
	if (!cr6.lt) goto loc_824E20C8;
	// lfs f13,52(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,8272(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8272);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e20c8
	if (!cr6.gt) goto loc_824E20C8;
	// addi r27,r27,3
	ctx.r27.s64 = ctx.r27.s64 + 3;
loc_824E20C8:
	// lbz r11,37(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 37);
	// rlwinm. r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e20d8
	if (cr0.eq) goto loc_824E20D8;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_824E20D8:
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e20f8
	if (cr0.eq) goto loc_824E20F8;
	// add r11,r26,r22
	ctx.r11.u64 = ctx.r26.u64 + ctx.r22.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E20F8:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// ble cr6,0x824e2124
	if (!cr6.gt) goto loc_824E2124;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e2124
	if (!cr0.eq) goto loc_824E2124;
	// add r11,r26,r22
	ctx.r11.u64 = ctx.r26.u64 + ctx.r22.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,131
	ctx.r11.s64 = ctx.r11.s64 + 131;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E2124:
	// add r11,r26,r22
	ctx.r11.u64 = ctx.r26.u64 + ctx.r22.u64;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// ble cr6,0x824e2148
	if (!cr6.gt) goto loc_824E2148;
	// addi r11,r11,130
	ctx.r11.s64 = ctx.r11.s64 + 130;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E2148:
	// addi r11,r11,129
	ctx.r11.s64 = ctx.r11.s64 + 129;
	// b 0x824e2164
	goto loc_824E2164;
loc_824E2150:
	// add r11,r7,r22
	ctx.r11.u64 = ctx.r7.u64 + ctx.r22.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,19
	ctx.r11.s64 = ctx.r11.s64 + 19;
loc_824E2164:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E2178;
	sub_82480288(ctx, base);
loc_824E2178:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E2184"))) PPC_WEAK_FUNC(sub_824E2184);
PPC_FUNC_IMPL(__imp__sub_824E2184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E2188"))) PPC_WEAK_FUNC(sub_824E2188);
PPC_FUNC_IMPL(__imp__sub_824E2188) {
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
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f2,56(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	ctx.f2.f64 = double(temp.f32);
	// lbz r7,32(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// lfs f1,48(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// bl 0x824eb250
	ctx.lr = 0x824E21BC;
	sub_824EB250(ctx, base);
	// lwz r11,16(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x824e21e0
	if (!cr6.eq) goto loc_824E21E0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x824e224c
	if (!cr6.eq) goto loc_824E224C;
	// lbz r11,64(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 64);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e224c
	if (!cr0.eq) goto loc_824E224C;
	// b 0x824e21e8
	goto loc_824E21E8;
loc_824E21E0:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824e224c
	if (cr6.eq) goto loc_824E224C;
loc_824E21E8:
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x824e2200
	if (!cr6.lt) goto loc_824E2200;
	// clrlwi r4,r7,16
	ctx.r4.u64 = ctx.r7.u32 & 0xFFFF;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d990
	ctx.lr = 0x824E21FC;
	sub_8248D990(ctx, base);
	// b 0x824e2204
	goto loc_824E2204;
loc_824E2200:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E2204:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82798e90
	ctx.lr = 0x824E2210;
	sub_82798E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// add r11,r6,r31
	ctx.r11.u64 = ctx.r6.u64 + ctx.r31.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// beq 0x824e2234
	if (cr0.eq) goto loc_824E2234;
	// addi r11,r11,81
	ctx.r11.s64 = ctx.r11.s64 + 81;
	// b 0x824e2238
	goto loc_824E2238;
loc_824E2234:
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
loc_824E2238:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E224C;
	sub_82480288(ctx, base);
loc_824E224C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E2260"))) PPC_WEAK_FUNC(sub_824E2260);
PPC_FUNC_IMPL(__imp__sub_824E2260) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E2268;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,48(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 48);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// add r29,r11,r3
	ctx.r29.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r4,508(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 508);
	// mr. r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e22a0
	if (cr0.eq) goto loc_824E22A0;
	// bne cr6,0x824e2298
	if (!cr6.eq) goto loc_824E2298;
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// b 0x824e22bc
	goto loc_824E22BC;
loc_824E2298:
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// b 0x824e22bc
	goto loc_824E22BC;
loc_824E22A0:
	// bne cr6,0x824e22ac
	if (!cr6.eq) goto loc_824E22AC;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// b 0x824e22b0
	goto loc_824E22B0;
loc_824E22AC:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
loc_824E22B0:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x824e22bc
	if (cr6.lt) goto loc_824E22BC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_824E22BC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824e2308
	if (cr6.lt) goto loc_824E2308;
	// beq cr6,0x824e2300
	if (cr6.eq) goto loc_824E2300;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824e22f8
	if (cr6.lt) goto loc_824E22F8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824e22f0
	if (cr6.eq) goto loc_824E22F0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824e22e8
	if (cr6.eq) goto loc_824E22E8;
	// li r5,65
	ctx.r5.s64 = 65;
	// b 0x824e230c
	goto loc_824E230C;
loc_824E22E8:
	// li r5,63
	ctx.r5.s64 = 63;
	// b 0x824e233c
	goto loc_824E233C;
loc_824E22F0:
	// li r5,64
	ctx.r5.s64 = 64;
	// b 0x824e230c
	goto loc_824E230C;
loc_824E22F8:
	// li r5,59
	ctx.r5.s64 = 59;
	// b 0x824e233c
	goto loc_824E233C;
loc_824E2300:
	// li r5,60
	ctx.r5.s64 = 60;
	// b 0x824e230c
	goto loc_824E230C;
loc_824E2308:
	// li r5,61
	ctx.r5.s64 = 61;
loc_824E230C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,22,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2334
	if (cr0.eq) goto loc_824E2334;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824e2330
	if (cr6.eq) goto loc_824E2330;
	// li r5,66
	ctx.r5.s64 = 66;
	// b 0x824e233c
	goto loc_824E233C;
loc_824E2330:
	// li r5,62
	ctx.r5.s64 = 62;
loc_824E2334:
	// cmpwi cr6,r5,203
	cr6.compare<int32_t>(ctx.r5.s32, 203, xer);
	// beq cr6,0x824e2350
	if (cr6.eq) goto loc_824E2350;
loc_824E233C:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E2350;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E2350:
	// lbz r11,49(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 49);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e2374
	if (cr0.eq) goto loc_824E2374;
	// lwz r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// lbz r4,508(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 508);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E2374;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E2374:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E237C"))) PPC_WEAK_FUNC(sub_824E237C);
PPC_FUNC_IMPL(__imp__sub_824E237C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E2380"))) PPC_WEAK_FUNC(sub_824E2380);
PPC_FUNC_IMPL(__imp__sub_824E2380) {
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
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r10,37(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 37);
	// xori r31,r11,1
	ctx.r31.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x824e23fc
	if (!cr0.eq) goto loc_824E23FC;
	// lbz r9,33(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 33);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x824e23e0
	if (!cr6.lt) goto loc_824E23E0;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x824e23e0
	if (!cr6.lt) goto loc_824E23E0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r10,r31,10144
	ctx.r10.s64 = ctx.r31.s64 * 10144;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mulli r9,r9,240
	ctx.r9.s64 = ctx.r9.s64 * 240;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e23e4
	goto loc_824E23E4;
loc_824E23E0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E23E4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e23f0
	if (cr6.eq) goto loc_824E23F0;
	// lbz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
loc_824E23F0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x824e2424
	if (!cr6.eq) goto loc_824E2424;
loc_824E23FC:
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// add r10,r31,r30
	ctx.r10.u64 = ctx.r31.u64 + ctx.r30.u64;
	// addi r3,r30,320
	ctx.r3.s64 = ctx.r30.s64 + 320;
	// lbz r6,33(r4)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r4.u32 + 33);
	// li r7,0
	ctx.r7.s64 = 0;
	// clrlwi r5,r31,16
	ctx.r5.u64 = ctx.r31.u32 & 0xFFFF;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lbz r4,508(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 508);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E2424;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E2424:
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e2440
	if (cr0.eq) goto loc_824E2440;
	// ori r3,r3,261
	ctx.r3.u64 = ctx.r3.u64 | 261;
	// b 0x824e2444
	goto loc_824E2444;
loc_824E2440:
	// ori r3,r3,260
	ctx.r3.u64 = ctx.r3.u64 | 260;
loc_824E2444:
	// bl 0x82480288
	ctx.lr = 0x824E2448;
	sub_82480288(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E2460"))) PPC_WEAK_FUNC(sub_824E2460);
PPC_FUNC_IMPL(__imp__sub_824E2460) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,1539
	ctx.r9.s64 = 100859904;
	// addi r8,r1,105
	ctx.r8.s64 = ctx.r1.s64 + 105;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,8
	ctx.r9.u64 = ctx.r9.u64 | 8;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// addi r6,r1,107
	ctx.r6.s64 = ctx.r1.s64 + 107;
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// addi r5,r1,109
	ctx.r5.s64 = ctx.r1.s64 + 109;
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// lis r3,-31919
	ctx.r3.s64 = -2091843584;
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stb r7,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r7.u8);
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// stb r11,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r11.u8);
	// stb r11,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r11.u8);
	// stb r11,1(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1, ctx.r11.u8);
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// stb r11,1(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1, ctx.r11.u8);
	// lwz r3,-20784(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x824E24F0;
	sub_821B14C8(ctx, base);
	// lbz r7,104(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 104);
	// lbz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 108);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bge cr6,0x824e252c
	if (!cr6.lt) goto loc_824E252C;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x824e252c
	if (!cr6.lt) goto loc_824E252C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248e7d8
	ctx.lr = 0x824E2514;
	sub_8248E7D8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// srawi r10,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 31;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r3
	xer.ca = ctx.r3.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// adde r11,r9,r10
	temp.u8 = (ctx.r9.u32 + ctx.r10.u32 < ctx.r9.u32) | (ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
loc_824E252C:
	// lbz r11,99(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 99);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e2560
	if (cr0.eq) goto loc_824E2560;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// beq cr6,0x824e2558
	if (cr6.eq) goto loc_824E2558;
	// add r11,r7,r30
	ctx.r11.u64 = ctx.r7.u64 + ctx.r30.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e2558
	if (!cr0.eq) goto loc_824E2558;
	// li r11,146
	ctx.r11.s64 = 146;
	// b 0x824e2588
	goto loc_824E2588;
loc_824E2558:
	// li r11,149
	ctx.r11.s64 = 149;
	// b 0x824e2588
	goto loc_824E2588;
loc_824E2560:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e259c
	if (cr0.eq) goto loc_824E259C;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// beq cr6,0x824e2584
	if (cr6.eq) goto loc_824E2584;
	// add r11,r7,r30
	ctx.r11.u64 = ctx.r7.u64 + ctx.r30.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,145
	ctx.r11.s64 = 145;
	// beq 0x824e2588
	if (cr0.eq) goto loc_824E2588;
loc_824E2584:
	// li r11,148
	ctx.r11.s64 = 148;
loc_824E2588:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E259C;
	sub_82480288(ctx, base);
loc_824E259C:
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

__attribute__((alias("__imp__sub_824E25B4"))) PPC_WEAK_FUNC(sub_824E25B4);
PPC_FUNC_IMPL(__imp__sub_824E25B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E25B8"))) PPC_WEAK_FUNC(sub_824E25B8);
PPC_FUNC_IMPL(__imp__sub_824E25B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E25C0;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,33576
	ctx.r10.u64 = ctx.r10.u64 | 33576;
	// ori r9,r9,33568
	ctx.r9.u64 = ctx.r9.u64 | 33568;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r8,1764(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1764);
	// lfsx f31,r11,r10
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f31.f64 = double(temp.f32);
	// lfsx f1,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// xori r31,r8,1
	ctx.r31.u64 = ctx.r8.u64 ^ 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824eb250
	ctx.lr = 0x824E2600;
	sub_824EB250(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,127
	ctx.r3.u64 = ctx.r3.u64 | 127;
	// bl 0x82480310
	ctx.lr = 0x824E2610;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,128
	ctx.r3.u64 = ctx.r3.u64 | 128;
	// bl 0x82480310
	ctx.lr = 0x824E261C;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,125
	ctx.r3.u64 = ctx.r3.u64 | 125;
	// bl 0x82480310
	ctx.lr = 0x824E2628;
	sub_82480310(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,126
	ctx.r3.u64 = ctx.r3.u64 | 126;
	// bl 0x82480310
	ctx.lr = 0x824E2634;
	sub_82480310(ctx, base);
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(ctx.r29.s32, 4, xer);
	// bne cr6,0x824e2670
	if (!cr6.eq) goto loc_824E2670;
	// fabs f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1960(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1960);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e2670
	if (!cr6.lt) goto loc_824E2670;
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e2670
	if (cr0.eq) goto loc_824E2670;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,124
	ctx.r3.u64 = ctx.r3.u64 | 124;
	// bl 0x82480288
	ctx.lr = 0x824E2670;
	sub_82480288(ctx, base);
loc_824E2670:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E267C"))) PPC_WEAK_FUNC(sub_824E267C);
PPC_FUNC_IMPL(__imp__sub_824E267C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E2680"))) PPC_WEAK_FUNC(sub_824E2680);
PPC_FUNC_IMPL(__imp__sub_824E2680) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// lwz r6,-20656(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// subfe r7,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// lhz r3,212(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 212);
	// lhz r4,7784(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7784);
	// sth r3,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r3.u16);
	// sth r4,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r4.u16);
	// bl 0x824f83b8
	ctx.lr = 0x824E26C4;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2750
	if (cr0.eq) goto loc_824E2750;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r9,12(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// li r8,-1
	ctx.r8.s64 = -1;
	// lwz r10,-30676(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lhz r11,7784(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 7784);
	// lhz r9,212(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 212);
	// subfc r11,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lwz r9,2024(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2024);
	// subfze r11,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// bne cr6,0x824e2720
	if (!cr6.eq) goto loc_824E2720;
	// lwz r9,1988(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1988);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// beq cr6,0x824e270c
	if (cr6.eq) goto loc_824E270C;
	// li r9,1
	ctx.r9.s64 = 1;
loc_824E270C:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bne cr6,0x824e2720
	if (!cr6.eq) goto loc_824E2720;
	// li r11,114
	ctx.r11.s64 = 114;
	// b 0x824e27f0
	goto loc_824E27F0;
loc_824E2720:
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r10,1946(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1946);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x6;
	// beq 0x824e2748
	if (cr0.eq) goto loc_824E2748;
	// addi r11,r11,108
	ctx.r11.s64 = ctx.r11.s64 + 108;
	// b 0x824e27f0
	goto loc_824E27F0;
loc_824E2748:
	// addi r11,r11,105
	ctx.r11.s64 = ctx.r11.s64 + 105;
	// b 0x824e27f0
	goto loc_824E27F0;
loc_824E2750:
	// lbz r11,29(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 29);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e27a8
	if (cr0.eq) goto loc_824E27A8;
	// rlwinm r11,r7,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// xori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 ^ 2;
	// rlwinm r9,r7,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lhzx r10,r9,r8
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// add r11,r7,r5
	ctx.r11.u64 = ctx.r7.u64 + ctx.r5.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x6;
	// bne cr6,0x824e27a0
	if (!cr6.eq) goto loc_824E27A0;
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// b 0x824e27f0
	goto loc_824E27F0;
loc_824E27A0:
	// addi r11,r11,103
	ctx.r11.s64 = ctx.r11.s64 + 103;
	// b 0x824e27f0
	goto loc_824E27F0;
loc_824E27A8:
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lhzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sthx r9,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u16);
	// lhz r4,82(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x824f83b8
	ctx.lr = 0x824E27C8;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// add r11,r7,r5
	ctx.r11.u64 = ctx.r7.u64 + ctx.r5.u64;
	// lbz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x6;
	// beq 0x824e27ec
	if (cr0.eq) goto loc_824E27EC;
	// addi r11,r11,107
	ctx.r11.s64 = ctx.r11.s64 + 107;
	// b 0x824e27f0
	goto loc_824E27F0;
loc_824E27EC:
	// addi r11,r11,106
	ctx.r11.s64 = ctx.r11.s64 + 106;
loc_824E27F0:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E2804;
	sub_82480288(ctx, base);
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

__attribute__((alias("__imp__sub_824E2818"))) PPC_WEAK_FUNC(sub_824E2818);
PPC_FUNC_IMPL(__imp__sub_824E2818) {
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
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e28b4
	if (cr0.eq) goto loc_824E28B4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lwz r7,-30676(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// lwz r11,1488(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1488);
	// lfsx f1,r7,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r4,r11,31
	ctx.r4.u64 = ctx.r11.u32 & 0x1;
	// bl 0x8247db50
	ctx.lr = 0x824E2860;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// xori r3,r4,1
	ctx.r3.u64 = ctx.r4.u64 ^ 1;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1976);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f0.f64));
	// bl 0x8247dba8
	ctx.lr = 0x824E2878;
	sub_8247DBA8(ctx, base);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E2880;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f13,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// ble cr6,0x824e28b4
	if (!cr6.gt) goto loc_824E28B4;
	// sth r4,20(r8)
	PPC_STORE_U16(ctx.r8.u32 + 20, ctx.r4.u16);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,1488(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1488);
	// li r10,32
	ctx.r10.s64 = 32;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// sth r11,8(r8)
	PPC_STORE_U16(ctx.r8.u32 + 8, ctx.r11.u16);
	// sth r9,22(r8)
	PPC_STORE_U16(ctx.r8.u32 + 22, ctx.r9.u16);
	// sth r10,24(r8)
	PPC_STORE_U16(ctx.r8.u32 + 24, ctx.r10.u16);
	// stb r6,10(r8)
	PPC_STORE_U8(ctx.r8.u32 + 10, ctx.r6.u8);
	// stb r11,11(r8)
	PPC_STORE_U8(ctx.r8.u32 + 11, ctx.r11.u8);
	// stb r11,12(r8)
	PPC_STORE_U8(ctx.r8.u32 + 12, ctx.r11.u8);
loc_824E28B4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E28C4"))) PPC_WEAK_FUNC(sub_824E28C4);
PPC_FUNC_IMPL(__imp__sub_824E28C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E28C8"))) PPC_WEAK_FUNC(sub_824E28C8);
PPC_FUNC_IMPL(__imp__sub_824E28C8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r8,-30676(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2988
	if (cr0.eq) goto loc_824E2988;
	// lwz r11,128(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 128);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e2988
	if (!cr6.eq) goto loc_824E2988;
	// lwz r11,1488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1488);
	// lhz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 20);
	// srawi r6,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 8;
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// clrlwi r6,r6,31
	ctx.r6.u64 = ctx.r6.u32 & 0x1;
	// cmpw cr6,r6,r9
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r9.s32, xer);
	// bne cr6,0x824e2988
	if (!cr6.eq) goto loc_824E2988;
	// lha r6,22(r3)
	ctx.r6.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 22));
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// bne cr6,0x824e2988
	if (!cr6.eq) goto loc_824E2988;
	// clrlwi r6,r10,24
	ctx.r6.u64 = ctx.r10.u32 & 0xFF;
	// lfs f1,136(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 136);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E2948;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1976);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f0.f64));
	// bl 0x8247dba8
	ctx.lr = 0x824E2960;
	sub_8247DBA8(ctx, base);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E2968;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f13,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// ble cr6,0x824e2988
	if (!cr6.gt) goto loc_824E2988;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824e29b8
	ctx.lr = 0x824E2978;
	sub_824E29B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e299c
	if (cr0.eq) goto loc_824E299C;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x824e299c
	goto loc_824E299C;
loc_824E2988:
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E299C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E299C:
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

__attribute__((alias("__imp__sub_824E29B4"))) PPC_WEAK_FUNC(sub_824E29B4);
PPC_FUNC_IMPL(__imp__sub_824E29B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E29B8"))) PPC_WEAK_FUNC(sub_824E29B8);
PPC_FUNC_IMPL(__imp__sub_824E29B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824E29C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lha r8,20(r3)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 20));
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lha r30,22(r3)
	ctx.r30.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 22));
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r31,r11,13264
	ctx.r31.s64 = ctx.r11.s64 + 13264;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x8248e3f8
	ctx.lr = 0x824E29F8;
	sub_8248E3F8(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x824e2a84
	if (!cr6.lt) goto loc_824E2A84;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248e350
	ctx.lr = 0x824E2A14;
	sub_8248E350(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r9,r11,-5728
	ctx.r9.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1348(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1348);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x824e2a7c
	if (!cr6.lt) goto loc_824E2A7C;
	// bl 0x8248e1d8
	ctx.lr = 0x824E2A2C;
	sub_8248E1D8(ctx, base);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// fmr f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f1.f64;
	// bl 0x8248e1d8
	ctx.lr = 0x824E2A3C;
	sub_8248E1D8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,28440(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x824e2a58
	if (!cr6.lt) goto loc_824E2A58;
	// sth r7,24(r29)
	PPC_STORE_U16(ctx.r29.u32 + 24, ctx.r7.u16);
	// b 0x824e2a84
	goto loc_824E2A84;
loc_824E2A58:
	// lfs f13,1952(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1952);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e2a84
	if (!cr6.gt) goto loc_824E2A84;
	// lha r11,24(r29)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 24));
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// bne cr6,0x824e2a84
	if (!cr6.eq) goto loc_824E2A84;
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x824e2a84
	goto loc_824E2A84;
loc_824E2A7C:
	// li r11,32
	ctx.r11.s64 = 32;
	// sth r11,24(r29)
	PPC_STORE_U16(ctx.r29.u32 + 24, ctx.r11.u16);
loc_824E2A84:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E2A90"))) PPC_WEAK_FUNC(sub_824E2A90);
PPC_FUNC_IMPL(__imp__sub_824E2A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x824E2A98;
	__savegprlr_18(ctx, base);
	// stfd f31,-128(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r30,20(r3)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 20);
	// lis r23,-31919
	ctx.r23.s64 = -2091843584;
	// li r11,203
	ctx.r11.s64 = 203;
	// extsh r6,r30
	ctx.r6.s64 = ctx.r30.s16;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// xori r31,r6,1
	ctx.r31.u64 = ctx.r6.u64 ^ 1;
	// lwz r27,-30676(r23)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r23.u32 + -30676);
	// li r21,0
	ctx.r21.s64 = 0;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r18,0
	ctx.r18.s64 = 0;
	// cmpwi r31,0
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824e2aec
	if (cr0.eq) goto loc_824E2AEC;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x824e2aec
	if (cr6.eq) goto loc_824E2AEC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e2b00
	goto loc_824E2B00;
loc_824E2AEC:
	// lwz r11,120(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 120);
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// bne 0x824e2b00
	if (!cr0.eq) goto loc_824E2B00;
	// xori r11,r31,1
	ctx.r11.u64 = ctx.r31.u64 ^ 1;
loc_824E2B00:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x827bd1f0
	ctx.lr = 0x824E2B08;
	sub_827BD1F0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi r31,0
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824e2b24
	if (cr0.eq) goto loc_824E2B24;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x824e2b24
	if (cr6.eq) goto loc_824E2B24;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e2b38
	goto loc_824E2B38;
loc_824E2B24:
	// lwz r11,120(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 120);
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// bne 0x824e2b38
	if (!cr0.eq) goto loc_824E2B38;
	// xori r11,r31,1
	ctx.r11.u64 = ctx.r31.u64 ^ 1;
loc_824E2B38:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x827bd138
	ctx.lr = 0x824E2B40;
	sub_827BD138(ctx, base);
	// lhz r11,22(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 22);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x8248fb10
	ctx.lr = 0x824E2B58;
	sub_8248FB10(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x824e2b74
	if (!cr6.lt) goto loc_824E2B74;
	// mulli r11,r6,10144
	ctx.r11.s64 = ctx.r6.s64 * 10144;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r24,r11,23312
	ctx.r24.s64 = ctx.r11.s64 + 23312;
	// b 0x824e2b78
	goto loc_824E2B78;
loc_824E2B74:
	// li r24,0
	ctx.r24.s64 = 0;
loc_824E2B78:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r9,11
	ctx.r9.s64 = 11;
	// beq 0x824e2bcc
	if (cr0.eq) goto loc_824E2BCC;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824e2bcc
	if (!cr6.lt) goto loc_824E2BCC;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x824e2bb4
	if (!cr6.lt) goto loc_824E2BB4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// divw r10,r11,r9
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// addi r3,r27,13264
	ctx.r3.s64 = ctx.r27.s64 + 13264;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E2BB0;
	sub_8248D898(ctx, base);
	// b 0x824e2bb8
	goto loc_824E2BB8;
loc_824E2BB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E2BB8:
	// lha r11,24(r25)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 24));
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e2bcc
	if (!cr6.eq) goto loc_824E2BCC;
	// li r21,1
	ctx.r21.s64 = 1;
loc_824E2BCC:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2c1c
	if (cr0.eq) goto loc_824E2C1C;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824e2c1c
	if (!cr6.lt) goto loc_824E2C1C;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x824e2c04
	if (!cr6.lt) goto loc_824E2C04;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// divw r10,r11,r9
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// addi r3,r27,13264
	ctx.r3.s64 = ctx.r27.s64 + 13264;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E2C00;
	sub_8248D898(ctx, base);
	// b 0x824e2c08
	goto loc_824E2C08;
loc_824E2C04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E2C08:
	// lha r11,24(r25)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 24));
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e2c1c
	if (!cr6.eq) goto loc_824E2C1C;
	// li r19,1
	ctx.r19.s64 = 1;
loc_824E2C1C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// cmplwi cr6,r26,40352
	cr6.compare<uint32_t>(ctx.r26.u32, 40352, xer);
	// addi r29,r11,-19716
	ctx.r29.s64 = ctx.r11.s64 + -19716;
	// addi r28,r10,25788
	ctx.r28.s64 = ctx.r10.s64 + 25788;
	// bne cr6,0x824e2ca8
	if (!cr6.eq) goto loc_824E2CA8;
	// lbz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 0);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824e2e44
	if (!cr6.eq) goto loc_824E2E44;
	// bl 0x82305bc8
	ctx.lr = 0x824E2C44;
	sub_82305BC8(ctx, base);
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// lwz r8,8(r24)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// lwzx r11,r10,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfs f0,30504(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 30504);
	ctx.f0.f64 = double(temp.f32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f11,f0,f12
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x824e2e44
	if (!cr6.gt) goto loc_824E2E44;
	// lwz r27,-30676(r23)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r23.u32 + -30676);
	// li r20,1
	ctx.r20.s64 = 1;
loc_824E2CA8:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// cmplwi cr6,r26,7511
	cr6.compare<uint32_t>(ctx.r26.u32, 7511, xer);
	// lfs f31,-15184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15184);
	ctx.f31.f64 = double(temp.f32);
	// bne cr6,0x824e2d7c
	if (!cr6.eq) goto loc_824E2D7C;
	// li r30,0
	ctx.r30.s64 = 0;
loc_824E2CBC:
	// lha r11,20(r25)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 20));
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824e2cf0
	if (!cr6.lt) goto loc_824E2CF0;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bge cr6,0x824e2cf0
	if (!cr6.lt) goto loc_824E2CF0;
	// mulli r11,r11,10144
	ctx.r11.s64 = ctx.r11.s64 * 10144;
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r31,r11,23312
	ctx.r31.s64 = ctx.r11.s64 + 23312;
	// b 0x824e2cf4
	goto loc_824E2CF4;
loc_824E2CF0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824E2CF4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,7511
	cr6.compare<uint32_t>(ctx.r11.u32, 7511, xer);
	// bne cr6,0x824e2e44
	if (!cr6.eq) goto loc_824E2E44;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x824e2d68
	if (!cr6.eq) goto loc_824E2D68;
	// bl 0x82305bc8
	ctx.lr = 0x824E2D10;
	sub_82305BC8(ctx, base);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r27,-30676(r23)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r23.u32 + -30676);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// lwzx r11,r10,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f12,f31,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f31.f64 + ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x824e2d78
	if (cr6.gt) goto loc_824E2D78;
loc_824E2D68:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x824e2cbc
	if (cr6.lt) goto loc_824E2CBC;
	// b 0x824e2e44
	goto loc_824E2E44;
loc_824E2D78:
	// li r22,1
	ctx.r22.s64 = 1;
loc_824E2D7C:
	// cmplwi cr6,r26,4522
	cr6.compare<uint32_t>(ctx.r26.u32, 4522, xer);
	// bne cr6,0x824e2e44
	if (!cr6.eq) goto loc_824E2E44;
	// li r30,0
	ctx.r30.s64 = 0;
loc_824E2D88:
	// lha r11,20(r25)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r25.u32 + 20));
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824e2dbc
	if (!cr6.lt) goto loc_824E2DBC;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bge cr6,0x824e2dbc
	if (!cr6.lt) goto loc_824E2DBC;
	// mulli r11,r11,10144
	ctx.r11.s64 = ctx.r11.s64 * 10144;
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r31,r11,23312
	ctx.r31.s64 = ctx.r11.s64 + 23312;
	// b 0x824e2dc0
	goto loc_824E2DC0;
loc_824E2DBC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824E2DC0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,4522
	cr6.compare<uint32_t>(ctx.r11.u32, 4522, xer);
	// bne cr6,0x824e2e44
	if (!cr6.eq) goto loc_824E2E44;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x824e2e30
	if (!cr6.eq) goto loc_824E2E30;
	// bl 0x82305bc8
	ctx.lr = 0x824E2DDC;
	sub_82305BC8(ctx, base);
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// lwzx r11,r10,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmadds f13,f12,f31,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f31.f64 + ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824e2e40
	if (cr6.gt) goto loc_824E2E40;
	// lwz r27,-30676(r23)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r23.u32 + -30676);
loc_824E2E30:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x824e2d88
	if (cr6.lt) goto loc_824E2D88;
	// b 0x824e2e44
	goto loc_824E2E44;
loc_824E2E40:
	// li r22,1
	ctx.r22.s64 = 1;
loc_824E2E44:
	// lbz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824e2e60
	if (cr6.eq) goto loc_824E2E60;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824e2e60
	if (cr6.eq) goto loc_824E2E60;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x824e2ec0
	if (!cr6.eq) goto loc_824E2EC0;
loc_824E2E60:
	// bl 0x82305bc8
	ctx.lr = 0x824E2E64;
	sub_82305BC8(ctx, base);
	// lwz r10,8(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,9948(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9948);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lwzx r11,r10,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f13,f0,f12
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// ble cr6,0x824e2ec0
	if (!cr6.gt) goto loc_824E2EC0;
	// li r18,1
	ctx.r18.s64 = 1;
loc_824E2EC0:
	// lbz r6,10(r25)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r25.u32 + 10);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq 0x824e2f1c
	if (cr0.eq) goto loc_824E2F1C;
	// clrlwi. r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e2f1c
	if (!cr0.eq) goto loc_824E2F1C;
	// clrlwi. r11,r21,24
	ctx.r11.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e2ee4
	if (!cr0.eq) goto loc_824E2EE4;
	// clrlwi. r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2f1c
	if (cr0.eq) goto loc_824E2F1C;
loc_824E2EE4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4228
	ctx.r4.s64 = 4228;
	// lwz r7,-30648(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E2EF8;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e2f14
	if (!cr0.eq) goto loc_824E2F14;
	// li r4,4229
	ctx.r4.s64 = 4229;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E2F0C;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2f1c
	if (cr0.eq) goto loc_824E2F1C;
loc_824E2F14:
	// li r11,189
	ctx.r11.s64 = 189;
	// b 0x824e2f64
	goto loc_824E2F64;
loc_824E2F1C:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x824e2f4c
	if (cr6.eq) goto loc_824E2F4C;
	// clrlwi. r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2f34
	if (cr0.eq) goto loc_824E2F34;
	// li r11,177
	ctx.r11.s64 = 177;
	// b 0x824e2f64
	goto loc_824E2F64;
loc_824E2F34:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x824e2f4c
	if (cr6.eq) goto loc_824E2F4C;
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e2f4c
	if (cr0.eq) goto loc_824E2F4C;
	// li r11,179
	ctx.r11.s64 = 179;
	// b 0x824e2f64
	goto loc_824E2F64;
loc_824E2F4C:
	// clrlwi. r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e2f68
	if (!cr0.eq) goto loc_824E2F68;
	// subfic r11,r6,0
	xer.ca = ctx.r6.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r6.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,13
	ctx.r11.s64 = ctx.r11.s64 + 13;
loc_824E2F64:
	// stw r11,16(r25)
	PPC_STORE_U32(ctx.r25.u32 + 16, ctx.r11.u32);
loc_824E2F68:
	// lwz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 16);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// beq cr6,0x824e2f88
	if (cr6.eq) goto loc_824E2F88;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E2F88;
	sub_82480288(ctx, base);
loc_824E2F88:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E2F94"))) PPC_WEAK_FUNC(sub_824E2F94);
PPC_FUNC_IMPL(__imp__sub_824E2F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E2F98"))) PPC_WEAK_FUNC(sub_824E2F98);
PPC_FUNC_IMPL(__imp__sub_824E2F98) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3044
	if (cr0.eq) goto loc_824E3044;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1488(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1488);
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	// beq 0x824e3044
	if (cr0.eq) goto loc_824E3044;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// ori r11,r11,33568
	ctx.r11.u64 = ctx.r11.u64 | 33568;
	// lfsx f1,r3,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E2FEC;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3900);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x824e3044
	if (!cr6.gt) goto loc_824E3044;
	// lha r10,16(r9)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 16));
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x824e3020
	if (!cr6.eq) goto loc_824E3020;
	// lha r10,18(r9)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 18));
	// extsh r5,r7
	ctx.r5.s64 = ctx.r7.s16;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, xer);
	// beq cr6,0x824e302c
	if (cr6.eq) goto loc_824E302C;
loc_824E3020:
	// li r10,32
	ctx.r10.s64 = 32;
	// sth r11,22(r9)
	PPC_STORE_U16(ctx.r9.u32 + 22, ctx.r11.u16);
	// sth r10,20(r9)
	PPC_STORE_U16(ctx.r9.u32 + 20, ctx.r10.u16);
loc_824E302C:
	// sth r7,18(r9)
	PPC_STORE_U16(ctx.r9.u32 + 18, ctx.r7.u16);
	// stb r6,10(r9)
	PPC_STORE_U8(ctx.r9.u32 + 10, ctx.r6.u8);
	// sth r8,16(r9)
	PPC_STORE_U16(ctx.r9.u32 + 16, ctx.r8.u16);
	// sth r11,8(r9)
	PPC_STORE_U16(ctx.r9.u32 + 8, ctx.r11.u16);
	// stb r11,11(r9)
	PPC_STORE_U8(ctx.r9.u32 + 11, ctx.r11.u8);
	// stb r11,12(r9)
	PPC_STORE_U8(ctx.r9.u32 + 12, ctx.r11.u8);
loc_824E3044:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E3054"))) PPC_WEAK_FUNC(sub_824E3054);
PPC_FUNC_IMPL(__imp__sub_824E3054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3058"))) PPC_WEAK_FUNC(sub_824E3058);
PPC_FUNC_IMPL(__imp__sub_824E3058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x824E3060;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lha r31,16(r3)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 16));
	// lha r29,18(r3)
	ctx.r29.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 18));
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r30,-30676(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// xori r6,r31,1
	ctx.r6.u64 = ctx.r31.u64 ^ 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r30,13264
	ctx.r3.s64 = ctx.r30.s64 + 13264;
	// li r26,0
	ctx.r26.s64 = 0;
	// bl 0x8248e3f8
	ctx.lr = 0x824E3094;
	sub_8248E3F8(ctx, base);
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// clrlwi r27,r3,24
	ctx.r27.u64 = ctx.r3.u32 & 0xFF;
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e31c0
	if (cr0.eq) goto loc_824E31C0;
	// lwz r11,1488(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1488);
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// bne cr6,0x824e31c0
	if (!cr6.eq) goto loc_824E31C0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// bne cr6,0x824e31c0
	if (!cr6.eq) goto loc_824E31C0;
	// bl 0x827bd348
	ctx.lr = 0x824E30C8;
	sub_827BD348(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r5,13056
	ctx.r5.s64 = 13056;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,4684(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4684);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8248edf8
	ctx.lr = 0x824E30E4;
	sub_8248EDF8(ctx, base);
	// clrlwi r9,r25,24
	ctx.r9.u64 = ctx.r25.u32 & 0xFF;
	// addi r11,r9,-255
	ctx.r11.s64 = ctx.r9.s64 + -255;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r10,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3154
	if (cr0.eq) goto loc_824E3154;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x824e3114
	if (!cr6.lt) goto loc_824E3114;
	// mulli r11,r31,10144
	ctx.r11.s64 = ctx.r31.s64 * 10144;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,23312
	ctx.r11.s64 = ctx.r11.s64 + 23312;
	// b 0x824e3118
	goto loc_824E3118;
loc_824E3114:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_824E3118:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x824e3144
	if (!cr6.eq) goto loc_824E3144;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824e3140
	if (cr6.eq) goto loc_824E3140;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824e3140
	if (cr6.eq) goto loc_824E3140;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x824e3144
	if (!cr6.eq) goto loc_824E3144;
loc_824E3140:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_824E3144:
	// addi r11,r9,-15
	ctx.r11.s64 = ctx.r9.s64 + -15;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_824E3154:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e31d4
	if (!cr0.eq) goto loc_824E31D4;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e31d4
	if (cr0.eq) goto loc_824E31D4;
	// lha r10,20(r28)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 20));
	// clrlwi r9,r27,16
	ctx.r9.u64 = ctx.r27.u32 & 0xFFFF;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// bne cr6,0x824e31ac
	if (!cr6.eq) goto loc_824E31AC;
	// bl 0x82305bc8
	ctx.lr = 0x824E3180;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lhz r9,22(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 22);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x824e31d4
	if (!cr6.gt) goto loc_824E31D4;
loc_824E31AC:
	// sth r27,20(r28)
	PPC_STORE_U16(ctx.r28.u32 + 20, ctx.r27.u16);
	// li r26,1
	ctx.r26.s64 = 1;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// sth r11,22(r28)
	PPC_STORE_U16(ctx.r28.u32 + 22, ctx.r11.u16);
	// b 0x824e31d4
	goto loc_824E31D4;
loc_824E31C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// sth r26,22(r28)
	PPC_STORE_U16(ctx.r28.u32 + 22, ctx.r26.u16);
	// li r10,32
	ctx.r10.s64 = 32;
	// stb r11,12(r28)
	PPC_STORE_U8(ctx.r28.u32 + 12, ctx.r11.u8);
	// sth r10,20(r28)
	PPC_STORE_U16(ctx.r28.u32 + 20, ctx.r10.u16);
loc_824E31D4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E31E0"))) PPC_WEAK_FUNC(sub_824E31E0);
PPC_FUNC_IMPL(__imp__sub_824E31E0) {
	PPC_FUNC_PROLOGUE();
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,288
	ctx.r3.u64 = ctx.r3.u64 | 288;
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E31EC"))) PPC_WEAK_FUNC(sub_824E31EC);
PPC_FUNC_IMPL(__imp__sub_824E31EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E31F0"))) PPC_WEAK_FUNC(sub_824E31F0);
PPC_FUNC_IMPL(__imp__sub_824E31F0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3228
	if (cr0.eq) goto loc_824E3228;
	// bl 0x827bd348
	ctx.lr = 0x824E321C;
	sub_827BD348(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x824e322c
	if (!cr6.eq) goto loc_824E322C;
loc_824E3228:
	// li r31,1
	ctx.r31.s64 = 1;
loc_824E322C:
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

__attribute__((alias("__imp__sub_824E3244"))) PPC_WEAK_FUNC(sub_824E3244);
PPC_FUNC_IMPL(__imp__sub_824E3244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3248"))) PPC_WEAK_FUNC(sub_824E3248);
PPC_FUNC_IMPL(__imp__sub_824E3248) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e32d0
	if (cr0.eq) goto loc_824E32D0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1488(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1488);
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	// beq 0x824e32d0
	if (cr0.eq) goto loc_824E32D0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// ori r11,r11,33568
	ctx.r11.u64 = ctx.r11.u64 | 33568;
	// lfsx f1,r3,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E329C;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3900);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x824e32d0
	if (!cr6.gt) goto loc_824E32D0;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r7,22(r9)
	PPC_STORE_U16(ctx.r9.u32 + 22, ctx.r7.u16);
	// stb r6,10(r9)
	PPC_STORE_U8(ctx.r9.u32 + 10, ctx.r6.u8);
	// stw r11,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r11.u32);
	// sth r8,20(r9)
	PPC_STORE_U16(ctx.r9.u32 + 20, ctx.r8.u16);
	// sth r11,8(r9)
	PPC_STORE_U16(ctx.r9.u32 + 8, ctx.r11.u16);
	// stb r11,11(r9)
	PPC_STORE_U8(ctx.r9.u32 + 11, ctx.r11.u8);
	// stb r11,12(r9)
	PPC_STORE_U8(ctx.r9.u32 + 12, ctx.r11.u8);
loc_824E32D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E32E0"))) PPC_WEAK_FUNC(sub_824E32E0);
PPC_FUNC_IMPL(__imp__sub_824E32E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824E32E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824e33b8
	if (cr6.lt) goto loc_824E33B8;
	// beq cr6,0x824e33a0
	if (cr6.eq) goto loc_824E33A0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824e3320
	if (cr6.lt) goto loc_824E3320;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E331C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824e343c
	goto loc_824E343C;
loc_824E3320:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e337c
	if (cr0.eq) goto loc_824E337C;
	// lwz r10,1488(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// lha r9,20(r31)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 20));
	// srawi r8,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 8;
	// clrlwi r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x824e337c
	if (!cr6.eq) goto loc_824E337C;
	// lha r9,22(r31)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 22));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x824e337c
	if (!cr6.eq) goto loc_824E337C;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x824e3390
	if (!cr6.gt) goto loc_824E3390;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x824e3390
	goto loc_824E3390;
loc_824E337C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3390;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E3390:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e343c
	if (cr0.eq) goto loc_824E343C;
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x824e343c
	goto loc_824E343C;
loc_824E33A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e3458
	ctx.lr = 0x824E33A8;
	sub_824E3458(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e343c
	if (cr0.eq) goto loc_824E343C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x824e3438
	goto loc_824E3438;
loc_824E33B8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r30,-30676(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3418
	if (cr0.eq) goto loc_824E3418;
	// lwz r11,1488(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1488);
	// lha r10,20(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 20));
	// srawi r9,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 8;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e3418
	if (!cr6.eq) goto loc_824E3418;
	// lha r10,22(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 22));
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e3418
	if (!cr6.eq) goto loc_824E3418;
	// bl 0x827bd348
	ctx.lr = 0x824E33FC;
	sub_827BD348(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x824e342c
	if (!cr6.eq) goto loc_824E342C;
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x824e342c
	goto loc_824E342C;
loc_824E3418:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E342C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E342C:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e343c
	if (cr0.eq) goto loc_824E343C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_824E3438:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_824E343C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3448"))) PPC_WEAK_FUNC(sub_824E3448);
PPC_FUNC_IMPL(__imp__sub_824E3448) {
	PPC_FUNC_PROLOGUE();
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,277
	ctx.r3.u64 = ctx.r3.u64 | 277;
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3454"))) PPC_WEAK_FUNC(sub_824E3454);
PPC_FUNC_IMPL(__imp__sub_824E3454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3458"))) PPC_WEAK_FUNC(sub_824E3458);
PPC_FUNC_IMPL(__imp__sub_824E3458) {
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
	ctx.lr = 0x824E3460;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e3500
	if (cr0.eq) goto loc_824E3500;
	// lwz r10,1488(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// lha r30,20(r3)
	ctx.r30.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 20));
	// srawi r8,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 8;
	// clrlwi r9,r8,31
	ctx.r9.u64 = ctx.r8.u32 & 0x1;
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r30.s32, xer);
	// bne cr6,0x824e3500
	if (!cr6.eq) goto loc_824E3500;
	// lha r31,22(r3)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 22));
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// bne cr6,0x824e3500
	if (!cr6.eq) goto loc_824E3500;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e34fc
	if (!cr6.eq) goto loc_824E34FC;
	// bl 0x827bd348
	ctx.lr = 0x824E34BC;
	sub_827BD348(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x824e3510
	if (!cr6.eq) goto loc_824E3510;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r5,10240
	ctx.r5.s64 = 10240;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8248edf8
	ctx.lr = 0x824E34E0;
	sub_8248EDF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e3510
	if (!cr0.eq) goto loc_824E3510;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,279
	ctx.r3.u64 = ctx.r3.u64 | 279;
	// bl 0x82480288
	ctx.lr = 0x824E34F4;
	sub_82480288(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x824e3510
	goto loc_824E3510;
loc_824E34FC:
	// ble cr6,0x824e3510
	if (!cr6.gt) goto loc_824E3510;
loc_824E3500:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3510;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E3510:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E351C"))) PPC_WEAK_FUNC(sub_824E351C);
PPC_FUNC_IMPL(__imp__sub_824E351C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3520"))) PPC_WEAK_FUNC(sub_824E3520);
PPC_FUNC_IMPL(__imp__sub_824E3520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824E3528;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r29,r11,25788
	ctx.r29.s64 = ctx.r11.s64 + 25788;
	// beq 0x824e354c
	if (cr0.eq) goto loc_824E354C;
	// lwz r11,72(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
	// sth r11,20(r3)
	PPC_STORE_U16(ctx.r3.u32 + 20, ctx.r11.u16);
loc_824E354C:
	// lhz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e35c4
	if (cr0.eq) goto loc_824E35C4;
	// bl 0x82305bc8
	ctx.lr = 0x824E3560;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lhz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,72(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lfs f0,6432(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 6432);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e35c4
	if (cr6.lt) goto loc_824E35C4;
	// sth r30,20(r31)
	PPC_STORE_U16(ctx.r31.u32 + 20, ctx.r30.u16);
loc_824E35C4:
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e361c
	if (cr0.eq) goto loc_824E361C;
	// lhz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e361c
	if (!cr0.eq) goto loc_824E361C;
	// bl 0x824e36a0
	ctx.lr = 0x824E35E0;
	sub_824E36A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e361c
	if (cr0.eq) goto loc_824E361C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,1488(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// sth r10,16(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16, ctx.r10.u16);
	// lwz r11,1488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// sth r30,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r30.u16);
	// stb r28,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r28.u8);
	// stb r30,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r30.u8);
	// sth r11,18(r31)
	PPC_STORE_U16(ctx.r31.u32 + 18, ctx.r11.u16);
	// stb r30,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r30.u8);
loc_824E361C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3624"))) PPC_WEAK_FUNC(sub_824E3624);
PPC_FUNC_IMPL(__imp__sub_824E3624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3628"))) PPC_WEAK_FUNC(sub_824E3628);
PPC_FUNC_IMPL(__imp__sub_824E3628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 + 15;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3650"))) PPC_WEAK_FUNC(sub_824E3650);
PPC_FUNC_IMPL(__imp__sub_824E3650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r9,120(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r9,r9,18,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x824e3694
	if (cr0.eq) goto loc_824E3694;
	// lwz r11,1488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// lha r9,16(r10)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 16));
	// srawi r8,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 8;
	// clrlwi r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x824e3694
	if (!cr6.eq) goto loc_824E3694;
	// lha r10,18(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 18));
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_824E3694:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E369C"))) PPC_WEAK_FUNC(sub_824E369C);
PPC_FUNC_IMPL(__imp__sub_824E369C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E36A0"))) PPC_WEAK_FUNC(sub_824E36A0);
PPC_FUNC_IMPL(__imp__sub_824E36A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E36A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,33576
	ctx.r10.u64 = ctx.r10.u64 | 33576;
	// ori r9,r9,33568
	ctx.r9.u64 = ctx.r9.u64 | 33568;
	// lwz r7,-30676(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,1488(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1488);
	// lfsx f2,r7,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	ctx.f2.f64 = double(temp.f32);
	// lwz r10,1568(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1568);
	// lfsx f1,r7,r9
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// srawi r9,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 8;
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r3,r10,31
	ctx.r3.u64 = ctx.r10.u32 & 0x1;
	// clrlwi r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	// bl 0x824eb250
	ctx.lr = 0x824E36F4;
	sub_824EB250(ctx, base);
	// lfs f0,136(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x824e371c
	if (!cr6.lt) goto loc_824E371C;
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8248d990
	ctx.lr = 0x824E3718;
	sub_8248D990(ctx, base);
	// b 0x824e3720
	goto loc_824E3720;
loc_824E371C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E3720:
	// fabs f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3884(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3884);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x824e376c
	if (!cr6.gt) goto loc_824E376C;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e376c
	if (!cr6.lt) goto loc_824E376C;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824e3768
	if (cr6.eq) goto loc_824E3768;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824e3768
	if (cr6.eq) goto loc_824E3768;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x824e376c
	if (!cr6.eq) goto loc_824E376C;
loc_824E3768:
	// li r30,1
	ctx.r30.s64 = 1;
loc_824E376C:
	// extsh r9,r5
	ctx.r9.s64 = ctx.r5.s16;
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x824e3798
	if (!cr6.lt) goto loc_824E3798;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x824e3798
	if (!cr6.lt) goto loc_824E3798;
	// mulli r10,r6,10144
	ctx.r10.s64 = ctx.r6.s64 * 10144;
	// mulli r11,r9,240
	ctx.r11.s64 = ctx.r9.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e379c
	goto loc_824E379C;
loc_824E3798:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E379C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x824e37ac
	if (cr6.eq) goto loc_824E37AC;
	// lhz r8,212(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 212);
loc_824E37AC:
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x824e37d4
	if (!cr6.lt) goto loc_824E37D4;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x824e37d4
	if (!cr6.lt) goto loc_824E37D4;
	// mulli r10,r6,10144
	ctx.r10.s64 = ctx.r6.s64 * 10144;
	// mulli r11,r9,240
	ctx.r11.s64 = ctx.r9.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e37d8
	goto loc_824E37D8;
loc_824E37D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E37D8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e37e4
	if (cr6.eq) goto loc_824E37E4;
	// lhz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 178);
loc_824E37E4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x824e3814
	if (!cr6.gt) goto loc_824E3814;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_824E3814:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bge cr6,0x824e3824
	if (!cr6.lt) goto loc_824E3824;
	// li r29,1
	ctx.r29.s64 = 1;
loc_824E3824:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3848
	if (cr0.eq) goto loc_824E3848;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3848
	if (cr0.eq) goto loc_824E3848;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827bd6a8
	ctx.lr = 0x824E383C;
	sub_827BD6A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x824e384c
	if (!cr0.eq) goto loc_824E384C;
loc_824E3848:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E384C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3854"))) PPC_WEAK_FUNC(sub_824E3854);
PPC_FUNC_IMPL(__imp__sub_824E3854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3858"))) PPC_WEAK_FUNC(sub_824E3858);
PPC_FUNC_IMPL(__imp__sub_824E3858) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,60
	ctx.r4.s64 = 60;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// bl 0x8247e3c8
	ctx.lr = 0x824E387C;
	sub_8247E3C8(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x824e389c
	if (!cr6.eq) goto loc_824E389C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3898;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824e38a8
	goto loc_824E38A8;
loc_824E389C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x824e38ac
	if (cr6.eq) goto loc_824E38AC;
loc_824E38A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E38AC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E38C0"))) PPC_WEAK_FUNC(sub_824E38C0);
PPC_FUNC_IMPL(__imp__sub_824E38C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,161(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 161);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x824e38ec
	if (!cr6.eq) goto loc_824E38EC;
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// b 0x824e3910
	goto loc_824E3910;
loc_824E38EC:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// bne cr6,0x824e390c
	if (!cr6.eq) goto loc_824E390C;
	// addi r11,r11,94
	ctx.r11.s64 = ctx.r11.s64 + 94;
	// b 0x824e3910
	goto loc_824E3910;
loc_824E390C:
	// addi r11,r11,93
	ctx.r11.s64 = ctx.r11.s64 + 93;
loc_824E3910:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3924"))) PPC_WEAK_FUNC(sub_824E3924);
PPC_FUNC_IMPL(__imp__sub_824E3924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3928"))) PPC_WEAK_FUNC(sub_824E3928);
PPC_FUNC_IMPL(__imp__sub_824E3928) {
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
	ctx.lr = 0x824E3930;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,-30676(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lwz r10,128(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x824e39c0
	if (!cr6.eq) goto loc_824E39C0;
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r28,r11,16
	ctx.r28.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r28,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r28.u16);
	// bl 0x82305bc8
	ctx.lr = 0x824E3968;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// extsw r9,r28
	ctx.r9.s64 = ctx.r28.s32;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f0,28416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e3a3c
	if (!cr6.gt) goto loc_824E3A3C;
	// bl 0x827c12c8
	ctx.lr = 0x824E39B8;
	sub_827C12C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x824e39d8
	if (!cr0.eq) goto loc_824E39D8;
loc_824E39C0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E39D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824e3a3c
	goto loc_824E3A3C;
loc_824E39D8:
	// cmpwi cr6,r3,90
	cr6.compare<int32_t>(ctx.r3.s32, 90, xer);
	// ble cr6,0x824e3a3c
	if (!cr6.gt) goto loc_824E3A3C;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r8,-30676(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lbz r10,134(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 134);
	// ori r11,r11,33568
	ctx.r11.u64 = ctx.r11.u64 | 33568;
	// rlwinm r4,r10,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// lfsx f1,r8,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E3A00;
	sub_8247DB50(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// fmr f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f1.f64;
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x824e3a3c
	if (!cr6.gt) goto loc_824E3A3C;
	// xori r3,r4,1
	ctx.r3.u64 = ctx.r4.u64 ^ 1;
	// bl 0x8247dba8
	ctx.lr = 0x824E3A1C;
	sub_8247DBA8(ctx, base);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E3A24;
	sub_8247DB50(ctx, base);
	// lis r11,-31956
	ctx.r11.s64 = -2094268416;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,3060(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3060);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824e3a40
	if (cr6.gt) goto loc_824E3A40;
loc_824E3A3C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E3A40:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3A48"))) PPC_WEAK_FUNC(sub_824E3A48);
PPC_FUNC_IMPL(__imp__sub_824E3A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// addi r11,r11,95
	ctx.r11.s64 = ctx.r11.s64 + 95;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3A70"))) PPC_WEAK_FUNC(sub_824E3A70);
PPC_FUNC_IMPL(__imp__sub_824E3A70) {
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
	ctx.lr = 0x824E3A78;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r4,4228
	ctx.r4.s64 = 4228;
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r7,-30648(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E3A98;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e3ad0
	if (!cr0.eq) goto loc_824E3AD0;
	// li r4,4229
	ctx.r4.s64 = 4229;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E3AAC;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e3ad0
	if (!cr0.eq) goto loc_824E3AD0;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3AC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824e3c28
	goto loc_824E3C28;
loc_824E3AD0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r31,-30676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e3bf8
	if (!cr6.eq) goto loc_824E3BF8;
	// lbz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 172);
	// rlwinm r11,r11,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x824e3bf8
	if (!cr6.eq) goto loc_824E3BF8;
	// lbz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e3bf8
	if (cr0.eq) goto loc_824E3BF8;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824e3bf8
	if (!cr6.lt) goto loc_824E3BF8;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r29,134(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 134);
	// rlwinm r6,r29,30,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bge cr6,0x824e3b5c
	if (!cr6.lt) goto loc_824E3B5C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addi r3,r31,13264
	ctx.r3.s64 = ctx.r31.s64 + 13264;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E3B58;
	sub_8248D898(ctx, base);
	// b 0x824e3b60
	goto loc_824E3B60;
loc_824E3B5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E3B60:
	// clrlwi r24,r3,24
	ctx.r24.u64 = ctx.r3.u32 & 0xFF;
	// addi r30,r31,13264
	ctx.r30.s64 = ctx.r31.s64 + 13264;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8248e168
	ctx.lr = 0x824E3B7C;
	sub_8248E168(ctx, base);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f11,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// lfs f2,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f11
	ctx.f1.f64 = ctx.f11.f64;
	// bl 0x824eb250
	ctx.lr = 0x824E3B90;
	sub_824EB250(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e4b8
	ctx.lr = 0x824E3BA4;
	sub_8248E4B8(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8247dc60
	ctx.lr = 0x824E3BB0;
	sub_8247DC60(ctx, base);
	// rlwinm r4,r29,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 30) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E3BBC;
	sub_8247DB50(ctx, base);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x824e3bcc
	if (cr6.eq) goto loc_824E3BCC;
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// bne cr6,0x824e3bf8
	if (!cr6.eq) goto loc_824E3BF8;
loc_824E3BCC:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e3bd8
	if (!cr0.eq) goto loc_824E3BD8;
	// li r28,1
	ctx.r28.s64 = 1;
loc_824E3BD8:
	// fsubs f13,f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f1.f64));
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e3bf8
	if (!cr6.lt) goto loc_824E3BF8;
	// li r27,1
	ctx.r27.s64 = 1;
loc_824E3BF8:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e3c20
	if (!cr0.eq) goto loc_824E3C20;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e3c20
	if (!cr0.eq) goto loc_824E3C20;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3C1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824e3c24
	goto loc_824E3C24;
loc_824E3C20:
	// li r25,1
	ctx.r25.s64 = 1;
loc_824E3C24:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_824E3C28:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3C30"))) PPC_WEAK_FUNC(sub_824E3C30);
PPC_FUNC_IMPL(__imp__sub_824E3C30) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,175
	ctx.r11.s64 = ctx.r11.s64 + 175;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3C54"))) PPC_WEAK_FUNC(sub_824E3C54);
PPC_FUNC_IMPL(__imp__sub_824E3C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3C58"))) PPC_WEAK_FUNC(sub_824E3C58);
PPC_FUNC_IMPL(__imp__sub_824E3C58) {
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
	ctx.lr = 0x824E3C60;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r10,512
	ctx.r10.s64 = 33554432;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// addi r31,r11,128
	ctx.r31.s64 = ctx.r11.s64 + 128;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x824e3c9c
	if (cr6.eq) goto loc_824E3C9C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3C9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E3C9C:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// addi r27,r11,-5728
	ctx.r27.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1968(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 1968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e3d10
	if (!cr6.lt) goto loc_824E3D10;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-30676(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// ori r11,r11,34492
	ctx.r11.u64 = ctx.r11.u64 | 34492;
	// lfs f0,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r10,r11
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e3d10
	if (!cr6.lt) goto loc_824E3D10;
	// lis r11,0
	ctx.r11.s64 = 0;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// ori r11,r11,35388
	ctx.r11.u64 = ctx.r11.u64 | 35388;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfsx f13,r10,r11
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f0,11188(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e3d10
	if (!cr6.lt) goto loc_824E3D10;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E3D10:
	// lbz r11,196(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 196);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// blt cr6,0x824e3d44
	if (cr6.lt) goto loc_824E3D44;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x824e3d30
	if (!cr6.gt) goto loc_824E3D30;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x824e3d44
	if (!cr6.eq) goto loc_824E3D44;
loc_824E3D30:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3D44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E3D44:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bgt cr6,0x824e3df8
	if (cr6.gt) goto loc_824E3DF8;
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// mulli r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 * 68;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addic. r11,r11,60
	xer.ca = ctx.r11.u32 > 4294967235;
	ctx.r11.s64 = ctx.r11.s64 + 60;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3db8
	if (cr0.eq) goto loc_824E3DB8;
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// lbz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x824e3db8
	if (!cr6.eq) goto loc_824E3DB8;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// subf r29,r11,r10
	ctx.r29.s64 = ctx.r10.s64 - ctx.r11.s64;
	// bl 0x82305bc8
	ctx.lr = 0x824E3D84;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 * 5;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// ble cr6,0x824e3db8
	if (!cr6.gt) goto loc_824E3DB8;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3DB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E3DB8:
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r10,-30676(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// mulli r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 * 68;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addic. r11,r11,128
	xer.ca = ctx.r11.u32 > 4294967167;
	ctx.r11.s64 = ctx.r11.s64 + 128;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3e0c
	if (cr0.eq) goto loc_824E3E0C;
	// lbz r10,6(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// lbz r9,6(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// rlwinm. r10,r10,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e3e0c
	if (!cr0.eq) goto loc_824E3E0C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e3e0c
	if (!cr6.eq) goto loc_824E3E0C;
loc_824E3DF8:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E3E0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E3E0C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-30676(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// lfs f0,284(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// ori r11,r11,33572
	ctx.r11.u64 = ctx.r11.u64 | 33572;
	// lfsx f13,r10,r11
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824e3e34
	if (cr6.gt) goto loc_824E3E34;
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E3E34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3E3C"))) PPC_WEAK_FUNC(sub_824E3E3C);
PPC_FUNC_IMPL(__imp__sub_824E3E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E3E40"))) PPC_WEAK_FUNC(sub_824E3E40);
PPC_FUNC_IMPL(__imp__sub_824E3E40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x824E3E48;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r8,-30676(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addic. r31,r8,128
	xer.ca = ctx.r8.u32 > 4294967167;
	ctx.r31.s64 = ctx.r8.s64 + 128;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r8,196
	ctx.r29.s64 = ctx.r8.s64 + 196;
	// beq 0x824e3f5c
	if (cr0.eq) goto loc_824E3F5C;
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// addi r30,r11,-5728
	ctx.r30.s64 = ctx.r11.s64 + -5728;
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,1960(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1960);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x824e3f14
	if (!cr6.lt) goto loc_824E3F14;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,11200(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11200);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x824e3ec0
	if (cr6.gt) goto loc_824E3EC0;
	// lbz r11,6(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// rlwinm r3,r11,30,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// bl 0x8247dc60
	ctx.lr = 0x824E3EAC;
	sub_8247DC60(ctx, base);
	// fabs f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lfs f13,1344(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1344);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x824e3f14
	if (!cr6.gt) goto loc_824E3F14;
loc_824E3EC0:
	// lwz r11,1488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1488);
	// addi r8,r8,13264
	ctx.r8.s64 = ctx.r8.s64 + 13264;
	// li r7,0
	ctx.r7.s64 = 0;
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r25,r11,24
	ctx.r25.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r24,r10,31
	ctx.r24.u64 = ctx.r10.u32 & 0x1;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// xori r23,r24,1
	ctx.r23.u64 = ctx.r24.u64 ^ 1;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8248e3f8
	ctx.lr = 0x824E3EF0;
	sub_8248E3F8(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8248e350
	ctx.lr = 0x824E3F04;
	sub_8248E350(ctx, base);
	// lfs f0,2184(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x824e3f14
	if (!cr6.lt) goto loc_824E3F14;
	// li r26,1
	ctx.r26.s64 = 1;
loc_824E3F14:
	// lbz r11,5(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x824e3f5c
	if (!cr6.eq) goto loc_824E3F5C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x824e3f5c
	if (cr6.eq) goto loc_824E3F5C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e3f5c
	if (!cr6.eq) goto loc_824E3F5C;
	// lbz r11,33(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 33);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824e3f58
	if (cr6.eq) goto loc_824E3F58;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x824e3f58
	if (cr6.eq) goto loc_824E3F58;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x824e3f5c
	if (!cr6.eq) goto loc_824E3F5C;
loc_824E3F58:
	// li r28,1
	ctx.r28.s64 = 1;
loc_824E3F5C:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e3f78
	if (cr0.eq) goto loc_824E3F78;
	// lbz r11,10(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 10);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e3f78
	if (!cr0.eq) goto loc_824E3F78;
	// li r11,186
	ctx.r11.s64 = 186;
	// b 0x824e3f9c
	goto loc_824E3F9C;
loc_824E3F78:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,10(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 10);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// beq 0x824e3f98
	if (cr0.eq) goto loc_824E3F98;
	// addi r11,r11,158
	ctx.r11.s64 = ctx.r11.s64 + 158;
	// b 0x824e3f9c
	goto loc_824E3F9C;
loc_824E3F98:
	// addi r11,r11,157
	ctx.r11.s64 = ctx.r11.s64 + 157;
loc_824E3F9C:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E3FB0;
	sub_82480288(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E3FB8"))) PPC_WEAK_FUNC(sub_824E3FB8);
PPC_FUNC_IMPL(__imp__sub_824E3FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824E3FC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e40d4
	if (cr0.eq) goto loc_824E40D4;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e40d4
	if (!cr0.eq) goto loc_824E40D4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// addi r11,r11,4920
	ctx.r11.s64 = ctx.r11.s64 + 4920;
	// xori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 ^ 1;
	// addi r8,r11,40
	ctx.r8.s64 = ctx.r11.s64 + 40;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// lhax r10,r10,r8
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32));
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// lhax r9,r9,r11
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32));
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x824e40d4
	if (cr6.lt) goto loc_824E40D4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// lwz r6,-30676(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r11,r6,196
	ctx.r11.s64 = ctx.r6.s64 + 196;
loc_824E403C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r7,r10
	ctx.r7.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x824e4080
	if (cr0.eq) goto loc_824E4080;
	// lbz r10,6(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// xori r5,r29,1
	ctx.r5.u64 = ctx.r29.u64 ^ 1;
	// rlwinm r10,r10,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, xer);
	// bne cr6,0x824e4064
	if (!cr6.eq) goto loc_824E4064;
	// cmpwi cr6,r7,4
	cr6.compare<int32_t>(ctx.r7.s32, 4, xer);
	// beq cr6,0x824e4080
	if (cr6.eq) goto loc_824E4080;
loc_824E4064:
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, xer);
	// bne cr6,0x824e4070
	if (!cr6.eq) goto loc_824E4070;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
loc_824E4070:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// cmpwi cr6,r9,20
	cr6.compare<int32_t>(ctx.r9.s32, 20, xer);
	// blt cr6,0x824e403c
	if (cr6.lt) goto loc_824E403C;
loc_824E4080:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824e4094
	if (cr6.eq) goto loc_824E4094;
	// lwz r11,148(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 148);
	// lwz r10,20(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// subf r30,r10,r11
	ctx.r30.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_824E4094:
	// bl 0x82305bc8
	ctx.lr = 0x824E4098;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 * 7;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x824e40d4
	if (!cr6.gt) goto loc_824E40D4;
	// li r11,203
	ctx.r11.s64 = 203;
	// stb r27,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r27.u8);
	// sth r28,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r28.u16);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// sth r29,16(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16, ctx.r29.u16);
	// stb r28,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r28.u8);
	// stb r28,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r28.u8);
loc_824E40D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E40DC"))) PPC_WEAK_FUNC(sub_824E40DC);
PPC_FUNC_IMPL(__imp__sub_824E40DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E40E0"))) PPC_WEAK_FUNC(sub_824E40E0);
PPC_FUNC_IMPL(__imp__sub_824E40E0) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,258
	ctx.r3.u64 = ctx.r3.u64 | 258;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E40F8"))) PPC_WEAK_FUNC(sub_824E40F8);
PPC_FUNC_IMPL(__imp__sub_824E40F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,20(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r9,203
	cr6.compare<int32_t>(ctx.r9.s32, 203, xer);
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// bne cr6,0x824e4118
	if (!cr6.eq) goto loc_824E4118;
	// li r3,1
	ctx.r3.s64 = 1;
loc_824E4118:
	// lwz r9,120(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r9,r9,18,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x824e4184
	if (cr0.eq) goto loc_824E4184;
	// lbz r9,134(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 134);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r9,r9,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x824e4184
	if (!cr6.eq) goto loc_824E4184;
	// lbz r11,128(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 128);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e4170
	if (cr6.eq) goto loc_824E4170;
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x824e4184
	if (!cr6.gt) goto loc_824E4184;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x824e4184
	if (!cr6.gt) goto loc_824E4184;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x824e4184
	goto loc_824E4184;
loc_824E4170:
	// lbz r11,161(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 161);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgtlr cr6
	if (cr6.gt) return;
loc_824E4184:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E418C"))) PPC_WEAK_FUNC(sub_824E418C);
PPC_FUNC_IMPL(__imp__sub_824E418C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4190"))) PPC_WEAK_FUNC(sub_824E4190);
PPC_FUNC_IMPL(__imp__sub_824E4190) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// beq cr6,0x824e41c4
	if (cr6.eq) goto loc_824E41C4;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480310
	ctx.lr = 0x824E41C4;
	sub_82480310(ctx, base);
loc_824E41C4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E41E0"))) PPC_WEAK_FUNC(sub_824E41E0);
PPC_FUNC_IMPL(__imp__sub_824E41E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,203
	cr6.compare<int32_t>(ctx.r5.s32, 203, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// stw r5,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4204"))) PPC_WEAK_FUNC(sub_824E4204);
PPC_FUNC_IMPL(__imp__sub_824E4204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4208"))) PPC_WEAK_FUNC(sub_824E4208);
PPC_FUNC_IMPL(__imp__sub_824E4208) {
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
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E4234;
	sub_82480288(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r10,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r10.u16);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e4270
	if (cr0.eq) goto loc_824E4270;
	// bl 0x82305bc8
	ctx.lr = 0x824E4254;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 * 5;
	// sth r11,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r11.u16);
loc_824E4270:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4284"))) PPC_WEAK_FUNC(sub_824E4284);
PPC_FUNC_IMPL(__imp__sub_824E4284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4288"))) PPC_WEAK_FUNC(sub_824E4288);
PPC_FUNC_IMPL(__imp__sub_824E4288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r9,-30676(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30676);
	// beq 0x824e42c8
	if (cr0.eq) goto loc_824E42C8;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r11,8(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8, ctx.r11.u16);
	// beq 0x824e42c4
	if (cr0.eq) goto loc_824E42C4;
	// lwz r11,120(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e42c8
	if (!cr0.eq) goto loc_824E42C8;
loc_824E42C4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824E42C8:
	// lwz r11,128(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 128);
	// lis r10,3072
	ctx.r10.s64 = 201326592;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E42E4"))) PPC_WEAK_FUNC(sub_824E42E4);
PPC_FUNC_IMPL(__imp__sub_824E42E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E42E8"))) PPC_WEAK_FUNC(sub_824E42E8);
PPC_FUNC_IMPL(__imp__sub_824E42E8) {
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
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// beq cr6,0x824e431c
	if (cr6.eq) goto loc_824E431C;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480310
	ctx.lr = 0x824E431C;
	sub_82480310(ctx, base);
loc_824E431C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4338"))) PPC_WEAK_FUNC(sub_824E4338);
PPC_FUNC_IMPL(__imp__sub_824E4338) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// bl 0x82305bc8
	ctx.lr = 0x824E4364;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 * 7;
	// sth r11,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r11.u16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4394"))) PPC_WEAK_FUNC(sub_824E4394);
PPC_FUNC_IMPL(__imp__sub_824E4394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4398"))) PPC_WEAK_FUNC(sub_824E4398);
PPC_FUNC_IMPL(__imp__sub_824E4398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lhz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// addis r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 65536;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi. r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// sth r10,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r10.u16);
	// beq 0x824e43cc
	if (cr0.eq) goto loc_824E43CC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_824E43CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E43D4"))) PPC_WEAK_FUNC(sub_824E43D4);
PPC_FUNC_IMPL(__imp__sub_824E43D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E43D8"))) PPC_WEAK_FUNC(sub_824E43D8);
PPC_FUNC_IMPL(__imp__sub_824E43D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r11,r11,81
	ctx.r11.s64 = ctx.r11.s64 + 81;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E4400"))) PPC_WEAK_FUNC(sub_824E4400);
PPC_FUNC_IMPL(__imp__sub_824E4400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824E4408;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e45bc
	if (cr0.eq) goto loc_824E45BC;
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r6,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r6.u8);
	// sth r6,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r6.u16);
	// stb r6,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r6.u8);
	// beq 0x824e4560
	if (cr0.eq) goto loc_824E4560;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,0
	ctx.r10.s64 = 0;
	// clrlwi r27,r5,24
	ctx.r27.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r9,r5,16
	ctx.r9.u64 = ctx.r5.u32 & 0xFFFF;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lwz r5,-30676(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// xori r7,r9,1
	ctx.r7.u64 = ctx.r9.u64 ^ 1;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lfsx f1,r5,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E4470;
	sub_8247DB50(ctx, base);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// fmr f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f1.f64;
	// bl 0x8247dbf8
	ctx.lr = 0x824E447C;
	sub_8247DBF8(ctx, base);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E4484;
	sub_8247DB50(ctx, base);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x824e449c
	if (cr6.eq) goto loc_824E449C;
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// beq cr6,0x824e449c
	if (cr6.eq) goto loc_824E449C;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// b 0x824e44ac
	goto loc_824E44AC;
loc_824E449C:
	// lwz r11,120(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 120);
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e44ac
	if (!cr0.eq) goto loc_824E44AC;
	// xori r7,r7,1
	ctx.r7.u64 = ctx.r7.u64 ^ 1;
loc_824E44AC:
	// clrlwi r3,r7,24
	ctx.r3.u64 = ctx.r7.u32 & 0xFF;
	// bl 0x827bd1f0
	ctx.lr = 0x824E44B4;
	sub_827BD1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// beq 0x824e44cc
	if (cr0.eq) goto loc_824E44CC;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824e44cc
	if (!cr6.lt) goto loc_824E44CC;
	// li r10,1
	ctx.r10.s64 = 1;
loc_824E44CC:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,5232(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5232);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// ble cr6,0x824e4500
	if (!cr6.gt) goto loc_824E4500;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lfs f0,352(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	ctx.f0.f64 = double(temp.f32);
	// ori r11,r9,33576
	ctx.r11.u64 = ctx.r9.u64 | 33576;
	// lfsx f13,r5,r11
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e4500
	if (!cr6.lt) goto loc_824E4500;
	// li r6,1
	ctx.r6.s64 = 1;
loc_824E4500:
	// li r11,203
	ctx.r11.s64 = 203;
	// clrlwi. r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// beq 0x824e4540
	if (cr0.eq) goto loc_824E4540;
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e4520
	if (cr0.eq) goto loc_824E4520;
	// li r11,160
	ctx.r11.s64 = 160;
	// b 0x824e4570
	goto loc_824E4570;
loc_824E4520:
	// fcmpu cr6,f11,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f1.f64);
	// bgt cr6,0x824e4538
	if (cr6.gt) goto loc_824E4538;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e4538
	if (!cr0.eq) goto loc_824E4538;
	// li r11,153
	ctx.r11.s64 = 153;
	// b 0x824e4570
	goto loc_824E4570;
loc_824E4538:
	// li r11,154
	ctx.r11.s64 = 154;
	// b 0x824e4570
	goto loc_824E4570;
loc_824E4540:
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e4550
	if (cr0.eq) goto loc_824E4550;
	// li r11,161
	ctx.r11.s64 = 161;
	// b 0x824e4570
	goto loc_824E4570;
loc_824E4550:
	// fcmpu cr6,f11,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f1.f64);
	// ble cr6,0x824e456c
	if (!cr6.gt) goto loc_824E456C;
	// li r11,152
	ctx.r11.s64 = 152;
	// b 0x824e4570
	goto loc_824E4570;
loc_824E4560:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,153
	ctx.r11.s64 = 153;
	// bne 0x824e4570
	if (!cr0.eq) goto loc_824E4570;
loc_824E456C:
	// li r11,151
	ctx.r11.s64 = 151;
loc_824E4570:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// beq cr6,0x824e4594
	if (cr6.eq) goto loc_824E4594;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480288
	ctx.lr = 0x824E4594;
	sub_82480288(ctx, base);
loc_824E4594:
	// bl 0x82305bc8
	ctx.lr = 0x824E4598;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// sth r29,20(r31)
	PPC_STORE_U16(ctx.r31.u32 + 20, ctx.r29.u16);
	// rlwinm r11,r11,1,16,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFE;
	// sth r28,22(r31)
	PPC_STORE_U16(ctx.r31.u32 + 22, ctx.r28.u16);
	// sth r11,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r11.u16);
loc_824E45BC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E45C4"))) PPC_WEAK_FUNC(sub_824E45C4);
PPC_FUNC_IMPL(__imp__sub_824E45C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E45C8"))) PPC_WEAK_FUNC(sub_824E45C8);
PPC_FUNC_IMPL(__imp__sub_824E45C8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e4610
	if (cr0.eq) goto loc_824E4610;
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// bne 0x824e4620
	if (!cr0.eq) goto loc_824E4620;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x824e4620
	goto loc_824E4620;
loc_824E4610:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E4620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E4620:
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

__attribute__((alias("__imp__sub_824E4638"))) PPC_WEAK_FUNC(sub_824E4638);
PPC_FUNC_IMPL(__imp__sub_824E4638) {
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
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// addi r30,r10,-13792
	ctx.r30.s64 = ctx.r10.s64 + -13792;
	// beq cr6,0x824e4670
	if (cr6.eq) goto loc_824E4670;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x82480310
	ctx.lr = 0x824E4670;
	sub_82480310(ctx, base);
loc_824E4670:
	// lbz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,78
	ctx.r11.s64 = ctx.r11.s64 + 78;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x82480288
	ctx.lr = 0x824E468C;
	sub_82480288(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E46A4"))) PPC_WEAK_FUNC(sub_824E46A4);
PPC_FUNC_IMPL(__imp__sub_824E46A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E46A8"))) PPC_WEAK_FUNC(sub_824E46A8);
PPC_FUNC_IMPL(__imp__sub_824E46A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lhz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 20);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// lhz r10,22(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 22);
	// bge cr6,0x824e46e8
	if (!cr6.lt) goto loc_824E46E8;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x824e46e8
	if (!cr6.lt) goto loc_824E46E8;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// mulli r9,r11,10144
	ctx.r9.s64 = ctx.r11.s64 * 10144;
	// lwz r11,-30676(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30676);
	// mulli r10,r10,240
	ctx.r10.s64 = ctx.r10.s64 * 240;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e46ec
	goto loc_824E46EC;
loc_824E46E8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E46EC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e46f8
	if (cr6.eq) goto loc_824E46F8;
	// lbz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
loc_824E46F8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E470C"))) PPC_WEAK_FUNC(sub_824E470C);
PPC_FUNC_IMPL(__imp__sub_824E470C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4710"))) PPC_WEAK_FUNC(sub_824E4710);
PPC_FUNC_IMPL(__imp__sub_824E4710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// li r10,203
	ctx.r10.s64 = 203;
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4740"))) PPC_WEAK_FUNC(sub_824E4740);
PPC_FUNC_IMPL(__imp__sub_824E4740) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E4748;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e47c4
	if (!cr0.eq) goto loc_824E47C4;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E4778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e47a4
	if (cr0.eq) goto loc_824E47A4;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E4794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x824e47a8
	if (cr6.eq) goto loc_824E47A8;
loc_824E47A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E47A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e47c4
	if (cr0.eq) goto loc_824E47C4;
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// stb r11,20(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20, ctx.r11.u8);
	// ori r3,r3,132
	ctx.r3.u64 = ctx.r3.u64 | 132;
	// bl 0x82480288
	ctx.lr = 0x824E47C4;
	sub_82480288(ctx, base);
loc_824E47C4:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lbz r11,1840(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1840);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e47e4
	if (!cr0.eq) goto loc_824E47E4;
	// bl 0x827c1f30
	ctx.lr = 0x824E47DC;
	sub_827C1F30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e47e8
	if (cr0.eq) goto loc_824E47E8;
loc_824E47E4:
	// li r29,1
	ctx.r29.s64 = 1;
loc_824E47E8:
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// rlwinm. r11,r11,3,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e480c
	if (!cr0.eq) goto loc_824E480C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E480C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E480C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E4818"))) PPC_WEAK_FUNC(sub_824E4818);
PPC_FUNC_IMPL(__imp__sub_824E4818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,10(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r9,203
	ctx.r9.s64 = 203;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r10,-30676(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30676);
	// lwz r8,420(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,1814(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1814);
	// lbz r10,649(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 649);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq 0x824e488c
	if (cr0.eq) goto loc_824E488C;
	// bne cr6,0x824e4854
	if (!cr6.eq) goto loc_824E4854;
	// li r9,12
	ctx.r9.s64 = 12;
	// b 0x824e48cc
	goto loc_824E48CC;
loc_824E4854:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e4884
	if (cr6.eq) goto loc_824E4884;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824e4884
	if (cr6.eq) goto loc_824E4884;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x824e4874
	if (!cr6.eq) goto loc_824E4874;
	// li r9,34
	ctx.r9.s64 = 34;
	// b 0x824e48cc
	goto loc_824E48CC;
loc_824E4874:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x824e48cc
	if (!cr6.eq) goto loc_824E48CC;
	// li r9,33
	ctx.r9.s64 = 33;
	// b 0x824e48cc
	goto loc_824E48CC;
loc_824E4884:
	// li r9,32
	ctx.r9.s64 = 32;
	// b 0x824e48cc
	goto loc_824E48CC;
loc_824E488C:
	// bne cr6,0x824e4898
	if (!cr6.eq) goto loc_824E4898;
	// li r9,11
	ctx.r9.s64 = 11;
	// b 0x824e48cc
	goto loc_824E48CC;
loc_824E4898:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e48c8
	if (cr6.eq) goto loc_824E48C8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824e48c8
	if (cr6.eq) goto loc_824E48C8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x824e48b8
	if (!cr6.eq) goto loc_824E48B8;
	// li r9,38
	ctx.r9.s64 = 38;
	// b 0x824e48cc
	goto loc_824E48CC;
loc_824E48B8:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x824e48cc
	if (!cr6.eq) goto loc_824E48CC;
	// li r9,37
	ctx.r9.s64 = 37;
	// b 0x824e48cc
	goto loc_824E48CC;
loc_824E48C8:
	// li r9,36
	ctx.r9.s64 = 36;
loc_824E48CC:
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// cmpwi cr6,r9,203
	cr6.compare<int32_t>(ctx.r9.s32, 203, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-13792
	ctx.r11.s64 = ctx.r11.s64 + -13792;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E48EC"))) PPC_WEAK_FUNC(sub_824E48EC);
PPC_FUNC_IMPL(__imp__sub_824E48EC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E48F0"))) PPC_WEAK_FUNC(sub_824E48F0);
PPC_FUNC_IMPL(__imp__sub_824E48F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,1795(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1795);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4910"))) PPC_WEAK_FUNC(sub_824E4910);
PPC_FUNC_IMPL(__imp__sub_824E4910) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// li r10,203
	ctx.r10.s64 = 203;
	// sth r5,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r5.u16);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E493C"))) PPC_WEAK_FUNC(sub_824E493C);
PPC_FUNC_IMPL(__imp__sub_824E493C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4940"))) PPC_WEAK_FUNC(sub_824E4940);
PPC_FUNC_IMPL(__imp__sub_824E4940) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E4948;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824e49d8
	if (cr6.lt) goto loc_824E49D8;
	// bne cr6,0x824e49f0
	if (!cr6.eq) goto loc_824E49F0;
	// lhz r3,24(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 24);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bge cr6,0x824e4988
	if (!cr6.lt) goto loc_824E4988;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r4,1916(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1916);
	// bl 0x8248d990
	ctx.lr = 0x824E4984;
	sub_8248D990(ctx, base);
	// b 0x824e498c
	goto loc_824E498C;
loc_824E4988:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E498C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824e499c
	if (!cr6.eq) goto loc_824E499C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e49c8
	goto loc_824E49C8;
loc_824E499C:
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E49B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r10,28(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x824e49c4
	if (cr6.lt) goto loc_824E49C4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_824E49C4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_824E49C8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e49f0
	if (cr0.eq) goto loc_824E49F0;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x824e49f0
	goto loc_824E49F0;
loc_824E49D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e4a78
	ctx.lr = 0x824E49E0;
	sub_824E4A78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e49f0
	if (cr0.eq) goto loc_824E49F0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_824E49F0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E49FC"))) PPC_WEAK_FUNC(sub_824E49FC);
PPC_FUNC_IMPL(__imp__sub_824E49FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4A00"))) PPC_WEAK_FUNC(sub_824E4A00);
PPC_FUNC_IMPL(__imp__sub_824E4A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E4A20"))) PPC_WEAK_FUNC(sub_824E4A20);
PPC_FUNC_IMPL(__imp__sub_824E4A20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4A24"))) PPC_WEAK_FUNC(sub_824E4A24);
PPC_FUNC_IMPL(__imp__sub_824E4A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4A28"))) PPC_WEAK_FUNC(sub_824E4A28);
PPC_FUNC_IMPL(__imp__sub_824E4A28) {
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
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// beq cr6,0x824e4a5c
	if (cr6.eq) goto loc_824E4A5C;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82480310
	ctx.lr = 0x824E4A5C;
	sub_82480310(ctx, base);
loc_824E4A5C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4A78"))) PPC_WEAK_FUNC(sub_824E4A78);
PPC_FUNC_IMPL(__imp__sub_824E4A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lhz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 24);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bge cr6,0x824e4aa4
	if (!cr6.lt) goto loc_824E4AA4;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// mulli r9,r10,10144
	ctx.r9.s64 = ctx.r10.s64 * 10144;
	// lwz r10,-30676(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30676);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,23312
	ctx.r10.s64 = ctx.r10.s64 + 23312;
	// b 0x824e4aa8
	goto loc_824E4AA8;
loc_824E4AA4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824E4AA8:
	// lbz r8,10(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x824e4b8c
	if (cr0.eq) goto loc_824E4B8C;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// bne cr6,0x824e4b8c
	if (!cr6.eq) goto loc_824E4B8C;
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x824e4b8c
	if (!cr6.eq) goto loc_824E4B8C;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,36556
	cr6.compare<uint32_t>(ctx.r10.u32, 36556, xer);
	// bgt cr6,0x824e4b38
	if (cr6.gt) goto loc_824E4B38;
	// beq cr6,0x824e4b30
	if (cr6.eq) goto loc_824E4B30;
	// cmplwi cr6,r10,4152
	cr6.compare<uint32_t>(ctx.r10.u32, 4152, xer);
	// beq cr6,0x824e4b28
	if (cr6.eq) goto loc_824E4B28;
	// cmplwi cr6,r10,15320
	cr6.compare<uint32_t>(ctx.r10.u32, 15320, xer);
	// beq cr6,0x824e4b20
	if (cr6.eq) goto loc_824E4B20;
	// cmplwi cr6,r10,32607
	cr6.compare<uint32_t>(ctx.r10.u32, 32607, xer);
	// beq cr6,0x824e4b18
	if (cr6.eq) goto loc_824E4B18;
	// cmplwi cr6,r10,33702
	cr6.compare<uint32_t>(ctx.r10.u32, 33702, xer);
	// beq cr6,0x824e4b10
	if (cr6.eq) goto loc_824E4B10;
	// cmplwi cr6,r10,34873
	cr6.compare<uint32_t>(ctx.r10.u32, 34873, xer);
	// bne cr6,0x824e4b8c
	if (!cr6.eq) goto loc_824E4B8C;
	// li r10,199
	ctx.r10.s64 = 199;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B10:
	// li r10,193
	ctx.r10.s64 = 193;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B18:
	// li r10,194
	ctx.r10.s64 = 194;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B20:
	// li r10,195
	ctx.r10.s64 = 195;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B28:
	// li r10,192
	ctx.r10.s64 = 192;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B30:
	// li r10,196
	ctx.r10.s64 = 196;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B38:
	// cmplwi cr6,r10,37306
	cr6.compare<uint32_t>(ctx.r10.u32, 37306, xer);
	// beq cr6,0x824e4b80
	if (cr6.eq) goto loc_824E4B80;
	// cmplwi cr6,r10,40352
	cr6.compare<uint32_t>(ctx.r10.u32, 40352, xer);
	// beq cr6,0x824e4b78
	if (cr6.eq) goto loc_824E4B78;
	// cmplwi cr6,r10,41078
	cr6.compare<uint32_t>(ctx.r10.u32, 41078, xer);
	// beq cr6,0x824e4b70
	if (cr6.eq) goto loc_824E4B70;
	// cmplwi cr6,r10,45126
	cr6.compare<uint32_t>(ctx.r10.u32, 45126, xer);
	// beq cr6,0x824e4b68
	if (cr6.eq) goto loc_824E4B68;
	// cmplwi cr6,r10,45630
	cr6.compare<uint32_t>(ctx.r10.u32, 45630, xer);
	// bne cr6,0x824e4b8c
	if (!cr6.eq) goto loc_824E4B8C;
	// li r10,201
	ctx.r10.s64 = 201;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B68:
	// li r10,198
	ctx.r10.s64 = 198;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B70:
	// li r10,200
	ctx.r10.s64 = 200;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B78:
	// li r10,202
	ctx.r10.s64 = 202;
	// b 0x824e4b84
	goto loc_824E4B84;
loc_824E4B80:
	// li r10,197
	ctx.r10.s64 = 197;
loc_824E4B84:
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
loc_824E4B8C:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4BA0"))) PPC_WEAK_FUNC(sub_824E4BA0);
PPC_FUNC_IMPL(__imp__sub_824E4BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// sth r5,16(r3)
	PPC_STORE_U16(ctx.r3.u32 + 16, ctx.r5.u16);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4BC8"))) PPC_WEAK_FUNC(sub_824E4BC8);
PPC_FUNC_IMPL(__imp__sub_824E4BC8) {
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
	ctx.lr = 0x824E4BD0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lwz r10,1568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// rlwinm. r9,r11,18,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	// beq 0x824e4d14
	if (cr0.eq) goto loc_824E4D14;
	// lhz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 16);
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r10.u32, xer);
	// bne cr6,0x824e4d14
	if (!cr6.eq) goto loc_824E4D14;
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r29,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r29.u16);
	// bl 0x82305bc8
	ctx.lr = 0x824E4C20;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// ble cr6,0x824e4c4c
	if (!cr6.gt) goto loc_824E4C4C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,11(r30)
	PPC_STORE_U8(ctx.r30.u32 + 11, ctx.r11.u8);
	// b 0x824e4d28
	goto loc_824E4D28;
loc_824E4C4C:
	// lwz r31,-30676(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// li r29,255
	ctx.r29.s64 = 255;
	// lwz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x824e4cc4
	if (!cr6.eq) goto loc_824E4CC4;
	// lbz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 172);
	// rlwinm r11,r11,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x824e4cc4
	if (!cr6.eq) goto loc_824E4CC4;
	// lbz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e4cc4
	if (cr0.eq) goto loc_824E4CC4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824e4cc4
	if (!cr6.lt) goto loc_824E4CC4;
	// lhz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x824e4cbc
	if (!cr6.lt) goto loc_824E4CBC;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r3,r31,13264
	ctx.r3.s64 = ctx.r31.s64 + 13264;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E4CB4;
	sub_8248D898(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x824e4cd8
	goto loc_824E4CD8;
loc_824E4CBC:
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x824e4cd8
	goto loc_824E4CD8;
loc_824E4CC4:
	// bl 0x8249e908
	ctx.lr = 0x824E4CC8;
	sub_8249E908(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e4cd8
	if (cr0.eq) goto loc_824E4CD8;
	// lwz r11,1568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1568);
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
loc_824E4CD8:
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// bge cr6,0x824e4d0c
	if (!cr6.lt) goto loc_824E4D0C;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x824e4d0c
	if (!cr6.lt) goto loc_824E4D0C;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// li r5,10240
	ctx.r5.s64 = 10240;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f1,-15184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15184);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8248edf8
	ctx.lr = 0x824E4D00;
	sub_8248EDF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e4d0c
	if (cr0.eq) goto loc_824E4D0C;
	// li r27,1
	ctx.r27.s64 = 1;
loc_824E4D0C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x824e4d2c
	goto loc_824E4D2C;
loc_824E4D14:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E4D28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E4D28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E4D2C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E4D34"))) PPC_WEAK_FUNC(sub_824E4D34);
PPC_FUNC_IMPL(__imp__sub_824E4D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4D38"))) PPC_WEAK_FUNC(sub_824E4D38);
PPC_FUNC_IMPL(__imp__sub_824E4D38) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,184
	ctx.r11.s64 = ctx.r11.s64 + 184;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E4D5C"))) PPC_WEAK_FUNC(sub_824E4D5C);
PPC_FUNC_IMPL(__imp__sub_824E4D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4D60"))) PPC_WEAK_FUNC(sub_824E4D60);
PPC_FUNC_IMPL(__imp__sub_824E4D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r9,120(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r9,r9,18,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x824e4d94
	if (cr0.eq) goto loc_824E4D94;
	// lwz r11,1568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	// lhz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_824E4D94:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E4D9C"))) PPC_WEAK_FUNC(sub_824E4D9C);
PPC_FUNC_IMPL(__imp__sub_824E4D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4DA0"))) PPC_WEAK_FUNC(sub_824E4DA0);
PPC_FUNC_IMPL(__imp__sub_824E4DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824E4DA8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e4e8c
	if (cr0.eq) goto loc_824E4E8C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// sth r5,16(r3)
	PPC_STORE_U16(ctx.r3.u32 + 16, ctx.r5.u16);
	// lis r8,0
	ctx.r8.s64 = 0;
	// sth r6,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r6.u16);
	// addi r30,r3,24
	ctx.r30.s64 = ctx.r3.s64 + 24;
	// stb r6,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r6.u8);
	// addi r31,r3,18
	ctx.r31.s64 = ctx.r3.s64 + 18;
	// lwz r7,-30676(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// ori r11,r8,33572
	ctx.r11.u64 = ctx.r8.u64 | 33572;
	// stb r6,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r6.u8);
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// addi r27,r7,13264
	ctx.r27.s64 = ctx.r7.s64 + 13264;
	// addi r28,r3,48
	ctx.r28.s64 = ctx.r3.s64 + 48;
	// lwz r10,148(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 148);
	// sth r10,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r10.u16);
	// lfsx f0,r7,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_824E4E10:
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// lhz r4,16(r9)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8248d910
	ctx.lr = 0x824E4E20;
	sub_8248D910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// lhz r11,16(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824e4e58
	if (!cr6.lt) goto loc_824E4E58;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x824e4e58
	if (!cr6.lt) goto loc_824E4E58;
	// mulli r10,r11,10144
	ctx.r10.s64 = ctx.r11.s64 * 10144;
	// mulli r11,r5,240
	ctx.r11.s64 = ctx.r5.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e4e5c
	goto loc_824E4E5C;
loc_824E4E58:
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
loc_824E4E5C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// beq cr6,0x824e4e6c
	if (cr6.eq) goto loc_824E4E6C;
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_824E4E6C:
	// mullw r11,r29,r29
	ctx.r11.s64 = int64_t(ctx.r29.s32) * int64_t(ctx.r29.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// stwu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r30.u32 = ea;
	// stbx r6,r28,r8
	PPC_STORE_U8(ctx.r28.u32 + ctx.r8.u32, ctx.r6.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// blt cr6,0x824e4e10
	if (cr6.lt) goto loc_824E4E10;
loc_824E4E8C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E4E94"))) PPC_WEAK_FUNC(sub_824E4E94);
PPC_FUNC_IMPL(__imp__sub_824E4E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E4E98"))) PPC_WEAK_FUNC(sub_824E4E98);
PPC_FUNC_IMPL(__imp__sub_824E4E98) {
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
	ctx.lr = 0x824E4EA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e50ec
	if (cr0.eq) goto loc_824E50EC;
	// lhz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// lwz r9,148(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x824e50ec
	if (!cr6.eq) goto loc_824E50EC;
	// lbz r11,1593(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1593);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e4ee4
	if (cr0.eq) goto loc_824E4EE4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x824e50ec
	if (cr6.lt) goto loc_824E50EC;
loc_824E4EE4:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E4EF0;
	sub_8249C220(ctx, base);
	// cmpwi cr6,r3,223
	cr6.compare<int32_t>(ctx.r3.s32, 223, xer);
	// ble cr6,0x824e4efc
	if (!cr6.gt) goto loc_824E4EFC;
	// li r3,223
	ctx.r3.s64 = 223;
loc_824E4EFC:
	// addi r11,r3,8400
	ctx.r11.s64 = ctx.r3.s64 + 8400;
	// lwz r31,-30676(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,11184(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r11,r31
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e50e0
	if (!cr6.lt) goto loc_824E50E0;
	// addi r11,r3,8624
	ctx.r11.s64 = ctx.r3.s64 + 8624;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r11,r31
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e50e0
	if (!cr6.lt) goto loc_824E50E0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r11,r11,33572
	ctx.r11.u64 = ctx.r11.u64 | 33572;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// addi r3,r31,13264
	ctx.r3.s64 = ctx.r31.s64 + 13264;
	// li r29,0
	ctx.r29.s64 = 0;
	// lfsx f0,r31,r11
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// bl 0x8248d910
	ctx.lr = 0x824E4F64;
	sub_8248D910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x824e4f90
	if (!cr6.lt) goto loc_824E4F90;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824e4f90
	if (!cr6.lt) goto loc_824E4F90;
	// mulli r11,r11,240
	ctx.r11.s64 = ctx.r11.s64 * 240;
	// mulli r10,r4,10144
	ctx.r10.s64 = ctx.r4.s64 * 10144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e4f94
	goto loc_824E4F94;
loc_824E4F90:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E4F94:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x824e4fa4
	if (cr6.eq) goto loc_824E4FA4;
	// lwz r8,208(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_824E4FA4:
	// li r10,5
	ctx.r10.s64 = 5;
	// fctidz f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r9,r11,r11
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r11.s32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r6,r30,48
	ctx.r6.s64 = ctx.r30.s64 + 48;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// add r4,r9,r8
	ctx.r4.u64 = ctx.r9.u64 + ctx.r8.u64;
	// addi r7,r30,28
	ctx.r7.s64 = ctx.r30.s64 + 28;
	// addi r5,r30,18
	ctx.r5.s64 = ctx.r30.s64 + 18;
	// lfs f13,1944(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1944);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,1348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1348);
	ctx.f12.f64 = double(temp.f32);
loc_824E4FDC:
	// lhz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// lha r8,0(r5)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r5.u32 + 0));
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bge cr6,0x824e500c
	if (!cr6.lt) goto loc_824E500C;
	// cmplwi cr6,r8,32
	cr6.compare<uint32_t>(ctx.r8.u32, 32, xer);
	// bge cr6,0x824e500c
	if (!cr6.lt) goto loc_824E500C;
	// mulli r9,r10,10144
	ctx.r9.s64 = ctx.r10.s64 * 10144;
	// mulli r10,r8,240
	ctx.r10.s64 = ctx.r8.s64 * 240;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r10,r10,13328
	ctx.r10.s64 = ctx.r10.s64 + 13328;
	// b 0x824e5010
	goto loc_824E5010;
loc_824E500C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824E5010:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// beq cr6,0x824e5020
	if (cr6.eq) goto loc_824E5020;
	// lwz r9,208(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
loc_824E5020:
	// mullw r10,r11,r11
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r11.s32);
	// lwz r8,0(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subfc r9,r8,r10
	xer.ca = ctx.r10.u32 >= ctx.r8.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// stb r9,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r9.u8);
	// stw r10,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r10.u32);
	// lbz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x824e508c
	if (cr0.eq) goto loc_824E508C;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x824e508c
	if (!cr6.lt) goto loc_824E508C;
	// clrldi r10,r4,32
	ctx.r10.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f11,88(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fadds f11,f11,f12
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// bge cr6,0x824e508c
	if (!cr6.lt) goto loc_824E508C;
	// li r29,1
	ctx.r29.s64 = 1;
loc_824E508C:
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// bdnz 0x824e4fdc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824E4FDC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,33576
	ctx.r11.u64 = ctx.r11.u64 | 33576;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lfsx f2,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f2.f64 = double(temp.f32);
	// lfsx f1,r31,r10
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824eb250
	ctx.lr = 0x824E50BC;
	sub_824EB250(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e50d8
	if (cr0.eq) goto loc_824E50D8;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x824e50d4
	if (cr6.eq) goto loc_824E50D4;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x824e50d8
	if (!cr6.eq) goto loc_824E50D8;
loc_824E50D4:
	// li r28,1
	ctx.r28.s64 = 1;
loc_824E50D8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x824e5104
	goto loc_824E5104;
loc_824E50E0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,11(r30)
	PPC_STORE_U8(ctx.r30.u32 + 11, ctx.r11.u8);
	// b 0x824e5100
	goto loc_824E5100;
loc_824E50EC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E5100;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E5100:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E5104:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E510C"))) PPC_WEAK_FUNC(sub_824E510C);
PPC_FUNC_IMPL(__imp__sub_824E510C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E5110"))) PPC_WEAK_FUNC(sub_824E5110);
PPC_FUNC_IMPL(__imp__sub_824E5110) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,187
	ctx.r11.s64 = ctx.r11.s64 + 187;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E5134"))) PPC_WEAK_FUNC(sub_824E5134);
PPC_FUNC_IMPL(__imp__sub_824E5134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E5138"))) PPC_WEAK_FUNC(sub_824E5138);
PPC_FUNC_IMPL(__imp__sub_824E5138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r9,120(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r9,r9,18,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x824e5178
	if (cr0.eq) goto loc_824E5178;
	// lhz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 8);
	// lwz r9,148(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x824e5178
	if (!cr6.eq) goto loc_824E5178;
	// lbz r11,1593(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1593);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bgelr cr6
	if (!cr6.lt) return;
loc_824E5178:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E5180"))) PPC_WEAK_FUNC(sub_824E5180);
PPC_FUNC_IMPL(__imp__sub_824E5180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824E5188;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5248
	if (cr0.eq) goto loc_824E5248;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e5248
	if (cr0.eq) goto loc_824E5248;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,32
	ctx.r29.s64 = 32;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_824E51B4:
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// bge cr6,0x824e51cc
	if (!cr6.lt) goto loc_824E51CC;
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8248d990
	ctx.lr = 0x824E51C8;
	sub_8248D990(ctx, base);
	// b 0x824e51d0
	goto loc_824E51D0;
loc_824E51CC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824E51D0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e51e8
	if (cr6.eq) goto loc_824E51E8;
	// lwz r11,876(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 876);
	// clrlwi r11,r11,3
	ctx.r11.u64 = ctx.r11.u32 & 0x1FFFFFFF;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// beq cr6,0x824e5200
	if (cr6.eq) goto loc_824E5200;
loc_824E51E8:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x824e51b4
	if (cr6.lt) goto loc_824E51B4;
	// b 0x824e5204
	goto loc_824E5204;
loc_824E5200:
	// clrlwi r29,r31,24
	ctx.r29.u64 = ctx.r31.u32 & 0xFF;
loc_824E5204:
	// lhz r11,20(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 20);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// bne cr6,0x824e5220
	if (!cr6.eq) goto loc_824E5220;
	// lha r11,24(r7)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 24));
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x824e522c
	if (cr6.eq) goto loc_824E522C;
loc_824E5220:
	// li r11,32
	ctx.r11.s64 = 32;
	// sth r30,22(r7)
	PPC_STORE_U16(ctx.r7.u32 + 22, ctx.r30.u16);
	// sth r11,26(r7)
	PPC_STORE_U16(ctx.r7.u32 + 26, ctx.r11.u16);
loc_824E522C:
	// sth r29,24(r7)
	PPC_STORE_U16(ctx.r7.u32 + 24, ctx.r29.u16);
	// stb r28,10(r7)
	PPC_STORE_U8(ctx.r7.u32 + 10, ctx.r28.u8);
	// stw r30,16(r7)
	PPC_STORE_U32(ctx.r7.u32 + 16, ctx.r30.u32);
	// sth r5,20(r7)
	PPC_STORE_U16(ctx.r7.u32 + 20, ctx.r5.u16);
	// sth r30,8(r7)
	PPC_STORE_U16(ctx.r7.u32 + 8, ctx.r30.u16);
	// stb r30,11(r7)
	PPC_STORE_U8(ctx.r7.u32 + 11, ctx.r30.u8);
	// stb r30,12(r7)
	PPC_STORE_U8(ctx.r7.u32 + 12, ctx.r30.u8);
loc_824E5248:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E5250"))) PPC_WEAK_FUNC(sub_824E5250);
PPC_FUNC_IMPL(__imp__sub_824E5250) {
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
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824e52ac
	if (cr6.lt) goto loc_824E52AC;
	// bne cr6,0x824e5280
	if (!cr6.eq) goto loc_824E5280;
	// bl 0x824e5480
	ctx.lr = 0x824E5278;
	sub_824E5480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5294
	if (cr0.eq) goto loc_824E5294;
loc_824E5280:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E5294;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E5294:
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
loc_824E52AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e52c8
	ctx.lr = 0x824E52B4;
	sub_824E52C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5280
	if (cr0.eq) goto loc_824E5280;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// b 0x824e5294
	goto loc_824E5294;
}

__attribute__((alias("__imp__sub_824E52C8"))) PPC_WEAK_FUNC(sub_824E52C8);
PPC_FUNC_IMPL(__imp__sub_824E52C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E52D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824e5300
	if (!cr6.lt) goto loc_824E5300;
	// lwz r10,-30676(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// mulli r11,r11,10144
	ctx.r11.s64 = ctx.r11.s64 * 10144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,23312
	ctx.r11.s64 = ctx.r11.s64 + 23312;
	// b 0x824e5304
	goto loc_824E5304;
loc_824E5300:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_824E5304:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,866
	cr6.compare<uint32_t>(ctx.r10.u32, 866, xer);
	// beq cr6,0x824e53a8
	if (cr6.eq) goto loc_824E53A8;
	// cmplwi cr6,r10,983
	cr6.compare<uint32_t>(ctx.r10.u32, 983, xer);
	// beq cr6,0x824e5394
	if (cr6.eq) goto loc_824E5394;
	// cmplwi cr6,r10,4522
	cr6.compare<uint32_t>(ctx.r10.u32, 4522, xer);
	// beq cr6,0x824e538c
	if (cr6.eq) goto loc_824E538C;
	// cmplwi cr6,r10,7511
	cr6.compare<uint32_t>(ctx.r10.u32, 7511, xer);
	// beq cr6,0x824e536c
	if (cr6.eq) goto loc_824E536C;
	// cmplwi cr6,r10,9129
	cr6.compare<uint32_t>(ctx.r10.u32, 9129, xer);
	// beq cr6,0x824e5358
	if (cr6.eq) goto loc_824E5358;
	// cmplwi cr6,r10,40352
	cr6.compare<uint32_t>(ctx.r10.u32, 40352, xer);
	// beq cr6,0x824e5344
	if (cr6.eq) goto loc_824E5344;
	// stw r29,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r29.u32);
	// b 0x824e53bc
	goto loc_824E53BC;
loc_824E5344:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// bne cr6,0x824e53b8
	if (!cr6.eq) goto loc_824E53B8;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824e53b8
	goto loc_824E53B8;
loc_824E5358:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// bne cr6,0x824e53b8
	if (!cr6.eq) goto loc_824E53B8;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x824e53b8
	goto loc_824E53B8;
loc_824E536C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x824e537c
	if (!cr6.eq) goto loc_824E537C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_824E537C:
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// bne cr6,0x824e53b8
	if (!cr6.eq) goto loc_824E53B8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x824e53b8
	goto loc_824E53B8;
loc_824E538C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x824e537c
	goto loc_824E537C;
loc_824E5394:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpwi cr6,r9,15
	cr6.compare<int32_t>(ctx.r9.s32, 15, xer);
	// bne cr6,0x824e53b8
	if (!cr6.eq) goto loc_824E53B8;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x824e53b8
	goto loc_824E53B8;
loc_824E53A8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// bne cr6,0x824e53b8
	if (!cr6.eq) goto loc_824E53B8;
	// li r11,4
	ctx.r11.s64 = 4;
loc_824E53B8:
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
loc_824E53BC:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x824e53ec
	if (!cr6.eq) goto loc_824E53EC;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// beq cr6,0x824e53e4
	if (cr6.eq) goto loc_824E53E4;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// beq cr6,0x824e53e4
	if (cr6.eq) goto loc_824E53E4;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// bne cr6,0x824e53e8
	if (!cr6.eq) goto loc_824E53E8;
loc_824E53E4:
	// li r11,8
	ctx.r11.s64 = 8;
loc_824E53E8:
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
loc_824E53EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x824e55c0
	ctx.lr = 0x824E53F8;
	sub_824E55C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5470
	if (cr0.eq) goto loc_824E5470;
	// lhz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// xori r6,r4,1
	ctx.r6.u64 = ctx.r4.u64 ^ 1;
	// lha r5,24(r31)
	ctx.r5.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 24));
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// bl 0x8248e3f8
	ctx.lr = 0x824E541C;
	sub_8248E3F8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// sth r10,26(r31)
	PPC_STORE_U16(ctx.r31.u32 + 26, ctx.r10.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,16(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// sth r11,22(r31)
	PPC_STORE_U16(ctx.r31.u32 + 22, ctx.r11.u16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x824E5448;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x824e5460
	if (cr6.eq) goto loc_824E5460;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x824e5464
	if (!cr6.eq) goto loc_824E5464;
loc_824E5460:
	// li r10,1
	ctx.r10.s64 = 1;
loc_824E5464:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5470
	if (cr0.eq) goto loc_824E5470;
	// li r29,1
	ctx.r29.s64 = 1;
loc_824E5470:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E547C"))) PPC_WEAK_FUNC(sub_824E547C);
PPC_FUNC_IMPL(__imp__sub_824E547C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E5480"))) PPC_WEAK_FUNC(sub_824E5480);
PPC_FUNC_IMPL(__imp__sub_824E5480) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e552c
	if (cr0.eq) goto loc_824E552C;
	// lwz r9,1488(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// lhz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 20);
	// srawi r8,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 8;
	// clrlwi r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x824e552c
	if (!cr6.eq) goto loc_824E552C;
	// lha r8,24(r30)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 24));
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bne cr6,0x824e552c
	if (!cr6.eq) goto loc_824E552C;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bge cr6,0x824e54f0
	if (!cr6.lt) goto loc_824E54F0;
	// mulli r10,r10,10144
	ctx.r10.s64 = ctx.r10.s64 * 10144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,23312
	ctx.r11.s64 = ctx.r11.s64 + 23312;
	// b 0x824e54f4
	goto loc_824E54F4;
loc_824E54F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E54F4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824e5540
	if (cr6.eq) goto loc_824E5540;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x824e5540
	if (!cr6.lt) goto loc_824E5540;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,277
	ctx.r3.u64 = ctx.r3.u64 | 277;
	// bl 0x82480288
	ctx.lr = 0x824E5520;
	sub_82480288(ctx, base);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// sth r11,22(r30)
	PPC_STORE_U16(ctx.r30.u32 + 22, ctx.r11.u16);
	// b 0x824e553c
	goto loc_824E553C;
loc_824E552C:
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r11,26(r30)
	PPC_STORE_U16(ctx.r30.u32 + 26, ctx.r11.u16);
	// sth r10,22(r30)
	PPC_STORE_U16(ctx.r30.u32 + 22, ctx.r10.u16);
loc_824E553C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824E5540:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E5558"))) PPC_WEAK_FUNC(sub_824E5558);
PPC_FUNC_IMPL(__imp__sub_824E5558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e55a4
	if (cr6.eq) goto loc_824E55A4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x824e558c
	if (cr6.eq) goto loc_824E558C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x824e559c
	if (cr6.eq) goto loc_824E559C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x824e558c
	if (cr6.eq) goto loc_824E558C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x824e5594
	if (cr6.eq) goto loc_824E5594;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_824E558C:
	// li r11,180
	ctx.r11.s64 = 180;
	// b 0x824e55a8
	goto loc_824E55A8;
loc_824E5594:
	// li r11,182
	ctx.r11.s64 = 182;
	// b 0x824e55a8
	goto loc_824E55A8;
loc_824E559C:
	// li r11,178
	ctx.r11.s64 = 178;
	// b 0x824e55a8
	goto loc_824E55A8;
loc_824E55A4:
	// li r11,179
	ctx.r11.s64 = 179;
loc_824E55A8:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82480288
	sub_82480288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E55BC"))) PPC_WEAK_FUNC(sub_824E55BC);
PPC_FUNC_IMPL(__imp__sub_824E55BC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E55C0"))) PPC_WEAK_FUNC(sub_824E55C0);
PPC_FUNC_IMPL(__imp__sub_824E55C0) {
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
	ctx.lr = 0x824E55C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x824e57f0
	if (cr6.gt) goto loc_824E57F0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824e5728
	if (cr6.eq) goto loc_824E5728;
	// bdz 0x824e57cc
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_824E57CC;
	// bdz 0x824e56c4
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_824E56C4;
	// bdz 0x824e56c4
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_824E56C4;
	// bdz 0x824e5604
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_824E5604;
	// bdz 0x824e57cc
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_824E57CC;
	// bdz 0x824e5770
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_824E5770;
loc_824E5604:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lhz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// lis r10,0
	ctx.r10.s64 = 0;
	// clrlwi r4,r9,24
	ctx.r4.u64 = ctx.r9.u32 & 0xFF;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lwz r29,-30676(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfsx f1,r29,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E5628;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3900);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x824e57f0
	if (!cr6.gt) goto loc_824E57F0;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r5,10240
	ctx.r5.s64 = 10240;
	// lfs f1,4684(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4684);
	ctx.f1.f64 = double(temp.f32);
loc_824E5648:
	// lha r30,24(r31)
	ctx.r30.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 24));
	// clrlwi r3,r9,16
	ctx.r3.u64 = ctx.r9.u32 & 0xFFFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8248edf8
	ctx.lr = 0x824E5658;
	sub_8248EDF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e57f0
	if (!cr0.eq) goto loc_824E57F0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r29,13264
	ctx.r3.s64 = ctx.r29.s64 + 13264;
loc_824E5668:
	// lhz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// li r7,0
	ctx.r7.s64 = 0;
	// xori r6,r4,1
	ctx.r6.u64 = ctx.r4.u64 ^ 1;
	// bl 0x8248e3f8
	ctx.lr = 0x824E5678;
	sub_8248E3F8(ctx, base);
	// lha r11,26(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 26));
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e57cc
	if (!cr6.eq) goto loc_824E57CC;
	// bl 0x82305bc8
	ctx.lr = 0x824E568C;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lhz r9,22(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 22);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// addi r8,r8,25788
	ctx.r8.s64 = ctx.r8.s64 + 25788;
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwz r11,72(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 72);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x824e57f0
	if (!cr6.gt) goto loc_824E57F0;
	// b 0x824e57cc
	goto loc_824E57CC;
loc_824E56C4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lhz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// lis r10,0
	ctx.r10.s64 = 0;
	// clrlwi r4,r9,24
	ctx.r4.u64 = ctx.r9.u32 & 0xFF;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lwz r30,-30676(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfsx f1,r30,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E56E8;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3900);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x824e57f0
	if (!cr6.gt) goto loc_824E57F0;
	// lha r29,24(r31)
	ctx.r29.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 24));
	// li r5,14336
	ctx.r5.s64 = 14336;
	// clrlwi r3,r9,16
	ctx.r3.u64 = ctx.r9.u32 & 0xFFFF;
	// lfs f1,1156(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1156);
	ctx.f1.f64 = double(temp.f32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8248edf8
	ctx.lr = 0x824E5714;
	sub_8248EDF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e57f0
	if (!cr0.eq) goto loc_824E57F0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r30,13264
	ctx.r3.s64 = ctx.r30.s64 + 13264;
	// b 0x824e5668
	goto loc_824E5668;
loc_824E5728:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lhz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// lis r10,0
	ctx.r10.s64 = 0;
	// clrlwi r4,r9,24
	ctx.r4.u64 = ctx.r9.u32 & 0xFF;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lwz r29,-30676(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfsx f1,r29,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E574C;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3900);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x824e57f0
	if (!cr6.gt) goto loc_824E57F0;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// li r5,14336
	ctx.r5.s64 = 14336;
	// lfs f1,-18988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -18988);
	ctx.f1.f64 = double(temp.f32);
	// b 0x824e5648
	goto loc_824E5648;
loc_824E5770:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e578c
	if (cr0.eq) goto loc_824E578C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x824e57b4
	goto loc_824E57B4;
loc_824E578C:
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_824E57B4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824e57e4
	if (cr6.lt) goto loc_824E57E4;
	// beq cr6,0x824e57d4
	if (cr6.eq) goto loc_824E57D4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824e57e4
	if (cr6.lt) goto loc_824E57E4;
	// beq cr6,0x824e57d4
	if (cr6.eq) goto loc_824E57D4;
loc_824E57CC:
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x824e57f0
	goto loc_824E57F0;
loc_824E57D4:
	// lhz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r28,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r28.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x824e57f0
	goto loc_824E57F0;
loc_824E57E4:
	// lhz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_824E57F0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E57FC"))) PPC_WEAK_FUNC(sub_824E57FC);
PPC_FUNC_IMPL(__imp__sub_824E57FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E5800"))) PPC_WEAK_FUNC(sub_824E5800);
PPC_FUNC_IMPL(__imp__sub_824E5800) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,-30676(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r9,120(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r11,r9,16,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5830
	if (cr0.eq) goto loc_824E5830;
	// li r7,3
	ctx.r7.s64 = 3;
	// b 0x824e5964
	goto loc_824E5964;
loc_824E5830:
	// rlwinm. r8,r9,17,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x824e5864
	if (cr0.eq) goto loc_824E5864;
	// rlwinm. r11,r9,19,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5864
	if (cr0.eq) goto loc_824E5864;
	// lbz r11,1795(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1795);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e5864
	if (cr0.eq) goto loc_824E5864;
	// rlwinm. r11,r9,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e5864
	if (!cr0.eq) goto loc_824E5864;
	// lbz r11,1794(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1794);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x824e5868
	if (cr6.eq) goto loc_824E5868;
loc_824E5864:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E5868:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e592c
	if (!cr0.eq) goto loc_824E592C;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824e58a4
	if (cr6.eq) goto loc_824E58A4;
	// rlwinm. r11,r9,19,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e58a4
	if (cr0.eq) goto loc_824E58A4;
	// lbz r11,1795(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1795);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e58a4
	if (cr0.eq) goto loc_824E58A4;
	// rlwinm. r11,r9,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e58a4
	if (!cr0.eq) goto loc_824E58A4;
	// lbz r11,1794(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1794);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x824e58a8
	if (cr6.eq) goto loc_824E58A8;
loc_824E58A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E58A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e592c
	if (!cr0.eq) goto loc_824E592C;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824e58e4
	if (cr6.eq) goto loc_824E58E4;
	// rlwinm. r11,r9,19,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e58e4
	if (cr0.eq) goto loc_824E58E4;
	// lbz r11,1795(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1795);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e58e4
	if (cr0.eq) goto loc_824E58E4;
	// rlwinm. r11,r9,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e58e4
	if (!cr0.eq) goto loc_824E58E4;
	// lbz r11,1794(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1794);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x824e58e8
	if (cr6.eq) goto loc_824E58E8;
loc_824E58E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E58E8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e592c
	if (!cr0.eq) goto loc_824E592C;
	// rlwinm. r11,r9,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5900
	if (cr0.eq) goto loc_824E5900;
	// lwz r11,1904(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1904);
	// b 0x824e5904
	goto loc_824E5904;
loc_824E5900:
	// lwz r11,1908(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1908);
loc_824E5904:
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x824e5964
	if (!cr6.eq) goto loc_824E5964;
	// lbz r11,1976(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1976);
	// lbz r10,1900(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1900);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e5964
	if (!cr0.eq) goto loc_824E5964;
	// li r7,1
	ctx.r7.s64 = 1;
	// b 0x824e5964
	goto loc_824E5964;
loc_824E592C:
	// lwz r11,1764(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1764);
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x824e5964
	if (!cr6.eq) goto loc_824E5964;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lfs f1,1776(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E594C;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3896(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3896);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x824e5964
	if (!cr6.gt) goto loc_824E5964;
	// li r7,2
	ctx.r7.s64 = 2;
loc_824E5964:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E5978"))) PPC_WEAK_FUNC(sub_824E5978);
PPC_FUNC_IMPL(__imp__sub_824E5978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824E5980;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// std r5,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r5.u64);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// std r6,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r6.u64);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r30.u32);
	// std r7,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r7.u64);
	// std r8,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r8.u64);
	// std r9,192(r1)
	PPC_STORE_U64(ctx.r1.u32 + 192, ctx.r9.u64);
	// stw r30,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r30.u32);
	// stw r30,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r30.u32);
	// stw r30,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x824E59D4;
	sub_82A0FBE0(ctx, base);
	// clrlwi. r29,r28,24
	ctx.r29.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stb r28,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r28.u8);
	// bne 0x824e59e8
	if (!cr0.eq) goto loc_824E59E8;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r11.u8);
loc_824E59E8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30656);
	// lha r11,90(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 90));
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824e5a34
	if (cr6.lt) goto loc_824E5A34;
	// beq cr6,0x824e5a2c
	if (cr6.eq) goto loc_824E5A2C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// subfic r11,r29,0
	xer.ca = ctx.r29.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r29.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blt cr6,0x824e5a20
	if (cr6.lt) goto loc_824E5A20;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// rlwinm r11,r11,0,27,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// b 0x824e5a38
	goto loc_824E5A38;
loc_824E5A20:
	// rlwinm r11,r11,0,29,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE7;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
	// b 0x824e5a38
	goto loc_824E5A38;
loc_824E5A2C:
	// li r11,60
	ctx.r11.s64 = 60;
	// b 0x824e5a38
	goto loc_824E5A38;
loc_824E5A34:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_824E5A38:
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lbz r9,33(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// ble cr6,0x824e5a54
	if (!cr6.gt) goto loc_824E5A54;
	// li r11,100
	ctx.r11.s64 = 100;
loc_824E5A54:
	// cmpwi cr6,r9,7
	cr6.compare<int32_t>(ctx.r9.s32, 7, xer);
	// bne cr6,0x824e5a64
	if (!cr6.eq) goto loc_824E5A64;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// stw r11,21152(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21152, ctx.r11.u32);
loc_824E5A64:
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// stb r30,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r30.u8);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stb r30,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r30.u8);
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x824E5A7C;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r29,1033
	ctx.r10.s64 = ctx.r29.s64 + 1033;
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// sth r30,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r30.u16);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r9,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r9.u32);
	// li r27,89
	ctx.r27.s64 = 89;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r9,13120(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13120);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lhzx r28,r10,r11
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// beq 0x824e5ab4
	if (cr0.eq) goto loc_824E5AB4;
	// lbz r27,13119(r11)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13119);
loc_824E5AB4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r29,32496(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227d7a0
	ctx.lr = 0x824E5AC8;
	sub_8227D7A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x824e5af0
	if (!cr6.eq) goto loc_824E5AF0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x824E5AE4;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5af0
	if (cr0.eq) goto loc_824E5AF0;
	// li r30,1
	ctx.r30.s64 = 1;
loc_824E5AF0:
	// stb r30,86(r31)
	PPC_STORE_U8(ctx.r31.u32 + 86, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E5B00"))) PPC_WEAK_FUNC(sub_824E5B00);
PPC_FUNC_IMPL(__imp__sub_824E5B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824E5B08;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,-30668(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// lbz r11,9(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e5b44
	if (cr0.eq) goto loc_824E5B44;
	// lbz r11,34(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 34);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824e5b44
	if (!cr6.eq) goto loc_824E5B44;
	// li r11,500
	ctx.r11.s64 = 500;
	// stb r27,34(r3)
	PPC_STORE_U8(ctx.r3.u32 + 34, ctx.r27.u8);
	// sth r11,84(r3)
	PPC_STORE_U16(ctx.r3.u32 + 84, ctx.r11.u16);
loc_824E5B44:
	// lbz r11,34(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 34);
	// li r26,6
	ctx.r26.s64 = 6;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824e5ba0
	if (!cr0.eq) goto loc_824E5BA0;
	// lbz r11,35(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 35);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824e5ba0
	if (cr6.eq) goto loc_824E5BA0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824e5b78
	if (cr6.eq) goto loc_824E5B78;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824e5ba0
	if (cr6.eq) goto loc_824E5BA0;
	// stb r27,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r27.u8);
	// b 0x824e5ba0
	goto loc_824E5BA0;
loc_824E5B78:
	// lhz r30,84(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 84);
	// lwz r3,-30668(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x824E5B88;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824e5b9c
	if (cr0.eq) goto loc_824E5B9C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lbz r3,33(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x824806a8
	ctx.lr = 0x824E5B9C;
	sub_824806A8(ctx, base);
loc_824E5B9C:
	// stb r26,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r26.u8);
loc_824E5BA0:
	// lbz r11,35(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 35);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824e5be0
	if (cr6.eq) goto loc_824E5BE0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824e5bf0
	if (cr6.eq) goto loc_824E5BF0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824e5c14
	if (cr6.eq) goto loc_824E5C14;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824e5c38
	if (cr6.eq) goto loc_824E5C38;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824e5c78
	if (cr6.eq) goto loc_824E5C78;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824e5cd8
	if (cr6.eq) goto loc_824E5CD8;
	// lbz r11,34(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 34);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e5ccc
	if (cr0.eq) goto loc_824E5CCC;
loc_824E5BE0:
	// li r11,2
	ctx.r11.s64 = 2;
	// sth r27,80(r31)
	PPC_STORE_U16(ctx.r31.u32 + 80, ctx.r27.u16);
	// sth r27,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r27.u16);
	// stb r11,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r11.u8);
loc_824E5BF0:
	// lhz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 80);
	// lhz r10,82(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 82);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,80(r31)
	PPC_STORE_U16(ctx.r31.u32 + 80, ctx.r11.u16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x824e5ccc
	if (cr6.lt) goto loc_824E5CCC;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r11.u8);
loc_824E5C14:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e5d50
	ctx.lr = 0x824E5C20;
	sub_824E5D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824e5ea0
	ctx.lr = 0x824E5C28;
	sub_824E5EA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5ccc
	if (cr0.eq) goto loc_824E5CCC;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r11.u8);
loc_824E5C38:
	// lwz r3,-30668(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x824E5C44;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824e5ccc
	if (cr0.eq) goto loc_824E5CCC;
	// sth r27,80(r31)
	PPC_STORE_U16(ctx.r31.u32 + 80, ctx.r27.u16);
	// bl 0x82305bc8
	ctx.lr = 0x824E5C54;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// li r9,5
	ctx.r9.s64 = 5;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stb r9,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r9.u8);
	// mulli r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 * 80;
	// sth r11,82(r31)
	PPC_STORE_U16(ctx.r31.u32 + 82, ctx.r11.u16);
loc_824E5C78:
	// lwz r3,-30668(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x824E5C84;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824e5ca8
	if (cr0.eq) goto loc_824E5CA8;
	// lhz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 80);
	// lhz r10,82(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 82);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,80(r31)
	PPC_STORE_U16(ctx.r31.u32 + 80, ctx.r11.u16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x824e5ccc
	if (!cr6.gt) goto loc_824E5CCC;
loc_824E5CA8:
	// lwz r3,-30668(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x824E5CB4;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824e5cc8
	if (cr0.eq) goto loc_824E5CC8;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// lbz r3,33(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x824806a8
	ctx.lr = 0x824E5CC8;
	sub_824806A8(ctx, base);
loc_824E5CC8:
	// stb r26,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r26.u8);
loc_824E5CCC:
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_824E5CD8:
	// lwz r3,-30668(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x824E5CE4;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x824e5ccc
	if (!cr0.eq) goto loc_824E5CCC;
	// lbz r11,34(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 34);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824e5d44
	if (!cr6.eq) goto loc_824E5D44;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5d14
	if (cr0.eq) goto loc_824E5D14;
	// stb r27,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r27.u8);
	// b 0x824e5d44
	goto loc_824E5D44;
loc_824E5D14:
	// lwz r3,-30668(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x824E5D20;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824e5d34
	if (cr0.eq) goto loc_824E5D34;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r11.u8);
	// b 0x824e5d44
	goto loc_824E5D44;
loc_824E5D34:
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r11,82(r31)
	PPC_STORE_U16(ctx.r31.u32 + 82, ctx.r11.u16);
	// stb r10,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r10.u8);
loc_824E5D44:
	// stb r27,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r27.u8);
	// b 0x824e5ccc
	goto loc_824E5CCC;
}

__attribute__((alias("__imp__sub_824E5D4C"))) PPC_WEAK_FUNC(sub_824E5D4C);
PPC_FUNC_IMPL(__imp__sub_824E5D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E5D50"))) PPC_WEAK_FUNC(sub_824E5D50);
PPC_FUNC_IMPL(__imp__sub_824E5D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E5D58;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e5d80
	if (cr0.eq) goto loc_824E5D80;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e5e94
	goto loc_824E5E94;
loc_824E5D80:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x824E5D90;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x824e5e90
	if (!cr0.eq) goto loc_824E5E90;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e5db0
	if (cr6.eq) goto loc_824E5DB0;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x824e5e84
	if (!cr6.eq) goto loc_824E5E84;
loc_824E5DB0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_824E5DB4:
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e5dc8
	if (cr6.eq) goto loc_824E5DC8;
	// bl 0x8249eb20
	ctx.lr = 0x824E5DC4;
	sub_8249EB20(ctx, base);
	// b 0x824e5dcc
	goto loc_824E5DCC;
loc_824E5DC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E5DCC:
	// addi r11,r3,9
	ctx.r11.s64 = ctx.r3.s64 + 9;
	// lbz r10,86(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 86);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bne 0x824e5e30
	if (!cr0.eq) goto loc_824E5E30;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// ori r10,r10,608
	ctx.r10.u64 = ctx.r10.u64 | 608;
	// ori r9,r9,557
	ctx.r9.u64 = ctx.r9.u64 | 557;
	// ori r8,r8,721
	ctx.r8.u64 = ctx.r8.u64 | 721;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
loc_824E5E0C:
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x824e5e78
	if (cr6.eq) goto loc_824E5E78;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x824e5e0c
	if (cr6.lt) goto loc_824E5E0C;
loc_824E5E30:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824E5E34:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e5e40
	if (cr0.eq) goto loc_824E5E40;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
loc_824E5E40:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bgt cr6,0x824e5e80
	if (cr6.gt) goto loc_824E5E80;
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// ble cr6,0x824e5e84
	if (!cr6.gt) goto loc_824E5E84;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824e5db4
	if (cr6.eq) goto loc_824E5DB4;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x824e5db4
	if (cr6.eq) goto loc_824E5DB4;
	// b 0x824e5e84
	goto loc_824E5E84;
loc_824E5E78:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x824e5e34
	goto loc_824E5E34;
loc_824E5E80:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
loc_824E5E84:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// stw r10,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r10.u32);
loc_824E5E90:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824E5E94:
	// stb r11,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E5EA0"))) PPC_WEAK_FUNC(sub_824E5EA0);
PPC_FUNC_IMPL(__imp__sub_824E5EA0) {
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
	// lbz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// bl 0x824e5800
	ctx.lr = 0x824E5EBC;
	sub_824E5800(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x824e5eec
	if (cr6.lt) goto loc_824E5EEC;
	// beq cr6,0x824e5ee4
	if (cr6.eq) goto loc_824E5EE4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x824e5edc
	if (cr6.lt) goto loc_824E5EDC;
	// bne cr6,0x824e5f2c
	if (!cr6.eq) goto loc_824E5F2C;
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// b 0x824e5f08
	goto loc_824E5F08;
loc_824E5EDC:
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// b 0x824e5f08
	goto loc_824E5F08;
loc_824E5EE4:
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// b 0x824e5f08
	goto loc_824E5F08;
loc_824E5EEC:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e5f2c
	if (cr6.eq) goto loc_824E5F2C;
	// bl 0x8249eb20
	ctx.lr = 0x824E5EFC;
	sub_8249EB20(ctx, base);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
loc_824E5F08:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824e5f2c
	if (cr6.eq) goto loc_824E5F2C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e5f38
	if (cr0.eq) goto loc_824E5F38;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824e5f4c
	goto loc_824E5F4C;
loc_824E5F2C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
loc_824E5F38:
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r5,33(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x824805d8
	ctx.lr = 0x824E5F48;
	sub_824805D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_824E5F4C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E5F60"))) PPC_WEAK_FUNC(sub_824E5F60);
PPC_FUNC_IMPL(__imp__sub_824E5F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r7,-30624(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30624);
	// stb r9,60(r3)
	PPC_STORE_U8(ctx.r3.u32 + 60, ctx.r9.u8);
	// bne cr6,0x824e5f8c
	if (!cr6.eq) goto loc_824E5F8C;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x824e5f9c
	goto loc_824E5F9C;
loc_824E5F8C:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_824E5F9C:
	// stw r11,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824e5fb0
	if (!cr6.eq) goto loc_824E5FB0;
loc_824E5FA8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e5fc0
	goto loc_824E5FC0;
loc_824E5FB0:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e5fa8
	if (cr6.eq) goto loc_824E5FA8;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
loc_824E5FC0:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,20(r7)
	PPC_STORE_U32(ctx.r7.u32 + 20, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,8(r7)
	PPC_STORE_U8(ctx.r7.u32 + 8, ctx.r9.u8);
	// stw r10,16(r7)
	PPC_STORE_U32(ctx.r7.u32 + 16, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E5FE0"))) PPC_WEAK_FUNC(sub_824E5FE0);
PPC_FUNC_IMPL(__imp__sub_824E5FE0) {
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
	// bl 0x824e6038
	ctx.lr = 0x824E6000;
	sub_824E6038(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e6018
	if (cr0.eq) goto loc_824E6018;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824e6018
	if (cr6.eq) goto loc_824E6018;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824E6018;
	sub_82A10550(ctx, base);
loc_824E6018:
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

__attribute__((alias("__imp__sub_824E6034"))) PPC_WEAK_FUNC(sub_824E6034);
PPC_FUNC_IMPL(__imp__sub_824E6034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E6038"))) PPC_WEAK_FUNC(sub_824E6038);
PPC_FUNC_IMPL(__imp__sub_824E6038) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,17240
	ctx.r11.s64 = ctx.r11.s64 + 17240;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x824e6084
	if (cr6.eq) goto loc_824E6084;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E6080;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_824E6084:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e6094
	if (cr6.eq) goto loc_824E6094;
	// bl 0x82a10550
	ctx.lr = 0x824E6094;
	sub_82A10550(ctx, base);
loc_824E6094:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x824E60A4;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824e60b8
	if (cr0.eq) goto loc_824E60B8;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x824E60B8;
	sub_824806A8(ctx, base);
loc_824E60B8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r30.u8);
	// stw r30,-30624(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30624, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E60E8"))) PPC_WEAK_FUNC(sub_824E60E8);
PPC_FUNC_IMPL(__imp__sub_824E60E8) {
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
	// lwz r3,-30624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30624);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824e6178
	if (!cr6.eq) goto loc_824E6178;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x824E6110;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x824e6144
	if (cr0.eq) goto loc_824E6144;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// addi r9,r10,17240
	ctx.r9.s64 = ctx.r10.s64 + 17240;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// b 0x824e6148
	goto loc_824E6148;
loc_824E6144:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_824E6148:
	// stw r10,-30624(r31)
	PPC_STORE_U32(ctx.r31.u32 + -30624, ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824e615c
	if (!cr6.eq) goto loc_824E615C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824e6178
	goto loc_824E6178;
loc_824E615C:
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
	// stb r11,8(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8, ctx.r11.u8);
	// bl 0x824e6bc8
	ctx.lr = 0x824E6174;
	sub_824E6BC8(ctx, base);
	// lwz r3,-30624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30624);
loc_824E6178:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E618C"))) PPC_WEAK_FUNC(sub_824E618C);
PPC_FUNC_IMPL(__imp__sub_824E618C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E6190"))) PPC_WEAK_FUNC(sub_824E6190);
PPC_FUNC_IMPL(__imp__sub_824E6190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e61b8
	if (cr6.eq) goto loc_824E61B8;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e61b8
	if (!cr0.eq) goto loc_824E61B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_824E61B8:
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E61CC"))) PPC_WEAK_FUNC(sub_824E61CC);
PPC_FUNC_IMPL(__imp__sub_824E61CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E61D0"))) PPC_WEAK_FUNC(sub_824E61D0);
PPC_FUNC_IMPL(__imp__sub_824E61D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e61f4
	if (cr6.eq) goto loc_824E61F4;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_824E61F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E61FC"))) PPC_WEAK_FUNC(sub_824E61FC);
PPC_FUNC_IMPL(__imp__sub_824E61FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E6200"))) PPC_WEAK_FUNC(sub_824E6200);
PPC_FUNC_IMPL(__imp__sub_824E6200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x824E6208;
	__savegprlr_14(ctx, base);
	// stwu r1,-944(r1)
	ea = -944 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// clrlwi r28,r5,19
	ctx.r28.u64 = ctx.r5.u32 & 0x1FFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x824e6240
	if (!cr6.eq) goto loc_824E6240;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824E6238:
	// addi r3,r11,16944
	ctx.r3.s64 = ctx.r11.s64 + 16944;
	// b 0x824e626c
	goto loc_824E626C;
loc_824E6240:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x824e6258
	if (!cr6.eq) goto loc_824E6258;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x824e6238
	goto loc_824E6238;
loc_824E6258:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x822804e8
	ctx.lr = 0x824E626C;
	sub_822804E8(ctx, base);
loc_824E626C:
	// lhz r11,122(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 122);
	// li r20,16
	ctx.r20.s64 = 16;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x824e6280
	if (cr6.eq) goto loc_824E6280;
	// mr r20,r11
	ctx.r20.u64 = ctx.r11.u64;
loc_824E6280:
	// clrlwi r21,r20,16
	ctx.r21.u64 = ctx.r20.u32 & 0xFFFF;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r5,36
	ctx.r5.s64 = 36;
	// subfc r11,r11,r21
	xer.ca = ctx.r21.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r21.s64 - ctx.r11.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// clrlwi r31,r11,31
	ctx.r31.u64 = ctx.r11.u32 & 0x1;
	// bl 0x82a0fbe0
	ctx.lr = 0x824E62A4;
	sub_82A0FBE0(ctx, base);
	// mr r22,r31
	ctx.r22.u64 = ctx.r31.u64;
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x824e6328
	if (!cr0.eq) goto loc_824E6328;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e6328
	if (cr0.eq) goto loc_824E6328;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// ori r11,r11,401
	ctx.r11.u64 = ctx.r11.u64 | 401;
	// ori r10,r10,402
	ctx.r10.u64 = ctx.r10.u64 | 402;
	// ori r9,r9,403
	ctx.r9.u64 = ctx.r9.u64 | 403;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lis r6,256
	ctx.r6.s64 = 16777216;
	// ori r11,r8,404
	ctx.r11.u64 = ctx.r8.u64 | 404;
	// ori r10,r7,405
	ctx.r10.u64 = ctx.r7.u64 | 405;
	// ori r9,r6,406
	ctx.r9.u64 = ctx.r6.u64 | 406;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// ori r10,r4,408
	ctx.r10.u64 = ctx.r4.u64 | 408;
	// ori r11,r5,407
	ctx.r11.u64 = ctx.r5.u64 | 407;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// b 0x824e69dc
	goto loc_824E69DC;
loc_824E6328:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// lwz r24,32496(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bne cr6,0x824e6424
	if (!cr6.eq) goto loc_824E6424;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r25,1
	ctx.r25.s64 = 1;
	// bl 0x8227cd78
	ctx.lr = 0x824E634C;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x824e6370
	if (!cr6.eq) goto loc_824E6370;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x824E6360;
	sub_8227CCF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 & ctx.r25.u64;
loc_824E6370:
	// lwz r26,16(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x824e6410
	if (cr6.eq) goto loc_824E6410;
	// lwz r29,20(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// clrlwi r28,r28,16
	ctx.r28.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_824E638C:
	// add r4,r30,r29
	ctx.r4.u64 = ctx.r30.u64 + ctx.r29.u64;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// li r5,80
	ctx.r5.s64 = 80;
	// bl 0x82a12c20
	ctx.lr = 0x824E639C;
	sub_82A12C20(ctx, base);
	// lhz r11,704(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 704);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x824e63bc
	if (cr6.eq) goto loc_824E63BC;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r30,r30,80
	ctx.r30.s64 = ctx.r30.s64 + 80;
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r26.u32, xer);
	// blt cr6,0x824e638c
	if (cr6.lt) goto loc_824E638C;
	// b 0x824e6410
	goto loc_824E6410;
loc_824E63BC:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// addi r4,r1,712
	ctx.r4.s64 = ctx.r1.s64 + 712;
	// bne 0x824e63d4
	if (!cr0.eq) goto loc_824E63D4;
	// addi r4,r1,748
	ctx.r4.s64 = ctx.r1.s64 + 748;
loc_824E63D4:
	// bl 0x82a12c20
	ctx.lr = 0x824E63D8;
	sub_82A12C20(ctx, base);
	// lwz r11,32(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 32);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x824e6410
	if (!cr6.lt) goto loc_824E6410;
	// lwz r11,708(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 708);
loc_824E63E8:
	// lwz r10,32(r19)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r19.u32 + 32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r19
	PPC_STORE_U32(ctx.r10.u32 + ctx.r19.u32, ctx.r11.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r10,32(r19)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r19.u32 + 32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,32(r19)
	PPC_STORE_U32(ctx.r19.u32 + 32, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// blt cr6,0x824e63e8
	if (cr6.lt) goto loc_824E63E8;
loc_824E6410:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// bne cr6,0x824e6424
	if (!cr6.eq) goto loc_824E6424;
	// lwz r11,32(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 32);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x824e69e8
	if (!cr6.lt) goto loc_824E69E8;
loc_824E6424:
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// ori r11,r11,351
	ctx.r11.u64 = ctx.r11.u64 | 351;
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// ori r10,r10,352
	ctx.r10.u64 = ctx.r10.u64 | 352;
	// stw r31,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r31.u32);
	// ori r9,r9,353
	ctx.r9.u64 = ctx.r9.u64 | 353;
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// ori r11,r8,354
	ctx.r11.u64 = ctx.r8.u64 | 354;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// lis r6,256
	ctx.r6.s64 = 16777216;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// stw r31,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r31.u32);
	// ori r10,r7,355
	ctx.r10.u64 = ctx.r7.u64 | 355;
	// stw r31,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r31.u32);
	// ori r9,r6,256
	ctx.r9.u64 = ctx.r6.u64 | 256;
	// stw r31,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r31.u32);
	// ori r11,r5,257
	ctx.r11.u64 = ctx.r5.u64 | 257;
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// stw r9,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r9.u32);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// lis r29,256
	ctx.r29.s64 = 16777216;
	// stw r31,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r31.u32);
	// ori r10,r4,258
	ctx.r10.u64 = ctx.r4.u64 | 258;
	// stw r31,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r31.u32);
	// ori r9,r3,259
	ctx.r9.u64 = ctx.r3.u64 | 259;
	// stw r31,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r31.u32);
	// ori r11,r29,260
	ctx.r11.u64 = ctx.r29.u64 | 260;
	// stw r10,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r10.u32);
	// lis r28,256
	ctx.r28.s64 = 16777216;
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// lis r27,256
	ctx.r27.s64 = 16777216;
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// lis r26,256
	ctx.r26.s64 = 16777216;
	// ori r10,r28,286
	ctx.r10.u64 = ctx.r28.u64 | 286;
	// ori r9,r27,287
	ctx.r9.u64 = ctx.r27.u64 | 287;
	// ori r11,r26,288
	ctx.r11.u64 = ctx.r26.u64 | 288;
	// stw r10,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// lis r22,256
	ctx.r22.s64 = 16777216;
	// stw r9,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r9.u32);
	// lis r25,256
	ctx.r25.s64 = 16777216;
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
	// lis r18,256
	ctx.r18.s64 = 16777216;
	// lis r17,256
	ctx.r17.s64 = 16777216;
	// ori r10,r22,290
	ctx.r10.u64 = ctx.r22.u64 | 290;
	// ori r8,r25,289
	ctx.r8.u64 = ctx.r25.u64 | 289;
	// ori r9,r18,271
	ctx.r9.u64 = ctx.r18.u64 | 271;
	// stw r10,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r10.u32);
	// ori r11,r17,272
	ctx.r11.u64 = ctx.r17.u64 | 272;
	// stw r8,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r8.u32);
	// lis r15,256
	ctx.r15.s64 = 16777216;
	// stw r9,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r9.u32);
	// lis r16,256
	ctx.r16.s64 = 16777216;
	// stw r11,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r11.u32);
	// lis r14,256
	ctx.r14.s64 = 16777216;
	// ori r10,r15,274
	ctx.r10.u64 = ctx.r15.u64 | 274;
	// li r30,5
	ctx.r30.s64 = 5;
	// ori r8,r16,273
	ctx.r8.u64 = ctx.r16.u64 | 273;
	// stw r10,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r10.u32);
	// ori r7,r14,275
	ctx.r7.u64 = ctx.r14.u64 | 275;
	// stw r30,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r30.u32);
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// stw r30,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r30.u32);
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// stw r30,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r30.u32);
	// stw r8,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r8.u32);
	// ori r10,r9,281
	ctx.r10.u64 = ctx.r9.u64 | 281;
	// stw r7,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r7.u32);
	// ori r11,r11,282
	ctx.r11.u64 = ctx.r11.u64 | 282;
	// stw r30,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r30.u32);
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// stw r10,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r10.u32);
	// stw r11,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r11.u32);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// ori r9,r9,283
	ctx.r9.u64 = ctx.r9.u64 | 283;
	// stw r31,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r31.u32);
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// stw r31,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r31.u32);
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// stw r9,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r9.u32);
	// ori r10,r10,284
	ctx.r10.u64 = ctx.r10.u64 | 284;
	// stw r31,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r31.u32);
	// ori r11,r11,285
	ctx.r11.u64 = ctx.r11.u64 | 285;
	// stw r30,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r30.u32);
	// ori r9,r8,276
	ctx.r9.u64 = ctx.r8.u64 | 276;
	// stw r10,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r10.u32);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// stw r11,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r11.u32);
	// lis r6,256
	ctx.r6.s64 = 16777216;
	// stw r9,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r9.u32);
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// stw r31,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r31.u32);
	// ori r10,r7,277
	ctx.r10.u64 = ctx.r7.u64 | 277;
	// stw r31,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r31.u32);
	// ori r11,r6,278
	ctx.r11.u64 = ctx.r6.u64 | 278;
	// stw r31,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r31.u32);
	// ori r9,r5,279
	ctx.r9.u64 = ctx.r5.u64 | 279;
	// stw r10,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r10.u32);
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// stw r11,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r11.u32);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// stw r9,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r9.u32);
	// lis r29,256
	ctx.r29.s64 = 16777216;
	// stw r30,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r30.u32);
	// ori r10,r4,280
	ctx.r10.u64 = ctx.r4.u64 | 280;
	// stw r31,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r31.u32);
	// ori r11,r3,231
	ctx.r11.u64 = ctx.r3.u64 | 231;
	// stw r31,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r31.u32);
	// ori r9,r29,232
	ctx.r9.u64 = ctx.r29.u64 | 232;
	// stw r10,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r10.u32);
	// lis r28,256
	ctx.r28.s64 = 16777216;
	// stw r11,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r11.u32);
	// lis r27,256
	ctx.r27.s64 = 16777216;
	// stw r9,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r9.u32);
	// lis r26,256
	ctx.r26.s64 = 16777216;
	// stw r31,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r31.u32);
	// ori r10,r28,233
	ctx.r10.u64 = ctx.r28.u64 | 233;
	// stw r30,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r30.u32);
	// ori r11,r27,234
	ctx.r11.u64 = ctx.r27.u64 | 234;
	// stw r31,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r31.u32);
	// ori r9,r26,235
	ctx.r9.u64 = ctx.r26.u64 | 235;
	// stw r10,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r10.u32);
	// lis r25,256
	ctx.r25.s64 = 16777216;
	// stw r11,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r11.u32);
	// lis r22,256
	ctx.r22.s64 = 16777216;
	// stw r9,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r9.u32);
	// lis r18,256
	ctx.r18.s64 = 16777216;
	// stw r31,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r31.u32);
	// ori r10,r25,246
	ctx.r10.u64 = ctx.r25.u64 | 246;
	// stw r31,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r31.u32);
	// ori r11,r22,247
	ctx.r11.u64 = ctx.r22.u64 | 247;
	// stw r30,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r30.u32);
	// ori r9,r18,248
	ctx.r9.u64 = ctx.r18.u64 | 248;
	// stw r10,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r10.u32);
	// lis r17,256
	ctx.r17.s64 = 16777216;
	// stw r11,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r11.u32);
	// lis r16,256
	ctx.r16.s64 = 16777216;
	// stw r9,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r9.u32);
	// lis r15,256
	ctx.r15.s64 = 16777216;
	// ori r10,r17,249
	ctx.r10.u64 = ctx.r17.u64 | 249;
	// ori r11,r16,250
	ctx.r11.u64 = ctx.r16.u64 | 250;
	// ori r9,r15,266
	ctx.r9.u64 = ctx.r15.u64 | 266;
	// stw r10,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r10.u32);
	// stw r11,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r11.u32);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// stw r9,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r9.u32);
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// ori r10,r10,267
	ctx.r10.u64 = ctx.r10.u64 | 267;
	// ori r11,r11,268
	ctx.r11.u64 = ctx.r11.u64 | 268;
	// ori r9,r9,269
	ctx.r9.u64 = ctx.r9.u64 | 269;
	// stw r11,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r11.u32);
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// stw r10,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r10.u32);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// ori r11,r11,262
	ctx.r11.u64 = ctx.r11.u64 | 262;
	// stw r9,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r9.u32);
	// ori r10,r10,261
	ctx.r10.u64 = ctx.r10.u64 | 261;
	// stw r31,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r31.u32);
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// stw r11,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r11.u32);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// stw r10,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r10.u32);
	// lis r6,256
	ctx.r6.s64 = 16777216;
	// stw r31,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r31.u32);
	// ori r9,r9,263
	ctx.r9.u64 = ctx.r9.u64 | 263;
	// stw r31,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r31.u32);
	// ori r10,r7,264
	ctx.r10.u64 = ctx.r7.u64 | 264;
	// stw r30,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r30.u32);
	// ori r11,r6,265
	ctx.r11.u64 = ctx.r6.u64 | 265;
	// stw r9,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r9.u32);
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// stw r10,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r10.u32);
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// stw r11,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r11.u32);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// stw r31,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r31.u32);
	// ori r9,r5,366
	ctx.r9.u64 = ctx.r5.u64 | 366;
	// stw r31,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r31.u32);
	// ori r10,r4,367
	ctx.r10.u64 = ctx.r4.u64 | 367;
	// stw r31,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r31.u32);
	// ori r11,r3,368
	ctx.r11.u64 = ctx.r3.u64 | 368;
	// stw r9,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r9.u32);
	// lis r29,256
	ctx.r29.s64 = 16777216;
	// stw r10,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r10.u32);
	// lis r28,256
	ctx.r28.s64 = 16777216;
	// stw r11,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r11.u32);
	// lis r27,256
	ctx.r27.s64 = 16777216;
	// stw r30,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r30.u32);
	// ori r9,r29,369
	ctx.r9.u64 = ctx.r29.u64 | 369;
	// stw r31,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r31.u32);
	// ori r10,r28,370
	ctx.r10.u64 = ctx.r28.u64 | 370;
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// ori r11,r27,371
	ctx.r11.u64 = ctx.r27.u64 | 371;
	// stw r9,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r9.u32);
	// lis r26,256
	ctx.r26.s64 = 16777216;
	// stw r10,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r10.u32);
	// lis r25,256
	ctx.r25.s64 = 16777216;
	// stw r11,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, ctx.r11.u32);
	// lis r22,256
	ctx.r22.s64 = 16777216;
	// stw r31,516(r1)
	PPC_STORE_U32(ctx.r1.u32 + 516, ctx.r31.u32);
	// ori r9,r26,372
	ctx.r9.u64 = ctx.r26.u64 | 372;
	// stw r30,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r30.u32);
	// ori r10,r25,373
	ctx.r10.u64 = ctx.r25.u64 | 373;
	// stw r31,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r31.u32);
	// ori r11,r22,374
	ctx.r11.u64 = ctx.r22.u64 | 374;
	// stw r9,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r9.u32);
	// lis r18,256
	ctx.r18.s64 = 16777216;
	// stw r10,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r10.u32);
	// lis r17,256
	ctx.r17.s64 = 16777216;
	// stw r11,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r11.u32);
	// lis r16,256
	ctx.r16.s64 = 16777216;
	// stw r31,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, ctx.r31.u32);
	// ori r9,r18,375
	ctx.r9.u64 = ctx.r18.u64 | 375;
	// stw r31,552(r1)
	PPC_STORE_U32(ctx.r1.u32 + 552, ctx.r31.u32);
	// ori r10,r17,376
	ctx.r10.u64 = ctx.r17.u64 | 376;
	// stw r30,556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 556, ctx.r30.u32);
	// ori r11,r16,377
	ctx.r11.u64 = ctx.r16.u64 | 377;
	// stw r9,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r9.u32);
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// stw r10,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r10.u32);
	// lis r15,256
	ctx.r15.s64 = 16777216;
	// stw r11,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r11.u32);
	// lis r14,256
	ctx.r14.s64 = 16777216;
	// ori r8,r8,270
	ctx.r8.u64 = ctx.r8.u64 | 270;
	// ori r9,r15,378
	ctx.r9.u64 = ctx.r15.u64 | 378;
	// ori r10,r14,379
	ctx.r10.u64 = ctx.r14.u64 | 379;
	// stw r8,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r8.u32);
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// stw r9,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r9.u32);
	// stw r10,572(r1)
	PPC_STORE_U32(ctx.r1.u32 + 572, ctx.r10.u32);
	// ori r11,r11,380
	ctx.r11.u64 = ctx.r11.u64 | 380;
	// stw r11,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r11.u32);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// stw r31,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r31.u32);
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// stw r31,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r31.u32);
	// ori r10,r10,381
	ctx.r10.u64 = ctx.r10.u64 | 381;
	// stw r31,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r31.u32);
	// ori r11,r11,382
	ctx.r11.u64 = ctx.r11.u64 | 382;
	// stw r30,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r30.u32);
	// ori r9,r9,383
	ctx.r9.u64 = ctx.r9.u64 | 383;
	// stw r10,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r10.u32);
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// stw r11,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r11.u32);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// stw r9,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r9.u32);
	// lis r6,256
	ctx.r6.s64 = 16777216;
	// stw r31,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r31.u32);
	// ori r10,r8,384
	ctx.r10.u64 = ctx.r8.u64 | 384;
	// stw r31,620(r1)
	PPC_STORE_U32(ctx.r1.u32 + 620, ctx.r31.u32);
	// ori r11,r7,385
	ctx.r11.u64 = ctx.r7.u64 | 385;
	// stw r31,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r31.u32);
	// ori r9,r6,386
	ctx.r9.u64 = ctx.r6.u64 | 386;
	// stw r10,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r10.u32);
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// stw r11,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r11.u32);
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// stw r9,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r9.u32);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// stw r30,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r30.u32);
	// ori r10,r5,387
	ctx.r10.u64 = ctx.r5.u64 | 387;
	// stw r31,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r31.u32);
	// ori r11,r4,388
	ctx.r11.u64 = ctx.r4.u64 | 388;
	// stw r31,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r31.u32);
	// ori r9,r3,389
	ctx.r9.u64 = ctx.r3.u64 | 389;
	// stw r10,636(r1)
	PPC_STORE_U32(ctx.r1.u32 + 636, ctx.r10.u32);
	// lis r29,256
	ctx.r29.s64 = 16777216;
	// stw r11,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r11.u32);
	// lis r28,256
	ctx.r28.s64 = 16777216;
	// stw r9,644(r1)
	PPC_STORE_U32(ctx.r1.u32 + 644, ctx.r9.u32);
	// lis r27,256
	ctx.r27.s64 = 16777216;
	// stw r31,660(r1)
	PPC_STORE_U32(ctx.r1.u32 + 660, ctx.r31.u32);
	// ori r10,r29,390
	ctx.r10.u64 = ctx.r29.u64 | 390;
	// stw r30,664(r1)
	PPC_STORE_U32(ctx.r1.u32 + 664, ctx.r30.u32);
	// ori r11,r28,391
	ctx.r11.u64 = ctx.r28.u64 | 391;
	// stw r31,688(r1)
	PPC_STORE_U32(ctx.r1.u32 + 688, ctx.r31.u32);
	// ori r9,r27,392
	ctx.r9.u64 = ctx.r27.u64 | 392;
	// stw r10,648(r1)
	PPC_STORE_U32(ctx.r1.u32 + 648, ctx.r10.u32);
	// lis r26,256
	ctx.r26.s64 = 16777216;
	// stw r11,668(r1)
	PPC_STORE_U32(ctx.r1.u32 + 668, ctx.r11.u32);
	// lis r25,256
	ctx.r25.s64 = 16777216;
	// stw r9,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r9.u32);
	// lis r22,256
	ctx.r22.s64 = 16777216;
	// stw r31,692(r1)
	PPC_STORE_U32(ctx.r1.u32 + 692, ctx.r31.u32);
	// ori r10,r26,393
	ctx.r10.u64 = ctx.r26.u64 | 393;
	// stw r31,696(r1)
	PPC_STORE_U32(ctx.r1.u32 + 696, ctx.r31.u32);
	// ori r11,r25,394
	ctx.r11.u64 = ctx.r25.u64 | 394;
	// stw r30,700(r1)
	PPC_STORE_U32(ctx.r1.u32 + 700, ctx.r30.u32);
	// ori r9,r22,395
	ctx.r9.u64 = ctx.r22.u64 | 395;
	// stw r10,676(r1)
	PPC_STORE_U32(ctx.r1.u32 + 676, ctx.r10.u32);
	// stw r11,680(r1)
	PPC_STORE_U32(ctx.r1.u32 + 680, ctx.r11.u32);
	// cmplwi cr6,r21,16
	cr6.compare<uint32_t>(ctx.r21.u32, 16, xer);
	// stw r9,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, ctx.r9.u32);
	// blt cr6,0x824e69cc
	if (cr6.lt) goto loc_824E69CC;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r20,6
	ctx.r20.s64 = 6;
	// bl 0x8227cf10
	ctx.lr = 0x824E6900;
	sub_8227CF10(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x824e6940
	if (cr6.lt) goto loc_824E6940;
	// beq cr6,0x824e6938
	if (cr6.eq) goto loc_824E6938;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x824e6930
	if (cr6.lt) goto loc_824E6930;
	// beq cr6,0x824e6928
	if (cr6.eq) goto loc_824E6928;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bge cr6,0x824e69cc
	if (!cr6.lt) goto loc_824E69CC;
	// mr r20,r31
	ctx.r20.u64 = ctx.r31.u64;
	// b 0x824e69cc
	goto loc_824E69CC;
loc_824E6928:
	// li r20,1
	ctx.r20.s64 = 1;
	// b 0x824e69cc
	goto loc_824E69CC;
loc_824E6930:
	// li r20,9
	ctx.r20.s64 = 9;
	// b 0x824e69cc
	goto loc_824E69CC;
loc_824E6938:
	// li r20,8
	ctx.r20.s64 = 8;
	// b 0x824e69cc
	goto loc_824E69CC;
loc_824E6940:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8227cb98
	ctx.lr = 0x824E694C;
	sub_8227CB98(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bgt cr6,0x824e6998
	if (cr6.gt) goto loc_824E6998;
	// beq cr6,0x824e69c8
	if (cr6.eq) goto loc_824E69C8;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x824e6990
	if (cr6.eq) goto loc_824E6990;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x824e69c8
	if (cr6.eq) goto loc_824E69C8;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x824e6988
	if (cr6.eq) goto loc_824E6988;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// ble cr6,0x824e69cc
	if (!cr6.gt) goto loc_824E69CC;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// ble cr6,0x824e69c8
	if (!cr6.gt) goto loc_824E69C8;
	// b 0x824e69cc
	goto loc_824E69CC;
loc_824E6988:
	// li r20,4
	ctx.r20.s64 = 4;
	// b 0x824e69cc
	goto loc_824E69CC;
loc_824E6990:
	// mr r20,r30
	ctx.r20.u64 = ctx.r30.u64;
	// b 0x824e69cc
	goto loc_824E69CC;
loc_824E6998:
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
	// beq cr6,0x824e69c8
	if (cr6.eq) goto loc_824E69C8;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// ble cr6,0x824e69cc
	if (!cr6.gt) goto loc_824E69CC;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// ble cr6,0x824e69c8
	if (!cr6.gt) goto loc_824E69C8;
	// cmpwi cr6,r11,1170
	cr6.compare<int32_t>(ctx.r11.s32, 1170, xer);
	// beq cr6,0x824e69c8
	if (cr6.eq) goto loc_824E69C8;
	// cmpwi cr6,r11,1549
	cr6.compare<int32_t>(ctx.r11.s32, 1549, xer);
	// ble cr6,0x824e69cc
	if (!cr6.gt) goto loc_824E69CC;
	// cmpwi cr6,r11,1551
	cr6.compare<int32_t>(ctx.r11.s32, 1551, xer);
	// bgt cr6,0x824e69cc
	if (cr6.gt) goto loc_824E69CC;
loc_824E69C8:
	// li r20,7
	ctx.r20.s64 = 7;
loc_824E69CC:
	// clrlwi r10,r20,16
	ctx.r10.u64 = ctx.r20.u32 & 0xFFFF;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// mulli r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 * 36;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_824E69DC:
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824E69E8;
	sub_82A12C20(ctx, base);
loc_824E69E8:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// addi r1,r1,944
	ctx.r1.s64 = ctx.r1.s64 + 944;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E69F4"))) PPC_WEAK_FUNC(sub_824E69F4);
PPC_FUNC_IMPL(__imp__sub_824E69F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E69F8"))) PPC_WEAK_FUNC(sub_824E69F8);
PPC_FUNC_IMPL(__imp__sub_824E69F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x824E6A00;
	__savegprlr_20(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// ori r11,r11,196
	ctx.r11.u64 = ctx.r11.u64 | 196;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// ori r10,r10,161
	ctx.r10.u64 = ctx.r10.u64 | 161;
	// ori r9,r9,191
	ctx.r9.u64 = ctx.r9.u64 | 191;
	// ori r11,r8,176
	ctx.r11.u64 = ctx.r8.u64 | 176;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lis r6,256
	ctx.r6.s64 = 16777216;
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r10,r7,186
	ctx.r10.u64 = ctx.r7.u64 | 186;
	// ori r9,r6,181
	ctx.r9.u64 = ctx.r6.u64 | 181;
	// ori r11,r5,151
	ctx.r11.u64 = ctx.r5.u64 | 151;
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// lis r27,256
	ctx.r27.s64 = 16777216;
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// lis r26,256
	ctx.r26.s64 = 16777216;
	// ori r10,r4,156
	ctx.r10.u64 = ctx.r4.u64 | 156;
	// ori r9,r27,171
	ctx.r9.u64 = ctx.r27.u64 | 171;
	// ori r11,r26,166
	ctx.r11.u64 = ctx.r26.u64 | 166;
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// lis r25,256
	ctx.r25.s64 = 16777216;
	// stw r9,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r9.u32);
	// lis r24,256
	ctx.r24.s64 = 16777216;
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// lis r23,256
	ctx.r23.s64 = 16777216;
	// ori r10,r25,201
	ctx.r10.u64 = ctx.r25.u64 | 201;
	// ori r9,r24,206
	ctx.r9.u64 = ctx.r24.u64 | 206;
	// ori r11,r23,211
	ctx.r11.u64 = ctx.r23.u64 | 211;
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stw r9,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r9.u32);
	// lis r22,256
	ctx.r22.s64 = 16777216;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// lis r21,256
	ctx.r21.s64 = 16777216;
	// lis r20,256
	ctx.r20.s64 = 16777216;
	// ori r10,r22,216
	ctx.r10.u64 = ctx.r22.u64 | 216;
	// ori r9,r21,221
	ctx.r9.u64 = ctx.r21.u64 | 221;
	// ori r11,r20,226
	ctx.r11.u64 = ctx.r20.u64 | 226;
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// stw r9,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r9.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-30668(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30668);
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// bl 0x82480740
	ctx.lr = 0x824E6AE0;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x824e6b44
	if (!cr0.eq) goto loc_824E6B44;
	// clrlwi r31,r31,16
	ctx.r31.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r31,16
	cr6.compare<uint32_t>(ctx.r31.u32, 16, xer);
	// bge cr6,0x824e6b44
	if (!cr6.lt) goto loc_824E6B44;
	// lwz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// mulli r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 * 80;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x824E6B10;
	sub_82A12C20(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x824e6b44
	if (!cr6.lt) goto loc_824E6B44;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lwz r3,-30668(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30668);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,7
	ctx.r5.s64 = 7;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x824805d8
	ctx.lr = 0x824E6B44;
	sub_824805D8(ctx, base);
loc_824E6B44:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E6B4C"))) PPC_WEAK_FUNC(sub_824E6B4C);
PPC_FUNC_IMPL(__imp__sub_824E6B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E6B50"))) PPC_WEAK_FUNC(sub_824E6B50);
PPC_FUNC_IMPL(__imp__sub_824E6B50) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x824E6B6C;
	sub_82480740(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E6B84"))) PPC_WEAK_FUNC(sub_824E6B84);
PPC_FUNC_IMPL(__imp__sub_824E6B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E6B88"))) PPC_WEAK_FUNC(sub_824E6B88);
PPC_FUNC_IMPL(__imp__sub_824E6B88) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x824E6BA4;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824e6bb8
	if (cr0.eq) goto loc_824E6BB8;
	// li r4,500
	ctx.r4.s64 = 500;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x824E6BB8;
	sub_824806A8(ctx, base);
loc_824E6BB8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824E6BC8"))) PPC_WEAK_FUNC(sub_824E6BC8);
PPC_FUNC_IMPL(__imp__sub_824E6BC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E6BD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r30,768
	ctx.r30.s64 = 50331648;
	// ori r30,r30,28
	ctx.r30.u64 = ctx.r30.u64 | 28;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lwz r29,-30624(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30624);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824e6c08
	if (cr0.eq) goto loc_824E6C08;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x824e6c0c
	if (!cr0.eq) goto loc_824E6C0C;
loc_824E6C08:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E6C0C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e6c1c
	if (cr0.eq) goto loc_824E6C1C;
	// lis r30,4608
	ctx.r30.s64 = 301989888;
	// ori r30,r30,4152
	ctx.r30.u64 = ctx.r30.u64 | 4152;
loc_824E6C1C:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x824E6C24;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824e6c58
	if (cr0.eq) goto loc_824E6C58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x824E6C34;
	sub_82309030(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,17228
	ctx.r11.s64 = ctx.r11.s64 + 17228;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x823091a0
	ctx.lr = 0x824E6C4C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x824E6C54;
	sub_823092B0(ctx, base);
	// b 0x824e6c5c
	goto loc_824E6C5C;
loc_824E6C58:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824E6C5C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stb r11,8(r29)
	PPC_STORE_U8(ctx.r29.u32 + 8, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E6C70"))) PPC_WEAK_FUNC(sub_824E6C70);
PPC_FUNC_IMPL(__imp__sub_824E6C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824E6C78;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-20080
	ctx.r31.s64 = ctx.r11.s64 + -20080;
	// lwz r11,-30676(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30676);
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// addi r30,r11,128
	ctx.r30.s64 = ctx.r11.s64 + 128;
	// lwz r11,1488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r11,546(r31)
	PPC_STORE_U8(ctx.r31.u32 + 546, ctx.r11.u8);
	// bl 0x824eaaf8
	ctx.lr = 0x824E6CA8;
	sub_824EAAF8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,532
	ctx.r4.s64 = ctx.r31.s64 + 532;
	// bl 0x824e72d0
	ctx.lr = 0x824E6CB4;
	sub_824E72D0(ctx, base);
	// lbz r27,33(r30)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// bne cr6,0x824e6d00
	if (!cr6.eq) goto loc_824E6D00;
	// lwz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824e6cec
	if (cr6.eq) goto loc_824E6CEC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r29,60(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E6CDC;
	sub_8249C220(ctx, base);
	// lwz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 556);
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bge cr6,0x824e6d00
	if (!cr6.lt) goto loc_824E6D00;
loc_824E6CEC:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x824e6d08
	if (!cr6.eq) goto loc_824E6D08;
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// b 0x824e6d04
	goto loc_824E6D04;
loc_824E6D00:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E6D04:
	// stw r11,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r11.u32);
loc_824E6D08:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824e6d68
	if (cr6.eq) goto loc_824E6D68;
	// lbz r11,640(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 640);
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(ctx.r11.s32, 255, xer);
	// bne cr6,0x824e6d34
	if (!cr6.eq) goto loc_824E6D34;
loc_824E6D28:
	// lis r31,-189
	ctx.r31.s64 = -12386304;
	// ori r31,r31,40626
	ctx.r31.u64 = ctx.r31.u64 | 40626;
	// b 0x824e6d50
	goto loc_824E6D50;
loc_824E6D34:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r31,100
	ctx.r10.s64 = ctx.r31.s64 + 100;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x824e6d28
	if (cr6.eq) goto loc_824E6D28;
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// subf r31,r11,r10
	ctx.r31.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_824E6D50:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f1,24(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E6D60;
	sub_8249C220(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// blt cr6,0x824e6de8
	if (cr6.lt) goto loc_824E6DE8;
loc_824E6D68:
	// cmplwi cr6,r27,9
	cr6.compare<uint32_t>(ctx.r27.u32, 9, xer);
	// beq cr6,0x824e6de8
	if (cr6.eq) goto loc_824E6DE8;
	// cmplwi cr6,r27,14
	cr6.compare<uint32_t>(ctx.r27.u32, 14, xer);
	// beq cr6,0x824e6de8
	if (cr6.eq) goto loc_824E6DE8;
	// cmplwi cr6,r27,11
	cr6.compare<uint32_t>(ctx.r27.u32, 11, xer);
	// beq cr6,0x824e6de8
	if (cr6.eq) goto loc_824E6DE8;
	// lwz r11,-30676(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30676);
	// lis r10,-32178
	ctx.r10.s64 = -2108817408;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r10,28152
	ctx.r4.s64 = ctx.r10.s64 + 28152;
	// li r3,12
	ctx.r3.s64 = 12;
	// lwz r10,13248(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13248);
	// rlwinm r10,r10,0,5,3
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF7FFFFFF;
	// stw r10,13248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 13248, ctx.r10.u32);
	// bl 0x82495db8
	ctx.lr = 0x824E6DA4;
	sub_82495DB8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e6dbc
	if (cr0.eq) goto loc_824E6DBC;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,27(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27, ctx.r11.u8);
	// stw r10,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
loc_824E6DBC:
	// cmplwi cr6,r27,10
	cr6.compare<uint32_t>(ctx.r27.u32, 10, xer);
	// beq cr6,0x824e6ddc
	if (cr6.eq) goto loc_824E6DDC;
	// cmplwi cr6,r27,16
	cr6.compare<uint32_t>(ctx.r27.u32, 16, xer);
	// beq cr6,0x824e6ddc
	if (cr6.eq) goto loc_824E6DDC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e6de8
	if (cr6.eq) goto loc_824E6DE8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e6de4
	goto loc_824E6DE4;
loc_824E6DDC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e6de8
	if (cr6.eq) goto loc_824E6DE8;
loc_824E6DE4:
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
loc_824E6DE8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E6DF4"))) PPC_WEAK_FUNC(sub_824E6DF4);
PPC_FUNC_IMPL(__imp__sub_824E6DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E6DF8"))) PPC_WEAK_FUNC(sub_824E6DF8);
PPC_FUNC_IMPL(__imp__sub_824E6DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x824E6E00;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r24,0
	ctx.r24.s64 = 0;
	// beq cr6,0x824e6e1c
	if (cr6.eq) goto loc_824E6E1C;
	// lwz r24,44(r3)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// bne cr6,0x824e6e24
	if (!cr6.eq) goto loc_824E6E24;
loc_824E6E1C:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x824e6e28
	goto loc_824E6E28;
loc_824E6E24:
	// lwz r31,48(r22)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r22.u32 + 48);
loc_824E6E28:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq cr6,0x824e6e38
	if (cr6.eq) goto loc_824E6E38;
	// lwz r30,52(r22)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r22.u32 + 52);
loc_824E6E38:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r26,-30676(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// addi r27,r26,128
	ctx.r27.s64 = ctx.r26.s64 + 128;
	// lbz r11,163(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 163);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e6e60
	if (cr0.eq) goto loc_824E6E60;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x824e6e70
	if (!cr6.eq) goto loc_824E6E70;
loc_824E6E60:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E6E6C;
	sub_8249C220(ctx, base);
	// lwz r26,-30676(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
loc_824E6E70:
	// li r23,1
	ctx.r23.s64 = 1;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x824e6ef0
	if (!cr6.eq) goto loc_824E6EF0;
	// lbz r11,32(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824e6ed4
	if (cr6.lt) goto loc_824E6ED4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824e6ed4
	if (!cr6.lt) goto loc_824E6ED4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e6ed4
	if (cr6.eq) goto loc_824E6ED4;
	// lbz r10,129(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 129);
	// cmplwi cr6,r10,14
	cr6.compare<uint32_t>(ctx.r10.u32, 14, xer);
	// bne cr6,0x824e6ed4
	if (!cr6.eq) goto loc_824E6ED4;
	// lbz r11,130(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 130);
	// cmplwi cr6,r11,130
	cr6.compare<uint32_t>(ctx.r11.u32, 130, xer);
	// beq cr6,0x824e6ecc
	if (cr6.eq) goto loc_824E6ECC;
	// cmplwi cr6,r11,131
	cr6.compare<uint32_t>(ctx.r11.u32, 131, xer);
	// bne cr6,0x824e6ed4
	if (!cr6.eq) goto loc_824E6ED4;
loc_824E6ECC:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// b 0x824e6ed8
	goto loc_824E6ED8;
loc_824E6ED4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E6ED8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e6ef0
	if (cr0.eq) goto loc_824E6EF0;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x824e6ef0
	if (cr6.eq) goto loc_824E6EF0;
	// stw r23,48(r22)
	PPC_STORE_U32(ctx.r22.u32 + 48, ctx.r23.u32);
loc_824E6EF0:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// addi r30,r11,25788
	ctx.r30.s64 = ctx.r11.s64 + 25788;
	// beq cr6,0x824e6f0c
	if (cr6.eq) goto loc_824E6F0C;
	// bl 0x82492ec0
	ctx.lr = 0x824E6F04;
	sub_82492EC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e6f10
	if (cr0.eq) goto loc_824E6F10;
loc_824E6F0C:
	// lwz r28,72(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
loc_824E6F10:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x824e6f1c
	if (cr6.eq) goto loc_824E6F1C;
	// stw r28,52(r22)
	PPC_STORE_U32(ctx.r22.u32 + 52, ctx.r28.u32);
loc_824E6F1C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x824e6f58
	if (!cr6.eq) goto loc_824E6F58;
	// bl 0x827c12c8
	ctx.lr = 0x824E6F28;
	sub_827C12C8(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,6544
	ctx.r11.s64 = ctx.r11.s64 + 6544;
	// lbz r11,1488(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1488);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e6f58
	if (cr0.eq) goto loc_824E6F58;
	// lis r11,-32177
	ctx.r11.s64 = -2108751872;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r11,-23104
	ctx.r4.s64 = ctx.r11.s64 + -23104;
	// ori r3,r3,16
	ctx.r3.u64 = ctx.r3.u64 | 16;
	// bl 0x82495db8
	ctx.lr = 0x824E6F54;
	sub_82495DB8(ctx, base);
	// b 0x824e6f68
	goto loc_824E6F68;
loc_824E6F58:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8247d9e8
	ctx.lr = 0x824E6F60;
	sub_8247D9E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e6f70
	if (cr0.eq) goto loc_824E6F70;
loc_824E6F68:
	// mr r25,r23
	ctx.r25.u64 = ctx.r23.u64;
	// b 0x824e6fec
	goto loc_824E6FEC;
loc_824E6F70:
	// lwz r11,13248(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 13248);
	// rlwinm. r11,r11,0,4,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e7058
	if (!cr0.eq) goto loc_824E7058;
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// subf. r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e7058
	if (!cr0.eq) goto loc_824E7058;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824eadb8
	ctx.lr = 0x824E6FA0;
	sub_824EADB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7054
	if (cr0.eq) goto loc_824E7054;
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// subf r31,r28,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r28.s64;
	// beq cr6,0x824e6fcc
	if (cr6.eq) goto loc_824E6FCC;
	// lis r11,-31956
	ctx.r11.s64 = -2094268416;
	// lfs f1,3060(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3060);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E6FC4;
	sub_8249C220(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// ble cr6,0x824e6fe8
	if (!cr6.gt) goto loc_824E6FE8;
loc_824E6FCC:
	// lis r11,-32177
	ctx.r11.s64 = -2108751872;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r11,-28336
	ctx.r4.s64 = ctx.r11.s64 + -28336;
	// ori r3,r3,10
	ctx.r3.u64 = ctx.r3.u64 | 10;
	// bl 0x82495db8
	ctx.lr = 0x824E6FE4;
	sub_82495DB8(ctx, base);
	// mr r24,r23
	ctx.r24.u64 = ctx.r23.u64;
loc_824E6FE8:
	// lwz r26,-30676(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
loc_824E6FEC:
	// clrlwi. r29,r25,24
	ctx.r29.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x824e71b0
	if (!cr0.eq) goto loc_824E71B0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// bne cr6,0x824e71b0
	if (!cr6.eq) goto loc_824E71B0;
	// lwz r11,13248(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 13248);
	// rlwinm. r11,r11,0,4,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e71b0
	if (!cr0.eq) goto loc_824E71B0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lis r31,256
	ctx.r31.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// bne cr6,0x824e71b0
	if (!cr6.eq) goto loc_824E71B0;
	// lbz r11,35(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 35);
	// li r10,5
	ctx.r10.s64 = 5;
	// lbz r9,6(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 6);
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// lwz r8,20(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// lwz r10,72(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// rlwinm. r9,r9,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// beq 0x824e7074
	if (cr0.eq) goto loc_824E7074;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x824e7078
	goto loc_824E7078;
loc_824E7054:
	// lwz r26,-30676(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
loc_824E7058:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// lbz r11,544(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 544);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e6fec
	if (cr0.eq) goto loc_824E6FEC;
	// bl 0x824e71c8
	ctx.lr = 0x824E7070;
	sub_824E71C8(ctx, base);
	// b 0x824e6f68
	goto loc_824E6F68;
loc_824E7074:
	// rlwinm r11,r11,1,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFE;
loc_824E7078:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x824e71b0
	if (cr6.gt) goto loc_824E71B0;
	// bl 0x827c12c8
	ctx.lr = 0x824E7088;
	sub_827C12C8(ctx, base);
	// lbz r10,6(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 6);
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r11,r10,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,40
	ctx.r11.u64 = ctx.r11.u64 & 40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x824e7180
	if (!cr6.lt) goto loc_824E7180;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r6,0
	ctx.r6.s64 = 0;
	// addi r7,r11,-5728
	ctx.r7.s64 = ctx.r11.s64 + -5728;
	// ori r11,r6,33572
	ctx.r11.u64 = ctx.r6.u64 | 33572;
	// lfs f0,1416(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1416);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r26,r11
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e7180
	if (cr6.lt) goto loc_824E7180;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// bne cr6,0x824e70f8
	if (!cr6.eq) goto loc_824E70F8;
	// lbz r11,33(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 33);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x824e70f8
	if (cr6.lt) goto loc_824E70F8;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// ble cr6,0x824e70fc
	if (!cr6.gt) goto loc_824E70FC;
loc_824E70F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E70FC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7184
	if (cr0.eq) goto loc_824E7184;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// not r11,r11
	ctx.r11.u64 = ~ctx.r11.u64;
	// addi r3,r26,13264
	ctx.r3.s64 = ctx.r26.s64 + 13264;
	// rlwinm r4,r11,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// bl 0x8248d910
	ctx.lr = 0x824E711C;
	sub_8248D910(ctx, base);
	// not r11,r9
	ctx.r11.u64 = ~ctx.r9.u64;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824e7150
	if (!cr6.lt) goto loc_824E7150;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x824e7150
	if (!cr6.lt) goto loc_824E7150;
	// mulli r10,r11,10144
	ctx.r10.s64 = ctx.r11.s64 * 10144;
	// mulli r11,r9,240
	ctx.r11.s64 = ctx.r9.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e7154
	goto loc_824E7154;
loc_824E7150:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E7154:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e7160
	if (cr6.eq) goto loc_824E7160;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_824E7160:
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lfs f0,1348(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1348);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e7184
	if (!cr6.gt) goto loc_824E7184;
loc_824E7180:
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
loc_824E7184:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e71b0
	if (cr0.eq) goto loc_824E71B0;
	// lis r11,-32178
	ctx.r11.s64 = -2108817408;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r11,32384
	ctx.r4.s64 = ctx.r11.s64 + 32384;
	// ori r3,r3,12
	ctx.r3.u64 = ctx.r3.u64 | 12;
	// bl 0x82495db8
	ctx.lr = 0x824E71A4;
	sub_82495DB8(ctx, base);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x824e71b0
	if (cr6.eq) goto loc_824E71B0;
	// stw r23,44(r22)
	PPC_STORE_U32(ctx.r22.u32 + 44, ctx.r23.u32);
loc_824E71B0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x824e71bc
	if (cr6.eq) goto loc_824E71BC;
	// stb r23,25(r22)
	PPC_STORE_U8(ctx.r22.u32 + 25, ctx.r23.u8);
loc_824E71BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E71C8"))) PPC_WEAK_FUNC(sub_824E71C8);
PPC_FUNC_IMPL(__imp__sub_824E71C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r7,-30676(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,1488(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1488);
	// lbz r11,132(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 132);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// beqlr 
	if (cr0.eq) return;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lbz r11,229(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 229);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x824e7228
	if (!cr6.eq) goto loc_824E7228;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r11,-20080
	ctx.r10.s64 = ctx.r11.s64 + -20080;
	// lwz r11,60(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	// stw r11,556(r10)
	PPC_STORE_U32(ctx.r10.u32 + 556, ctx.r11.u32);
	// b 0x824e724c
	goto loc_824E724C;
loc_824E7228:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824e724c
	if (!cr6.eq) goto loc_824E724C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// addi r11,r11,560
	ctx.r11.s64 = ctx.r11.s64 + 560;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
loc_824E724C:
	// lwz r11,1492(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1492);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lbz r11,128(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 128);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e729c
	if (cr6.eq) goto loc_824E729C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x824e72b8
	if (!cr6.gt) goto loc_824E72B8;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// ble cr6,0x824e729c
	if (!cr6.gt) goto loc_824E729C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x824e72b8
	if (cr6.eq) goto loc_824E72B8;
	// blr 
	return;
loc_824E729C:
	// lfs f0,136(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,540(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 540);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgtlr cr6
	if (cr6.gt) return;
loc_824E72B8:
	// lis r11,-32177
	ctx.r11.s64 = -2108751872;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r11,-27440
	ctx.r4.s64 = ctx.r11.s64 + -27440;
	// ori r3,r3,11
	ctx.r3.u64 = ctx.r3.u64 | 11;
	// b 0x82495db8
	sub_82495DB8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E72D0"))) PPC_WEAK_FUNC(sub_824E72D0);
PPC_FUNC_IMPL(__imp__sub_824E72D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824E72D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r8,r11,196
	ctx.r8.s64 = ctx.r11.s64 + 196;
	// bne cr6,0x824e7428
	if (!cr6.eq) goto loc_824E7428;
	// lbz r11,100(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e7350
	if (cr0.eq) goto loc_824E7350;
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// li r9,11
	ctx.r9.s64 = 11;
	// addi r11,r4,92
	ctx.r11.s64 = ctx.r4.s64 + 92;
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// lbz r10,92(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 92);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// divw r7,r7,r9
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e7350
	if (!cr0.eq) goto loc_824E7350;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r28,96(r4)
	PPC_STORE_U32(ctx.r4.u32 + 96, ctx.r28.u32);
	// stb r28,100(r4)
	PPC_STORE_U8(ctx.r4.u32 + 100, ctx.r28.u8);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x824e743c
	goto loc_824E743C;
loc_824E7350:
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824e7380
	if (cr6.eq) goto loc_824E7380;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x824e7380
	if (cr6.eq) goto loc_824E7380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r28,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r28.u32);
	// stb r28,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r28.u8);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_824E7380:
	// addi r30,r31,92
	ctx.r30.s64 = ctx.r31.s64 + 92;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,93
	ctx.r3.s64 = ctx.r31.s64 + 93;
	// bl 0x82a10300
	ctx.lr = 0x824E7394;
	sub_82A10300(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// lbz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stb r10,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r10.u8);
loc_824E73B0:
	// lbzx r8,r30,r7
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r7.u32);
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// ble 0x824e73f0
	if (!cr0.gt) goto loc_824E73F0;
	// clrlwi r5,r8,24
	ctx.r5.u64 = ctx.r8.u32 & 0xFF;
loc_824E73C8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbzx r4,r10,r4
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x824e73e4
	if (!cr6.eq) goto loc_824E73E4;
	// cmplwi cr6,r5,255
	cr6.compare<uint32_t>(ctx.r5.u32, 255, xer);
	// beq cr6,0x824e73e4
	if (cr6.eq) goto loc_824E73E4;
	// li r6,1
	ctx.r6.s64 = 1;
loc_824E73E4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x824e73c8
	if (cr6.lt) goto loc_824E73C8;
loc_824E73F0:
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e7414
	if (!cr0.eq) goto loc_824E7414;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x824e7414
	if (cr6.eq) goto loc_824E7414;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stbx r8,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r8.u8);
loc_824E7414:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,4
	cr6.compare<int32_t>(ctx.r7.s32, 4, xer);
	// blt cr6,0x824e73b0
	if (cr6.lt) goto loc_824E73B0;
	// stb r9,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r9.u8);
	// b 0x824e743c
	goto loc_824E743C;
loc_824E7428:
	// li r28,0
	ctx.r28.s64 = 0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r28,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r28.u32);
	// stb r28,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r28.u8);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_824E743C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E7448"))) PPC_WEAK_FUNC(sub_824E7448);
PPC_FUNC_IMPL(__imp__sub_824E7448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x824E7450;
	__savegprlr_14(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824e7e70
	if (cr6.eq) goto loc_824E7E70;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e7e70
	if (cr6.eq) goto loc_824E7E70;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lwz r17,-30676(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r31,r17,128
	ctx.r31.s64 = ctx.r17.s64 + 128;
	// lwz r11,128(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 128);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824e7e70
	if (!cr6.eq) goto loc_824E7E70;
	// lwz r11,1488(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 1488);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lbz r30,33(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// addi r14,r31,32
	ctx.r14.s64 = ctx.r31.s64 + 32;
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// lhz r3,38(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 38);
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r16,r10,31
	ctx.r16.u64 = ctx.r10.u32 & 0x1;
	// bl 0x824ead48
	ctx.lr = 0x824E74AC;
	sub_824EAD48(ctx, base);
	// lfs f0,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r15,r11,-5728
	ctx.r15.s64 = ctx.r11.s64 + -5728;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// li r29,1
	ctx.r29.s64 = 1;
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,556(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 556);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e74e8
	if (cr6.lt) goto loc_824E74E8;
	// li r29,2
	ctx.r29.s64 = 2;
loc_824E74E8:
	// clrlwi r18,r9,24
	ctx.r18.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r20,r16,24
	ctx.r20.u64 = ctx.r16.u32 & 0xFF;
	// addi r21,r17,13264
	ctx.r21.s64 = ctx.r17.s64 + 13264;
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8248e168
	ctx.lr = 0x824E750C;
	sub_8248E168(ctx, base);
	// lfs f7,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f7.f64 = double(temp.f32);
	// lfs f2,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f7
	ctx.f1.f64 = ctx.f7.f64;
	// bl 0x8249c478
	ctx.lr = 0x824E751C;
	sub_8249C478(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// blt cr6,0x824e7530
	if (cr6.lt) goto loc_824E7530;
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x824e755c
	goto loc_824E755C;
loc_824E7530:
	// cmpwi cr6,r6,7
	cr6.compare<int32_t>(ctx.r6.s32, 7, xer);
	// ble cr6,0x824e7540
	if (!cr6.gt) goto loc_824E7540;
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x824e755c
	goto loc_824E755C;
loc_824E7540:
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// ble cr6,0x824e7550
	if (!cr6.gt) goto loc_824E7550;
	// li r28,2
	ctx.r28.s64 = 2;
	// b 0x824e755c
	goto loc_824E755C;
loc_824E7550:
	// neg r11,r6
	ctx.r11.s64 = -ctx.r6.s64;
	// andc r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r6.u64;
	// rlwinm r28,r11,1,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
loc_824E755C:
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8248e4b8
	ctx.lr = 0x824E756C;
	sub_8248E4B8(ctx, base);
	// clrlwi r23,r3,24
	ctx.r23.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r23,41
	cr6.compare<int32_t>(ctx.r23.s32, 41, xer);
	// blt cr6,0x824e7580
	if (cr6.lt) goto loc_824E7580;
	// li r26,255
	ctx.r26.s64 = 255;
	// b 0x824e75b4
	goto loc_824E75B4;
loc_824E7580:
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(ctx.r23.s32, 0, xer);
	// bgt cr6,0x824e7590
	if (cr6.gt) goto loc_824E7590;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e75b0
	goto loc_824E75B0;
loc_824E7590:
	// cmpwi cr6,r23,9
	cr6.compare<int32_t>(ctx.r23.s32, 9, xer);
	// bgt cr6,0x824e75a0
	if (cr6.gt) goto loc_824E75A0;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824e75b0
	goto loc_824E75B0;
loc_824E75A0:
	// cmpwi cr6,r23,28
	cr6.compare<int32_t>(ctx.r23.s32, 28, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// ble cr6,0x824e75b0
	if (!cr6.gt) goto loc_824E75B0;
	// li r11,3
	ctx.r11.s64 = 3;
loc_824E75B0:
	// clrlwi r26,r11,24
	ctx.r26.u64 = ctx.r11.u32 & 0xFF;
loc_824E75B4:
	// lbz r11,33(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x824e75cc
	if (cr6.lt) goto loc_824E75CC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x824e75d0
	if (!cr6.gt) goto loc_824E75D0;
loc_824E75CC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E75D0:
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r19,-32239
	ctx.r19.s64 = -2112815104;
	// lis r7,-32239
	ctx.r7.s64 = -2112815104;
	// addi r27,r11,26320
	ctx.r27.s64 = ctx.r11.s64 + 26320;
	// beq 0x824e75f0
	if (cr0.eq) goto loc_824E75F0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x824e7648
	goto loc_824E7648;
loc_824E75F0:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x824e7604
	if (cr6.eq) goto loc_824E7604;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x824e7644
	if (!cr6.eq) goto loc_824E7644;
loc_824E7604:
	// lbz r11,6(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// rlwinm. r11,r11,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e7644
	if (!cr0.eq) goto loc_824E7644;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// lfs f1,284(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E7620;
	sub_8247DB50(ctx, base);
	// lfs f0,11200(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x824e7644
	if (!cr6.gt) goto loc_824E7644;
	// lfs f0,288(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 288);
	ctx.f0.f64 = double(temp.f32);
	// li r4,1
	ctx.r4.s64 = 1;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11204(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e7648
	if (cr6.lt) goto loc_824E7648;
loc_824E7644:
	// li r4,3
	ctx.r4.s64 = 3;
loc_824E7648:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7654;
	sub_824BC5D0(ctx, base);
	// lwz r11,4(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e766c
	if (!cr0.eq) goto loc_824E766C;
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e767c
	if (cr0.eq) goto loc_824E767C;
loc_824E766C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E767C;
	sub_824BC5D0(ctx, base);
loc_824E767C:
	// lbz r11,5(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r11,r11,-14
	ctx.r11.s64 = ctx.r11.s64 + -14;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7698;
	sub_824BC5D0(ctx, base);
	// lbz r11,5(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x824e76ac
	if (cr6.eq) goto loc_824E76AC;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x824e76c8
	if (!cr6.eq) goto loc_824E76C8;
loc_824E76AC:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r11,r11,-10
	ctx.r11.s64 = ctx.r11.s64 + -10;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r5,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x824bc5d0
	ctx.lr = 0x824E76C8;
	sub_824BC5D0(ctx, base);
loc_824E76C8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// lwz r11,600(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 600);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x824e76ec
	if (!cr6.eq) goto loc_824E76EC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E76EC;
	sub_824BC5D0(ctx, base);
loc_824E76EC:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x824e76fc
	if (!cr6.eq) goto loc_824E76FC;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x824e7708
	goto loc_824E7708;
loc_824E76FC:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x824e7714
	if (!cr6.eq) goto loc_824E7714;
	// li r4,8
	ctx.r4.s64 = 8;
loc_824E7708:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7714;
	sub_824BC5D0(ctx, base);
loc_824E7714:
	// lbz r11,6(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// lfs f0,8(r14)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r14.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7750
	if (cr0.eq) goto loc_824E7750;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// lfs f1,284(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E7734;
	sub_8247DB50(ctx, base);
	// lfs f0,288(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 288);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f7,f1
	ctx.f13.f64 = double(float(ctx.f7.f64 - ctx.f1.f64));
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// bl 0x8247db50
	ctx.lr = 0x824E7744;
	sub_8247DB50(ctx, base);
	// fsubs f0,f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f0,f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f13.f64));
loc_824E7750:
	// lfs f13,2860(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 2860);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x824e776c
	if (!cr6.gt) goto loc_824E776C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E776C;
	sub_824BC5D0(ctx, base);
loc_824E776C:
	// clrlwi r24,r30,24
	ctx.r24.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r24,5
	cr6.compare<uint32_t>(ctx.r24.u32, 5, xer);
	// bne cr6,0x824e7780
	if (!cr6.eq) goto loc_824E7780;
	// li r4,10
	ctx.r4.s64 = 10;
	// b 0x824e778c
	goto loc_824E778C;
loc_824E7780:
	// cmplwi cr6,r24,3
	cr6.compare<uint32_t>(ctx.r24.u32, 3, xer);
	// bne cr6,0x824e7798
	if (!cr6.eq) goto loc_824E7798;
	// li r4,11
	ctx.r4.s64 = 11;
loc_824E778C:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7798;
	sub_824BC5D0(ctx, base);
loc_824E7798:
	// lbz r11,6(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// rlwinm. r10,r11,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e77ac
	if (cr0.eq) goto loc_824E77AC;
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x824e77b8
	goto loc_824E77B8;
loc_824E77AC:
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e77c4
	if (cr0.eq) goto loc_824E77C4;
	// li r4,14
	ctx.r4.s64 = 14;
loc_824E77B8:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E77C4;
	sub_824BC5D0(ctx, base);
loc_824E77C4:
	// lwz r25,96(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r25,4
	cr6.compare<int32_t>(ctx.r25.s32, 4, xer);
	// beq cr6,0x824e781c
	if (cr6.eq) goto loc_824E781C;
	// cmpwi cr6,r25,5
	cr6.compare<int32_t>(ctx.r25.s32, 5, xer);
	// beq cr6,0x824e781c
	if (cr6.eq) goto loc_824E781C;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// beq cr6,0x824e7814
	if (cr6.eq) goto loc_824E7814;
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(ctx.r25.s32, 1, xer);
	// beq cr6,0x824e7814
	if (cr6.eq) goto loc_824E7814;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// bne cr6,0x824e7804
	if (!cr6.eq) goto loc_824E7804;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7800;
	sub_824BC5D0(ctx, base);
	// b 0x824e7844
	goto loc_824E7844;
loc_824E7804:
	// cmpwi cr6,r25,3
	cr6.compare<int32_t>(ctx.r25.s32, 3, xer);
	// bne cr6,0x824e782c
	if (!cr6.eq) goto loc_824E782C;
	// li r4,18
	ctx.r4.s64 = 18;
	// b 0x824e7848
	goto loc_824E7848;
loc_824E7814:
	// li r4,16
	ctx.r4.s64 = 16;
	// b 0x824e7820
	goto loc_824E7820;
loc_824E781C:
	// li r4,15
	ctx.r4.s64 = 15;
loc_824E7820:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E782C;
	sub_824BC5D0(ctx, base);
loc_824E782C:
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(ctx.r25.s32, 1, xer);
	// beq cr6,0x824e7844
	if (cr6.eq) goto loc_824E7844;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// beq cr6,0x824e7844
	if (cr6.eq) goto loc_824E7844;
	// cmpwi cr6,r25,5
	cr6.compare<int32_t>(ctx.r25.s32, 5, xer);
	// bne cr6,0x824e7854
	if (!cr6.eq) goto loc_824E7854;
loc_824E7844:
	// li r4,19
	ctx.r4.s64 = 19;
loc_824E7848:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7854;
	sub_824BC5D0(ctx, base);
loc_824E7854:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// li r4,20
	ctx.r4.s64 = 20;
	// lfs f4,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f7,f4
	cr6.compare(ctx.f7.f64, ctx.f4.f64);
	// bgt cr6,0x824e7874
	if (cr6.gt) goto loc_824E7874;
	// li r4,21
	ctx.r4.s64 = 21;
loc_824E7874:
	// bl 0x824bc5d0
	ctx.lr = 0x824E7878;
	sub_824BC5D0(ctx, base);
	// fmr f1,f7
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f7.f64;
	// bl 0x8249c280
	ctx.lr = 0x824E7880;
	sub_8249C280(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e78cc
	if (cr0.eq) goto loc_824E78CC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7898;
	sub_824BC5D0(ctx, base);
	// lfs f0,11200(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// ble cr6,0x824e78b8
	if (!cr6.gt) goto loc_824E78B8;
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f0,11204(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e78bc
	if (cr6.lt) goto loc_824E78BC;
loc_824E78B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E78BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7954
	if (cr0.eq) goto loc_824E7954;
	// li r4,23
	ctx.r4.s64 = 23;
	// b 0x824e7948
	goto loc_824E7948;
loc_824E78CC:
	// fabs f13,f7
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f7.u64 & ~0x8000000000000000;
	// lfs f0,2888(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 2888);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824e78f0
	if (cr6.gt) goto loc_824E78F0;
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f0,2892(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 2892);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e78f4
	if (!cr6.gt) goto loc_824E78F4;
loc_824E78F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E78F4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7938
	if (cr0.eq) goto loc_824E7938;
	// lfs f0,2232(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 2232);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// bge cr6,0x824e7938
	if (!cr6.lt) goto loc_824E7938;
	// lfs f0,2328(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 2328);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// bge cr6,0x824e7928
	if (!cr6.lt) goto loc_824E7928;
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f0,11204(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e792c
	if (cr6.lt) goto loc_824E792C;
loc_824E7928:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E792C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x824e793c
	if (cr0.eq) goto loc_824E793C;
loc_824E7938:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E793C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7954
	if (cr0.eq) goto loc_824E7954;
	// li r4,24
	ctx.r4.s64 = 24;
loc_824E7948:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7954;
	sub_824BC5D0(ctx, base);
loc_824E7954:
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// beq cr6,0x824e7978
	if (cr6.eq) goto loc_824E7978;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// beq cr6,0x824e7978
	if (cr6.eq) goto loc_824E7978;
	// addi r11,r6,-1
	ctx.r11.s64 = ctx.r6.s64 + -1;
	// li r4,31
	ctx.r4.s64 = 31;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x824e7a1c
	goto loc_824E7A1C;
loc_824E7978:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7988;
	sub_824BC5D0(ctx, base);
	// addi r11,r28,-3
	ctx.r11.s64 = ctx.r28.s64 + -3;
	// li r4,26
	ctx.r4.s64 = 26;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824E79A0;
	sub_824BC5D0(ctx, base);
	// addi r11,r28,-2
	ctx.r11.s64 = ctx.r28.s64 + -2;
	// li r4,27
	ctx.r4.s64 = 27;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824E79B8;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r6,11
	cr6.compare<int32_t>(ctx.r6.s32, 11, xer);
	// beq cr6,0x824e79cc
	if (cr6.eq) goto loc_824E79CC;
	// cmpwi cr6,r6,6
	cr6.compare<int32_t>(ctx.r6.s32, 6, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// bne cr6,0x824e79d0
	if (!cr6.eq) goto loc_824E79D0;
loc_824E79CC:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824E79D0:
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E79DC;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r6,6
	cr6.compare<int32_t>(ctx.r6.s32, 6, xer);
	// beq cr6,0x824e79f0
	if (cr6.eq) goto loc_824E79F0;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// bne cr6,0x824e79f4
	if (!cr6.eq) goto loc_824E79F4;
loc_824E79F0:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824E79F4:
	// li r4,29
	ctx.r4.s64 = 29;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7A00;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r6,9
	cr6.compare<int32_t>(ctx.r6.s32, 9, xer);
	// beq cr6,0x824e7a14
	if (cr6.eq) goto loc_824E7A14;
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// bne cr6,0x824e7a18
	if (!cr6.eq) goto loc_824E7A18;
loc_824E7A14:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824E7A18:
	// li r4,30
	ctx.r4.s64 = 30;
loc_824E7A1C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7A24;
	sub_824BC5D0(ctx, base);
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e7a38
	if (!cr0.eq) goto loc_824E7A38;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// b 0x824e7a5c
	goto loc_824E7A5C;
loc_824E7A38:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824e7a64
	if (!cr6.eq) goto loc_824E7A64;
	// cmplwi cr6,r23,8
	cr6.compare<uint32_t>(ctx.r23.u32, 8, xer);
	// beq cr6,0x824e7a54
	if (cr6.eq) goto loc_824E7A54;
	// cmplwi cr6,r23,9
	cr6.compare<uint32_t>(ctx.r23.u32, 9, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// bne cr6,0x824e7a58
	if (!cr6.eq) goto loc_824E7A58;
loc_824E7A54:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824E7A58:
	// li r4,33
	ctx.r4.s64 = 33;
loc_824E7A5C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7A64;
	sub_824BC5D0(ctx, base);
loc_824E7A64:
	// lbz r8,0(r14)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r14.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x824e7e68
	if (cr0.eq) goto loc_824E7E68;
	// cmplwi cr6,r8,23
	cr6.compare<uint32_t>(ctx.r8.u32, 23, xer);
	// bge cr6,0x824e7e68
	if (!cr6.lt) goto loc_824E7E68;
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(ctx.r20.s32, 0, xer);
	// beq cr6,0x824e7a90
	if (cr6.eq) goto loc_824E7A90;
	// cmpwi cr6,r20,1
	cr6.compare<int32_t>(ctx.r20.s32, 1, xer);
	// beq cr6,0x824e7a90
	if (cr6.eq) goto loc_824E7A90;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e7aa4
	goto loc_824E7AA4;
loc_824E7A90:
	// lwz r11,120(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 120);
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// bne 0x824e7aa4
	if (!cr0.eq) goto loc_824E7AA4;
	// xori r11,r20,1
	ctx.r11.u64 = ctx.r20.u64 ^ 1;
loc_824E7AA4:
	// rlwinm r11,r11,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// addi r10,r27,152
	ctx.r10.s64 = ctx.r27.s64 + 152;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// lfsx f1,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E7ABC;
	sub_8247DB50(ctx, base);
	// xori r26,r20,1
	ctx.r26.u64 = ctx.r20.u64 ^ 1;
	// fmr f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f1.f64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8247dc60
	ctx.lr = 0x824E7ACC;
	sub_8247DC60(ctx, base);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E7AD4;
	sub_8247DB50(ctx, base);
	// fmr f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f1.f64;
	// cmplwi cr6,r20,2
	cr6.compare<uint32_t>(ctx.r20.u32, 2, xer);
	// bge cr6,0x824e7b08
	if (!cr6.lt) goto loc_824E7B08;
	// addi r11,r8,-1
	ctx.r11.s64 = ctx.r8.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E7B00;
	sub_8248D898(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x824e7b0c
	goto loc_824E7B0C;
loc_824E7B08:
	// li r30,0
	ctx.r30.s64 = 0;
loc_824E7B0C:
	// clrlwi r28,r30,24
	ctx.r28.u64 = ctx.r30.u32 & 0xFF;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8248e168
	ctx.lr = 0x824E7B28;
	sub_8248E168(ctx, base);
	// lfs f7,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f7.f64 = double(temp.f32);
	// lfs f2,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f7
	ctx.f1.f64 = ctx.f7.f64;
	// bl 0x8249c478
	ctx.lr = 0x824E7B38;
	sub_8249C478(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// blt cr6,0x824e7b4c
	if (cr6.lt) goto loc_824E7B4C;
	// li r27,4
	ctx.r27.s64 = 4;
	// b 0x824e7b78
	goto loc_824E7B78;
loc_824E7B4C:
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// ble cr6,0x824e7b5c
	if (!cr6.gt) goto loc_824E7B5C;
	// li r27,3
	ctx.r27.s64 = 3;
	// b 0x824e7b78
	goto loc_824E7B78;
loc_824E7B5C:
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// ble cr6,0x824e7b6c
	if (!cr6.gt) goto loc_824E7B6C;
	// li r27,2
	ctx.r27.s64 = 2;
	// b 0x824e7b78
	goto loc_824E7B78;
loc_824E7B6C:
	// neg r11,r29
	ctx.r11.s64 = -ctx.r29.s64;
	// andc r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r29.u64;
	// rlwinm r27,r11,1,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
loc_824E7B78:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8248e598
	ctx.lr = 0x824E7B88;
	sub_8248E598(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7B9C;
	sub_824BC5D0(ctx, base);
	// cmplwi cr6,r24,4
	cr6.compare<uint32_t>(ctx.r24.u32, 4, xer);
	// bne cr6,0x824e7bc0
	if (!cr6.eq) goto loc_824E7BC0;
	// lfs f0,1328(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 1328);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f6,f0
	ctx.f0.f64 = double(float(ctx.f6.f64 - ctx.f0.f64));
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// ble cr6,0x824e7bc0
	if (!cr6.gt) goto loc_824E7BC0;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7BC0;
	sub_824BC5D0(ctx, base);
loc_824E7BC0:
	// lfs f0,532(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 532);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// bge cr6,0x824e7bdc
	if (!cr6.lt) goto loc_824E7BDC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,35
	ctx.r4.s64 = 35;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7BDC;
	sub_824BC5D0(ctx, base);
loc_824E7BDC:
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8248e240
	ctx.lr = 0x824E7BEC;
	sub_8248E240(ctx, base);
	// lfs f0,1960(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 1960);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x824e7c34
	if (cr6.lt) goto loc_824E7C34;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x8248e240
	ctx.lr = 0x824E7C00;
	sub_8248E240(ctx, base);
	// cmpwi cr6,r25,4
	cr6.compare<int32_t>(ctx.r25.s32, 4, xer);
	// bne cr6,0x824e7c1c
	if (!cr6.eq) goto loc_824E7C1C;
	// lfs f0,2868(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 2868);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x824e7c34
	if (!cr6.lt) goto loc_824E7C34;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824e7c38
	goto loc_824E7C38;
loc_824E7C1C:
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// bne cr6,0x824e7c34
	if (!cr6.eq) goto loc_824E7C34;
	// lfs f0,2872(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 2872);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x824e7c38
	if (cr6.gt) goto loc_824E7C38;
loc_824E7C34:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E7C38:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7c50
	if (cr0.eq) goto loc_824E7C50;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,37
	ctx.r4.s64 = 37;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7C50;
	sub_824BC5D0(ctx, base);
loc_824E7C50:
	// fabs f13,f2
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f0,11204(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e7c70
	if (!cr6.gt) goto loc_824E7C70;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,36
	ctx.r4.s64 = 36;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7C70;
	sub_824BC5D0(ctx, base);
loc_824E7C70:
	// lwz r11,4(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r11,25,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e7cb8
	if (cr0.eq) goto loc_824E7CB8;
	// rlwinm. r10,r11,22,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e7cb8
	if (cr0.eq) goto loc_824E7CB8;
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e7cb8
	if (!cr0.eq) goto loc_824E7CB8;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x824eaa20
	ctx.lr = 0x824E7CA0;
	sub_824EAA20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7cb8
	if (cr0.eq) goto loc_824E7CB8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7CB8;
	sub_824BC5D0(ctx, base);
loc_824E7CB8:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e7cc8
	if (!cr0.eq) goto loc_824E7CC8;
	// li r4,39
	ctx.r4.s64 = 39;
	// b 0x824e7cd4
	goto loc_824E7CD4;
loc_824E7CC8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824e7ce0
	if (!cr6.eq) goto loc_824E7CE0;
	// li r4,40
	ctx.r4.s64 = 40;
loc_824E7CD4:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7CE0;
	sub_824BC5D0(ctx, base);
loc_824E7CE0:
	// lfs f0,1344(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 1344);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f7,f0
	ctx.f0.f64 = double(float(ctx.f7.f64 + ctx.f0.f64));
	// fcmpu cr6,f0,f5
	cr6.compare(ctx.f0.f64, ctx.f5.f64);
	// ble cr6,0x824e7d00
	if (!cr6.gt) goto loc_824E7D00;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,41
	ctx.r4.s64 = 41;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7D00;
	sub_824BC5D0(ctx, base);
loc_824E7D00:
	// fcmpu cr6,f0,f6
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f6.f64);
	// ble cr6,0x824e7d18
	if (!cr6.gt) goto loc_824E7D18;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,42
	ctx.r4.s64 = 42;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7D18;
	sub_824BC5D0(ctx, base);
loc_824E7D18:
	// lfs f0,3496(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 3496);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f7,f0
	ctx.f0.f64 = double(float(ctx.f7.f64 + ctx.f0.f64));
	// fcmpu cr6,f0,f6
	cr6.compare(ctx.f0.f64, ctx.f6.f64);
	// ble cr6,0x824e7d38
	if (!cr6.gt) goto loc_824E7D38;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,43
	ctx.r4.s64 = 43;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7D38;
	sub_824BC5D0(ctx, base);
loc_824E7D38:
	// fcmpu cr6,f7,f4
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f4.f64);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// li r4,44
	ctx.r4.s64 = 44;
	// bgt cr6,0x824e7d50
	if (cr6.gt) goto loc_824E7D50;
	// li r4,45
	ctx.r4.s64 = 45;
loc_824E7D50:
	// bl 0x824bc5d0
	ctx.lr = 0x824E7D54;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// beq cr6,0x824e7d64
	if (cr6.eq) goto loc_824E7D64;
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// bne cr6,0x824e7d74
	if (!cr6.eq) goto loc_824E7D74;
loc_824E7D64:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,47
	ctx.r4.s64 = 47;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7D74;
	sub_824BC5D0(ctx, base);
loc_824E7D74:
	// cmpwi cr6,r29,9
	cr6.compare<int32_t>(ctx.r29.s32, 9, xer);
	// beq cr6,0x824e7d84
	if (cr6.eq) goto loc_824E7D84;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(ctx.r29.s32, 4, xer);
	// bne cr6,0x824e7dac
	if (!cr6.eq) goto loc_824E7DAC;
loc_824E7D84:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7D94;
	sub_824BC5D0(ctx, base);
	// addi r11,r29,-9
	ctx.r11.s64 = ctx.r29.s64 + -9;
	// li r4,46
	ctx.r4.s64 = 46;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7DAC;
	sub_824BC5D0(ctx, base);
loc_824E7DAC:
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// beq cr6,0x824e7dbc
	if (cr6.eq) goto loc_824E7DBC;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// bne cr6,0x824e7dcc
	if (!cr6.eq) goto loc_824E7DCC;
loc_824E7DBC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,49
	ctx.r4.s64 = 49;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7DCC;
	sub_824BC5D0(ctx, base);
loc_824E7DCC:
	// cmpwi cr6,r27,3
	cr6.compare<int32_t>(ctx.r27.s32, 3, xer);
	// beq cr6,0x824e7ddc
	if (cr6.eq) goto loc_824E7DDC;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// bne cr6,0x824e7dec
	if (!cr6.eq) goto loc_824E7DEC;
loc_824E7DDC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,50
	ctx.r4.s64 = 50;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7DEC;
	sub_824BC5D0(ctx, base);
loc_824E7DEC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8247dbf8
	ctx.lr = 0x824E7DF4;
	sub_8247DBF8(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E7E00;
	sub_8247DB50(ctx, base);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// li r5,10240
	ctx.r5.s64 = 10240;
	// fmr f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f1.f64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// lfs f1,-15184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15184);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8248edf8
	ctx.lr = 0x824E7E1C;
	sub_8248EDF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7e58
	if (cr0.eq) goto loc_824E7E58;
	// lfs f13,8(r14)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r14.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2184(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 2184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e7e58
	if (!cr6.gt) goto loc_824E7E58;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,51
	ctx.r4.s64 = 51;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7E44;
	sub_824BC5D0(ctx, base);
	// fcmpu cr6,f7,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f12.f64);
	// bgt cr6,0x824e7e50
	if (cr6.gt) goto loc_824E7E50;
	// li r5,0
	ctx.r5.s64 = 0;
loc_824E7E50:
	// li r4,52
	ctx.r4.s64 = 52;
	// b 0x824e7e60
	goto loc_824E7E60;
loc_824E7E58:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,53
	ctx.r4.s64 = 53;
loc_824E7E60:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E7E68;
	sub_824BC5D0(ctx, base);
loc_824E7E68:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824e7e74
	goto loc_824E7E74;
loc_824E7E70:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E7E74:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E7E7C"))) PPC_WEAK_FUNC(sub_824E7E7C);
PPC_FUNC_IMPL(__imp__sub_824E7E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E7E80"))) PPC_WEAK_FUNC(sub_824E7E80);
PPC_FUNC_IMPL(__imp__sub_824E7E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x824E7E88;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a158c8
	ctx.lr = 0x824E7E90;
	__savefpr_28(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r3.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r1,104
	ctx.r30.s64 = ctx.r1.s64 + 104;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r14,r11,128
	ctx.r14.s64 = ctx.r11.s64 + 128;
	// addi r24,r11,196
	ctx.r24.s64 = ctx.r11.s64 + 196;
	// lwz r11,1488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r25,r11,24
	ctx.r25.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r22,r10,31
	ctx.r22.u64 = ctx.r10.u32 & 0x1;
loc_824E7EC8:
	// cmpw cr6,r31,r22
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r22.s32, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x824e7edc
	if (!cr6.eq) goto loc_824E7EDC;
	// bl 0x8249c350
	ctx.lr = 0x824E7ED8;
	sub_8249C350(ctx, base);
	// b 0x824e7ee0
	goto loc_824E7EE0;
loc_824E7EDC:
	// bl 0x8249c3e0
	ctx.lr = 0x824E7EE0;
	sub_8249C3E0(ctx, base);
loc_824E7EE0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x824e7ec8
	if (cr6.lt) goto loc_824E7EC8;
	// lbz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824e7f28
	if (cr6.eq) goto loc_824E7F28;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x824e7f2c
	if (!cr6.eq) goto loc_824E7F2C;
	// lbz r11,33(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 33);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x824e7f28
	if (cr6.eq) goto loc_824E7F28;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x824e7f28
	if (cr6.eq) goto loc_824E7F28;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x824e7f2c
	if (!cr6.eq) goto loc_824E7F2C;
loc_824E7F28:
	// li r29,1
	ctx.r29.s64 = 1;
loc_824E7F2C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmpwi cr6,r22,255
	cr6.compare<int32_t>(ctx.r22.s32, 255, xer);
	// addi r15,r11,-20080
	ctx.r15.s64 = ctx.r11.s64 + -20080;
	// beq cr6,0x824e7f80
	if (cr6.eq) goto loc_824E7F80;
	// rlwinm r11,r22,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r15,240
	ctx.r10.s64 = ctx.r15.s64 + 240;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x824e7f80
	if (cr6.eq) goto loc_824E7F80;
	// lwz r10,60(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 60);
	// lis r9,-189
	ctx.r9.s64 = -12386304;
	// ori r9,r9,40626
	ctx.r9.u64 = ctx.r9.u64 | 40626;
	// subf r31,r11,r10
	ctx.r31.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r31,r9
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, xer);
	// beq cr6,0x824e7f80
	if (cr6.eq) goto loc_824E7F80;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-6068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -6068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E7F74;
	sub_8249C220(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bge cr6,0x824e7f80
	if (!cr6.lt) goto loc_824E7F80;
	// li r29,1
	ctx.r29.s64 = 1;
loc_824E7F80:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e7f94
	if (cr0.eq) goto loc_824E7F94;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,25(r28)
	PPC_STORE_U8(ctx.r28.u32 + 25, ctx.r11.u8);
	// b 0x824e8c90
	goto loc_824E8C90;
loc_824E7F94:
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,109
	ctx.r4.s64 = 109;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824E7FA8;
	sub_824BC6C0(ctx, base);
	// lis r17,-31919
	ctx.r17.s64 = -2091843584;
	// clrlwi r30,r22,24
	ctx.r30.u64 = ctx.r22.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,-30652(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + -30652);
	// bl 0x82487b10
	ctx.lr = 0x824E7FBC;
	sub_82487B10(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,-30652(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + -30652);
	// bl 0x82487f10
	ctx.lr = 0x824E7FC8;
	sub_82487F10(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824e7448
	ctx.lr = 0x824E7FD4;
	sub_824E7448(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r16,r14,32
	ctx.r16.s64 = ctx.r14.s64 + 32;
	// cmplwi cr6,r22,2
	cr6.compare<uint32_t>(ctx.r22.u32, 2, xer);
	// lwz r18,-30676(r11)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// bge cr6,0x824e8010
	if (!cr6.lt) goto loc_824E8010;
	// lbz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + 0);
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r18,13264
	ctx.r3.s64 = ctx.r18.s64 + 13264;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E800C;
	sub_8248D898(ctx, base);
	// b 0x824e8014
	goto loc_824E8014;
loc_824E8010:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E8014:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// lhz r3,6(r16)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r16.u32 + 6);
	// bl 0x824ead48
	ctx.lr = 0x824E8024;
	sub_824EAD48(ctx, base);
	// addi r20,r18,13264
	ctx.r20.s64 = ctx.r18.s64 + 13264;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8248e168
	ctx.lr = 0x824E8040;
	sub_8248E168(ctx, base);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x8248e168
	ctx.lr = 0x824E8054;
	sub_8248E168(ctx, base);
	// xori r7,r22,1
	ctx.r7.u64 = ctx.r22.u64 ^ 1;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8247dc60
	ctx.lr = 0x824E8060;
	sub_8247DC60(ctx, base);
	// clrlwi r4,r7,24
	ctx.r4.u64 = ctx.r7.u32 & 0xFF;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E806C;
	sub_8247DB50(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lfs f0,28440(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f30,f1,f0
	ctx.f30.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// bl 0x8247dc60
	ctx.lr = 0x824E8080;
	sub_8247DC60(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fmr f28,f1
	ctx.f28.f64 = ctx.f1.f64;
	// addi r26,r11,-5728
	ctx.r26.s64 = ctx.r11.s64 + -5728;
	// lfs f29,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f29.f64 = double(temp.f32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e81c0
	if (cr0.eq) goto loc_824E81C0;
	// lbz r11,12(r16)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + 12);
	// rlwinm r11,r11,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// beq cr6,0x824e80d4
	if (cr6.eq) goto loc_824E80D4;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,20,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e80d4
	if (cr0.eq) goto loc_824E80D4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,55
	ctx.r4.s64 = 55;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E80D0;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E80D4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,4,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8100
	if (cr0.eq) goto loc_824E8100;
	// lhz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8100
	if (cr0.eq) goto loc_824E8100;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,56
	ctx.r4.s64 = 56;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E80FC;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8100:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e812c
	if (cr0.eq) goto loc_824E812C;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r11,r11,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e812c
	if (cr0.eq) goto loc_824E812C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,57
	ctx.r4.s64 = 57;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8128;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E812C:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r10,r11,29,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e8188
	if (cr0.eq) goto loc_824E8188;
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8188
	if (cr0.eq) goto loc_824E8188;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8247dc60
	ctx.lr = 0x824E8148;
	sub_8247DC60(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E8154;
	sub_8247DB50(ctx, base);
	// fsubs f12,f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f29.f64 - ctx.f1.f64));
	// lfs f0,284(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x824e8188
	if (!cr6.lt) goto loc_824E8188;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8188
	if (cr0.eq) goto loc_824E8188;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,58
	ctx.r4.s64 = 58;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8184;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8188:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r10,r11,25,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e81c0
	if (cr0.eq) goto loc_824E81C0;
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e81c0
	if (cr0.eq) goto loc_824E81C0;
	// lfs f0,2048(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 2048);
	ctx.f0.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e81b0
	if (cr6.lt) goto loc_824E81B0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_824E81B0:
	// li r4,59
	ctx.r4.s64 = 59;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E81BC;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E81C0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e81e0
	if (!cr0.eq) goto loc_824E81E0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,60
	ctx.r4.s64 = 60;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E81DC;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E81E0:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,20,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lfs f12,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
	// beq 0x824e8220
	if (cr0.eq) goto loc_824E8220;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x824e8220
	if (!cr6.gt) goto loc_824E8220;
	// lfs f13,8(r16)
	temp.u32 = PPC_LOAD_U32(ctx.r16.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,3924(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 3924);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e8220
	if (!cr6.gt) goto loc_824E8220;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,62
	ctx.r4.s64 = 62;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E821C;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8220:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8254
	if (cr0.eq) goto loc_824E8254;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r10,r11,22,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e8254
	if (cr0.eq) goto loc_824E8254;
	// rlwinm. r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8254
	if (cr0.eq) goto loc_824E8254;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,108
	ctx.r4.s64 = 108;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8250;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8254:
	// lwz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r31,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e83cc
	if (cr0.eq) goto loc_824E83CC;
	// rlwinm r11,r22,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824e829c
	if (cr6.eq) goto loc_824E829C;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bgt cr6,0x824e829c
	if (cr6.gt) goto loc_824E829C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,63
	ctx.r4.s64 = 63;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8298;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E829C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8c54
	if (cr0.eq) goto loc_824E8C54;
	// lwz r11,16(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 16);
	// cmpwi cr6,r11,24576
	cr6.compare<int32_t>(ctx.r11.s32, 24576, xer);
	// ble cr6,0x824e82c8
	if (!cr6.gt) goto loc_824E82C8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E82C4;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E82C8:
	// lhz r11,6(r16)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r16.u32 + 6);
	// cmplwi cr6,r11,20480
	cr6.compare<uint32_t>(ctx.r11.u32, 20480, xer);
	// ble cr6,0x824e82f0
	if (!cr6.gt) goto loc_824E82F0;
	// cmplwi cr6,r11,45056
	cr6.compare<uint32_t>(ctx.r11.u32, 45056, xer);
	// bge cr6,0x824e82f0
	if (!cr6.lt) goto loc_824E82F0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,66
	ctx.r4.s64 = 66;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E82EC;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E82F0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,19,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8304
	if (cr0.eq) goto loc_824E8304;
	// li r4,65
	ctx.r4.s64 = 65;
	// b 0x824e8c48
	goto loc_824E8C48;
loc_824E8304:
	// lbz r11,1(r16)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + 1);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x824e8320
	if (!cr6.eq) goto loc_824E8320;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,67
	ctx.r4.s64 = 67;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8320;
	sub_824BC5D0(ctx, base);
loc_824E8320:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f13,11196(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f0.f64 = double(temp.f32);
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x824e8348
	if (!cr6.lt) goto loc_824E8348;
	// li r4,68
	ctx.r4.s64 = 68;
	// b 0x824e835c
	goto loc_824E835C;
loc_824E8348:
	// lfs f13,16(r14)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r14.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x824e8368
	if (!cr6.lt) goto loc_824E8368;
	// li r4,69
	ctx.r4.s64 = 69;
loc_824E835C:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8368;
	sub_824BC5D0(ctx, base);
loc_824E8368:
	// addi r11,r15,180
	ctx.r11.s64 = ctx.r15.s64 + 180;
	// rlwinm r10,r22,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x824e8398
	if (cr6.eq) goto loc_824E8398;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x824e8398
	if (cr6.eq) goto loc_824E8398;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bge cr6,0x824e839c
	if (!cr6.lt) goto loc_824E839C;
loc_824E8398:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_824E839C:
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x824e83b0
	if (!cr6.eq) goto loc_824E83B0;
	// lis r31,32767
	ctx.r31.s64 = 2147418112;
	// ori r31,r31,65535
	ctx.r31.u64 = ctx.r31.u64 | 65535;
loc_824E83B0:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lfs f1,-19372(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -19372);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E83BC;
	sub_8249C220(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bge cr6,0x824e8c54
	if (!cr6.lt) goto loc_824E8C54;
	// li r4,70
	ctx.r4.s64 = 70;
	// b 0x824e8c48
	goto loc_824E8C48;
loc_824E83CC:
	// rlwinm. r11,r31,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 29) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8c54
	if (cr0.eq) goto loc_824E8C54;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8c54
	if (cr0.eq) goto loc_824E8C54;
	// lfs f1,8(r14)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r14.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,16(r14)
	temp.u32 = PPC_LOAD_U32(ctx.r14.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x8249c478
	ctx.lr = 0x824E83EC;
	sub_8249C478(ctx, base);
	// lfs f31,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f31.f64 = double(temp.f32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x8249c478
	ctx.lr = 0x824E8400;
	sub_8249C478(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// cmpwi cr6,r5,13
	cr6.compare<int32_t>(ctx.r5.s32, 13, xer);
	// blt cr6,0x824e8414
	if (cr6.lt) goto loc_824E8414;
	// li r19,4
	ctx.r19.s64 = 4;
	// b 0x824e8440
	goto loc_824E8440;
loc_824E8414:
	// cmpwi cr6,r5,7
	cr6.compare<int32_t>(ctx.r5.s32, 7, xer);
	// ble cr6,0x824e8424
	if (!cr6.gt) goto loc_824E8424;
	// li r19,3
	ctx.r19.s64 = 3;
	// b 0x824e8440
	goto loc_824E8440;
loc_824E8424:
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// ble cr6,0x824e8434
	if (!cr6.gt) goto loc_824E8434;
	// li r19,2
	ctx.r19.s64 = 2;
	// b 0x824e8440
	goto loc_824E8440;
loc_824E8434:
	// neg r11,r5
	ctx.r11.s64 = -ctx.r5.s64;
	// andc r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r5.u64;
	// rlwinm r19,r11,1,31,31
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
loc_824E8440:
	// cmpwi cr6,r21,13
	cr6.compare<int32_t>(ctx.r21.s32, 13, xer);
	// blt cr6,0x824e8450
	if (cr6.lt) goto loc_824E8450;
	// li r27,4
	ctx.r27.s64 = 4;
	// b 0x824e847c
	goto loc_824E847C;
loc_824E8450:
	// cmpwi cr6,r21,7
	cr6.compare<int32_t>(ctx.r21.s32, 7, xer);
	// ble cr6,0x824e8460
	if (!cr6.gt) goto loc_824E8460;
	// li r27,3
	ctx.r27.s64 = 3;
	// b 0x824e847c
	goto loc_824E847C;
loc_824E8460:
	// cmpwi cr6,r21,3
	cr6.compare<int32_t>(ctx.r21.s32, 3, xer);
	// ble cr6,0x824e8470
	if (!cr6.gt) goto loc_824E8470;
	// li r27,2
	ctx.r27.s64 = 2;
	// b 0x824e847c
	goto loc_824E847C;
loc_824E8470:
	// neg r11,r21
	ctx.r11.s64 = -ctx.r21.s64;
	// andc r11,r11,r21
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r21.u64;
	// rlwinm r27,r11,1,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
loc_824E847C:
	// rlwinm. r11,r31,20,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 20) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e84ac
	if (cr0.eq) goto loc_824E84AC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824eaf78
	ctx.lr = 0x824E8490;
	sub_824EAF78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e84ac
	if (cr0.eq) goto loc_824E84AC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,61
	ctx.r4.s64 = 61;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E84A8;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E84AC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e84e8
	if (cr0.eq) goto loc_824E84E8;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r11,r11,17,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e84e8
	if (cr0.eq) goto loc_824E84E8;
	// lfs f13,8(r16)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r16.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,1944(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1944);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e84e8
	if (!cr6.gt) goto loc_824E84E8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,71
	ctx.r4.s64 = 71;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E84E4;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E84E8:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,7,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e8508
	if (!cr0.eq) goto loc_824E8508;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r10,r11,14,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e8508
	if (!cr0.eq) goto loc_824E8508;
	// rlwinm. r11,r11,21,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e851c
	if (cr0.eq) goto loc_824E851C;
loc_824E8508:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,72
	ctx.r4.s64 = 72;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8518;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E851C:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8247dfe0
	ctx.lr = 0x824E8528;
	sub_8247DFE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8550
	if (cr0.eq) goto loc_824E8550;
	// lfs f0,540(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 540);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f29,f0
	cr6.compare(ctx.f29.f64, ctx.f0.f64);
	// bgt cr6,0x824e8550
	if (cr6.gt) goto loc_824E8550;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,73
	ctx.r4.s64 = 73;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E854C;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8550:
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f6,1960(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1960);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,6456(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 6456);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,1344(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1344);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f13,f6
	cr6.compare(ctx.f13.f64, ctx.f6.f64);
	// bge cr6,0x824e85e0
	if (!cr6.lt) goto loc_824E85E0;
	// fabs f13,f31
	ctx.f13.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f7
	cr6.compare(ctx.f13.f64, ctx.f7.f64);
	// ble cr6,0x824e85e0
	if (!cr6.gt) goto loc_824E85E0;
	// fsubs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f5
	cr6.compare(ctx.f0.f64, ctx.f5.f64);
	// ble cr6,0x824e85e0
	if (!cr6.gt) goto loc_824E85E0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,74
	ctx.r4.s64 = 74;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8598;
	sub_824BC5D0(ctx, base);
	// lwz r7,96(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r7,4
	cr6.compare<int32_t>(ctx.r7.s32, 4, xer);
	// beq cr6,0x824e85ac
	if (cr6.eq) goto loc_824E85AC;
	// cmpwi cr6,r7,5
	cr6.compare<int32_t>(ctx.r7.s32, 5, xer);
	// bne cr6,0x824e85bc
	if (!cr6.eq) goto loc_824E85BC;
loc_824E85AC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,75
	ctx.r4.s64 = 75;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E85BC;
	sub_824BC5D0(ctx, base);
loc_824E85BC:
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// beq cr6,0x824e85cc
	if (cr6.eq) goto loc_824E85CC;
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// bne cr6,0x824e85dc
	if (!cr6.eq) goto loc_824E85DC;
loc_824E85CC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,76
	ctx.r4.s64 = 76;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E85DC;
	sub_824BC5D0(ctx, base);
loc_824E85DC:
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E85E0:
	// clrlwi r5,r29,24
	ctx.r5.u64 = ctx.r29.u32 & 0xFF;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824eaa20
	ctx.lr = 0x824E85F0;
	sub_824EAA20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8628
	if (cr0.eq) goto loc_824E8628;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,77
	ctx.r4.s64 = 77;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8608;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// beq cr6,0x824e8624
	if (cr6.eq) goto loc_824E8624;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq cr6,0x824e8624
	if (cr6.eq) goto loc_824E8624;
	// li r4,107
	ctx.r4.s64 = 107;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8624;
	sub_824BC5D0(ctx, base);
loc_824E8624:
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8628:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lis r23,256
	ctx.r23.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r23.s32, xer);
	// bne cr6,0x824e8680
	if (!cr6.eq) goto loc_824E8680;
	// lfs f0,16(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,7700(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 7700);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e8680
	if (!cr6.lt) goto loc_824E8680;
	// lfs f13,16(r14)
	temp.u32 = PPC_LOAD_U32(ctx.r14.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f7
	cr6.compare(ctx.f13.f64, ctx.f7.f64);
	// ble cr6,0x824e8680
	if (!cr6.gt) goto loc_824E8680;
	// fabs f13,f31
	ctx.f13.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e8680
	if (!cr6.lt) goto loc_824E8680;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,78
	ctx.r4.s64 = 78;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E867C;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8680:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r10,r11,3,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e8748
	if (cr0.eq) goto loc_824E8748;
	// rlwinm. r11,r11,14,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8748
	if (cr0.eq) goto loc_824E8748;
	// cmplwi cr6,r22,2
	cr6.compare<uint32_t>(ctx.r22.u32, 2, xer);
	// bge cr6,0x824e86ac
	if (!cr6.lt) goto loc_824E86AC;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8248d990
	ctx.lr = 0x824E86A8;
	sub_8248D990(ctx, base);
	// b 0x824e86b0
	goto loc_824E86B0;
loc_824E86AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E86B0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824e86c0
	if (!cr6.eq) goto loc_824E86C0;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x824e86c8
	goto loc_824E86C8;
loc_824E86C0:
	// bl 0x827be0b0
	ctx.lr = 0x824E86C4;
	sub_827BE0B0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
loc_824E86C8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,81
	ctx.r4.s64 = 81;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E86D8;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r10,r11,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e86f0
	if (cr0.eq) goto loc_824E86F0;
	// li r4,83
	ctx.r4.s64 = 83;
	// b 0x824e86fc
	goto loc_824E86FC;
loc_824E86F0:
	// rlwinm. r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e870c
	if (cr0.eq) goto loc_824E870C;
	// li r4,82
	ctx.r4.s64 = 82;
loc_824E86FC:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8708;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E870C:
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// bne cr6,0x824e871c
	if (!cr6.eq) goto loc_824E871C;
	// li r4,84
	ctx.r4.s64 = 84;
	// b 0x824e8738
	goto loc_824E8738;
loc_824E871C:
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// bne cr6,0x824e872c
	if (!cr6.eq) goto loc_824E872C;
	// li r4,85
	ctx.r4.s64 = 85;
	// b 0x824e8738
	goto loc_824E8738;
loc_824E872C:
	// cmpwi cr6,r7,3
	cr6.compare<int32_t>(ctx.r7.s32, 3, xer);
	// bne cr6,0x824e8748
	if (!cr6.eq) goto loc_824E8748;
	// li r4,86
	ctx.r4.s64 = 86;
loc_824E8738:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8744;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8748:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r10,r11,28,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e8784
	if (cr0.eq) goto loc_824E8784;
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8784
	if (cr0.eq) goto loc_824E8784;
	// fsubs f13,f29,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f29.f64 - ctx.f30.f64));
	// lfs f0,1320(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1320);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e8784
	if (!cr6.lt) goto loc_824E8784;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,87
	ctx.r4.s64 = 87;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8780;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8784:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f30,2184(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 2184);
	ctx.f30.f64 = double(temp.f32);
	// rlwinm. r11,r11,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e884c
	if (cr0.eq) goto loc_824E884C;
	// lfs f0,40(r14)
	temp.u32 = PPC_LOAD_U32(ctx.r14.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x824e884c
	if (!cr6.gt) goto loc_824E884C;
	// fabs f0,f31
	ctx.f0.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f6
	cr6.compare(ctx.f0.f64, ctx.f6.f64);
	// bge cr6,0x824e884c
	if (!cr6.lt) goto loc_824E884C;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r18,196
	ctx.r11.s64 = ctx.r18.s64 + 196;
loc_824E87B4:
	// lbz r9,6(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// rlwinm r9,r9,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// cmpw cr6,r9,r22
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r22.s32, xer);
	// bne cr6,0x824e884c
	if (!cr6.eq) goto loc_824E884C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r9,0,0,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r9,r23
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r23.s32, xer);
	// bne cr6,0x824e87e4
	if (!cr6.eq) goto loc_824E87E4;
	// lbz r9,4(r14)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r14.u32 + 4);
	// lbz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x824e87f8
	if (!cr6.eq) goto loc_824E87F8;
loc_824E87E4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// blt cr6,0x824e87b4
	if (cr6.lt) goto loc_824E87B4;
	// b 0x824e884c
	goto loc_824E884C;
loc_824E87F8:
	// lhz r10,38(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 38);
	// lis r9,0
	ctx.r9.s64 = 0;
	// srawi r8,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 31;
	// ori r9,r9,32768
	ctx.r9.u64 = ctx.r9.u64 | 32768;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// ble cr6,0x824e8820
	if (!cr6.gt) goto loc_824E8820;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
loc_824E8820:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,12288
	cr6.compare<uint32_t>(ctx.r10.u32, 12288, xer);
	// bge cr6,0x824e884c
	if (!cr6.lt) goto loc_824E884C;
	// lfs f0,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x824e884c
	if (!cr6.gt) goto loc_824E884C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,88
	ctx.r4.s64 = 88;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8848;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E884C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8878
	if (cr0.eq) goto loc_824E8878;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r11,r11,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8878
	if (cr0.eq) goto loc_824E8878;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,89
	ctx.r4.s64 = 89;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8874;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8878:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,3,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e88a4
	if (cr0.eq) goto loc_824E88A4;
	// lhz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e88a4
	if (cr0.eq) goto loc_824E88A4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,90
	ctx.r4.s64 = 90;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E88A0;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E88A4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,21,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e88d0
	if (cr0.eq) goto loc_824E88D0;
	// lwz r11,556(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824e88d0
	if (cr6.eq) goto loc_824E88D0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,91
	ctx.r4.s64 = 91;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E88CC;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E88D0:
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// bne cr6,0x824e898c
	if (!cr6.eq) goto loc_824E898C;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne cr6,0x824e898c
	if (!cr6.eq) goto loc_824E898C;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e898c
	if (!cr0.eq) goto loc_824E898C;
	// lbz r11,633(r15)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r15.u32 + 633);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824e898c
	if (cr6.lt) goto loc_824E898C;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
loc_824E8900:
	// addi r10,r15,608
	ctx.r10.s64 = ctx.r15.s64 + 608;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// srawi r9,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 8;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r11,r9,31
	ctx.r11.u64 = ctx.r9.u32 & 0x1;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824e896c
	if (!cr6.lt) goto loc_824E896C;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x824e896c
	if (!cr6.lt) goto loc_824E896C;
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r22.s32, xer);
	// bne cr6,0x824e896c
	if (!cr6.eq) goto loc_824E896C;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x8248e598
	ctx.lr = 0x824E8940;
	sub_8248E598(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824e896c
	if (!cr6.eq) goto loc_824E896C;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x824e8900
	if (cr6.lt) goto loc_824E8900;
loc_824E896C:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824e898c
	if (cr6.lt) goto loc_824E898C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,92
	ctx.r4.s64 = 92;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8988;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E898C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4603
	ctx.r4.s64 = 4603;
	// lwz r3,-30648(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// bl 0x8248d7c0
	ctx.lr = 0x824E899C;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8a1c
	if (cr0.eq) goto loc_824E8A1C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,93
	ctx.r4.s64 = 93;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E89B4;
	sub_824BC5D0(ctx, base);
	// lwz r7,-30652(r17)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r17.u32 + -30652);
	// li r4,8227
	ctx.r4.s64 = 8227;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E89C4;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e8a18
	if (!cr0.eq) goto loc_824E8A18;
	// li r4,94
	ctx.r4.s64 = 94;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E89D8;
	sub_824BC5D0(ctx, base);
	// li r4,8208
	ctx.r4.s64 = 8208;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E89E4;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e89f4
	if (cr0.eq) goto loc_824E89F4;
	// li r4,95
	ctx.r4.s64 = 95;
	// b 0x824e8a0c
	goto loc_824E8A0C;
loc_824E89F4:
	// li r4,8209
	ctx.r4.s64 = 8209;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E8A00;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8a18
	if (cr0.eq) goto loc_824E8A18;
	// li r4,96
	ctx.r4.s64 = 96;
loc_824E8A0C:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8A18;
	sub_824BC5D0(ctx, base);
loc_824E8A18:
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8A1C:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8a68
	if (cr0.eq) goto loc_824E8A68;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8a48
	if (cr0.eq) goto loc_824E8A48;
	// lbz r11,1(r16)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + 1);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x824e8a48
	if (cr6.eq) goto loc_824E8A48;
	// li r4,98
	ctx.r4.s64 = 98;
	// b 0x824e8a58
	goto loc_824E8A58;
loc_824E8A48:
	// lbz r11,1(r16)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + 1);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x824e8a68
	if (!cr6.eq) goto loc_824E8A68;
	// li r4,99
	ctx.r4.s64 = 99;
loc_824E8A58:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8A64;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8A68:
	// lwz r11,600(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 600);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824e8aa0
	if (cr6.eq) goto loc_824E8AA0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x824e8a84
	if (!cr6.eq) goto loc_824E8A84;
	// li r4,100
	ctx.r4.s64 = 100;
	// b 0x824e8a90
	goto loc_824E8A90;
loc_824E8A84:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x824e8aa0
	if (!cr6.eq) goto loc_824E8AA0;
	// li r4,101
	ctx.r4.s64 = 101;
loc_824E8A90:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8A9C;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8AA0:
	// fsubs f0,f28,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f28.f64 - ctx.f29.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f5
	cr6.compare(ctx.f0.f64, ctx.f5.f64);
	// bge cr6,0x824e8ac4
	if (!cr6.lt) goto loc_824E8AC4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,102
	ctx.r4.s64 = 102;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8AC0;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8AC4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e8b00
	if (cr0.eq) goto loc_824E8B00;
	// rlwinm. r11,r11,14,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8b00
	if (cr0.eq) goto loc_824E8B00;
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(ctx.r21.s32, 1, xer);
	// beq cr6,0x824e8b00
	if (cr6.eq) goto loc_824E8B00;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,103
	ctx.r4.s64 = 103;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8AFC;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8B00:
	// lbz r11,1(r16)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + 1);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824e8b20
	if (!cr6.eq) goto loc_824E8B20;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,104
	ctx.r4.s64 = 104;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8B1C;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8B20:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8b50
	if (cr0.eq) goto loc_824E8B50;
	// cmpwi cr6,r21,2
	cr6.compare<int32_t>(ctx.r21.s32, 2, xer);
	// beq cr6,0x824e8b50
	if (cr6.eq) goto loc_824E8B50;
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(ctx.r21.s32, 0, xer);
	// beq cr6,0x824e8b50
	if (cr6.eq) goto loc_824E8B50;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,105
	ctx.r4.s64 = 105;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8B4C;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8B50:
	// cmpwi cr6,r19,1
	cr6.compare<int32_t>(ctx.r19.s32, 1, xer);
	// beq cr6,0x824e8b60
	if (cr6.eq) goto loc_824E8B60;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// bne cr6,0x824e8b8c
	if (!cr6.eq) goto loc_824E8B8C;
loc_824E8B60:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm. r11,r11,5,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8b8c
	if (cr0.eq) goto loc_824E8B8C;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8b8c
	if (cr0.eq) goto loc_824E8B8C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,106
	ctx.r4.s64 = 106;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8B88;
	sub_824BC5D0(ctx, base);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
loc_824E8B8C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm. r11,r11,22,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e8c54
	if (!cr0.eq) goto loc_824E8C54;
	// lwz r11,24(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgt cr6,0x824e8c54
	if (cr6.gt) goto loc_824E8C54;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,68
	ctx.r30.s64 = 68;
	// lfs f31,-19372(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -19372);
	ctx.f31.f64 = double(temp.f32);
	// b 0x824e8bc0
	goto loc_824E8BC0;
loc_824E8BB8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r18,-30676(r11)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
loc_824E8BC0:
	// add r11,r30,r18
	ctx.r11.u64 = ctx.r30.u64 + ctx.r18.u64;
	// addic. r31,r11,128
	xer.ca = ctx.r11.u32 > 4294967167;
	ctx.r31.s64 = ctx.r11.s64 + 128;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824e8c18
	if (cr0.eq) goto loc_824E8C18;
	// lbz r11,6(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r22.s32, xer);
	// bne cr6,0x824e8c18
	if (!cr6.eq) goto loc_824E8C18;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8249c220
	ctx.lr = 0x824E8BE4;
	sub_8249C220(ctx, base);
	// lwz r11,20(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 20);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x824e8c18
	if (cr6.gt) goto loc_824E8C18;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r23.s32, xer);
	// bne cr6,0x824e8c0c
	if (!cr6.eq) goto loc_824E8C0C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_824E8C0C:
	// addi r30,r30,68
	ctx.r30.s64 = ctx.r30.s64 + 68;
	// cmpwi cr6,r30,1360
	cr6.compare<int32_t>(ctx.r30.s32, 1360, xer);
	// blt cr6,0x824e8bb8
	if (cr6.lt) goto loc_824E8BB8;
loc_824E8C18:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x824e8c54
	if (cr6.lt) goto loc_824E8C54;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,5,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8c38
	if (cr0.eq) goto loc_824E8C38;
	// li r4,79
	ctx.r4.s64 = 79;
	// b 0x824e8c48
	goto loc_824E8C48;
loc_824E8C38:
	// lfs f0,40(r14)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r14.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x824e8c54
	if (!cr6.gt) goto loc_824E8C54;
	// li r4,97
	ctx.r4.s64 = 97;
loc_824E8C48:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8C54;
	sub_824BC5D0(ctx, base);
loc_824E8C54:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-30664(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// bl 0x82490408
	ctx.lr = 0x824E8C6C;
	sub_82490408(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e8c84
	if (cr0.eq) goto loc_824E8C84;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// li r4,3
	ctx.r4.s64 = 3;
	// ori r3,r3,11
	ctx.r3.u64 = ctx.r3.u64 | 11;
	// bl 0x82495f28
	ctx.lr = 0x824E8C84;
	sub_82495F28(ctx, base);
loc_824E8C84:
	// lwz r11,356(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 356);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,25(r11)
	PPC_STORE_U8(ctx.r11.u32 + 25, ctx.r10.u8);
loc_824E8C90:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a15914
	ctx.lr = 0x824E8CA0;
	__restfpr_28(ctx, base);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E8CA4"))) PPC_WEAK_FUNC(sub_824E8CA4);
PPC_FUNC_IMPL(__imp__sub_824E8CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E8CA8"))) PPC_WEAK_FUNC(sub_824E8CA8);
PPC_FUNC_IMPL(__imp__sub_824E8CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x824E8CB0;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824e9140
	if (cr6.eq) goto loc_824E9140;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e9140
	if (cr6.eq) goto loc_824E9140;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// lwz r27,-30676(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r3,1488(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1488);
	// bl 0x8249ea40
	ctx.lr = 0x824E8CE0;
	sub_8249EA40(ctx, base);
	// addi r5,r1,82
	ctx.r5.s64 = ctx.r1.s64 + 82;
	// lwz r3,1492(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1492);
	// addi r4,r1,83
	ctx.r4.s64 = ctx.r1.s64 + 83;
	// bl 0x8249ea40
	ctx.lr = 0x824E8CF0;
	sub_8249EA40(ctx, base);
	// lbz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r29,81(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// addi r25,r27,13264
	ctx.r25.s64 = ctx.r27.s64 + 13264;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8248e168
	ctx.lr = 0x824E8D14;
	sub_8248E168(ctx, base);
	// lfs f7,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// lfs f2,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f7
	ctx.f1.f64 = ctx.f7.f64;
	// bl 0x8249c478
	ctx.lr = 0x824E8D24;
	sub_8249C478(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// blt cr6,0x824e8d38
	if (cr6.lt) goto loc_824E8D38;
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x824e8d64
	goto loc_824E8D64;
loc_824E8D38:
	// cmpwi cr6,r6,7
	cr6.compare<int32_t>(ctx.r6.s32, 7, xer);
	// ble cr6,0x824e8d48
	if (!cr6.gt) goto loc_824E8D48;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x824e8d64
	goto loc_824E8D64;
loc_824E8D48:
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// ble cr6,0x824e8d58
	if (!cr6.gt) goto loc_824E8D58;
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x824e8d64
	goto loc_824E8D64;
loc_824E8D58:
	// neg r11,r6
	ctx.r11.s64 = -ctx.r6.s64;
	// andc r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r6.u64;
	// rlwinm r31,r11,1,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
loc_824E8D64:
	// lwz r10,196(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 196);
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// addi r9,r27,196
	ctx.r9.s64 = ctx.r27.s64 + 196;
	// addi r30,r11,-5728
	ctx.r30.s64 = ctx.r11.s64 + -5728;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bne cr6,0x824e8e68
	if (!cr6.eq) goto loc_824E8E68;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lhz r3,38(r9)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r9.u32 + 38);
	// bl 0x824ead48
	ctx.lr = 0x824E8D90;
	sub_824EAD48(ctx, base);
	// lfs f0,40(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// li r7,1
	ctx.r7.s64 = 1;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,556(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 556);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e8dc4
	if (cr6.lt) goto loc_824E8DC4;
	// li r7,2
	ctx.r7.s64 = 2;
loc_824E8DC4:
	// lbz r11,33(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 33);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824e8dec
	if (!cr6.eq) goto loc_824E8DEC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// lwz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824e8e14
	if (cr6.eq) goto loc_824E8E14;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x824e8e08
	goto loc_824E8E08;
loc_824E8DEC:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x824e8dfc
	if (!cr6.eq) goto loc_824E8DFC;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x824e8e08
	goto loc_824E8E08;
loc_824E8DFC:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x824e8e14
	if (!cr6.eq) goto loc_824E8E14;
	// li r4,2
	ctx.r4.s64 = 2;
loc_824E8E08:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8E14;
	sub_824BC5D0(ctx, base);
loc_824E8E14:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824e8e40
	if (cr6.eq) goto loc_824E8E40;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824e8e40
	if (cr6.eq) goto loc_824E8E40;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x824e8e40
	if (cr6.eq) goto loc_824E8E40;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x824e8e50
	if (!cr6.eq) goto loc_824E8E50;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x824e8e44
	goto loc_824E8E44;
loc_824E8E40:
	// li r4,3
	ctx.r4.s64 = 3;
loc_824E8E44:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8E50;
	sub_824BC5D0(ctx, base);
loc_824E8E50:
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// bne cr6,0x824e8e68
	if (!cr6.eq) goto loc_824E8E68;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8E68;
	sub_824BC5D0(ctx, base);
loc_824E8E68:
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x824e8e78
	if (cr6.eq) goto loc_824E8E78;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bne cr6,0x824e8e88
	if (!cr6.eq) goto loc_824E8E88;
loc_824E8E78:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8E88;
	sub_824BC5D0(ctx, base);
loc_824E8E88:
	// cmpwi cr6,r6,12
	cr6.compare<int32_t>(ctx.r6.s32, 12, xer);
	// beq cr6,0x824e8e98
	if (cr6.eq) goto loc_824E8E98;
	// cmpwi cr6,r6,11
	cr6.compare<int32_t>(ctx.r6.s32, 11, xer);
	// bne cr6,0x824e8ecc
	if (!cr6.eq) goto loc_824E8ECC;
loc_824E8E98:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8EA8;
	sub_824BC5D0(ctx, base);
	// fabs f13,f2
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e8ec0
	if (cr6.lt) goto loc_824E8EC0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_824E8EC0:
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8ECC;
	sub_824BC5D0(ctx, base);
loc_824E8ECC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4489
	ctx.r4.s64 = 4489;
	// lwz r7,-30648(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E8EE0;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e8f5c
	if (!cr0.eq) goto loc_824E8F5C;
	// li r4,4488
	ctx.r4.s64 = 4488;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E8EF4;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e8f5c
	if (!cr0.eq) goto loc_824E8F5C;
	// fmr f1,f7
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f7.f64;
	// bl 0x8249c280
	ctx.lr = 0x824E8F04;
	sub_8249C280(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e8f5c
	if (!cr0.eq) goto loc_824E8F5C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249c2d0
	ctx.lr = 0x824E8F14;
	sub_8249C2D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e8f5c
	if (!cr0.eq) goto loc_824E8F5C;
	// lfs f0,2328(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2328);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// bge cr6,0x824e8f40
	if (!cr6.lt) goto loc_824E8F40;
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e8f44
	if (cr6.lt) goto loc_824E8F44;
loc_824E8F40:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E8F44:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e8f5c
	if (!cr0.eq) goto loc_824E8F5C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8F5C;
	sub_824BC5D0(ctx, base);
loc_824E8F5C:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e910c
	if (cr0.eq) goto loc_824E910C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r6,r29,7572
	ctx.r6.s64 = ctx.r29.s64 * 7572;
	// lwz r7,-20656(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// mulli r31,r28,228
	ctx.r31.s64 = ctx.r28.s64 * 228;
	// lwz r11,12(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// add r10,r31,r6
	ctx.r10.u64 = ctx.r31.u64 + ctx.r6.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r11,480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e8fa4
	if (cr0.eq) goto loc_824E8FA4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8FA4;
	sub_824BC5D0(ctx, base);
loc_824E8FA4:
	// lwz r11,12(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// add r10,r31,r6
	ctx.r10.u64 = ctx.r31.u64 + ctx.r6.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r11,482(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 482);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e8fcc
	if (cr0.eq) goto loc_824E8FCC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E8FCC;
	sub_824BC5D0(ctx, base);
loc_824E8FCC:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x824e8fe4
	if (!cr6.lt) goto loc_824E8FE4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248ea38
	ctx.lr = 0x824E8FE0;
	sub_8248EA38(ctx, base);
	// b 0x824e8fe8
	goto loc_824E8FE8;
loc_824E8FE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E8FE8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9000
	if (cr0.eq) goto loc_824E9000;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9000;
	sub_824BC5D0(ctx, base);
loc_824E9000:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x824e9018
	if (!cr6.lt) goto loc_824E9018;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248eaa8
	ctx.lr = 0x824E9014;
	sub_8248EAA8(ctx, base);
	// b 0x824e901c
	goto loc_824E901C;
loc_824E9018:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E901C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9034
	if (cr0.eq) goto loc_824E9034;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9034;
	sub_824BC5D0(ctx, base);
loc_824E9034:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x824e90a0
	if (!cr6.lt) goto loc_824E90A0;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// bge cr6,0x824e90a0
	if (!cr6.lt) goto loc_824E90A0;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e905c
	if (!cr0.eq) goto loc_824E905C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x824e9078
	goto loc_824E9078;
loc_824E905C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824e9074
	if (!cr6.eq) goto loc_824E9074;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x824e9078
	goto loc_824E9078;
loc_824E9074:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E9078:
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// lis r9,-19456
	ctx.r9.s64 = -1275068416;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// subfc r11,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x824e90a4
	goto loc_824E90A4;
loc_824E90A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E90A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e90bc
	if (cr0.eq) goto loc_824E90BC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E90BC;
	sub_824BC5D0(ctx, base);
loc_824E90BC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lbz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824eaa20
	ctx.lr = 0x824E90CC;
	sub_824EAA20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e90e4
	if (cr0.eq) goto loc_824E90E4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E90E4;
	sub_824BC5D0(ctx, base);
loc_824E90E4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r27,1984
	ctx.r3.s64 = ctx.r27.s64 + 1984;
	// bl 0x824840d8
	ctx.lr = 0x824E90F4;
	sub_824840D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e910c
	if (cr0.eq) goto loc_824E910C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E910C;
	sub_824BC5D0(ctx, base);
loc_824E910C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8248e598
	ctx.lr = 0x824E911C;
	sub_8248E598(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824e9138
	if (!cr6.eq) goto loc_824E9138;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9138;
	sub_824BC5D0(ctx, base);
loc_824E9138:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824e9144
	goto loc_824E9144;
loc_824E9140:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E9144:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E914C"))) PPC_WEAK_FUNC(sub_824E914C);
PPC_FUNC_IMPL(__imp__sub_824E914C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E9150"))) PPC_WEAK_FUNC(sub_824E9150);
PPC_FUNC_IMPL(__imp__sub_824E9150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x824E9158;
	__savegprlr_24(ctx, base);
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r7,-30676(r27)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30676);
	// addi r9,r7,128
	ctx.r9.s64 = ctx.r7.s64 + 128;
	// lwz r10,128(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 128);
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x824e9194
	if (cr6.eq) goto loc_824E9194;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r11.u8);
	// b 0x824e94bc
	goto loc_824E94BC;
loc_824E9194:
	// lwz r11,1488(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1488);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r30,r11,31
	ctx.r30.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824e91d0
	if (!cr6.lt) goto loc_824E91D0;
	// lbz r11,32(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r7,13264
	ctx.r3.s64 = ctx.r7.s64 + 13264;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824E91CC;
	sub_8248D898(ctx, base);
	// b 0x824e91d4
	goto loc_824E91D4;
loc_824E91D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E91D4:
	// lbz r11,6(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 6);
	// clrlwi r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// beq 0x824e9218
	if (cr0.eq) goto loc_824E9218;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// lfs f1,284(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E9200;
	sub_8247DB50(ctx, base);
	// lfs f0,288(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 288);
	ctx.f0.f64 = double(temp.f32);
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// bl 0x8247db50
	ctx.lr = 0x824E9210;
	sub_8247DB50(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// b 0x824e931c
	goto loc_824E931C;
loc_824E9218:
	// lhz r6,38(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + 38);
	// lfs f0,40(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// lfs f1,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// srawi r10,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 7;
	// rlwinm r5,r11,27,21,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FC;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// subf r26,r10,r11
	ctx.r26.s64 = ctx.r11.s64 - ctx.r10.s64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r25,84(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8247db50
	ctx.lr = 0x824E925C;
	sub_8247DB50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// addi r8,r11,28920
	ctx.r8.s64 = ctx.r11.s64 + 28920;
	// subfic r10,r26,128
	xer.ca = ctx.r26.u32 <= 128;
	ctx.r10.s64 = 128 - ctx.r26.s64;
	// addi r11,r8,4
	ctx.r11.s64 = ctx.r8.s64 + 4;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r7,r5,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// rlwinm r6,r6,27,5,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x7FFFFFC;
	// lwzx r11,r5,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	// mullw r10,r7,r10
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// mullw r11,r11,r26
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r26.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r25
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r25.s32);
	// srawi r11,r11,12
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 12;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r24,7
	xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r24.s32 >> 7;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// rlwinm r11,r10,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// subf r7,r11,r24
	ctx.r7.s64 = ctx.r24.s64 - ctx.r11.s64;
	// fadds f31,f1,f0
	ctx.f31.f64 = double(float(ctx.f1.f64 + ctx.f0.f64));
	// lfs f1,16(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824E92D4;
	sub_8247DB50(ctx, base);
	// addi r11,r8,4
	ctx.r11.s64 = ctx.r8.s64 + 4;
	// lwzx r10,r6,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// subfic r9,r7,128
	xer.ca = ctx.r7.u32 <= 128;
	ctx.r9.s64 = 128 - ctx.r7.s64;
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// lwzx r11,r6,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// mullw r11,r11,r7
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r7.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r25
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r25.s32);
	// srawi r11,r11,12
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 12;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f30,f1,f0
	ctx.f30.f64 = double(float(ctx.f1.f64 + ctx.f0.f64));
loc_824E931C:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,62
	ctx.r4.s64 = 62;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824E9330;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-30652(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30652);
	// bl 0x82487b10
	ctx.lr = 0x824E9340;
	sub_82487B10(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824e7448
	ctx.lr = 0x824E934C;
	sub_824E7448(ctx, base);
	// lwz r31,100(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r11,20,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824e9364
	if (!cr0.eq) goto loc_824E9364;
	// rlwinm. r11,r11,21,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9378
	if (cr0.eq) goto loc_824E9378;
loc_824E9364:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,55
	ctx.r4.s64 = 55;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9374;
	sub_824BC5D0(ctx, base);
	// lwz r31,100(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_824E9378:
	// xori r3,r30,1
	ctx.r3.u64 = ctx.r30.u64 ^ 1;
	// bl 0x8247dc60
	ctx.lr = 0x824E9380;
	sub_8247DC60(ctx, base);
	// fabs f7,f1
	ctx.fpscr.disableFlushMode();
	ctx.f7.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8249c478
	ctx.lr = 0x824E9390;
	sub_8249C478(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// fcmpu cr6,f31,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f7.f64);
	// ble cr6,0x824e93fc
	if (!cr6.gt) goto loc_824E93FC;
	// lwz r11,-30676(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30676);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// bl 0x8248e1d8
	ctx.lr = 0x824E93B0;
	sub_8248E1D8(ctx, base);
	// fsubs f13,f7,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f7.f64 - ctx.f1.f64));
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824e93fc
	if (cr6.gt) goto loc_824E93FC;
	// cmpwi cr6,r9,12
	cr6.compare<int32_t>(ctx.r9.s32, 12, xer);
	// beq cr6,0x824e93e8
	if (cr6.eq) goto loc_824E93E8;
	// cmpwi cr6,r9,11
	cr6.compare<int32_t>(ctx.r9.s32, 11, xer);
	// beq cr6,0x824e93e8
	if (cr6.eq) goto loc_824E93E8;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// beq cr6,0x824e93e8
	if (cr6.eq) goto loc_824E93E8;
	// cmpwi cr6,r9,7
	cr6.compare<int32_t>(ctx.r9.s32, 7, xer);
	// bne cr6,0x824e93fc
	if (!cr6.eq) goto loc_824E93FC;
loc_824E93E8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,56
	ctx.r4.s64 = 56;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824E93F8;
	sub_824BC5D0(ctx, base);
	// lwz r31,100(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_824E93FC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r11,19,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e9410
	if (cr0.eq) goto loc_824E9410;
	// li r4,57
	ctx.r4.s64 = 57;
	// b 0x824e941c
	goto loc_824E941C;
loc_824E9410:
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e942c
	if (cr0.eq) goto loc_824E942C;
	// li r4,58
	ctx.r4.s64 = 58;
loc_824E941C:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9428;
	sub_824BC5D0(ctx, base);
	// lwz r31,100(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_824E942C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e944c
	if (cr0.eq) goto loc_824E944C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,59
	ctx.r4.s64 = 59;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9448;
	sub_824BC5D0(ctx, base);
	// lwz r31,100(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_824E944C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm. r11,r11,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e946c
	if (cr0.eq) goto loc_824E946C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,60
	ctx.r4.s64 = 60;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9468;
	sub_824BC5D0(ctx, base);
	// lwz r31,100(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_824E946C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9488
	if (cr0.eq) goto loc_824E9488;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,61
	ctx.r4.s64 = 61;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9488;
	sub_824BC5D0(ctx, base);
loc_824E9488:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-30664(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// bl 0x82490408
	ctx.lr = 0x824E94A0;
	sub_82490408(ctx, base);
	// lwz r11,-30676(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30676);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r8,13248(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13248);
	// rlwimi r8,r10,27,4,4
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 27) & 0x8000000) | (ctx.r8.u64 & 0xFFFFFFFFF7FFFFFF);
	// stw r8,13248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 13248, ctx.r8.u32);
	// stb r9,25(r28)
	PPC_STORE_U8(ctx.r28.u32 + 25, ctx.r9.u8);
loc_824E94BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E94D0"))) PPC_WEAK_FUNC(sub_824E94D0);
PPC_FUNC_IMPL(__imp__sub_824E94D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x824E94D8;
	__savegprlr_14(ctx, base);
	// stfd f29,-176(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -176, ctx.f29.u64);
	// stfd f30,-168(r1)
	PPC_STORE_U64(ctx.r1.u32 + -168, ctx.f30.u64);
	// stfd f31,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r15,-31919
	ctx.r15.s64 = -2091843584;
	// stw r3,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r3.u32);
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-30676(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + -30676);
	// addi r10,r11,196
	ctx.r10.s64 = ctx.r11.s64 + 196;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x824e9bf4
	if (!cr6.eq) goto loc_824E9BF4;
	// lwz r10,1488(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// clrlwi r29,r10,24
	ctx.r29.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r31,r11,31
	ctx.r31.u64 = ctx.r11.u32 & 0x1;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r20,r29
	ctx.r20.u64 = ctx.r29.u64;
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// bl 0x8248e168
	ctx.lr = 0x824E9544;
	sub_8248E168(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,40
	ctx.r4.s64 = 40;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc6c0
	ctx.lr = 0x824E9554;
	sub_824BC6C0(ctx, base);
	// stb r31,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r31.u8);
	// stb r29,121(r1)
	PPC_STORE_U8(ctx.r1.u32 + 121, ctx.r29.u8);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-30652(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30652);
	// bl 0x82487b10
	ctx.lr = 0x824E956C;
	sub_82487B10(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824e8ca8
	ctx.lr = 0x824E9578;
	sub_824E8CA8(ctx, base);
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// li r4,4516
	ctx.r4.s64 = 4516;
	// lwz r23,-30648(r21)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r21.u32 + -30648);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E958C;
	sub_8248D7C0(ctx, base);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// li r4,4489
	ctx.r4.s64 = 4489;
	// bl 0x8248d7c0
	ctx.lr = 0x824E959C;
	sub_8248D7C0(ctx, base);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// li r4,4488
	ctx.r4.s64 = 4488;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E95AC;
	sub_8248D7C0(ctx, base);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247dc60
	ctx.lr = 0x824E95B8;
	sub_8247DC60(ctx, base);
	// lwz r24,-30676(r15)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r15.u32 + -30676);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E95C8;
	sub_8247DB50(ctx, base);
	// lfs f31,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f31.f64 = double(temp.f32);
	// fsubs f13,f1,f31
	ctx.f13.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r19,r11,-5728
	ctx.r19.s64 = ctx.r11.s64 + -5728;
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f0,1344(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 1344);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824e95f0
	if (cr6.lt) goto loc_824E95F0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E95F0:
	// xori r3,r25,1
	ctx.r3.u64 = ctx.r25.u64 ^ 1;
	// clrlwi r14,r11,24
	ctx.r14.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8247dba8
	ctx.lr = 0x824E95FC;
	sub_8247DBA8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8247db50
	ctx.lr = 0x824E9608;
	sub_8247DB50(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// cmplwi cr6,r25,2
	cr6.compare<uint32_t>(ctx.r25.u32, 2, xer);
	// bge cr6,0x824e9634
	if (!cr6.lt) goto loc_824E9634;
	// cmplwi cr6,r20,32
	cr6.compare<uint32_t>(ctx.r20.u32, 32, xer);
	// bge cr6,0x824e9634
	if (!cr6.lt) goto loc_824E9634;
	// mulli r10,r25,10144
	ctx.r10.s64 = ctx.r25.s64 * 10144;
	// mulli r11,r20,240
	ctx.r11.s64 = ctx.r20.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e9638
	goto loc_824E9638;
loc_824E9634:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E9638:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// beq cr6,0x824e9648
	if (cr6.eq) goto loc_824E9648;
	// lhz r9,182(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 182);
loc_824E9648:
	// cmplwi cr6,r25,2
	cr6.compare<uint32_t>(ctx.r25.u32, 2, xer);
	// bge cr6,0x824e9670
	if (!cr6.lt) goto loc_824E9670;
	// cmplwi cr6,r20,32
	cr6.compare<uint32_t>(ctx.r20.u32, 32, xer);
	// bge cr6,0x824e9670
	if (!cr6.lt) goto loc_824E9670;
	// mulli r10,r25,10144
	ctx.r10.s64 = ctx.r25.s64 * 10144;
	// mulli r11,r20,240
	ctx.r11.s64 = ctx.r20.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e9674
	goto loc_824E9674;
loc_824E9670:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E9674:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e9680
	if (cr6.eq) goto loc_824E9680;
	// lhz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 212);
loc_824E9680:
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r25,2
	cr6.compare<uint32_t>(ctx.r25.u32, 2, xer);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// clrlwi r26,r11,16
	ctx.r26.u64 = ctx.r11.u32 & 0xFFFF;
	// bge cr6,0x824e96b8
	if (!cr6.lt) goto loc_824E96B8;
	// cmplwi cr6,r20,32
	cr6.compare<uint32_t>(ctx.r20.u32, 32, xer);
	// bge cr6,0x824e96b8
	if (!cr6.lt) goto loc_824E96B8;
	// mulli r10,r25,10144
	ctx.r10.s64 = ctx.r25.s64 * 10144;
	// mulli r11,r20,240
	ctx.r11.s64 = ctx.r20.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824e96bc
	goto loc_824E96BC;
loc_824E96B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E96BC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824e96c8
	if (cr6.eq) goto loc_824E96C8;
	// lhz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 178);
loc_824E96C8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lis r10,0
	ctx.r10.s64 = 0;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// clrlwi r7,r26,16
	ctx.r7.u64 = ctx.r26.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// ori r30,r10,32768
	ctx.r30.u64 = ctx.r10.u64 | 32768;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// srawi r11,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 31;
	// lis r27,1
	ctx.r27.s64 = 65536;
	// xor r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x824e9704
	if (!cr6.gt) goto loc_824E9704;
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
loc_824E9704:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,20480
	ctx.r10.s64 = 20480;
	// li r4,4222
	ctx.r4.s64 = 4222;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r22,r11,31
	ctx.r22.u64 = ctx.r11.u32 & 0x1;
	// bl 0x8248d7c0
	ctx.lr = 0x824E9724;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9740
	if (cr0.eq) goto loc_824E9740;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stb r31,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r31.u8);
	// stb r29,121(r1)
	PPC_STORE_U8(ctx.r1.u32 + 121, ctx.r29.u8);
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// stw r25,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r25.u32);
loc_824E9740:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r29,r11,-20080
	ctx.r29.s64 = ctx.r11.s64 + -20080;
	// beq 0x824e97a0
	if (cr0.eq) goto loc_824E97A0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,1944(r19)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 1944);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e977c
	if (!cr6.gt) goto loc_824E977C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E977C;
	sub_824BC5D0(ctx, base);
loc_824E977C:
	// rlwinm r11,r25,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r29,560
	ctx.r10.s64 = ctx.r29.s64 + 560;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x824e97a0
	if (!cr6.eq) goto loc_824E97A0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,20
	ctx.r4.s64 = 20;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E97A0;
	sub_824BC5D0(ctx, base);
loc_824E97A0:
	// lwz r11,600(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 600);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x824e97b8
	if (!cr6.eq) goto loc_824E97B8;
	// lbz r11,633(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 633);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// ble cr6,0x824e97c8
	if (!cr6.gt) goto loc_824E97C8;
loc_824E97B8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,33
	ctx.r4.s64 = 33;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E97C8;
	sub_824BC5D0(ctx, base);
loc_824E97C8:
	// lfs f0,1916(r19)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 1916);
	ctx.f0.f64 = double(temp.f32);
	// lfs f30,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x824e987c
	if (!cr6.gt) goto loc_824E987C;
	// neg r11,r7
	ctx.r11.s64 = -ctx.r7.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x824e97f4
	if (!cr6.gt) goto loc_824E97F4;
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
loc_824E97F4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bgt cr6,0x824e987c
	if (cr6.gt) goto loc_824E987C;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// li r6,8192
	ctx.r6.s64 = 8192;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8249e6e8
	ctx.lr = 0x824E9818;
	sub_8249E6E8(ctx, base);
	// neg r11,r28
	ctx.r11.s64 = -ctx.r28.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x824e9834
	if (!cr6.gt) goto loc_824E9834;
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
loc_824E9834:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,25856
	cr6.compare<uint32_t>(ctx.r11.u32, 25856, xer);
	// bge cr6,0x824e9858
	if (!cr6.lt) goto loc_824E9858;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9858
	if (cr0.eq) goto loc_824E9858;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,21
	ctx.r4.s64 = 21;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9858;
	sub_824BC5D0(ctx, base);
loc_824E9858:
	// fabs f13,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f30.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824e987c
	if (!cr6.lt) goto loc_824E987C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E987C;
	sub_824BC5D0(ctx, base);
loc_824E987C:
	// lbz r11,912(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 912);
	// lwz r31,60(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 60);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// bne cr6,0x824e98d4
	if (!cr6.eq) goto loc_824E98D4;
	// lbz r11,986(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 986);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824e98d4
	if (cr0.eq) goto loc_824E98D4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-7716(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -7716);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E98A4;
	sub_8249C220(ctx, base);
	// rlwinm r11,r25,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r29,872
	ctx.r10.s64 = ctx.r29.s64 + 872;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bge cr6,0x824e98cc
	if (!cr6.lt) goto loc_824E98CC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,23
	ctx.r4.s64 = 23;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E98CC;
	sub_824BC5D0(ctx, base);
loc_824E98CC:
	// lwz r23,-30648(r21)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r21.u32 + -30648);
	// lwz r24,-30676(r15)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r15.u32 + -30676);
loc_824E98D4:
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r7,0(r5)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm. r11,r7,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e9930
	if (!cr0.eq) goto loc_824E9930;
	// clrlwi. r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9900
	if (cr0.eq) goto loc_824E9900;
	// li r4,4514
	ctx.r4.s64 = 4514;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E98F8;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e9930
	if (!cr0.eq) goto loc_824E9930;
loc_824E9900:
	// clrlwi. r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e994c
	if (cr0.eq) goto loc_824E994C;
	// li r4,4495
	ctx.r4.s64 = 4495;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E9914;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e9930
	if (!cr0.eq) goto loc_824E9930;
	// li r4,4499
	ctx.r4.s64 = 4499;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E9928;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e994c
	if (cr0.eq) goto loc_824E994C;
loc_824E9930:
	// rlwinm. r11,r7,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e994c
	if (!cr0.eq) goto loc_824E994C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,24
	ctx.r4.s64 = 24;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9948;
	sub_824BC5D0(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_824E994C:
	// clrlwi. r7,r18,24
	ctx.r7.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x824e995c
	if (!cr0.eq) goto loc_824E995C;
	// clrlwi. r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9970
	if (cr0.eq) goto loc_824E9970;
loc_824E995C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,25
	ctx.r4.s64 = 25;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E996C;
	sub_824BC5D0(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_824E9970:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm. r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e99ac
	if (cr0.eq) goto loc_824E99AC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,1972(r19)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 1972);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824e99ac
	if (!cr6.gt) goto loc_824E99AC;
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e99ac
	if (cr0.eq) goto loc_824E99AC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,26
	ctx.r4.s64 = 26;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E99A8;
	sub_824BC5D0(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_824E99AC:
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824e99bc
	if (cr6.eq) goto loc_824E99BC;
	// clrlwi. r11,r16,24
	ctx.r11.u64 = ctx.r16.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e99c4
	if (!cr0.eq) goto loc_824E99C4;
loc_824E99BC:
	// clrlwi. r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e99e4
	if (cr0.eq) goto loc_824E99E4;
loc_824E99C4:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm. r11,r11,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e99e4
	if (cr0.eq) goto loc_824E99E4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E99E0;
	sub_824BC5D0(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_824E99E4:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm. r11,r11,17,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9a04
	if (cr0.eq) goto loc_824E9A04;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,29
	ctx.r4.s64 = 29;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9A00;
	sub_824BC5D0(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_824E9A04:
	// lfs f7,0(r19)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f31,f7
	cr6.compare(ctx.f31.f64, ctx.f7.f64);
	// bge cr6,0x824e9a48
	if (!cr6.lt) goto loc_824E9A48;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8249c630
	ctx.lr = 0x824E9A1C;
	sub_8249C630(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824e9a48
	if (cr0.eq) goto loc_824E9A48;
	// clrlwi. r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e9a48
	if (!cr0.eq) goto loc_824E9A48;
	// fcmpu cr6,f29,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f29.f64, ctx.f31.f64);
	// bge cr6,0x824e9a48
	if (!cr6.lt) goto loc_824E9A48;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,30
	ctx.r4.s64 = 30;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9A44;
	sub_824BC5D0(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_824E9A48:
	// fcmpu cr6,f31,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f7.f64);
	// ble cr6,0x824e9a64
	if (!cr6.gt) goto loc_824E9A64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,31
	ctx.r4.s64 = 31;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9A60;
	sub_824BC5D0(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_824E9A64:
	// clrlwi. r11,r14,24
	ctx.r11.u64 = ctx.r14.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9a90
	if (cr0.eq) goto loc_824E9A90;
	// clrlwi. r11,r16,24
	ctx.r11.u64 = ctx.r16.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e9a90
	if (!cr0.eq) goto loc_824E9A90;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm. r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e9a90
	if (!cr0.eq) goto loc_824E9A90;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9A90;
	sub_824BC5D0(ctx, base);
loc_824E9A90:
	// li r4,4458
	ctx.r4.s64 = 4458;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824E9A9C;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9b4c
	if (cr0.eq) goto loc_824E9B4C;
	// addi r10,r24,1984
	ctx.r10.s64 = ctx.r24.s64 + 1984;
	// cmplwi cr6,r25,2
	cr6.compare<uint32_t>(ctx.r25.u32, 2, xer);
	// blt cr6,0x824e9ab8
	if (cr6.lt) goto loc_824E9AB8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e9ae0
	goto loc_824E9AE0;
loc_824E9AB8:
	// rlwinm r11,r25,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r11,60
	ctx.r10.s64 = ctx.r11.s64 + 60;
	// ld r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 60);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lbz r11,94(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 94);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r11,93(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 93);
	// bne 0x824e9ae0
	if (!cr0.eq) goto loc_824E9AE0;
	// lbz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 92);
loc_824E9AE0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x824e9af4
	if (!cr6.eq) goto loc_824E9AF4;
	// li r4,34
	ctx.r4.s64 = 34;
	// b 0x824e9b40
	goto loc_824E9B40;
loc_824E9AF4:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x824e9b04
	if (!cr6.eq) goto loc_824E9B04;
	// li r4,35
	ctx.r4.s64 = 35;
	// b 0x824e9b40
	goto loc_824E9B40;
loc_824E9B04:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x824e9b14
	if (!cr6.eq) goto loc_824E9B14;
	// li r4,36
	ctx.r4.s64 = 36;
	// b 0x824e9b40
	goto loc_824E9B40;
loc_824E9B14:
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(ctx.r11.u32, 29, xer);
	// bne cr6,0x824e9b24
	if (!cr6.eq) goto loc_824E9B24;
	// li r4,37
	ctx.r4.s64 = 37;
	// b 0x824e9b40
	goto loc_824E9B40;
loc_824E9B24:
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// bne cr6,0x824e9b34
	if (!cr6.eq) goto loc_824E9B34;
	// li r4,38
	ctx.r4.s64 = 38;
	// b 0x824e9b40
	goto loc_824E9B40;
loc_824E9B34:
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(ctx.r11.u32, 40, xer);
	// bne cr6,0x824e9b4c
	if (!cr6.eq) goto loc_824E9B4C;
	// li r4,39
	ctx.r4.s64 = 39;
loc_824E9B40:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9B4C;
	sub_824BC5D0(ctx, base);
loc_824E9B4C:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,-30664(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30664);
	// bl 0x82490408
	ctx.lr = 0x824E9B64;
	sub_82490408(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9bf0
	if (cr0.eq) goto loc_824E9BF0;
	// lwz r10,-30664(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30664);
	// lbz r11,2495(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2495);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x824e9bf0
	if (!cr6.eq) goto loc_824E9BF0;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9bf0
	if (cr0.eq) goto loc_824E9BF0;
	// rlwinm r11,r25,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r20
	ctx.r11.u64 = ctx.r11.u64 + ctx.r20.u64;
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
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
	// beq 0x824e9bf0
	if (cr0.eq) goto loc_824E9BF0;
	// lwz r11,-30676(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + -30676);
	// lis r10,-32177
	ctx.r10.s64 = -2108751872;
	// lwz r30,340(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// li r3,42
	ctx.r3.s64 = 42;
	// addi r4,r10,-25576
	ctx.r4.s64 = ctx.r10.s64 + -25576;
	// lwz r31,1488(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// lwz r5,8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x82495db8
	ctx.lr = 0x824E9BD0;
	sub_82495DB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e9bf4
	if (cr0.eq) goto loc_824E9BF4;
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stb r10,27(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27, ctx.r10.u8);
	// b 0x824e9bf4
	goto loc_824E9BF4;
loc_824E9BF0:
	// lwz r30,340(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
loc_824E9BF4:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,25(r30)
	PPC_STORE_U8(ctx.r30.u32 + 25, ctx.r11.u8);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f29,-176(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -176);
	// lfd f30,-168(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E9C14"))) PPC_WEAK_FUNC(sub_824E9C14);
PPC_FUNC_IMPL(__imp__sub_824E9C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824E9C18"))) PPC_WEAK_FUNC(sub_824E9C18);
PPC_FUNC_IMPL(__imp__sub_824E9C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824E9C20;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r11,-20080
	ctx.r10.s64 = ctx.r11.s64 + -20080;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lbz r10,544(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 544);
	// lbz r9,1976(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// clrlwi r29,r9,25
	ctx.r29.u64 = ctx.r9.u32 & 0x7F;
	// beq 0x824e9c64
	if (cr0.eq) goto loc_824E9C64;
	// lbz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 128);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x824e9c64
	if (cr6.eq) goto loc_824E9C64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x824e9d4c
	if (!cr6.eq) goto loc_824E9D4C;
loc_824E9C64:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-6068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -6068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c220
	ctx.lr = 0x824E9C70;
	sub_8249C220(ctx, base);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bge cr6,0x824e9d4c
	if (!cr6.lt) goto loc_824E9D4C;
	// bl 0x82492f40
	ctx.lr = 0x824E9C80;
	sub_82492F40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e9c90
	if (!cr0.eq) goto loc_824E9C90;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824e9d58
	goto loc_824E9D58;
loc_824E9C90:
	// bl 0x8249e908
	ctx.lr = 0x824E9C94;
	sub_8249E908(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824e9ca4
	if (!cr0.eq) goto loc_824E9CA4;
loc_824E9C9C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e9cf8
	goto loc_824E9CF8;
loc_824E9CA4:
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// lwz r11,1488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r6,r10,31
	ctx.r6.u64 = ctx.r10.u32 & 0x1;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// bl 0x8248e168
	ctx.lr = 0x824E9CCC;
	sub_8248E168(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-5728(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -5728);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x824e9c9c
	if (cr6.gt) goto loc_824E9C9C;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f2,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x8249c2d0
	ctx.lr = 0x824E9CEC;
	sub_8249C2D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_824E9CF8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9d4c
	if (cr0.eq) goto loc_824E9D4C;
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// cmpwi cr6,r11,70
	cr6.compare<int32_t>(ctx.r11.s32, 70, xer);
	// bge cr6,0x824e9d4c
	if (!cr6.lt) goto loc_824E9D4C;
	// li r10,45
	ctx.r10.s64 = 45;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,45
	ctx.r10.s64 = ctx.r10.s64 * 45;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x824e9d4c
	if (!cr6.gt) goto loc_824E9D4C;
	// lis r11,-32177
	ctx.r11.s64 = -2108751872;
	// lwz r5,8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// addi r4,r11,-23392
	ctx.r4.s64 = ctx.r11.s64 + -23392;
	// ori r3,r3,11
	ctx.r3.u64 = ctx.r3.u64 | 11;
	// bl 0x82495db8
	ctx.lr = 0x824E9D3C;
	sub_82495DB8(ctx, base);
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824e9d4c
	if (cr0.eq) goto loc_824E9D4C;
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
loc_824E9D4C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,25(r30)
	PPC_STORE_U8(ctx.r30.u32 + 25, ctx.r11.u8);
loc_824E9D58:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824E9D60"))) PPC_WEAK_FUNC(sub_824E9D60);
PPC_FUNC_IMPL(__imp__sub_824E9D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x824E9D68;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r17,r8
	ctx.r17.u64 = ctx.r8.u64;
	// bl 0x8249ea40
	ctx.lr = 0x824E9D90;
	sub_8249EA40(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r22,-30676(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r30,r22,1984
	ctx.r30.s64 = ctx.r22.s64 + 1984;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r20,80(r1)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r21,81(r1)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x82483fe8
	ctx.lr = 0x824E9DB4;
	sub_82483FE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// bne 0x824e9dc4
	if (!cr0.eq) goto loc_824E9DC4;
	// addi r6,r30,11096
	ctx.r6.s64 = ctx.r30.s64 + 11096;
loc_824E9DC4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r8,1976(r22)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r22.u32 + 1976);
	// mulli r10,r21,7572
	ctx.r10.s64 = ctx.r21.s64 * 7572;
	// lwz r23,-20656(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// mulli r11,r20,228
	ctx.r11.s64 = ctx.r20.s64 * 228;
	// lwz r9,12(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 12);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r26,r8,25
	ctx.r26.u64 = ctx.r8.u32 & 0x7F;
	// lhz r31,480(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// lhz r25,482(r11)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r11.u32 + 482);
	// lhz r27,484(r11)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r11.u32 + 484);
	// bl 0x82483f78
	ctx.lr = 0x824E9E00;
	sub_82483F78(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r14,4
	ctx.r14.s64 = 4;
	// beq 0x824e9e10
	if (cr0.eq) goto loc_824E9E10;
	// lwz r14,1024(r3)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1024);
loc_824E9E10:
	// lha r15,4(r6)
	ctx.r15.s64 = int16_t(PPC_LOAD_U16(ctx.r6.u32 + 4));
	// lhz r18,6(r6)
	ctx.r18.u64 = PPC_LOAD_U16(ctx.r6.u32 + 6);
	// cmpwi cr6,r15,1
	cr6.compare<int32_t>(ctx.r15.s32, 1, xer);
	// lbz r16,14(r6)
	ctx.r16.u64 = PPC_LOAD_U8(ctx.r6.u32 + 14);
	// blt cr6,0x824e9e30
	if (cr6.lt) goto loc_824E9E30;
	// cmpwi cr6,r15,255
	cr6.compare<int32_t>(ctx.r15.s32, 255, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x824e9e34
	if (!cr6.eq) goto loc_824E9E34;
loc_824E9E30:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824E9E34:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r19,r11,24
	ctx.r19.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9E48;
	sub_824BC5D0(ctx, base);
	// rlwinm. r11,r28,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// extsh r28,r28
	ctx.r28.s64 = ctx.r28.s16;
	// beq 0x824e9e5c
	if (cr0.eq) goto loc_824E9E5C;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x824e9e6c
	goto loc_824E9E6C;
loc_824E9E5C:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r5,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824E9E6C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9E78;
	sub_824BC5D0(ctx, base);
	// rlwinm. r11,r28,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9e88
	if (cr0.eq) goto loc_824E9E88;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x824e9e98
	goto loc_824E9E98;
loc_824E9E88:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r5,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824E9E98:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9EA4;
	sub_824BC5D0(ctx, base);
	// lis r6,127
	ctx.r6.s64 = 8323072;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// ori r6,r6,65024
	ctx.r6.u64 = ctx.r6.u64 | 65024;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82484068
	ctx.lr = 0x824E9EBC;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9ef0
	if (cr0.eq) goto loc_824E9EF0;
	// rlwinm. r11,r28,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 29) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824e9ed4
	if (cr0.eq) goto loc_824E9ED4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824e9ee4
	goto loc_824E9EE4;
loc_824E9ED4:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824E9EE4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824e9ef4
	if (!cr0.eq) goto loc_824E9EF4;
loc_824E9EF0:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824E9EF4:
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9F00;
	sub_824BC5D0(ctx, base);
	// clrlwi r7,r24,24
	ctx.r7.u64 = ctx.r24.u32 & 0xFF;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r11,r7,-3
	ctx.r11.s64 = ctx.r7.s64 + -3;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9F1C;
	sub_824BC5D0(ctx, base);
	// addi r11,r7,-1
	ctx.r11.s64 = ctx.r7.s64 + -1;
	// li r4,5
	ctx.r4.s64 = 5;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9F34;
	sub_824BC5D0(ctx, base);
	// li r11,24
	ctx.r11.s64 = 24;
	// li r30,-1
	ctx.r30.s64 = -1;
	// subfc r11,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// li r4,6
	ctx.r4.s64 = 6;
	// subfze r5,r30
	temp.u8 = ~ctx.r30.u32 + xer.ca < xer.ca;
	ctx.r5.u64 = ~ctx.r30.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9F50;
	sub_824BC5D0(ctx, base);
	// extsh r7,r27
	ctx.r7.s64 = ctx.r27.s16;
	// li r4,7
	ctx.r4.s64 = 7;
	// neg r11,r7
	ctx.r11.s64 = -ctx.r7.s64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// andc r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r7.u64;
	// rlwinm r5,r11,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9F6C;
	sub_824BC5D0(ctx, base);
	// cntlzw r11,r7
	ctx.r11.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9F80;
	sub_824BC5D0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// srawi r10,r7,31
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 31;
	// subfc r9,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,9
	ctx.r4.s64 = 9;
	// adde r5,r11,r10
	temp.u8 = (ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9FA0;
	sub_824BC5D0(ctx, base);
	// extsh. r6,r31
	ctx.r6.s64 = ctx.r31.s16;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x824e9fb4
	if (cr0.eq) goto loc_824E9FB4;
	// cmpwi cr6,r6,255
	cr6.compare<int32_t>(ctx.r6.s32, 255, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne cr6,0x824e9fb8
	if (!cr6.eq) goto loc_824E9FB8;
loc_824E9FB4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824E9FB8:
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9FC4;
	sub_824BC5D0(ctx, base);
	// cntlzw r11,r6
	ctx.r11.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// li r4,11
	ctx.r4.s64 = 11;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9FD8;
	sub_824BC5D0(ctx, base);
	// addi r11,r6,-1
	ctx.r11.s64 = ctx.r6.s64 + -1;
	// li r4,12
	ctx.r4.s64 = 12;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824E9FF0;
	sub_824BC5D0(ctx, base);
	// addi r11,r6,-2
	ctx.r11.s64 = ctx.r6.s64 + -2;
	// li r4,13
	ctx.r4.s64 = 13;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA008;
	sub_824BC5D0(ctx, base);
	// addi r11,r6,-3
	ctx.r11.s64 = ctx.r6.s64 + -3;
	// li r4,14
	ctx.r4.s64 = 14;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA020;
	sub_824BC5D0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// srawi r10,r6,31
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r6.s32 >> 31;
	// subfc r9,r11,r6
	xer.ca = ctx.r6.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r6.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,15
	ctx.r4.s64 = 15;
	// adde r5,r11,r10
	temp.u8 = (ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA040;
	sub_824BC5D0(ctx, base);
	// extsh r11,r25
	ctx.r11.s64 = ctx.r25.s16;
	// li r4,16
	ctx.r4.s64 = 16;
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// rlwinm r5,r11,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA05C;
	sub_824BC5D0(ctx, base);
	// clrlwi r31,r26,24
	ctx.r31.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r31,50
	cr6.compare<uint32_t>(ctx.r31.u32, 50, xer);
	// ble cr6,0x824ea094
	if (!cr6.gt) goto loc_824EA094;
	// rlwinm. r11,r28,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea078
	if (cr0.eq) goto loc_824EA078;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824ea088
	goto loc_824EA088;
loc_824EA078:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824EA088:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824ea098
	if (!cr0.eq) goto loc_824EA098;
loc_824EA094:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA098:
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA0A4;
	sub_824BC5D0(ctx, base);
	// cmplwi cr6,r31,15
	cr6.compare<uint32_t>(ctx.r31.u32, 15, xer);
	// ble cr6,0x824ea0d8
	if (!cr6.gt) goto loc_824EA0D8;
	// rlwinm. r11,r28,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 28) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea0bc
	if (cr0.eq) goto loc_824EA0BC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824ea0cc
	goto loc_824EA0CC;
loc_824EA0BC:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824EA0CC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824ea0dc
	if (!cr0.eq) goto loc_824EA0DC;
loc_824EA0D8:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA0DC:
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA0E8;
	sub_824BC5D0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// lwz r7,-30648(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// beq cr6,0x824ea108
	if (cr6.eq) goto loc_824EA108;
	// li r4,4534
	ctx.r4.s64 = 4534;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824EA104;
	sub_8248D7C0(ctx, base);
	// b 0x824ea10c
	goto loc_824EA10C;
loc_824EA108:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824EA10C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea178
	if (cr0.eq) goto loc_824EA178;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x824ea12c
	if (cr6.eq) goto loc_824EA12C;
	// li r4,4593
	ctx.r4.s64 = 4593;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824EA128;
	sub_8248D7C0(ctx, base);
	// b 0x824ea130
	goto loc_824EA130;
loc_824EA12C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824EA130:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea178
	if (cr0.eq) goto loc_824EA178;
	// lwz r11,12(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 12);
	// lhz r10,7816(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7816);
	// lhz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 244);
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824ea178
	if (!cr0.eq) goto loc_824EA178;
	// rlwinm. r11,r28,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea15c
	if (cr0.eq) goto loc_824EA15C;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x824ea16c
	goto loc_824EA16C;
loc_824EA15C:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r5,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824EA16C:
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA178;
	sub_824BC5D0(ctx, base);
loc_824EA178:
	// rlwinm. r11,r28,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea188
	if (cr0.eq) goto loc_824EA188;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x824ea198
	goto loc_824EA198;
loc_824EA188:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r5,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824EA198:
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA1A4;
	sub_824BC5D0(ctx, base);
	// lwz r11,120(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 120);
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824ea20c
	if (!cr0.eq) goto loc_824EA20C;
	// lbz r11,1976(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x824ea20c
	if (!cr6.eq) goto loc_824EA20C;
	// rlwinm. r11,r28,22,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 22) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea1f0
	if (cr0.eq) goto loc_824EA1F0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824ea200
	goto loc_824EA200;
loc_824EA1F0:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-10
	ctx.r11.s64 = ctx.r11.s64 + -10;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824EA200:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824ea210
	if (!cr0.eq) goto loc_824EA210;
loc_824EA20C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA210:
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA21C;
	sub_824BC5D0(ctx, base);
	// cmplwi cr6,r21,2
	cr6.compare<uint32_t>(ctx.r21.u32, 2, xer);
	// bge cr6,0x824ea238
	if (!cr6.lt) goto loc_824EA238;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8248eb90
	ctx.lr = 0x824EA230;
	sub_8248EB90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x824ea23c
	goto loc_824EA23C;
loc_824EA238:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA23C:
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA248;
	sub_824BC5D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// lwz r10,32464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bne cr6,0x824ea260
	if (!cr6.eq) goto loc_824EA260;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824ea274
	goto loc_824EA274;
loc_824EA260:
	// cmplwi cr6,r21,1
	cr6.compare<uint32_t>(ctx.r21.u32, 1, xer);
	// bne cr6,0x824ea270
	if (!cr6.eq) goto loc_824EA270;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x824ea274
	goto loc_824EA274;
loc_824EA270:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EA274:
	// addi r9,r20,1
	ctx.r9.s64 = ctx.r20.s64 + 1;
	// mulli r9,r9,376
	ctx.r9.s64 = ctx.r9.s64 * 376;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// addi r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 + 148;
	// cmplwi cr6,r11,175
	cr6.compare<uint32_t>(ctx.r11.u32, 175, xer);
	// bge cr6,0x824ea320
	if (!cr6.lt) goto loc_824EA320;
	// cmplwi cr6,r21,2
	cr6.compare<uint32_t>(ctx.r21.u32, 2, xer);
	// bge cr6,0x824ea2ec
	if (!cr6.lt) goto loc_824EA2EC;
	// cmplwi cr6,r20,32
	cr6.compare<uint32_t>(ctx.r20.u32, 32, xer);
	// bge cr6,0x824ea2ec
	if (!cr6.lt) goto loc_824EA2EC;
	// clrlwi. r11,r21,24
	ctx.r11.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824ea2b0
	if (!cr0.eq) goto loc_824EA2B0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824ea2c4
	goto loc_824EA2C4;
loc_824EA2B0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824ea2c0
	if (!cr6.eq) goto loc_824EA2C0;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x824ea2c4
	goto loc_824EA2C4;
loc_824EA2C0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EA2C4:
	// clrlwi r10,r20,24
	ctx.r10.u64 = ctx.r20.u32 & 0xFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ori r10,r9,46080
	ctx.r10.u64 = ctx.r9.u64 | 46080;
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// rlwinm r11,r11,0,16,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfze r11,r30
	temp.u8 = ~ctx.r30.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r30.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x824ea2f0
	goto loc_824EA2F0;
loc_824EA2EC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EA2F0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea320
	if (cr0.eq) goto loc_824EA320;
	// cmplwi cr6,r21,2
	cr6.compare<uint32_t>(ctx.r21.u32, 2, xer);
	// bge cr6,0x824ea310
	if (!cr6.lt) goto loc_824EA310;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8248ec80
	ctx.lr = 0x824EA30C;
	sub_8248EC80(ctx, base);
	// b 0x824ea314
	goto loc_824EA314;
loc_824EA310:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824EA314:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824ea324
	if (!cr0.eq) goto loc_824EA324;
loc_824EA320:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA324:
	// li r4,23
	ctx.r4.s64 = 23;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA330;
	sub_824BC5D0(ctx, base);
	// cmplwi cr6,r31,15
	cr6.compare<uint32_t>(ctx.r31.u32, 15, xer);
	// ble cr6,0x824ea364
	if (!cr6.gt) goto loc_824EA364;
	// rlwinm. r11,r28,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 28) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea348
	if (cr0.eq) goto loc_824EA348;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824ea358
	goto loc_824EA358;
loc_824EA348:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824EA358:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824ea368
	if (!cr0.eq) goto loc_824EA368;
loc_824EA364:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA368:
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA374;
	sub_824BC5D0(ctx, base);
	// clrlwi. r7,r19,24
	ctx.r7.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x824ea394
	if (!cr0.eq) goto loc_824EA394;
	// extsh. r11,r18
	ctx.r11.s64 = ctx.r18.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x824ea38c
	if (!cr0.gt) goto loc_824EA38C;
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(ctx.r11.s32, 255, xer);
	// bne cr6,0x824ea394
	if (!cr6.eq) goto loc_824EA394;
loc_824EA38C:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x824ea398
	goto loc_824EA398;
loc_824EA394:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824EA398:
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA3A4;
	sub_824BC5D0(ctx, base);
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// li r4,26
	ctx.r4.s64 = 26;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA3B4;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x824ea3c8
	if (cr6.eq) goto loc_824EA3C8;
	// clrlwi. r11,r16,24
	ctx.r11.u64 = ctx.r16.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824ea3cc
	if (!cr0.eq) goto loc_824EA3CC;
loc_824EA3C8:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA3CC:
	// li r4,27
	ctx.r4.s64 = 27;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA3D8;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r14,1
	cr6.compare<int32_t>(ctx.r14.s32, 1, xer);
	// bne cr6,0x824ea3ec
	if (!cr6.eq) goto loc_824EA3EC;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne cr6,0x824ea3f0
	if (!cr6.eq) goto loc_824EA3F0;
loc_824EA3EC:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA3F0:
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA3FC;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r14,2
	cr6.compare<int32_t>(ctx.r14.s32, 2, xer);
	// bne cr6,0x824ea410
	if (!cr6.eq) goto loc_824EA410;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne cr6,0x824ea414
	if (!cr6.eq) goto loc_824EA414;
loc_824EA410:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA414:
	// li r4,29
	ctx.r4.s64 = 29;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA420;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r15,0
	cr6.compare<int32_t>(ctx.r15.s32, 0, xer);
	// beq cr6,0x824ea434
	if (cr6.eq) goto loc_824EA434;
	// cmpwi cr6,r15,255
	cr6.compare<int32_t>(ctx.r15.s32, 255, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne cr6,0x824ea438
	if (!cr6.eq) goto loc_824EA438;
loc_824EA434:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA438:
	// li r4,30
	ctx.r4.s64 = 30;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA444;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r15,3
	cr6.compare<int32_t>(ctx.r15.s32, 3, xer);
	// blt cr6,0x824ea458
	if (cr6.lt) goto loc_824EA458;
	// cmpwi cr6,r15,255
	cr6.compare<int32_t>(ctx.r15.s32, 255, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne cr6,0x824ea45c
	if (!cr6.eq) goto loc_824EA45C;
loc_824EA458:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824EA45C:
	// li r4,31
	ctx.r4.s64 = 31;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA468;
	sub_824BC5D0(ctx, base);
	// rlwinm. r11,r28,26,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 26) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea478
	if (cr0.eq) goto loc_824EA478;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x824ea488
	goto loc_824EA488;
loc_824EA478:
	// clrlwi r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	// addi r11,r11,-6
	ctx.r11.s64 = ctx.r11.s64 + -6;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r5,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824EA488:
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA494;
	sub_824BC5D0(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824EA49C"))) PPC_WEAK_FUNC(sub_824EA49C);
PPC_FUNC_IMPL(__imp__sub_824EA49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824EA4A0"))) PPC_WEAK_FUNC(sub_824EA4A0);
PPC_FUNC_IMPL(__imp__sub_824EA4A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x824EA4A8;
	__savegprlr_24(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r27,0
	ctx.r27.s64 = 0;
	// beq cr6,0x824ea4c0
	if (cr6.eq) goto loc_824EA4C0;
	// lwz r27,44(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
loc_824EA4C0:
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8249ea40
	ctx.lr = 0x824EA4D0;
	sub_8249EA40(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r29,r11,13264
	ctx.r29.s64 = ctx.r11.s64 + 13264;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r28,81(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// bl 0x8248e168
	ctx.lr = 0x824EA504;
	sub_8248E168(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248e4b8
	ctx.lr = 0x824EA514;
	sub_8248E4B8(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,33
	ctx.r4.s64 = 33;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc6c0
	ctx.lr = 0x824EA528;
	sub_824BC6C0(ctx, base);
	// stb r28,121(r1)
	PPC_STORE_U8(ctx.r1.u32 + 121, ctx.r28.u8);
	// stb r31,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r31.u8);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rotlwi r10,r31,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r31.u32, 5);
	// addi r30,r11,-20080
	ctx.r30.s64 = ctx.r11.s64 + -20080;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// addi r28,r30,688
	ctx.r28.s64 = ctx.r30.s64 + 688;
	// rlwinm r29,r10,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lbz r8,545(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 545);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzx r5,r29,r28
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r28.u32);
	// bl 0x824e9d60
	ctx.lr = 0x824EA564;
	sub_824E9D60(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,-30664(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30664);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,176
	ctx.r4.s64 = 176;
	// bl 0x82490408
	ctx.lr = 0x824EA57C;
	sub_82490408(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x824ea5ac
	if (cr0.eq) goto loc_824EA5AC;
	// lwz r11,-30664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30664);
	// lhzx r9,r29,r28
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r28.u32);
	// lbz r11,2495(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2495);
	// slw r8,r10,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sthx r9,r29,r28
	PPC_STORE_U16(ctx.r29.u32 + ctx.r28.u32, ctx.r9.u16);
	// beq 0x824ea5ac
	if (cr0.eq) goto loc_824EA5AC;
	// stb r11,545(r30)
	PPC_STORE_U8(ctx.r30.u32 + 545, ctx.r11.u8);
loc_824EA5AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,25(r26)
	PPC_STORE_U8(ctx.r26.u32 + 25, ctx.r10.u8);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824EA5BC"))) PPC_WEAK_FUNC(sub_824EA5BC);
PPC_FUNC_IMPL(__imp__sub_824EA5BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824EA5C0"))) PPC_WEAK_FUNC(sub_824EA5C0);
PPC_FUNC_IMPL(__imp__sub_824EA5C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x824EA5C8;
	__savegprlr_23(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lis r25,256
	ctx.r25.s64 = 16777216;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r23,1
	ctx.r23.s64 = 1;
	// lwz r11,-30676(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30676);
	// addi r26,r11,128
	ctx.r26.s64 = ctx.r11.s64 + 128;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r25
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r25.s32, xer);
	// bne cr6,0x824eaa0c
	if (!cr6.eq) goto loc_824EAA0C;
	// lwz r9,120(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r8,r9,17,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x824ea62c
	if (cr0.eq) goto loc_824EA62C;
	// rlwinm. r10,r9,19,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ea62c
	if (cr0.eq) goto loc_824EA62C;
	// lbz r10,1795(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1795);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824ea62c
	if (cr0.eq) goto loc_824EA62C;
	// rlwinm. r10,r9,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824ea62c
	if (!cr0.eq) goto loc_824EA62C;
	// lbz r10,1794(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1794);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// beq cr6,0x824ea630
	if (cr6.eq) goto loc_824EA630;
loc_824EA62C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824EA630:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824eaa0c
	if (!cr0.eq) goto loc_824EAA0C;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824ea66c
	if (cr6.eq) goto loc_824EA66C;
	// rlwinm. r10,r9,19,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ea66c
	if (cr0.eq) goto loc_824EA66C;
	// lbz r10,1795(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1795);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824ea66c
	if (cr0.eq) goto loc_824EA66C;
	// rlwinm. r10,r9,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824ea66c
	if (!cr0.eq) goto loc_824EA66C;
	// lbz r10,1794(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1794);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// beq cr6,0x824ea670
	if (cr6.eq) goto loc_824EA670;
loc_824EA66C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824EA670:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824eaa0c
	if (!cr0.eq) goto loc_824EAA0C;
	// lwz r11,1488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,70
	ctx.r4.s64 = 70;
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// clrlwi r31,r10,31
	ctx.r31.u64 = ctx.r10.u32 & 0x1;
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// bl 0x824bc6c0
	ctx.lr = 0x824EA6A0;
	sub_824BC6C0(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-30652(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30652);
	// bl 0x82487b10
	ctx.lr = 0x824EA6B0;
	sub_82487B10(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-30652(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30652);
	// bl 0x82487f10
	ctx.lr = 0x824EA6BC;
	sub_82487F10(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x824e7448
	ctx.lr = 0x824EA6C8;
	sub_824E7448(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_824EA6CC:
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x824ea6ec
	if (!cr6.eq) goto loc_824EA6EC;
	// bl 0x8249c350
	ctx.lr = 0x824EA6DC;
	sub_8249C350(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// stbx r10,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u8);
	// b 0x824ea6f8
	goto loc_824EA6F8;
loc_824EA6EC:
	// bl 0x8249c3e0
	ctx.lr = 0x824EA6F0;
	sub_8249C3E0(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stbx r3,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u8);
loc_824EA6F8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x824ea6cc
	if (cr6.lt) goto loc_824EA6CC;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lbzx r11,r29,r7
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r7.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824ea72c
	if (cr0.eq) goto loc_824EA72C;
	// lwz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r10,r10,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ea72c
	if (cr0.eq) goto loc_824EA72C;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stbx r11,r29,r7
	PPC_STORE_U8(ctx.r29.u32 + ctx.r7.u32, ctx.r11.u8);
loc_824EA72C:
	// lwz r9,-30676(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30676);
	// clrlwi r5,r28,24
	ctx.r5.u64 = ctx.r28.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r28,r9,13264
	ctx.r28.s64 = ctx.r9.s64 + 13264;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8248e240
	ctx.lr = 0x824EA744;
	sub_8248E240(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = ctx.f1.f64;
	// ori r11,r11,33568
	ctx.r11.u64 = ctx.r11.u64 | 33568;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lfsx f1,r9,r11
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824EA760;
	sub_8247DB50(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// fmr f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f1.f64;
	// ori r11,r11,33576
	ctx.r11.u64 = ctx.r11.u64 | 33576;
	// lfsx f1,r9,r11
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824EA774;
	sub_8247DB50(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f1.f64;
	// li r4,55
	ctx.r4.s64 = 55;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA788;
	sub_824BC5D0(ctx, base);
	// lbzx r7,r29,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r7.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x824ea7c8
	if (cr0.eq) goto loc_824EA7C8;
	// li r4,56
	ctx.r4.s64 = 56;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA7A0;
	sub_824BC5D0(ctx, base);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// ble cr6,0x824ea7b8
	if (!cr6.gt) goto loc_824EA7B8;
	// li r4,57
	ctx.r4.s64 = 57;
loc_824EA7AC:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x824ea7cc
	goto loc_824EA7CC;
loc_824EA7B8:
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bge cr6,0x824ea7d0
	if (!cr6.lt) goto loc_824EA7D0;
	// li r4,58
	ctx.r4.s64 = 58;
	// b 0x824ea7ac
	goto loc_824EA7AC;
loc_824EA7C8:
	// li r4,59
	ctx.r4.s64 = 59;
loc_824EA7CC:
	// bl 0x824bc5d0
	ctx.lr = 0x824EA7D0;
	sub_824BC5D0(ctx, base);
loc_824EA7D0:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r10,r10,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ea7f4
	if (cr0.eq) goto loc_824EA7F4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,60
	ctx.r4.s64 = 60;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA7F0;
	sub_824BC5D0(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_824EA7F4:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,12,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ea824
	if (cr0.eq) goto loc_824EA824;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r10,r11,20,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ea824
	if (cr0.eq) goto loc_824EA824;
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea824
	if (cr0.eq) goto loc_824EA824;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,61
	ctx.r4.s64 = 61;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA824;
	sub_824BC5D0(ctx, base);
loc_824EA824:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r7,r11,6544
	ctx.r7.s64 = ctx.r11.s64 + 6544;
	// lfs f13,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,1492(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1492);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x824ea850
	if (!cr6.lt) goto loc_824EA850;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,62
	ctx.r4.s64 = 62;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA850;
	sub_824BC5D0(ctx, base);
loc_824EA850:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f0,1496(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1496);
	ctx.f0.f64 = double(temp.f32);
	// addi r27,r11,-5728
	ctx.r27.s64 = ctx.r11.s64 + -5728;
	// lfs f13,336(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 336);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x824ea878
	if (!cr6.lt) goto loc_824EA878;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,63
	ctx.r4.s64 = 63;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA878;
	sub_824BC5D0(ctx, base);
loc_824EA878:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r25.s32, xer);
	// bne cr6,0x824ea8a0
	if (!cr6.eq) goto loc_824EA8A0;
	// lbz r11,33(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 33);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x824ea8a0
	if (cr6.lt) goto loc_824EA8A0;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// ble cr6,0x824ea8a4
	if (!cr6.gt) goto loc_824EA8A4;
loc_824EA8A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EA8A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea9d0
	if (cr0.eq) goto loc_824EA9D0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA8BC;
	sub_824BC5D0(ctx, base);
	// fabs f13,f10
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r4,65
	ctx.r4.s64 = 65;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824ea8dc
	if (cr6.lt) goto loc_824EA8DC;
	// li r4,66
	ctx.r4.s64 = 66;
loc_824EA8DC:
	// bl 0x824bc5d0
	ctx.lr = 0x824EA8E0;
	sub_824BC5D0(ctx, base);
	// fmuls f0,f10,f9
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f11,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// bge cr6,0x824ea970
	if (!cr6.lt) goto loc_824EA970;
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_824EA8FC:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8248e108
	ctx.lr = 0x824EA914;
	sub_8248E108(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f8
	cr6.compare(ctx.f0.f64, ctx.f8.f64);
	// blt cr6,0x824ea944
	if (cr6.lt) goto loc_824EA944;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f9,f11
	cr6.compare(ctx.f9.f64, ctx.f11.f64);
	// ble cr6,0x824ea934
	if (!cr6.gt) goto loc_824EA934;
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// blt cr6,0x824ea954
	if (cr6.lt) goto loc_824EA954;
loc_824EA934:
	// fcmpu cr6,f9,f11
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f9.f64, ctx.f11.f64);
	// bge cr6,0x824ea944
	if (!cr6.lt) goto loc_824EA944;
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// bgt cr6,0x824ea954
	if (cr6.gt) goto loc_824EA954;
loc_824EA944:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x824ea8fc
	if (cr6.lt) goto loc_824EA8FC;
	// b 0x824ea958
	goto loc_824EA958;
loc_824EA954:
	// li r30,0
	ctx.r30.s64 = 0;
loc_824EA958:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ea970
	if (cr0.eq) goto loc_824EA970;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,67
	ctx.r4.s64 = 67;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA970;
	sub_824BC5D0(ctx, base);
loc_824EA970:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r10,r29,3
	ctx.r10.s64 = ctx.r29.s64 * 3;
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// addi r9,r11,634
	ctx.r9.s64 = ctx.r11.s64 + 634;
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// blt cr6,0x824ea9f4
	if (cr6.lt) goto loc_824EA9F4;
	// addi r11,r11,921
	ctx.r11.s64 = ctx.r11.s64 + 921;
	// lfd f0,5696(r27)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r27.u32 + 5696);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lbzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824ea9f4
	if (!cr6.lt) goto loc_824EA9F4;
	// li r4,68
	ctx.r4.s64 = 68;
	// b 0x824ea9e8
	goto loc_824EA9E8;
loc_824EA9D0:
	// lbz r11,32(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824ea9f4
	if (cr0.eq) goto loc_824EA9F4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824ea9f4
	if (!cr6.lt) goto loc_824EA9F4;
	// li r4,69
	ctx.r4.s64 = 69;
loc_824EA9E8:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824bc5d0
	ctx.lr = 0x824EA9F4;
	sub_824BC5D0(ctx, base);
loc_824EA9F4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-30664(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// bl 0x82490408
	ctx.lr = 0x824EAA0C;
	sub_82490408(ctx, base);
loc_824EAA0C:
	// stb r23,25(r24)
	PPC_STORE_U8(ctx.r24.u32 + 25, ctx.r23.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824EAA1C"))) PPC_WEAK_FUNC(sub_824EAA1C);
PPC_FUNC_IMPL(__imp__sub_824EAA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824EAA20"))) PPC_WEAK_FUNC(sub_824EAA20);
PPC_FUNC_IMPL(__imp__sub_824EAA20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824EAA28;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,13264
	ctx.r30.s64 = ctx.r11.s64 + 13264;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e168
	ctx.lr = 0x824EAA5C;
	sub_8248E168(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824eaa90
	if (cr0.eq) goto loc_824EAA90;
	// lfs f2,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c478
	ctx.lr = 0x824EAA70;
	sub_8249C478(ctx, base);
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// bge cr6,0x824eaa90
	if (!cr6.lt) goto loc_824EAA90;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bgt cr6,0x824eaa90
	if (cr6.gt) goto loc_824EAA90;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bgt cr6,0x824eaa90
	if (cr6.gt) goto loc_824EAA90;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x824eaaec
	if (!cr6.gt) goto loc_824EAAEC;
loc_824EAA90:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e240
	ctx.lr = 0x824EAAA0;
	sub_8248E240(ctx, base);
	// clrlwi r5,r28,24
	ctx.r5.u64 = ctx.r28.u32 & 0xFF;
	// fmr f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f1.f64;
	// bl 0x8248e240
	ctx.lr = 0x824EAAAC;
	sub_8248E240(ctx, base);
	// fmuls f13,f1,f12
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824eaaec
	if (!cr6.lt) goto loc_824EAAEC;
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824eaaec
	if (!cr6.gt) goto loc_824EAAEC;
	// fabs f13,f1
	ctx.f13.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824eaaf0
	if (cr6.gt) goto loc_824EAAF0;
loc_824EAAEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824EAAF0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824EAAF8"))) PPC_WEAK_FUNC(sub_824EAAF8);
PPC_FUNC_IMPL(__imp__sub_824EAAF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x824EAB00;
	__savegprlr_20(ctx, base);
	// stfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r22,-31919
	ctx.r22.s64 = -2091843584;
	// lis r21,256
	ctx.r21.s64 = 16777216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30676(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -30676);
	// addi r25,r11,128
	ctx.r25.s64 = ctx.r11.s64 + 128;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r21
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r21.s32, xer);
	// beq cr6,0x824eab34
	if (cr6.eq) goto loc_824EAB34;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824ead3c
	goto loc_824EAD3C;
loc_824EAB34:
	// lwz r28,1488(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbz r27,4(r25)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r25.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8249ea40
	ctx.lr = 0x824EAB4C;
	sub_8249EA40(ctx, base);
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// lfs f1,8(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// addi r26,r31,80
	ctx.r26.s64 = ctx.r31.s64 + 80;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r24,r11,31
	ctx.r24.u64 = ctx.r11.u32 & 0x1;
	// lbz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249e950
	ctx.lr = 0x824EAB6C;
	sub_8249E950(ctx, base);
	// fmr f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f1.f64;
	// lfs f1,16(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249e950
	ctx.lr = 0x824EAB78;
	sub_8249E950(ctx, base);
	// lbz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 72);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r30,r31,72
	ctx.r30.s64 = ctx.r31.s64 + 72;
	// li r20,0
	ctx.r20.s64 = 0;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// beq cr6,0x824eac20
	if (cr6.eq) goto loc_824EAC20;
	// addi r23,r31,73
	ctx.r23.s64 = ctx.r31.s64 + 73;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82a10300
	ctx.lr = 0x824EABA8;
	sub_82A10300(ctx, base);
	// addi r4,r31,76
	ctx.r4.s64 = ctx.r31.s64 + 76;
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a10300
	ctx.lr = 0x824EABB8;
	sub_82A10300(ctx, base);
	// stb r27,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r27.u8);
	// stw r28,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r28.u32);
	// clrlwi r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	// lwz r11,-30676(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -30676);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// lbz r5,81(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// bl 0x8248e1d8
	ctx.lr = 0x824EABD8;
	sub_8248E1D8(ctx, base);
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// fmr f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f1.f64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x824eabf8
	if (!cr6.eq) goto loc_824EABF8;
	// lbz r11,101(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 101);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r11.u8);
	// b 0x824eabfc
	goto loc_824EABFC;
loc_824EABF8:
	// stb r20,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r20.u8);
loc_824EABFC:
	// lbz r11,32(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 32);
	// lbz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r23.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824eac1c
	if (!cr6.eq) goto loc_824EAC1C;
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// b 0x824eac20
	goto loc_824EAC20;
loc_824EAC1C:
	// stw r20,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r20.u32);
loc_824EAC20:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r21
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r21.s32, xer);
	// bne cr6,0x824eac48
	if (!cr6.eq) goto loc_824EAC48;
	// lbz r11,33(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 33);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x824eac48
	if (cr6.lt) goto loc_824EAC48;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x824eac4c
	if (!cr6.gt) goto loc_824EAC4C;
loc_824EAC48:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_824EAC4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ead38
	if (cr0.eq) goto loc_824EAD38;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// fabs f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r11,-20080
	ctx.r10.s64 = ctx.r11.s64 + -20080;
	// rlwinm r11,r29,3,21,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0x7F8;
	// addi r8,r10,180
	ctx.r8.s64 = ctx.r10.s64 + 180;
	// clrlwi r7,r29,24
	ctx.r7.u64 = ctx.r29.u32 & 0xFF;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r9,176(r10)
	PPC_STORE_U32(ctx.r10.u32 + 176, ctx.r9.u32);
	// addi r6,r7,34
	ctx.r6.s64 = ctx.r7.s64 + 34;
	// lwz r9,60(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// mulli r10,r6,3
	ctx.r10.s64 = ctx.r6.s64 * 3;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r6,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r8,-5728
	ctx.r11.s64 = ctx.r8.s64 + -5728;
	// lbzx r9,r10,r31
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f0,2888(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2888);
	ctx.f0.f64 = double(temp.f32);
	// stbx r9,r10,r31
	PPC_STORE_U8(ctx.r10.u32 + ctx.r31.u32, ctx.r9.u8);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824eacc4
	if (cr6.gt) goto loc_824EACC4;
	// fabs f13,f31
	ctx.f13.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// lfs f0,2892(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2892);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824eacc8
	if (!cr6.gt) goto loc_824EACC8;
loc_824EACC4:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_824EACC8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824eacd8
	if (!cr0.eq) goto loc_824EACD8;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// b 0x824eacf4
	goto loc_824EACF4;
loc_824EACD8:
	// fabs f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824eacf4
	if (cr6.lt) goto loc_824EACF4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_824EACF4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824ead38
	if (cr0.eq) goto loc_824EAD38;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// mulli r11,r7,3
	ctx.r11.s64 = ctx.r7.s64 * 3;
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ble cr6,0x824ead28
	if (!cr6.gt) goto loc_824EAD28;
	// addi r10,r11,103
	ctx.r10.s64 = ctx.r11.s64 + 103;
	// lbz r10,103(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r10.u8);
	// b 0x824ead38
	goto loc_824EAD38;
loc_824EAD28:
	// addi r10,r11,104
	ctx.r10.s64 = ctx.r11.s64 + 104;
	// lbz r10,104(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 104);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,104(r11)
	PPC_STORE_U8(ctx.r11.u32 + 104, ctx.r10.u8);
loc_824EAD38:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824EAD3C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824EAD48"))) PPC_WEAK_FUNC(sub_824EAD48);
PPC_FUNC_IMPL(__imp__sub_824EAD48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// blt cr6,0x824eada4
	if (cr6.lt) goto loc_824EADA4;
	// cmplwi cr6,r11,61440
	cr6.compare<uint32_t>(ctx.r11.u32, 61440, xer);
	// bgt cr6,0x824eada4
	if (cr6.gt) goto loc_824EADA4;
	// cmplwi cr6,r11,10240
	cr6.compare<uint32_t>(ctx.r11.u32, 10240, xer);
	// bge cr6,0x824ead6c
	if (!cr6.lt) goto loc_824EAD6C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824eada8
	goto loc_824EADA8;
loc_824EAD6C:
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// bge cr6,0x824ead7c
	if (!cr6.lt) goto loc_824EAD7C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x824eada8
	goto loc_824EADA8;
loc_824EAD7C:
	// cmplwi cr6,r11,40960
	cr6.compare<uint32_t>(ctx.r11.u32, 40960, xer);
	// bge cr6,0x824ead8c
	if (!cr6.lt) goto loc_824EAD8C;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x824eada8
	goto loc_824EADA8;
loc_824EAD8C:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,55296
	ctx.r10.u64 = ctx.r10.u64 | 55296;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// b 0x824eada8
	goto loc_824EADA8;
loc_824EADA4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EADA8:
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824EADB4"))) PPC_WEAK_FUNC(sub_824EADB4);
PPC_FUNC_IMPL(__imp__sub_824EADB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824EADB8"))) PPC_WEAK_FUNC(sub_824EADB8);
PPC_FUNC_IMPL(__imp__sub_824EADB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824EADC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r30,256
	ctx.r30.s64 = 16777216;
	// lbz r10,6(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// rlwinm r27,r10,30,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x824eaf6c
	if (!cr6.eq) goto loc_824EAF6C;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r4,90
	ctx.r4.s64 = 90;
	// lwz r3,-30676(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// bl 0x8247e3c8
	ctx.lr = 0x824EADF4;
	sub_8247E3C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x824eaf6c
	if (!cr0.eq) goto loc_824EAF6C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// beq cr6,0x824eae14
	if (cr6.eq) goto loc_824EAE14;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824eae24
	goto loc_824EAE24;
loc_824EAE14:
	// lbz r11,33(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_824EAE24:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824eae34
	if (!cr0.eq) goto loc_824EAE34;
loc_824EAE2C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824eaf70
	goto loc_824EAF70;
loc_824EAE34:
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824eaf6c
	if (cr0.eq) goto loc_824EAF6C;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x824eaf6c
	if (!cr6.lt) goto loc_824EAF6C;
	// clrlwi r31,r27,24
	ctx.r31.u64 = ctx.r27.u32 & 0xFF;
	// lwz r30,-30676(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x824eae7c
	if (!cr6.lt) goto loc_824EAE7C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addi r3,r30,13264
	ctx.r3.s64 = ctx.r30.s64 + 13264;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x824EAE78;
	sub_8248D898(ctx, base);
	// b 0x824eae80
	goto loc_824EAE80;
loc_824EAE7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824EAE80:
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x824eaeac
	if (!cr6.lt) goto loc_824EAEAC;
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// bge cr6,0x824eaeac
	if (!cr6.lt) goto loc_824EAEAC;
	// mulli r11,r31,10144
	ctx.r11.s64 = ctx.r31.s64 * 10144;
	// mulli r10,r29,240
	ctx.r10.s64 = ctx.r29.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x824eaeb0
	goto loc_824EAEB0;
loc_824EAEAC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EAEB0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq cr6,0x824eaec0
	if (cr6.eq) goto loc_824EAEC0;
	// lhz r28,182(r11)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + 182);
loc_824EAEC0:
	// lis r7,25
	ctx.r7.s64 = 1638400;
	// li r6,16384
	ctx.r6.s64 = 16384;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249e6e8
	ctx.lr = 0x824EAED8;
	sub_8249E6E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824eaf14
	if (cr0.eq) goto loc_824EAF14;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r10,r28,16
	ctx.r10.u64 = ctx.r28.u32 & 0xFFFF;
	// ori r11,r11,33596
	ctx.r11.u64 = ctx.r11.u64 | 33596;
	// lis r7,100
	ctx.r7.s64 = 6553600;
	// li r6,8192
	ctx.r6.s64 = 8192;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + ctx.r11.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8249e6e8
	ctx.lr = 0x824EAF0C;
	sub_8249E6E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824eae2c
	if (!cr0.eq) goto loc_824EAE2C;
loc_824EAF14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247dc60
	ctx.lr = 0x824EAF1C;
	sub_8247DC60(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247db50
	ctx.lr = 0x824EAF28;
	sub_8247DB50(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// fmr f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f1.f64;
	// ori r11,r11,33568
	ctx.r11.u64 = ctx.r11.u64 | 33568;
	// lfsx f1,r30,r11
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x824EAF3C;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f1,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f12.f64);
	// ble cr6,0x824eaf6c
	if (!cr6.gt) goto loc_824EAF6C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r30,13264
	ctx.r3.s64 = ctx.r30.s64 + 13264;
	// bl 0x8248e1d8
	ctx.lr = 0x824EAF54;
	sub_8248E1D8(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247db50
	ctx.lr = 0x824EAF60;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f1,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f12.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// bgt cr6,0x824eaf70
	if (cr6.gt) goto loc_824EAF70;
loc_824EAF6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824EAF70:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824EAF78"))) PPC_WEAK_FUNC(sub_824EAF78);
PPC_FUNC_IMPL(__imp__sub_824EAF78) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// lfs f1,272(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 272);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249e950
	ctx.lr = 0x824EAFA4;
	sub_8249E950(ctx, base);
	// lfs f0,276(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 276);
	ctx.f0.f64 = double(temp.f32);
	// fmr f3,f1
	ctx.f3.f64 = ctx.f1.f64;
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// bl 0x8249e950
	ctx.lr = 0x824EAFB4;
	sub_8249E950(ctx, base);
	// clrlwi. r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// fmr f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f1.f64;
	// beq 0x824eafd0
	if (cr0.eq) goto loc_824EAFD0;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x824eafd0
	if (cr6.eq) goto loc_824EAFD0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824eafec
	goto loc_824EAFEC;
loc_824EAFD0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// bne 0x824eafec
	if (!cr0.eq) goto loc_824EAFEC;
	// xori r11,r8,1
	ctx.r11.u64 = ctx.r8.u64 ^ 1;
loc_824EAFEC:
	// rlwinm r11,r11,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// addi r10,r9,240
	ctx.r10.s64 = ctx.r9.s64 + 240;
	// xori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 ^ 4;
	// lfsx f1,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249e950
	ctx.lr = 0x824EB000;
	sub_8249E950(ctx, base);
	// fabs f12,f3
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f3.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2888(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2888);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x824eb030
	if (cr6.gt) goto loc_824EB030;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f0,2892(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2892);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824eb034
	if (!cr6.gt) goto loc_824EB034;
loc_824EB030:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EB034:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824eb068
	if (cr0.eq) goto loc_824EB068;
	// lfs f0,1916(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1916);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f3,f0
	cr6.compare(ctx.f3.f64, ctx.f0.f64);
	// ble cr6,0x824eb068
	if (!cr6.gt) goto loc_824EB068;
	// lis r7,49
	ctx.r7.s64 = 3211264;
	// li r6,4096
	ctx.r6.s64 = 4096;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8249e6e8
	ctx.lr = 0x824EB05C;
	sub_8249E6E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824eb068
	if (cr0.eq) goto loc_824EB068;
	// li r30,1
	ctx.r30.s64 = 1;
loc_824EB068:
	// fcmpu cr6,f3,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f3.f64, ctx.f31.f64);
	// ble cr6,0x824eb080
	if (!cr6.gt) goto loc_824EB080;
	// lfs f0,544(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 544);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f3,f0
	cr6.compare(ctx.f3.f64, ctx.f0.f64);
	// ble cr6,0x824eb080
	if (!cr6.gt) goto loc_824EB080;
	// li r30,1
	ctx.r30.s64 = 1;
loc_824EB080:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_824EB0A0"))) PPC_WEAK_FUNC(sub_824EB0A0);
PPC_FUNC_IMPL(__imp__sub_824EB0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x824eb0d4
	if (cr6.lt) goto loc_824EB0D4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x824eb0d4
	if (cr6.gt) goto loc_824EB0D4;
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824eb0d4
	if (cr0.eq) goto loc_824EB0D4;
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,21197(r10)
	PPC_STORE_U8(ctx.r10.u32 + 21197, ctx.r11.u8);
	// blr 
	return;
loc_824EB0D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824EB0DC"))) PPC_WEAK_FUNC(sub_824EB0DC);
PPC_FUNC_IMPL(__imp__sub_824EB0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824EB0E0"))) PPC_WEAK_FUNC(sub_824EB0E0);
PPC_FUNC_IMPL(__imp__sub_824EB0E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x824eb104
	if (cr6.lt) goto loc_824EB104;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x824eb104
	if (cr6.gt) goto loc_824EB104;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_824EB104:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824EB10C"))) PPC_WEAK_FUNC(sub_824EB10C);
PPC_FUNC_IMPL(__imp__sub_824EB10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824EB110"))) PPC_WEAK_FUNC(sub_824EB110);
PPC_FUNC_IMPL(__imp__sub_824EB110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,2888(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2888);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x824eb144
	if (cr6.gt) goto loc_824EB144;
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,2892(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2892);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x824eb148
	if (!cr6.gt) goto loc_824EB148;
loc_824EB144:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824EB148:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824eb16c
	if (cr0.eq) goto loc_824EB16C;
	// lfs f13,544(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 544);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x824eb16c
	if (!cr6.gt) goto loc_824EB16C;
	// lfs f13,2232(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2232);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x824eb170
	if (cr6.lt) goto loc_824EB170;
loc_824EB16C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EB170:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824eb1a8
	if (cr0.eq) goto loc_824EB1A8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,28072(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28072);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x824eb1a8
	if (!cr6.lt) goto loc_824EB1A8;
	// lbz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824eb1a8
	if (!cr0.eq) goto loc_824EB1A8;
	// lbz r11,17(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_824EB1A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824EB1B0"))) PPC_WEAK_FUNC(sub_824EB1B0);
PPC_FUNC_IMPL(__imp__sub_824EB1B0) {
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
	// lfs f2,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lfs f1,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c280
	ctx.lr = 0x824EB1CC;
	sub_8249C280(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824eb1f0
	if (cr0.eq) goto loc_824EB1F0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,12(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3880(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3880);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824eb1f4
	if (cr6.gt) goto loc_824EB1F4;
loc_824EB1F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824EB1F4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824EB204"))) PPC_WEAK_FUNC(sub_824EB204);
PPC_FUNC_IMPL(__imp__sub_824EB204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824EB208"))) PPC_WEAK_FUNC(sub_824EB208);
PPC_FUNC_IMPL(__imp__sub_824EB208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11200(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x824eb238
	if (!cr6.gt) goto loc_824EB238;
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824eb23c
	if (cr6.lt) goto loc_824EB23C;
loc_824EB238:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EB23C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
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

